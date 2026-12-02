/* Ghidra decompiler listing, Darklords Rising 1.00. Function names and types may be inferred. See functions.tsv. */
/* 004a0120 | gridCompletelyHidden | decompiled */
undefined2 gridCompletelyHidden(short param_1,short param_2)

{
  int iVar1;
  short sVar2;
  short sVar3;
  
  sVar2 = 8;
  do {
    sVar3 = sVar2 + -1;
    if (sVar2 == 0) {
      return 1;
    }
    iVar1 = (int)sVar3;
    sVar2 = sVar3;
  } while ((((&DAT_004f6c58)[iVar1] & (&DAT_0056f2b8)[(int)param_2 + param_1 * 0xa0]) == 0) ||
          ((DAT_0056a250 &
           (byte)(&DAT_004fc2d4)
                 [(short)(*(short *)(&DAT_004f6c38 + iVar1 * 2) + param_1) * 10 +
                  ((short)(*(short *)(&DAT_004f6c20 + iVar1 * 2) + param_2) * 10 <<
                  (DAT_004fc27e & 0x1f))]) == 0));
  return 0;
}

/* 004a01c0 | generatePath | decompiled */
undefined4 generatePath(void)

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
  
  local_ce = DAT_0057ea34;
  sStack_cc = DAT_0057ea38;
  iVar13 = (int)DAT_0057e2bc;
  local_ca = 0;
  if ((&DAT_004f6c50)[iVar13] == '\0') {
    return 0;
  }
  uVar2 = *(ushort *)
           (*(int *)(&DAT_0057e2c8 + iVar13 * 4) + (DAT_0057ea34 * 0xa0 + (int)DAT_0057ea38) * 2);
  uVar3 = (short)uVar2 >> 0xf;
  local_d6 = (uVar2 ^ uVar3) - uVar3;
  iVar10 = 0;
  sVar4 = 199;
  do {
    (&DAT_0057e2f6)[iVar13 * 0xe4 + (int)sVar4] = 0xff;
    acStack_c8[sVar4] = -1;
    bVar15 = sVar4 != 0;
    sVar4 = sVar4 + -1;
  } while (bVar15);
  iVar13 = (int)DAT_0056a2b0;
  bVar1 = (&DAT_005742b8)[iVar13 + DAT_0056a2b4 * 0xa0];
  while( true ) {
    if ((local_ce == DAT_0056a2b4) && (sStack_cc == DAT_0056a2b0)) {
      if (local_ca == 0) {
        return 1;
      }
      iVar13 = (int)DAT_0057e2bc;
      sVar4 = 0;
      do {
        local_ca = local_ca + -1;
        iVar10 = (int)sVar4;
        sVar4 = sVar4 + 1;
        (&DAT_0057e2f6)[iVar13 * 0xe4 + iVar10] = acStack_c8[local_ca] + 4U & 7;
      } while (local_ca != 0);
      return 1;
    }
    local_d2 = -1;
    local_d0 = -1;
    sVar4 = lordsDirection(CONCAT22(sStack_cc,local_ce),CONCAT22(local_ca,sStack_cc),
                           CONCAT22((short)((uint)iVar10 >> 0x10),DAT_0056a2b4),
                           CONCAT22((short)((uint)iVar13 >> 0x10),DAT_0056a2b0));
    if (DAT_0057ea10 == 0) {
      uVar8 = CONCAT31((int3)((uint)(local_ce * 0xa0) >> 8),
                       (&DAT_0056a2b8)[(int)sStack_cc + local_ce * 0xa0]);
    }
    else {
      uVar8 = CONCAT31((int3)(char)((ushort)sStack_cc >> 8),
                       (&DAT_0056f2b8)[(int)sStack_cc + local_ce * 0xa0]);
    }
    sVar14 = 0;
    do {
      uVar2 = (ushort)((int)(short)(&DAT_004f6c70)[sVar14] + (int)sVar4 >> 0x1f);
      sVar5 = (((ushort)((int)(short)(&DAT_004f6c70)[sVar14] + (int)sVar4) ^ uVar2) - uVar2 & 7 ^
              uVar2) - uVar2;
      iVar13 = sVar5 * 2;
      sVar11 = *(short *)(&DAT_004f6c38 + iVar13) + local_ce;
      sVar12 = *(short *)(&DAT_004f6c20 + iVar13) + sStack_cc;
      if (((((bVar1 & 0xf) == 0) && (sVar11 == DAT_0056a2b4)) && (sVar12 == DAT_0056a2b0)) ||
         ((((&DAT_004f6c58)[sVar5] & (byte)uVar8) != 0 &&
          (*(short *)(DAT_0056a258 + (sVar11 * 0xa0 + (int)sVar12) * 2) != 0)))) {
        uVar7 = (uint)*(short *)(DAT_0056a258 + (sVar11 * 0xa0 + (int)sVar12) * 2);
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

/* 004a04b0 | newGenerateCosting | decompiled */
uint newGenerateCosting(undefined4 param_1,short param_2,int param_3,int param_4)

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
  local_4 = getMovePath(param_1);
  iVar10 = (int)(short)param_1;
  iVar11 = iVar10 * 0x4f0;
  sStack_a = *(short *)(&DAT_005482ca + (short)(&DAT_005658c0)[iVar10 * 0x278] * 0x1c);
  local_c = *(short *)(&DAT_005482cc + (short)(&DAT_005658c0)[iVar10 * 0x278] * 0x1c);
  cVar12 = '\0';
  local_12 = (uint)*(ushort *)(&DAT_005658da + iVar11);
  if (*(short *)(&DAT_0057e2f4 + iVar10 * 0xe4) != 2) {
    cVar12 = ((*(ushort *)(&DAT_005658da + iVar11) & 8) == 0) + '\x01';
  }
  sVar3 = *(short *)(&DAT_005658d4 + iVar11);
  bVar4 = false;
  bVar6 = false;
  bVar1 = (&DAT_005357e7)[iVar10 * 0xfc0];
  local_1a = (uint)CONCAT12(bVar1,*(undefined2 *)(&DAT_005658dc + iVar11));
  uVar7 = local_1a;
  if (local_8 == 0) {
    sVar9 = 199;
    do {
      *(undefined1 *)(sVar9 + param_4) = 0;
      *(undefined1 *)(sVar9 + param_3) = 0;
      bVar13 = sVar9 != 0;
      sVar9 = sVar9 + -1;
    } while (bVar13);
  }
  local_6 = 0;
  do {
    iVar10 = (int)local_6;
    if (*(char *)(iVar10 + local_4) == -1) break;
    cVar8 = lordsCurmv0(&sStack_a,&local_c,*(char *)(iVar10 + local_4));
    if (cVar8 == '\0') break;
    bVar2 = (&DAT_005792b8)[(int)local_c + sStack_a * 0xa0];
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
      param_2 = (short)(((int)param_2 * (int)sVar3) / (int)(short)local_1a._2_2_) - DAT_004f3bf0;
    }
    if (bVar4) {
      bVar4 = false;
      param_2 = (short)(((int)param_2 * (int)(short)local_1a._2_2_) / (int)sVar3) - DAT_004f3bf0;
    }
    if ((cVar12 == '\x01') && (bVar5)) {
      bVar6 = true;
      cVar12 = '\x02';
    }
    else if ((cVar12 == '\x02') && (bVar13)) {
      bVar4 = true;
      cVar12 = '\x01';
    }
    sVar9 = terrainCost(param_1,CONCAT22(local_8,sStack_a),CONCAT22(sStack_a,local_c),local_12,uVar7
                       );
    param_2 = param_2 - sVar9;
    if ((local_8 == 0) && (local_6 < 200)) {
      if (param_2 < 0) {
        *(undefined1 *)(iVar10 + param_3) = 0xff;
      }
      else {
        sVar9 = param_2;
        if (param_2 < 1) {
          sVar9 = 0;
        }
        *(char *)(iVar10 + param_3) = (char)sVar9;
      }
      *(bool *)(iVar10 + param_4) = cVar12 == '\x01';
    }
    if (-1 < param_2) {
      local_12 = CONCAT22(local_12._2_2_ + 1,(undefined2)local_12);
    }
    local_6 = local_6 + 1;
  } while (local_6 < 200);
  return local_12 >> 0x10;
}

/* 004a0760 | terrainCost | decompiled */
ushort terrainCost(short param_1,short param_2,short param_3,undefined4 param_4,short param_5)

{
  byte bVar1;
  ushort local_2;
  
  if (param_5 == 2) {
    return (((&DAT_005742b8)[(int)param_3 + param_2 * 0xa0] & 0x30) == 0) + 1;
  }
  if (param_5 == 1) {
    bVar1 = (&DAT_005742b8)[(int)param_3 + param_2 * 0xa0];
    local_2 = bVar1 & 0xf;
    if (((*(short *)(&DAT_0057e2f2 + DAT_0057e2bc * 0xe4) != 0) && (2 < local_2)) &&
       ((((*(ushort *)(&DAT_0057e2f2 + param_1 * 0xe4) & 1) != 0 && ((bVar1 & 0x40) != 0)) ||
        (((*(ushort *)(&DAT_0057e2f2 + param_1 * 0xe4) & 2) != 0 && ((bVar1 & 0x80) != 0)))))) {
      return 2;
    }
  }
  return local_2;
}

/* 004a0820 | lordsDirection | decompiled */
undefined2 lordsDirection(short param_1,short param_2,short param_3,short param_4)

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

/* 004a08a0 | getMapCost | decompiled */
int getMapCost(short param_1,short param_2,short param_3)

{
  uint uVar1;
  uint uVar2;
  
  if ((&DAT_004f6c50)[param_1] == '\0') {
    return (uint)(ushort)(param_1 >> 0xf) << 0x10;
  }
  uVar1 = (uint)*(short *)(*(int *)(&DAT_0057e2c8 + param_1 * 4) +
                          (param_2 * 0xa0 + (int)param_3) * 2);
  uVar2 = (int)uVar1 >> 0x1f;
  return (uVar1 ^ uVar2) - uVar2;
}

/* 004a08e0 | isThisAPort | decompiled */
int isThisAPort(short param_1,short param_2)

{
  ushort uVar1;
  
  uVar1 = (ushort)((uint)(param_1 * 0xa0) >> 0x10);
  if ((((&DAT_005792b8)[(int)param_2 + param_1 * 0xa0] & 0x80) != 0) &&
     (((&DAT_005792b8)[(int)param_2 + param_1 * 0xa0] & 0x40) != 0)) {
    return CONCAT22(uVar1,1);
  }
  return (uint)uVar1 << 0x10;
}

/* 004a0910 | getTerrainInfo | decompiled */
void getTerrainInfo(short param_1,short param_2,undefined1 *param_3,undefined1 *param_4)

{
  if (param_4 != (undefined1 *)0x0) {
    *param_4 = (&DAT_005742b8)[(int)param_2 + param_1 * 0xa0];
  }
  if (param_3 != (undefined1 *)0x0) {
    *param_3 = (&DAT_005792b8)[(int)param_2 + param_1 * 0xa0];
  }
  return;
}

/* 004a0960 | setNoHiddenEffect | decompiled */
void setNoHiddenEffect(undefined2 param_1)

{
  DAT_004f6c64 = param_1;
  return;
}

/* 004a0970 | rjkDisplayRoutine | decompiled */
void rjkDisplayRoutine(void)

{
  bool bVar1;
  short sVar2;
  bool bVar3;
  
  bVar1 = false;
  if (DAT_004f3e78 != 0) {
    xSetFont(1,0xf,0,0,2);
    sVar2 = 0x1d;
    do {
      if ((&DAT_004fb818)[sVar2 * 0x50] != '\0') {
        bVar1 = true;
        xStringLBM(0x27,0x3c,sVar2 * 0xf + 0x50,&DAT_004fb818 + sVar2 * 0x50);
      }
      bVar3 = sVar2 != 0;
      sVar2 = sVar2 + -1;
    } while (bVar3);
    if (bVar1) {
      cMapDisplay_DirtyAll();
    }
  }
  return;
}

/* 004a0980 | hireInCity | decompiled */
short hireInCity(short param_1,short param_2)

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
  sVar8 = *(short *)(&DAT_0055a3a8 + DAT_004f3e74 * 0x49a + iVar2 * 0x40);
  do {
    iVar5 = (int)sVar7;
    sVar7 = sVar7 + 1;
    asStack_10[iVar5] = 0;
  } while (sVar7 < 8);
  sVar7 = 1;
  local_1e = 1;
  if (1 < DAT_005482c8) {
    do {
      iVar6 = (int)sVar7;
      iVar5 = iVar6 * 0x1c;
      uVar3 = CONCAT22(sVar7 >> 0xf,(&DAT_005482d6)[iVar6 * 0xe]) & 0xffff01e0;
      if (((((uVar3 >> 5 & 0x7ff) == (int)DAT_004f3e74) && ((&DAT_005482df)[iVar5] == '\0')) &&
          (((&DAT_005482e5)[iVar5] & 0x3c) == 0)) &&
         ((-1 < *(short *)(&DAT_005482ca + iVar5) && (-1 < *(short *)(&DAT_005482cc + iVar5))))) {
        uVar4 = findCityAt(CONCAT22(DAT_004f3e74 >> 0xf,*(short *)(&DAT_005482ca + iVar5)),
                           CONCAT22((short)(uVar3 >> 0x10),*(short *)(&DAT_005482cc + iVar5)),0);
        if (((short)uVar4 != -1) && (param_2 == (short)uVar4)) {
          sVar1 = getArmyValue(CONCAT22((short)((uint)uVar4 >> 0x10),(&DAT_005482d6)[iVar6 * 0xe]) &
                               0xffff001f,0);
          if (local_20 < sVar1) {
            local_20 = sVar1;
            local_1c = sVar7;
          }
          if ((((int)sVar8 <= (int)((ushort)(&DAT_005482da)[iVar6 * 0xe] & 0x7f)) &&
              ((int)((ushort)(&DAT_005482da)[iVar6 * 0xe] & 0x7f) <= sVar8 + 5)) &&
             ((((byte)(&DAT_005482d6)[iVar6 * 0xe] & 0x1f) != 0x10 && (local_1e < 8)))) {
            sVar1 = 0;
            asStack_10[local_1e] = sVar7;
            local_1e = local_1e + 1;
            do {
              if (*(short *)(&DAT_0055a384 + ((int)sVar1 + iVar2 * 0x20 + DAT_004f3e74 * 0x24d) * 2)
                  == 0) {
                local_1a = local_1a + 1;
                *(short *)(&DAT_0055a384 + ((int)sVar1 + DAT_004f3e74 * 0x24d + iVar2 * 0x20) * 2) =
                     sVar7;
                *(ushort *)(&DAT_005482e4 + iVar5) =
                     *(ushort *)(&DAT_005482e4 + iVar5) & 0xc7ff | 0x400;
                break;
              }
              sVar1 = sVar1 + 1;
            } while (sVar1 < 8);
          }
        }
      }
      sVar7 = sVar7 + 1;
    } while (sVar7 < DAT_005482c8);
  }
  if ((local_1a == 0) && (local_1c != 0)) {
    sVar8 = 0;
    do {
      if (*(short *)(&DAT_0055a384 + ((int)sVar8 + DAT_004f3e74 * 0x24d + iVar2 * 0x20) * 2) == 0) {
        *(short *)(&DAT_0055a384 + ((int)sVar8 + DAT_004f3e74 * 0x24d + iVar2 * 0x20) * 2) =
             local_1c;
        *(ushort *)(&DAT_005482e4 + local_1c * 0x1c) =
             *(ushort *)(&DAT_005482e4 + local_1c * 0x1c) & 0xc7ff | 0x400;
        return 1;
      }
      sVar8 = sVar8 + 1;
    } while (sVar8 < 8);
  }
  return local_1a;
}

/* 004a0c00 | recruitForAGradeStack | decompiled */
void recruitForAGradeStack(undefined4 param_1)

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
  iVar10 = (int)*(short *)(&DAT_0055a384 + DAT_004f3e74 * 0x49a + iVar14);
  sVar1 = *(short *)(&DAT_005482ca + iVar10 * 0x1c);
  sVar7 = *(short *)(&DAT_005482cc + iVar10 * 0x1c);
  uVar12 = CONCAT22((short)((uint)(DAT_004f3e74 * 0x93) >> 0x10),sVar7);
  uVar13 = (ushort)(((&DAT_005482d6)[iVar10 * 0xe] & 0x1f) == 0x10);
  sVar4 = findCityAt(sVar1,uVar12,0);
  uVar2 = *(ushort *)(&DAT_0052f080 + DAT_004f3e74 * 0x1f8);
  clearPrintMatrix();
  DAT_0055d290 = 2;
  performLegalCheckOnThisStack(param_1);
  puVar8 = &DAT_004f2124;
  if (sVar4 != -1) {
    puVar8 = (undefined4 *)(&DAT_005302a8 + sVar4 * 0xde);
  }
  sprintf(&DAT_0055d1d8,s_Hiring_Department_Stack__d_Hero___004f6d34,(int)(short)param_1,
          (int)(short)uVar13,puVar8);
  sVar5 = DAT_0055d290;
  DAT_0055d290 = DAT_0055d290 + 1;
  setupPrintMatrix(sVar5,&DAT_0055d1d8);
  uVar3 = *(ushort *)(&DAT_0055a378 + DAT_004f3e74 * 0x49a + iVar14);
  sprintf(&DAT_0055d1d8,s_canFly__d_couldFly__d_heroCanFly_004f6d10,(uint)((uVar3 & 0x20) >> 5),
          (uint)((uVar3 & 0x2000) >> 0xd),(uint)((uVar3 & 0x4000) >> 0xe));
  uVar11 = CONCAT22(extraout_var,DAT_0055d290);
  DAT_0055d290 = DAT_0055d290 + 1;
  setupPrintMatrix(uVar11,&DAT_0055d1d8);
  iVar10 = iVar14 + DAT_004f3e74 * 0x49a;
  iVar15 = (int)(short)uVar2;
  sVar5 = *(short *)(&DAT_0055a3a8 + iVar10) + -2;
  iVar9 = *(short *)(&DAT_0055a3a6 + iVar10) * 2 + 5;
  if (iVar15 <= iVar9) {
    iVar9 = iVar15;
  }
  local_c = 0;
  sStack_a = (short)iVar9;
  if (((*(ushort *)(&DAT_0055a378 + iVar10) & 0x4000) == 0) &&
     ((*(ushort *)(&DAT_0055a378 + iVar10) & 0x20) != 0)) {
    local_c = 1;
  }
  sprintf(&DAT_0055d1d8,s_Flyers_Only__d_Move__d__>__d_004f6cf0,(int)local_c,(int)sVar5,
          (int)sStack_a + (int)sVar5);
  uVar11 = CONCAT22(extraout_var_00,DAT_0055d290);
  DAT_0055d290 = DAT_0055d290 + 1;
  setupPrintMatrix(uVar11,&DAT_0055d1d8);
  iVar14 = iVar14 + DAT_004f3e74 * 0x49a;
  iVar10 = (int)*(short *)(&DAT_0055a3a6 + iVar14) + (int)((short)uVar2 / 2);
  if (iVar15 <= iVar10) {
    iVar10 = iVar15;
  }
  local_14 = (ushort)iVar10;
  if (((short)param_1 == 0) && (uVar13 != 0)) {
    sStack_a = 0x32;
    local_14 = uVar2;
  }
  uVar13 = (*(ushort *)(&DAT_0055a378 + iVar14) & 0x1e00) >> 9;
  if (uVar2 != uVar13) {
    sVar6 = countArmy(sVar1,uVar12,0);
    iVar10 = (int)(short)uVar13;
    iVar14 = (iVar15 - iVar10) - (int)(short)(sVar6 - uVar13);
    iVar9 = (short)local_14 - iVar10;
    if (iVar9 <= iVar14) {
      iVar14 = iVar9;
    }
    if (-1 < (short)iVar14) {
      sprintf(&DAT_0055d1d8,s_Number_Others_in_Grid__d_Allowed_004f6cb0,(int)(short)(sVar6 - uVar13)
              ,(int)(short)local_14,iVar10,(int)(short)iVar14);
      sVar6 = DAT_0055d290;
      DAT_0055d290 = DAT_0055d290 + 1;
      setupPrintMatrix(sVar6,&DAT_0055d1d8);
      sVar6 = countRecruitableStackMenAcrossBothPasses
                        (sVar1,uVar12,CONCAT22(sStack_a,local_c),CONCAT22(sVar4,sVar5),
                         CONCAT22(sVar5,sStack_a));
      sprintf(&DAT_0055d1d8,s___d___d__fly__d_move__d_allow__d_004f6c88,(int)sVar1,(int)sVar7,
              (int)local_c,(int)sVar5,(int)sStack_a,(int)sVar6);
      uVar11 = CONCAT22(extraout_var_01,DAT_0055d290);
      DAT_0055d290 = DAT_0055d290 + 1;
      setupPrintMatrix(uVar11,&DAT_0055d1d8);
      sVar7 = countRecruitableStackMenAcrossBothPasses
                        (sVar1,uVar12,CONCAT22(sStack_a,local_c),CONCAT22(sVar4,sVar5),
                         CONCAT22(sVar5,sStack_a));
      if (sVar7 != 0) {
        callInMembers(iVar14,sVar1,uVar12,param_1,CONCAT22(uVar2,sVar4),0,1);
      }
    }
  }
  return;
}

/* 004a0fb0 | countRecruitableStackMenAcrossBothPasses | decompiled */
undefined2
countRecruitableStackMenAcrossBothPasses
          (undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
          undefined4 param_5)

{
  short sVar1;
  bool bVar2;
  
  sVar1 = 0x2f;
  do {
    (&DAT_0057eaa8)[sVar1] = 0;
    (&DAT_0057ea48)[sVar1] = 0;
    bVar2 = sVar1 != 0;
    sVar1 = sVar1 + -1;
  } while (bVar2);
  DAT_0057ea40 = 0;
  countAStackMen(param_1,param_2,param_3,param_4,param_5,0);
  countAStackMen(param_1,param_2,param_3,param_4,param_5,1);
  return DAT_0057ea40;
}

/* 004a1030 | countAStackMen | decompiled */
void countAStackMen(undefined4 param_1,undefined4 param_2,short param_3,short param_4,short param_5,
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
  undefined2 extraout_var_00;
  undefined4 uVar10;
  short local_8;
  short local_6;
  
  local_6 = DAT_005482c8;
  while (local_6 != 0) {
    local_6 = local_6 + -1;
    iVar5 = local_6 * 8 - (int)local_6;
    iVar9 = iVar5 * 4;
    if (((*(byte *)((int)&DAT_005482da + iVar9 + 1) & 0x40) != 0) &&
       (((&DAT_005482e5)[iVar9] & 0x3c) == 0)) {
      uVar6 = CONCAT22((short)((uint)iVar5 >> 0x10),(&DAT_005482d6)[iVar5 * 2]) & 0xffff01e0;
      uVar8 = (undefined2)(uVar6 >> 0x10);
      if ((((uVar6 >> 5 & 0x7ff) == (int)DAT_004f3e74) &&
          (((byte)(&DAT_005482d6)[iVar5 * 2] & 0x1f) != 0x10)) &&
         ((param_3 == 0 ||
          (isArmyFlying(CONCAT22(local_6,local_6),CONCAT22(uVar8,DAT_004f3e74)),
          uVar8 = extraout_var, extraout_AX != 0)))) {
        local_8 = getArmyValue(CONCAT22(uVar8,(&DAT_005482d6)[iVar5 * 2]) & 0xffff001f,0);
        if (4 < local_8) {
          sVar3 = isArmyFlying(CONCAT22(local_6,local_6),DAT_004f3e74);
          if (sVar3 != 0) {
            local_8 = local_8 + 10;
          }
          sVar3 = *(short *)(&DAT_005482ca + iVar9);
          sVar1 = *(short *)(&DAT_005482cc + iVar9);
          if (((((param_6 != 0) || (((short)param_1 == sVar3 && (sVar1 == (short)param_2)))) &&
               ((param_6 != 1 || (((short)param_1 != sVar3 || (sVar1 != (short)param_2)))))) &&
              ((-1 < sVar3 && (-1 < sVar1)))) &&
             (((((byte)((ushort)*(undefined2 *)
                                 (&DAT_004fc2d2 + sVar3 * 10 + (sVar1 * 10 << (DAT_004fc27e & 0x1f))
                                 ) >> 8) & 7) == 3 || ((&DAT_005482df)[iVar9] == '\0')) &&
              (uVar2 = (&DAT_005482da)[iVar5 * 2],
              sVar4 = lordsDistance(sVar3,sVar1,param_1,param_2),
              sVar4 <= (short)(((uVar2 & 0x7e) >> 1) + (uVar2 & 0x7f) / 6))))) {
            if (((((int)param_4 <= (int)((ushort)(&DAT_005482da)[iVar5 * 2] & 0x7f)) &&
                 ((int)((ushort)(&DAT_005482da)[iVar5 * 2] & 0x7f) <= (int)param_5 + (int)param_4))
                && ((sVar4 = findCityAt(sVar3,sVar1,0), sVar4 == -1 ||
                    (((&DAT_005302a4)[sVar4 * 0x6f] == sVar3 &&
                     ((&DAT_005302a6)[sVar4 * 0x6f] == sVar1)))))) && (DAT_0057ea40 < 0x30)) {
              iVar9 = (int)DAT_0057ea40;
              (&DAT_0057ea48)[iVar9] = local_6;
              (&DAT_0057eaa8)[iVar9] = local_8;
              if (sVar4 == -1) {
                puVar7 = &DAT_004f6d84;
              }
              else {
                puVar7 = &DAT_005302a8 + sVar4 * 0xde;
              }
              sprintf(&DAT_0055d1d8,s__d_Hire_Army__d____d___s_City__s_004f6d60,iVar9,(int)local_6,
                      (int)local_8,
                      &DAT_00534888 +
                      ((uint)(((&DAT_005482d6)[iVar5 * 2] & 0x1e0) >> 5) * 0x10 +
                      ((ushort)(&DAT_005482d6)[iVar5 * 2] & 0x1f)) * 0xfc,puVar7);
              uVar10 = CONCAT22(extraout_var_00,DAT_0055d290);
              DAT_0055d290 = DAT_0055d290 + 1;
              setupPrintMatrix(uVar10,&DAT_0055d1d8);
              DAT_0057ea40 = DAT_0057ea40 + 1;
            }
          }
        }
      }
    }
  }
  return;
}

/* 004a1340 | callInAbsentMember | decompiled */
int callInAbsentMember(short param_1,short param_2,short param_3,undefined4 param_4)

{
  short sVar1;
  ushort uVar2;
  int iVar3;
  
  sVar1 = 0;
  do {
    iVar3 = (int)sVar1;
    sVar1 = sVar1 + 1;
    (&DAT_0057ea48)[iVar3] = 0;
  } while (sVar1 < 0x30);
  DAT_0057ea48 = param_1;
  DAT_0057eaa8 = 100;
  callInMembers(1,param_2,param_3,param_4,0xffffffff,1,0);
  iVar3 = param_1 * 0x1c;
  uVar2 = (ushort)((uint)iVar3 >> 0x10);
  if ((*(short *)(&DAT_005482ca + iVar3) == param_2) &&
     (*(short *)(&DAT_005482cc + iVar3) == param_3)) {
    return CONCAT22(uVar2,1);
  }
  return (uint)uVar2 << 0x10;
}

/* 004a13c0 | callInMembers | decompiled */
short callInMembers(short param_1,undefined4 param_2,undefined4 param_3,short param_4,short param_5,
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
  short sVar9;
  undefined2 extraout_var_01;
  short sVar10;
  undefined4 uVar11;
  bool bVar12;
  short local_16;
  short local_14;
  short local_12;
  
  iVar4 = (int)param_4;
  local_12 = 0;
  local_16 = *(short *)(&DAT_005482ca +
                       *(short *)(&DAT_0055a384 + DAT_004f3e74 * 0x49a + iVar4 * 0x40) * 0x1c);
  local_14 = *(short *)(&DAT_005482cc +
                       *(short *)(&DAT_0055a384 + DAT_004f3e74 * 0x49a + iVar4 * 0x40) * 0x1c);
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
      sVar8 = 1;
      bVar2 = false;
      do {
        if (*(short *)(&DAT_0055a384 + ((int)sVar8 + iVar5 + DAT_004f3e74 * 0x24d) * 2) == 0) {
          bVar2 = true;
        }
        sVar8 = sVar8 + 1;
      } while (sVar8 < 8);
      if (!bVar2) {
        return local_12;
      }
      sVar8 = 0;
      uVar11 = 0xffffffff;
      sVar9 = -1;
      sVar10 = 0;
      do {
        if (((&DAT_0057ea48)[sVar10] != 0) && (sVar8 < (short)(&DAT_0057eaa8)[sVar10])) {
          uVar11 = CONCAT22((short)((uint)uVar11 >> 0x10),(&DAT_0057ea48)[sVar10]);
          sVar8 = (&DAT_0057eaa8)[sVar10];
          sVar9 = sVar10;
        }
        sVar10 = sVar10 + 1;
      } while (sVar10 < 0x30);
      sVar8 = (short)uVar11;
      if (sVar8 == -1) {
        return local_12;
      }
      (&DAT_0057eaa8)[sVar9] = 0;
      (&DAT_0057ea48)[sVar9] = 0;
      if ((bVar12) ||
         ((*(short *)(&DAT_005482ca + sVar8 * 0x1c) == local_16 &&
          (*(short *)(&DAT_005482cc + sVar8 * 0x1c) == local_14)))) {
        iVar6 = (int)sVar8;
        psVar1 = (short *)(&DAT_005482ca + iVar6 * 0x1c);
        sVar9 = *(short *)(&DAT_005482cc + iVar6 * 0x1c);
        sVar10 = *psVar1;
        sVar3 = findCityAt(CONCAT22((short)((uint)psVar1 >> 0x10),sVar10),
                           CONCAT22((short)((uint)(iVar6 * 7) >> 0x10),sVar9),0);
        if ((sVar3 == -1) || (sVar3 != param_5)) {
          setTestArmy(uVar11);
          uVar7 = CONCAT22(extraout_var,(&DAT_005482d8)[iVar6 * 0xe]) & 0xffff7f00;
          doCurrentBurst(CONCAT22((short)(uVar7 >> 0x10),(ushort)uVar7 >> 8));
          sVar3 = getMapCost(CONCAT22(extraout_var_00,DAT_004f3e74),param_2,param_3);
          if (sVar3 != 0) {
            setGroupTask(7,0,param_2,param_3);
            moveArmy(param_2,param_3,0);
            if ((*psVar1 == (short)param_2) &&
               (*(short *)(&DAT_005482cc + iVar6 * 0x1c) == (short)param_3)) goto LAB_004a162f;
          }
        }
        else {
LAB_004a162f:
          clearArmyTask(uVar11);
          if (param_6 == 0) {
            sVar3 = 1;
            do {
              if (*(short *)(&DAT_0055a384 + ((int)sVar3 + iVar5 + DAT_004f3e74 * 0x24d) * 2) == 0)
              {
                sprintf(&DAT_0055d1d8,s__d_Army__d__s_has_been_added_top_004f6d8c,(int)local_12,
                        iVar6,&DAT_00534888 +
                              ((uint)(((&DAT_005482d6)[iVar6 * 0xe] & 0x1e0) >> 5) * 0x10 +
                              ((ushort)(&DAT_005482d6)[iVar6 * 0xe] & 0x1f)) * 0xfc,iVar4);
                uVar11 = CONCAT22(extraout_var_01,DAT_0055d290);
                DAT_0055d290 = DAT_0055d290 + 1;
                setupPrintMatrix(uVar11,&DAT_0055d1d8);
                local_12 = local_12 + 1;
                *(short *)(&DAT_0055a384 + (DAT_004f3e74 * 0x24d + (int)sVar3 + iVar5) * 2) = sVar8;
                *(ushort *)(&DAT_005482e4 + iVar6 * 0x1c) =
                     *(ushort *)(&DAT_005482e4 + iVar6 * 0x1c) & 0xc7ff | 0x400;
                break;
              }
              sVar3 = sVar3 + 1;
            } while (sVar3 < 8);
            if ((local_16 != sVar10) || (local_14 != sVar9)) {
              param_1 = param_1 + -1;
            }
          }
        }
      }
    } while (param_1 != 0);
  }
  return local_12;
}

/* 004a1780 | openEmlpwd | decompiled */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void openEmlpwd(char *param_1)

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
  puStack_c = &LAB_004a197e;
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
  pcVar9 = (char *)&DAT_0057eb18;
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
  xcFile_ctor_void();
  local_8 = 0;
  cTurn_ctor();
  local_8 = CONCAT31(local_8._1_3_,1);
  sprintf(local_1c8,s_EMAIL__s_EML_004f38d0,param_1);
  iVar3 = xAllocMem(0x2d894);
  if (iVar3 != 0) {
    iVar4 = xcFile_xOpen_char_Ptr_short_long(local_1c8,1,0);
    if (iVar4 != 0) {
      xcFile_xSeek(0x58,0);
      xcFile_xSeek(9,1);
      xcFile_xSeek(0xc,1);
      xcFile_xSeek(0x12,1);
      xcFile_xSeek(0x32000,1);
      xcFile_xSeek(0xa96,1);
      xcFile_xRead(iVar3,0x2d894);
      cTurn_Load(local_178);
      xcFile_xClose();
      _DAT_0057eb50 = cTurn_GetCurrentPlayer();
      iVar4 = (int)_DAT_0057eb50;
      if (*(char *)(iVar4 * 0x10 + 0x29f70 + iVar3) == '\0') {
        DAT_0057eb08 = 0;
      }
      else {
        sVar2 = 0;
        do {
          iVar7 = (int)sVar2;
          sVar2 = sVar2 + 1;
          (&DAT_0057eb08)[iVar7] = ~*(byte *)(iVar4 * 0x10 + iVar3 + 0x29f70 + iVar7);
        } while (sVar2 < 0x10);
      }
      xFreeMem(iVar3);
      xcDisplay_xOpenDialog
                (0x4c,emlpwdEvent,emlpwdLegal,emlpwdCursor,emlpwdPrePost,0,0xffffffff,0xffffffff,
                 0xffffffff,0);
      draw_emlpwd(1);
      xcDisplay_xLegalFn();
      xcDisplay_xRefresh();
    }
  }
  local_8 = local_8 & 0xffffff00;
  cleanupEmailPasswordTemporaryTurn();
  local_8 = 0xffffffff;
  compiler_unwind_openEmlpwd_xcFile_dtor_state0();
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004a1976 | cleanupEmailPasswordTemporaryTurn | decompiled */
void cleanupEmailPasswordTemporaryTurn(void)

{
  return;
}

/* 004a1988 | compiler_unwind_openEmlpwd_xcFile_dtor_state0 | decompiled */
void compiler_unwind_openEmlpwd_xcFile_dtor_state0(void)

{
  xcFile_dtor();
  return;
}

/* 004a19a0 | emlpwdEvent | decompiled */
uint emlpwdEvent(short *param_1)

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
      uVar2 = xcDisplay_xCloseDialog();
      return uVar2 & 0xffff0000;
    }
    xcDisplay_xCloseDialog();
    uVar2 = 0xffffffff;
    pcVar4 = &DAT_0057eb40;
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
    pcVar5 = &DAT_0057eb08;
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
    uVar2 = ccLoad(&DAT_0057eb18,1);
    return uVar2 & 0xffff0000;
  case 5:
    if (*(int *)(param_1 + 2) == 0x13) {
      uVar2 = xScreenCapture();
      return uVar2 & 0xffff0000;
    }
    break;
  case 6:
    if (*(int *)(param_1 + 2) == 6) {
      xGetStre(6,&DAT_0057eb40);
      xcDisplay_xLegalFn();
      uVar2 = xcDisplay_xRefresh();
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

/* 004a1b00 | emlpwdLegal | decompiled */
void emlpwdLegal(void)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  bool bVar5;
  undefined4 uVar6;
  
  xSetButton(6,0);
  pbVar2 = &DAT_0057eb40;
  pbVar4 = (byte *)&DAT_0057eb08;
  do {
    bVar1 = *pbVar2;
    bVar5 = bVar1 < *pbVar4;
    if (bVar1 != *pbVar4) {
LAB_004a1b36:
      iVar3 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
      goto LAB_004a1b3b;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar2[1];
    bVar5 = bVar1 < pbVar4[1];
    if (bVar1 != pbVar4[1]) goto LAB_004a1b36;
    pbVar2 = pbVar2 + 2;
    pbVar4 = pbVar4 + 2;
  } while (bVar1 != 0);
  iVar3 = 0;
LAB_004a1b3b:
  if ((iVar3 == 0) || (DAT_0057eb08 == '\0')) {
    uVar6 = 0;
  }
  else {
    uVar6 = 2;
  }
  xSetButton(4,uVar6);
  xSetButton(5,0);
  xcDisplay_xRefresh();
  return;
}

/* 004a1b70 | emlpwdCursor | decompiled */
void emlpwdCursor(undefined4 param_1,undefined4 param_2)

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

/* 004a1c80 | emlpwdPrePost | decompiled */
void emlpwdPrePost(short param_1)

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

/* 004a1cc0 | draw_emlpwd | decompiled */
void draw_emlpwd(void)

{
  xActivateStre(6);
  return;
}

/* 004a1cd0 | setNewPassword | decompiled */
void setNewPassword(void)

{
  short sVar1;
  short sVar2;
  short sVar3;
  
  sVar1 = cTurn_GetCurrentPlayer();
  if (DAT_0057eb08 != '\0') {
    sVar2 = 0;
    do {
      sVar3 = sVar2 + 1;
      (&DAT_00558f18)[sVar1 * 0x10 + (int)sVar2] = ~(&DAT_0057eb08)[sVar2];
      sVar2 = sVar3;
    } while (sVar3 < 0x10);
    return;
  }
  (&DAT_00558f18)[sVar1 * 0x10] = 0;
  return;
}

/* 004a1d20 | openPopgold | decompiled */
void openPopgold(short param_1,short param_2)

{
  undefined4 local_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  local_8 = 0xffffffff;
  if ((-1 < param_1) && (-1 < param_2)) {
    xGetDialogCentreCoords(0x61,(int)param_1,(int)param_2,&local_4,&local_8);
  }
  xcDisplay_xOpenDialog
            (0x61,popgoldEvent,popgoldLegal,popgoldCursor,popgoldPrePost,0,local_4,local_8,
             0xffffffff,0);
  draw_popgold(1);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  return;
}

/* 004a1dc0 | popgoldEvent | decompiled */
uint popgoldEvent(short *param_1)

{
  uint uVar1;
  undefined1 local_60 [32];
  undefined1 local_40 [64];
  
  uVar1 = (int)*param_1 - 5;
  switch(*param_1) {
  case 5:
    break;
  case 10:
    uVar1 = checkCountdown();
    return uVar1 & 0xffff0000;
  case 0xe:
    xcDisplay_xGetViewObj(*(undefined4 *)(param_1 + 2));
    xcButton_xGetHelp(local_60,local_40);
    uVar1 = openHelp(local_60,local_40,*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8));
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

/* 004a1eb0 | popgoldLegal | decompiled */
void popgoldLegal(void)

{
  xcDisplay_xRefresh();
  return;
}

/* 004a1ec0 | popgoldCursor | decompiled */
void popgoldCursor(undefined4 param_1,undefined4 param_2)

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

/* 004a1fd0 | popgoldPrePost | decompiled */
void popgoldPrePost(short param_1)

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

/* 004a2010 | draw_popgold | decompiled */
void draw_popgold(void)

{
  short sVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  sVar1 = cTurn_GetCurrentPlayer();
  recalcIncome();
  recalcUpkeep();
  iVar4 = (int)sVar1;
  uVar2 = goldString((int)(short)(&DAT_0055c860)[iVar4]);
  uVar3 = xcText_xGet(0x11a,0);
  xSetStrvf(2,uVar3,uVar2);
  uVar2 = goldString((int)(short)(&DAT_0055c850)[iVar4]);
  uVar3 = xcText_xGet(0x11b,0);
  xSetStrvf(3,uVar3,uVar2);
  uVar2 = goldString((&DAT_0052f08c)[iVar4 * 0x7e]);
  uVar3 = xcText_xGet(0x11c,0);
  xSetStrvf(4,uVar3,uVar2);
  return;
}

/* 004a20d0 | doSmooth | decompiled */
uint doSmooth(uint param_1,uint param_2,int param_3,int param_4)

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
  puStack_c = &LAB_004a279d;
  *unaff_FS_OFFSET = &local_10;
  local_18 = 0;
  DAT_0057eb54 = local_348;
  cVar4 = loadTerrain(0);
  if (cVar4 != '\0') {
    xcFile_ctor_void();
    local_8 = 0;
    iVar7 = xcFile_xOpen_char_Ptr_short_long(s_TERRAIN_DAT_004f35d0,1,1);
    if (iVar7 != 0) {
      xcFile_xRead(local_348,0x1fc);
      xcFile_xClose();
      if ((int)param_1 < 0) {
        param_3 = param_3 + param_1;
        param_1 = 0;
      }
      if ((int)param_2 < 0) {
        param_2 = 0;
        param_4 = param_4 + uVar3;
      }
      if ((int)DAT_004fc278 < (int)(param_1 + param_3)) {
        param_3 = (int)DAT_004fc278 - param_1;
      }
      if ((int)DAT_004fc27a < (int)(param_4 + param_2)) {
        param_4 = (int)DAT_004fc27a - param_2;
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
              puVar1 = (ushort *)(&DAT_004fc2d0 + local_28 + (local_24 << (DAT_004fc27e & 0x1f)));
              uVar6 = *puVar1;
              if (10 < (uVar6 & 0x1f)) goto LAB_004a2750;
              switch(asStack_27c[uVar6 & 0x1f]) {
              case 0:
                if ((uVar6 & 0x3e0) < 0x100) {
                  if ((uint)((uVar6 & 0x3e0) >> 5) !=
                      (int)*(short *)(&DAT_004f7268 + (short)(local_3c % (int)DAT_004f7328) * 2)) {
                    local_18 = 1;
                  }
                  *puVar1 = (*(short *)(&DAT_004f7268 + (short)(local_3c % (int)DAT_004f7328) * 2)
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
                  iVar7 = local_2c % (int)DAT_004f7260;
                  bVar5 = GetTypeAround(local_20,local_1c,uVar6 & 0x1f);
                  if (*(short *)(&DAT_004f71b8 + (short)iVar7 * 2) == 0) {
                    uVar6 = *puVar1;
                    sVar8 = *(short *)(&DAT_004f6db8 + (uint)bVar5 * 2);
                    if ((uint)((uVar6 & 0x3e0) >> 5) != (int)sVar8) {
LAB_004a2382:
                      local_18 = 1;
                    }
                  }
                  else {
                    uVar6 = *puVar1;
                    sVar8 = *(short *)(&DAT_004f6fb8 + (uint)bVar5 * 2);
                    if ((uint)((uVar6 & 0x3e0) >> 5) != (int)sVar8) goto LAB_004a2382;
                  }
                  *puVar1 = (sVar8 << 5 ^ uVar6) & 0x3e0 ^ uVar6;
                }
              }
              if ((*(byte *)((int)puVar1 + 3) & 0x40) != 0) {
                uVar6 = puVar1[3] & 0xf8;
                if ((uVar6 != 0xd0) && (uVar6 != 0xd8)) {
                  iVar7 = local_2c % (int)DAT_004f7260;
                  bVar5 = GetForestAround(local_20,local_1c,puVar1[3] & 7);
                  if (*(short *)(&DAT_004f71b8 + (short)iVar7 * 2) == 0) {
                    uVar6 = puVar1[3];
                    sVar8 = *(short *)(&DAT_004f6db8 + (uint)bVar5 * 2);
                    if ((uint)((uVar6 & 0xf8) >> 3) != (int)sVar8) {
LAB_004a2447:
                      local_18 = 1;
                    }
                  }
                  else {
                    uVar6 = puVar1[3];
                    sVar8 = *(short *)(&DAT_004f6fb8 + (uint)bVar5 * 2);
                    if ((uint)((uVar6 & 0xf8) >> 3) != (int)sVar8) goto LAB_004a2447;
                  }
                  puVar1[3] = (sVar8 * 8 ^ uVar6) & 0xf8 ^ uVar6;
                }
              }
              if (((byte)(puVar1[1] >> 8) & 7) == 1) {
                uVar6 = puVar1[4] & 0x3e0;
                if (((((uVar6 != 0xe0) && (uVar6 != 0x140)) && (uVar6 != 0x160)) &&
                    ((uVar6 != 0x180 && (uVar6 != 0x1a0)))) &&
                   ((((uVar6 != 0x1c0 && ((uVar6 != 0x1e0 && (uVar6 != 0x240)))) && (uVar6 != 0x260)
                     ) && ((((uVar6 != 0x280 && (uVar6 != 0x2a0)) && (uVar6 != 0x2c0)) &&
                           (((uVar6 != 0x380 && (uVar6 != 0x3a0)) && (uVar6 != 0x2e0)))))))) {
                  bVar5 = GetRoadAround(local_20,local_1c,puVar1[4] & 0xf);
                  uVar6 = puVar1[4];
                  if ((uint)((uVar6 & 0x3e0) >> 5) !=
                      (int)*(short *)(&DAT_004f7330 + (uint)bVar5 * 2)) {
                    local_18 = 1;
                  }
                  uVar6 = (*(short *)(&DAT_004f7330 + (uint)bVar5 * 2) << 5 ^ uVar6) & 0x3e0 ^ uVar6
                  ;
                  puVar1[4] = uVar6;
                  if (local_11 != '\0') {
                    if ((uVar6 & 0x3e0) == 0x20) {
                      local_18 = 1;
                      uVar6 = uVar6 & 0xff9f | 0x380;
                      puVar1[4] = uVar6;
                      if ((0 < local_28) && ((int)local_20 < DAT_004fc278 + -1)) {
                        bVar2 = false;
                        local_11 = '\0';
                        if (((puVar1[-5] & 0x1f) < 0xb) && (asStack_27c[puVar1[-5] & 0x1f] == 1)) {
                          bVar2 = true;
                        }
                        if (((puVar1[5] & 0x1f) < 0xb) && (asStack_27c[puVar1[5] & 0x1f] == 1)) {
                          local_11 = '\x01';
                        }
                        if (!bVar2) {
                          puVar1[4] = uVar6 & 0xfddf | 0x1c0;
                        }
                        if (local_11 == '\0') {
                          puVar1[4] = puVar1[4] & 0xfdff | 0x1e0;
                        }
                      }
                    }
                    if ((puVar1[4] & 0x3e0) == 0x40) {
                      local_18 = 1;
                      uVar6 = puVar1[4] & 0xffbf | 0x3a0;
                      puVar1[4] = uVar6;
                      if ((0 < local_24) && ((int)local_1c < DAT_004fc27a + -1)) {
                        bVar2 = false;
                        local_11 = '\0';
                        if (((puVar1[DAT_004fc27c * -5] & 0x1f) < 0xb) &&
                           (asStack_27c[puVar1[DAT_004fc27c * -5] & 0x1f] == 1)) {
                          bVar2 = true;
                        }
                        if (((puVar1[DAT_004fc27c * 5] & 0x1f) < 0xb) &&
                           (asStack_27c[puVar1[DAT_004fc27c * 5] & 0x1f] == 1)) {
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
LAB_004a2750:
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
      compiler_unwind_doSmooth_xcFile_dtor_state0();
      local_18 = local_18 & 0xff;
      goto LAB_004a2113;
    }
    local_8 = 0xffffffff;
    compiler_unwind_doSmooth_xcFile_dtor_state0();
  }
  local_18 = 0;
LAB_004a2113:
  *unaff_FS_OFFSET = local_10;
  return local_18;
}

/* 004a27a7 | compiler_unwind_doSmooth_xcFile_dtor_state0 | decompiled */
void compiler_unwind_doSmooth_xcFile_dtor_state0(void)

{
  xcFile_dtor();
  return;
}

/* 004a27e0 | GetTypeAround | decompiled */
undefined4 GetTypeAround(int param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  char *_Str2;
  char *pcVar6;
  int iVar7;
  char *pcVar8;
  int iVar9;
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
  pcVar6 = &DAT_0052e370 + param_3 * 0x58;
  do {
    pcVar8 = pcVar6;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar8 = pcVar6 + 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar8;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  pcVar6 = pcVar8 + -uVar3;
  pcVar8 = local_30;
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)pcVar8 = *(undefined4 *)pcVar6;
    pcVar6 = pcVar6 + 4;
    pcVar8 = pcVar8 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar8 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar8 = pcVar8 + 1;
  }
  uVar3 = 0xffffffff;
  pcVar6 = &DAT_0052e379 + param_3 * 0x58;
  do {
    pcVar8 = pcVar6;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar8 = pcVar6 + 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar8;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  pcVar6 = pcVar8 + -uVar3;
  pcVar8 = local_24;
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)pcVar8 = *(undefined4 *)pcVar6;
    pcVar6 = pcVar6 + 4;
    pcVar8 = pcVar8 + 4;
  }
  _Str2 = &DAT_0052e367;
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar8 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar8 = pcVar8 + 1;
  }
  iVar9 = 0;
  iVar7 = 0;
  do {
    if ((iVar7 < 99) && (*(char *)(DAT_0057eb54 + 6 + iVar7) != '\0')) {
      if (*_Str2 != '\0') {
        iVar2 = _stricmp(local_30,_Str2);
        if (iVar2 != 0) {
          iVar2 = _stricmp(local_24,_Str2);
          if (iVar2 != 0) goto LAB_004a28b4;
        }
        local_18[iVar9] = '\x01';
      }
LAB_004a28b4:
      if (_Str2[9] != '\0') {
        iVar2 = _stricmp(local_30,_Str2 + 9);
        if (iVar2 != 0) {
          iVar2 = _stricmp(local_24,_Str2 + 9);
          if (iVar2 != 0) goto LAB_004a28e3;
        }
        local_18[iVar9] = '\x01';
      }
LAB_004a28e3:
      if (_Str2[0x12] != '\0') {
        iVar2 = _stricmp(local_30,_Str2 + 0x12);
        if (iVar2 != 0) {
          iVar2 = _stricmp(local_24,_Str2 + 0x12);
          if (iVar2 != 0) goto LAB_004a2912;
        }
        local_18[iVar9] = '\x01';
      }
    }
LAB_004a2912:
    _Str2 = _Str2 + 0x58;
    iVar7 = iVar7 + 9;
    iVar9 = iVar9 + 1;
    if (0xc5 < iVar7) {
      bVar5 = 0;
      local_18[param_3] = '\x01';
      iVar7 = 0;
      do {
        iVar2 = *(int *)((int)&DAT_004f7530 + iVar7) + param_1;
        iVar9 = *(int *)((int)&DAT_004f7550 + iVar7) + param_2;
        if ((((iVar2 < 0) || (iVar9 < 0)) || (DAT_004fc278 <= iVar2)) ||
           ((DAT_004fc27a <= iVar9 ||
            (local_18[*(ushort *)
                       (&DAT_004fc2d0 + iVar2 * 10 + (iVar9 * 10 << (DAT_004fc27e & 0x1f))) & 0x1f]
             != '\0')))) {
          local_31 = local_31 | '\x01' << (bVar5 & 0x1f);
        }
        iVar7 = iVar7 + 4;
        bVar5 = bVar5 + 1;
      } while (iVar7 < 0x20);
      return CONCAT31((int3)((uint)iVar7 >> 8),local_31);
    }
  } while( true );
}

/* 004a29b0 | GetForestAround | decompiled */
byte GetForestAround(int param_1,int param_2,uint param_3)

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
    iVar4 = *(int *)((int)&DAT_004f7570 + iVar5) + param_1;
    iVar2 = param_2 + *(int *)((int)&DAT_004f7590 + iVar5);
    if ((((iVar4 < 0) || (iVar2 < 0)) || (DAT_004fc278 <= iVar4)) ||
       ((DAT_004fc27a <= iVar2 ||
        ((iVar2 = iVar4 * 10 + (iVar2 * 10 << (DAT_004fc27e & 0x1f)),
         ((&DAT_004fc2d0)[iVar2 + 3] & 0x40) != 0 &&
         ((*(ushort *)(&DAT_004fc2d0 + iVar2 + 6) & 7) == param_3)))))) {
      bVar1 = bVar1 | '\x01' << (bVar3 & 0x1f);
    }
    iVar5 = iVar5 + 4;
    bVar3 = bVar3 + 1;
  } while (iVar5 < 0x20);
  return bVar1;
}

/* 004a2a40 | GetRoadAround | decompiled */
byte GetRoadAround(int param_1,int param_2)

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
    iVar4 = *(int *)((int)&DAT_004f75b0 + iVar5) + param_1;
    iVar2 = param_2 + *(int *)((int)&DAT_004f75d0 + iVar5);
    if ((((-1 < iVar4) && (-1 < iVar2)) && (iVar4 < DAT_004fc278)) &&
       ((iVar2 < DAT_004fc27a &&
        (((byte)((ushort)*(undefined2 *)
                          (&DAT_004fc2d2 + iVar4 * 10 + (iVar2 * 10 << (DAT_004fc27e & 0x1f))) >> 8)
         & 7) == 1)))) {
      bVar1 = bVar1 | '\x01' << (bVar3 & 0x1f);
    }
    iVar5 = iVar5 + 4;
    bVar3 = bVar3 + 1;
  } while (iVar5 < 0x20);
  return bVar1;
}

/* 004a2ac0 | PostProcessRoads | decompiled */
void PostProcessRoads(void)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  ushort uVar6;
  ushort uVar7;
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
  puStack_c = &LAB_004a3779;
  *unaff_FS_OFFSET = &local_10;
  xcFile_ctor_void();
  local_8 = 0;
  iVar2 = xcFile_xOpen_char_Ptr_short_long(s_TERRAIN_DAT_004f35d0,1,1);
  if (iVar2 != 0) {
    xcFile_xRead(local_334,0x1fc);
    xcFile_xClose();
    if ((local_233 != '\0') && (local_24 = 0, 0 < DAT_004fc27a)) {
      local_18 = 0;
      do {
        local_1c = 0;
        if (0 < DAT_004fc278) {
          local_20 = 0;
          do {
            if ((local_24 <= DAT_004fc27a + -3) || (local_1c <= DAT_004fc278 + -3)) {
              iVar3 = local_20 + (local_18 << (DAT_004fc27e & 0x1f));
              iVar2 = DAT_004fc27c * 10;
              iVar5 = iVar2 + iVar3 + 0x14;
              iVar4 = iVar2 + iVar3 + 10;
              local_14 = &DAT_004fc2d0 + iVar2 + iVar5;
              if (((((byte)((ushort)*(undefined2 *)(&DAT_004fc2d0 + iVar3 + 2) >> 8) & 7) == 1) &&
                  ((((((uVar1 = *(ushort *)(&DAT_004fc2d0 + iVar3 + 8), (uVar1 & 0xf) == 0 &&
                       (((byte)((ushort)*(undefined2 *)(&DAT_004fc2d0 + iVar3 + 0xc) >> 8) & 7) == 1
                       )) && (((&DAT_004fc2d0)[iVar3 + 0x12] & 0xf) == 0)) &&
                     ((((byte)((ushort)*(undefined2 *)(&DAT_004fc2d0 + iVar4 + 2) >> 8) & 7) == 1 &&
                      (((&DAT_004fc2d0)[iVar4 + 8] & 0xf) == 0)))) &&
                    (((byte)((ushort)*(undefined2 *)(&DAT_004fc2d0 + iVar5 + 2) >> 8) & 7) == 1)) &&
                   ((((&DAT_004fc2d0)[iVar5 + 8] & 0xf) == 0 &&
                    (((byte)((ushort)*(undefined2 *)(local_14 + 2) >> 8) & 7) == 1)))))) &&
                 (((local_28 = *(ushort *)(local_14 + 8), (local_28 & 0xf) == 0 &&
                   ((((uVar1 & 0x3e0) == 0x20 || ((uVar1 & 0x3e0) == 0x3c0)) &&
                    ((*(ushort *)(&DAT_004fc2d0 + iVar3 + 0x12) & 0x3e0) == 0x120)))) &&
                  ((((*(ushort *)(&DAT_004fc2d0 + iVar4 + 8) & 0x3e0) == 0x200 &&
                    ((*(ushort *)(&DAT_004fc2d0 + iVar5 + 8) & 0x3e0) == 0x120)) &&
                   ((local_28 & 0x3e0) == 0x200)))))) {
                *(ushort *)(&DAT_004fc2d0 + iVar3 + 8) = uVar1 & 0xfff1 | 1;
                *(ushort *)(&DAT_004fc2d0 + iVar3 + 8) = uVar1 & 0xfc11 | 1;
                uVar1 = *(ushort *)(&DAT_004fc2d0 + iVar3 + 0x12);
                *(ushort *)(&DAT_004fc2d0 + iVar3 + 0x12) = uVar1 & 0xfff1 | 1;
                *(ushort *)(&DAT_004fc2d0 + iVar3 + 0x12) = uVar1 & 0xfc31 | 0x21;
                uVar1 = *(ushort *)(&DAT_004fc2d0 + iVar4 + 8);
                *(ushort *)(&DAT_004fc2d0 + iVar4 + 8) = uVar1 & 0xfff1 | 1;
                *(ushort *)(&DAT_004fc2d0 + iVar4 + 8) = uVar1 & 0xfc51 | 0x41;
                uVar1 = *(ushort *)(&DAT_004fc2d0 + iVar5 + 8);
                *(ushort *)(&DAT_004fc2d0 + iVar5 + 8) = uVar1 & 0xfff1 | 1;
                *(ushort *)(&DAT_004fc2d0 + iVar5 + 8) = uVar1 & 0xfc71 | 0x61;
                uVar1 = *(ushort *)(local_14 + 8);
                *(ushort *)(local_14 + 8) = uVar1 & 0xfff1 | 1;
                *(ushort *)(local_14 + 8) = uVar1 & 0xfc91 | 0x81;
              }
            }
            if ((0x1d < local_18) || (local_1c <= DAT_004fc278 + -3)) {
              local_14 = &DAT_004fc2d0 + local_20 + (local_18 << (DAT_004fc27e & 0x1f));
              iVar3 = (int)DAT_004fc27c;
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
                    ((((uVar6 = *(ushort *)(local_14 + iVar2 + 0x1c) & 0x3e0, uVar6 == 0x20 ||
                       (uVar6 == 0x3c0)) && ((uVar1 & 0x3e0) == 0x220)) &&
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
            if ((0x1d < local_18) || (local_1c <= DAT_004fc278 + -3)) {
              iVar4 = local_18 << (DAT_004fc27e & 0x1f);
              iVar2 = local_20 + iVar4;
              iVar4 = local_20 + iVar4;
              iVar5 = (int)DAT_004fc27c;
              iVar3 = iVar5 * -10 + iVar2;
              local_14 = &DAT_004fc2da + iVar3 + 10;
              if (((((((byte)((ushort)*(undefined2 *)(&DAT_004fc2d0 + iVar4 + 2) >> 8) & 7) == 1) &&
                    (((uVar1 = *(ushort *)(&DAT_004fc2d0 + iVar4 + 8), (uVar1 & 0xf) == 0 &&
                      (((byte)((ushort)*(undefined2 *)(&DAT_004fc2da + iVar2 + 2) >> 8) & 7) == 1))
                     && (((&DAT_004fc2da)[iVar2 + 8] & 0xf) == 0)))) &&
                   (((((byte)((ushort)*(undefined2 *)(&DAT_004fc2da + iVar3 + 2) >> 8) & 7) == 1 &&
                     (((&DAT_004fc2da)[iVar3 + 8] & 0xf) == 0)) &&
                    (((byte)((ushort)*(undefined2 *)(&DAT_004fc2da + iVar3 + 0xc) >> 8) & 7) == 1)))
                   ) && ((((local_28 = *(ushort *)(&DAT_004fc2da + iVar3 + 0x12),
                           (local_28 & 0xf) == 0 &&
                           (((byte)((ushort)*(undefined2 *)(local_14 + iVar5 * -10 + 2) >> 8) & 7)
                            == 1)) &&
                          (((local_14[iVar5 * -10 + 8] & 0xf) == 0 &&
                           ((((uVar1 & 0x3e0) == 0x20 || ((uVar1 & 0x3e0) == 0x3c0)) &&
                            ((*(ushort *)(&DAT_004fc2da + iVar2 + 8) & 0x3e0) == 0x220)))))) &&
                         (((*(ushort *)(&DAT_004fc2da + iVar3 + 8) & 0x3e0) == 0x100 &&
                          ((local_28 & 0x3e0) == 0x220)))))) &&
                 ((*(ushort *)(local_14 + iVar5 * -10 + 8) & 0x3e0) == 0x100)) {
                *(ushort *)(&DAT_004fc2d0 + iVar4 + 8) = uVar1 & 0xfff1 | 1;
                *(ushort *)(&DAT_004fc2d0 + iVar4 + 8) = uVar1 & 0xfd51 | 0x141;
                uVar1 = *(ushort *)(&DAT_004fc2da + iVar2 + 8);
                *(ushort *)(&DAT_004fc2da + iVar2 + 8) = uVar1 & 0xfff1 | 1;
                *(ushort *)(&DAT_004fc2da + iVar2 + 8) = uVar1 & 0xfd71 | 0x161;
                uVar1 = *(ushort *)(&DAT_004fc2da + iVar3 + 8);
                *(ushort *)(&DAT_004fc2da + iVar3 + 8) = uVar1 & 0xfff1 | 1;
                *(ushort *)(&DAT_004fc2da + iVar3 + 8) = uVar1 & 0xfd91 | 0x181;
                uVar1 = *(ushort *)(&DAT_004fc2da + iVar3 + 0x12);
                *(ushort *)(&DAT_004fc2da + iVar3 + 0x12) = uVar1 & 0xfff1 | 1;
                *(ushort *)(&DAT_004fc2da + iVar3 + 0x12) = uVar1 & 0xfdb1 | 0x1a1;
                uVar1 = *(ushort *)(local_14 + iVar5 * -10 + 8);
                *(ushort *)(local_14 + iVar5 * -10 + 8) = uVar1 & 0xfff1 | 1;
                *(ushort *)(local_14 + iVar5 * -10 + 8) = uVar1 & 0xfdd1 | 0x1c1;
              }
            }
            if ((local_24 <= DAT_004fc27a + -3) || (local_1c <= DAT_004fc278 + -3)) {
              iVar3 = local_20 + (local_18 << (DAT_004fc27e & 0x1f));
              iVar2 = DAT_004fc27c * 10;
              iVar5 = iVar2 + iVar3 + 10;
              iVar4 = iVar2 + iVar3;
              local_14 = &DAT_004fc2d0 + iVar2 + iVar5 + 10;
              iVar2 = iVar2 + iVar5;
              if ((((((byte)((ushort)*(undefined2 *)(&DAT_004fc2d0 + iVar3 + 2) >> 8) & 7) == 1) &&
                   ((((uVar1 = *(ushort *)(&DAT_004fc2d0 + iVar3 + 8), (uVar1 & 0xf) == 0 &&
                      (((byte)((ushort)*(undefined2 *)(&DAT_004fc2d0 + iVar4 + 2) >> 8) & 7) == 1))
                     && (((&DAT_004fc2d0)[iVar4 + 8] & 0xf) == 0)) &&
                    ((((byte)((ushort)*(undefined2 *)(&DAT_004fc2d0 + iVar5 + 2) >> 8) & 7) == 1 &&
                     (((&DAT_004fc2d0)[iVar5 + 8] & 0xf) == 0)))))) &&
                  (((byte)((ushort)*(undefined2 *)(&DAT_004fc2d0 + iVar2 + 2) >> 8) & 7) == 1)) &&
                 ((((((&DAT_004fc2d0)[iVar2 + 8] & 0xf) == 0 &&
                    (((byte)((ushort)*(undefined2 *)(local_14 + 2) >> 8) & 7) == 1)) &&
                   (((*(ushort *)(local_14 + 8) & 0xf) == 0 &&
                    (((uVar6 = *(ushort *)(local_14 + 8) & 0x3e0, uVar6 == 0x20 || (uVar6 == 0x3c0))
                     && ((uVar1 & 0x3e0) == 0x120)))))) &&
                  ((((*(ushort *)(&DAT_004fc2d0 + iVar4 + 8) & 0x3e0) == 0x200 &&
                    ((*(ushort *)(&DAT_004fc2d0 + iVar5 + 8) & 0x3e0) == 0x120)) &&
                   ((*(ushort *)(&DAT_004fc2d0 + iVar2 + 8) & 0x3e0) == 0x200)))))) {
                *(ushort *)(&DAT_004fc2d0 + iVar3 + 8) = uVar1 & 0xfff1 | 1;
                *(ushort *)(&DAT_004fc2d0 + iVar3 + 8) = uVar1 & 0xfdf1 | 0x1e1;
                uVar1 = *(ushort *)(&DAT_004fc2d0 + iVar4 + 8);
                *(ushort *)(&DAT_004fc2d0 + iVar4 + 8) = uVar1 & 0xfff1 | 1;
                *(ushort *)(&DAT_004fc2d0 + iVar4 + 8) = uVar1 & 0xfe11 | 0x201;
                uVar1 = *(ushort *)(&DAT_004fc2d0 + iVar5 + 8);
                *(ushort *)(&DAT_004fc2d0 + iVar5 + 8) = uVar1 & 0xfff1 | 1;
                *(ushort *)(&DAT_004fc2d0 + iVar5 + 8) = uVar1 & 0xfe31 | 0x221;
                uVar1 = *(ushort *)(&DAT_004fc2d0 + iVar2 + 8);
                *(ushort *)(&DAT_004fc2d0 + iVar2 + 8) = uVar1 & 0xfff1 | 1;
                *(ushort *)(&DAT_004fc2d0 + iVar2 + 8) = uVar1 & 0xfe51 | 0x241;
                uVar1 = *(ushort *)(local_14 + 8);
                *(ushort *)(local_14 + 8) = uVar1 & 0xfff1 | 1;
                *(ushort *)(local_14 + 8) = uVar1 & 0xfe71 | 0x261;
              }
            }
            if ((0x13 < local_18) || (local_1c <= DAT_004fc278 + -2)) {
              iVar4 = local_18 << (DAT_004fc27e & 0x1f);
              iVar2 = local_20 + iVar4;
              iVar3 = DAT_004fc27c * -10 + iVar2;
              if (((((byte)((ushort)*(undefined2 *)(&DAT_004fc2d2 + local_20 + iVar4) >> 8) & 7) ==
                    1) && (((uVar1 = *(ushort *)(&DAT_004fc2d0 + iVar2 + 8), (uVar1 & 0xf) == 0 &&
                            (((byte)((ushort)*(undefined2 *)(&DAT_004fc2d0 + iVar3 + 2) >> 8) & 7)
                             == 1)) && (((&DAT_004fc2d0)[iVar3 + 8] & 0xf) == 0)))) &&
                 ((((((byte)((ushort)*(undefined2 *)(&DAT_004fc2d0 + iVar3 + 0xc) >> 8) & 7) == 1 &&
                    (uVar6 = *(ushort *)(&DAT_004fc2d0 + iVar3 + 0x12), (uVar6 & 0xf) == 0)) &&
                   (((uVar1 & 0x3e0) == 0x40 || ((uVar1 & 0x3e0) == 0x3e0)))) &&
                  (((uVar6 = uVar6 & 0x3e0, uVar6 == 0x20 || (uVar6 == 0x3c0)) &&
                   ((*(ushort *)(&DAT_004fc2d0 + iVar3 + 8) & 0x3e0) == 0x100)))))) {
                *(ushort *)(&DAT_004fc2d0 + iVar2 + 8) = uVar1 & 0xfff1 | 1;
                *(ushort *)(&DAT_004fc2d0 + iVar2 + 8) = uVar1 & 0xfe91 | 0x281;
                uVar1 = *(ushort *)(&DAT_004fc2d0 + iVar3 + 8);
                *(ushort *)(&DAT_004fc2d0 + iVar3 + 8) = uVar1 & 0xfff1 | 1;
                *(ushort *)(&DAT_004fc2d0 + iVar3 + 8) = uVar1 & 0xfeb1 | 0x2a1;
                uVar1 = *(ushort *)(&DAT_004fc2d0 + iVar3 + 0x12);
                *(ushort *)(&DAT_004fc2d0 + iVar3 + 0x12) = uVar1 & 0xfff1 | 1;
                *(ushort *)(&DAT_004fc2d0 + iVar3 + 0x12) = uVar1 & 0xfed1 | 0x2c1;
              }
            }
            if ((local_24 <= DAT_004fc27a + -2) || (local_1c <= DAT_004fc278 + -2)) {
              iVar4 = local_18 << (DAT_004fc27e & 0x1f);
              iVar2 = local_20 + iVar4;
              iVar4 = local_20 + iVar4;
              iVar3 = DAT_004fc27c * 10 + iVar2;
              if ((((((byte)((ushort)*(undefined2 *)(&DAT_004fc2d0 + iVar4 + 2) >> 8) & 7) == 1) &&
                   ((((uVar1 = *(ushort *)(&DAT_004fc2d0 + iVar4 + 8), (uVar1 & 0xf) == 0 &&
                      (((byte)((ushort)*(undefined2 *)(&DAT_004fc2da + iVar2 + 2) >> 8) & 7) == 1))
                     && (uVar6 = *(ushort *)(&DAT_004fc2da + iVar2 + 8), (uVar6 & 0xf) == 0)) &&
                    ((((byte)((ushort)*(undefined2 *)(&DAT_004fc2da + iVar3 + 2) >> 8) & 7) == 1 &&
                     (uVar7 = *(ushort *)(&DAT_004fc2da + iVar3 + 8), (uVar7 & 0xf) == 0)))))) &&
                  ((uVar7 = uVar7 & 0x3e0, uVar7 == 0x40 || (uVar7 == 0x3e0)))) &&
                 ((((uVar1 & 0x3e0) == 0x20 || ((uVar1 & 0x3e0) == 0x3c0)) &&
                  ((uVar6 & 0x3e0) == 0x120)))) {
                *(ushort *)(&DAT_004fc2d0 + iVar4 + 8) = uVar1 & 0xfff1 | 1;
                *(ushort *)(&DAT_004fc2d0 + iVar4 + 8) = uVar1 & 0xfef1 | 0x2e1;
                uVar1 = *(ushort *)(&DAT_004fc2da + iVar2 + 8);
                *(ushort *)(&DAT_004fc2da + iVar2 + 8) = uVar1 & 0xfff1 | 1;
                *(ushort *)(&DAT_004fc2da + iVar2 + 8) = uVar1 & 0xff11 | 0x301;
                uVar1 = *(ushort *)(&DAT_004fc2da + iVar3 + 8);
                *(ushort *)(&DAT_004fc2da + iVar3 + 8) = uVar1 & 0xfff1 | 1;
                *(ushort *)(&DAT_004fc2da + iVar3 + 8) = uVar1 & 0xff31 | 0x321;
              }
            }
            if ((local_24 <= DAT_004fc27a + -2) || (local_1c <= DAT_004fc278 + -2)) {
              iVar5 = local_18 << (DAT_004fc27e & 0x1f);
              iVar2 = local_20 + iVar5;
              iVar4 = DAT_004fc27c * 10 + iVar2 + 10;
              iVar3 = DAT_004fc27c * 10 + iVar2;
              if (((((((byte)((ushort)*(undefined2 *)(&DAT_004fc2d2 + local_20 + iVar5) >> 8) & 7)
                      == 1) &&
                    (((uVar1 = *(ushort *)(&DAT_004fc2d0 + iVar2 + 8), (uVar1 & 0xf) == 0 &&
                      (((byte)((ushort)*(undefined2 *)(&DAT_004fc2d0 + iVar3 + 2) >> 8) & 7) == 1))
                     && (uVar6 = *(ushort *)(&DAT_004fc2d0 + iVar3 + 8), (uVar6 & 0xf) == 0)))) &&
                   ((((byte)((ushort)*(undefined2 *)(&DAT_004fc2d0 + iVar4 + 2) >> 8) & 7) == 1 &&
                    (uVar7 = *(ushort *)(&DAT_004fc2d0 + iVar4 + 8), (uVar7 & 0xf) == 0)))) &&
                  ((uVar7 = uVar7 & 0x3e0, uVar7 == 0x20 || (uVar7 == 0x3c0)))) &&
                 ((((uVar1 & 0x3e0) == 0x40 || ((uVar1 & 0x3e0) == 0x3e0)) &&
                  ((uVar6 & 0x3e0) == 0x200)))) {
                *(ushort *)(&DAT_004fc2d0 + iVar2 + 8) = uVar1 & 0xfff1 | 1;
                *(ushort *)(&DAT_004fc2d0 + iVar2 + 8) = uVar1 & 0xff51 | 0x341;
                uVar1 = *(ushort *)(&DAT_004fc2d0 + iVar3 + 8);
                *(ushort *)(&DAT_004fc2d0 + iVar3 + 8) = uVar1 & 0xfff1 | 1;
                *(ushort *)(&DAT_004fc2d0 + iVar3 + 8) = uVar1 & 0xff71 | 0x361;
                uVar1 = *(ushort *)(&DAT_004fc2d0 + iVar4 + 8);
                *(ushort *)(&DAT_004fc2d0 + iVar4 + 8) = uVar1 & 0xfff1 | 1;
                *(ushort *)(&DAT_004fc2d0 + iVar4 + 8) = uVar1 & 0xff91 | 0x381;
              }
            }
            if ((0x13 < local_18) || (local_1c <= DAT_004fc278 + -2)) {
              iVar4 = local_18 << (DAT_004fc27e & 0x1f);
              iVar2 = local_20 + iVar4;
              iVar4 = local_20 + iVar4;
              iVar3 = DAT_004fc27c * -10 + iVar2;
              if ((((((byte)((ushort)*(undefined2 *)(&DAT_004fc2d0 + iVar4 + 2) >> 8) & 7) == 1) &&
                   (((uVar1 = *(ushort *)(&DAT_004fc2d0 + iVar4 + 8), (uVar1 & 0xf) == 0 &&
                     (((byte)((ushort)*(undefined2 *)(&DAT_004fc2da + iVar2 + 2) >> 8) & 7) == 1))
                    && (((&DAT_004fc2da)[iVar2 + 8] & 0xf) == 0)))) &&
                  (((((byte)((ushort)*(undefined2 *)(&DAT_004fc2da + iVar3 + 2) >> 8) & 7) == 1 &&
                    (uVar6 = *(ushort *)(&DAT_004fc2da + iVar3 + 8), (uVar6 & 0xf) == 0)) &&
                   (((uVar1 & 0x3e0) == 0x20 || ((uVar1 & 0x3e0) == 0x3c0)))))) &&
                 (((uVar6 = uVar6 & 0x3e0, uVar6 == 0x40 || (uVar6 == 0x3e0)) &&
                  ((*(ushort *)(&DAT_004fc2da + iVar2 + 8) & 0x3e0) == 0x220)))) {
                *(ushort *)(&DAT_004fc2d0 + iVar4 + 8) = uVar1 & 0xfff1 | 1;
                *(ushort *)(&DAT_004fc2d0 + iVar4 + 8) = uVar1 & 0xffb1 | 0x3a1;
                uVar1 = *(ushort *)(&DAT_004fc2da + iVar2 + 8);
                *(ushort *)(&DAT_004fc2da + iVar2 + 8) = uVar1 & 0xfff1 | 1;
                *(ushort *)(&DAT_004fc2da + iVar2 + 8) = uVar1 & 0xffd1 | 0x3c1;
                uVar1 = *(ushort *)(&DAT_004fc2da + iVar3 + 8) & 0xfff1;
                *(ushort *)(&DAT_004fc2da + iVar3 + 8) = uVar1 | 1;
                *(ushort *)(&DAT_004fc2da + iVar3 + 8) = uVar1 | 0x3e1;
              }
            }
            local_20 = local_20 + 10;
            local_1c = local_1c + 1;
          } while (local_1c < DAT_004fc278);
        }
        local_18 = local_18 + 10;
        local_24 = local_24 + 1;
      } while (local_24 < DAT_004fc27a);
    }
  }
  local_8 = 0xffffffff;
  compiler_PostProcessRoads_destroy_terrain_file();
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004a3783 | compiler_PostProcessRoads_destroy_terrain_file | decompiled */
void compiler_PostProcessRoads_destroy_terrain_file(void)

{
  xcFile_dtor();
  return;
}

/* 004a3790 | openAbout | decompiled */
void openAbout(void)

{
  xcDisplay_xOpenDialog
            (0x59,aboutEvent,aboutLegal,aboutCursor,aboutPrePost,0,0xffffffff,0xffffffff,0xffffffff,
             0);
  draw_about(1);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  return;
}

/* 004a37e0 | aboutEvent | decompiled */
uint aboutEvent(short *param_1)

{
  uint uVar1;
  undefined1 local_60 [32];
  undefined1 local_40 [64];
  
  uVar1 = (int)*param_1 - 3;
  switch(*param_1) {
  case 3:
    if (*(int *)(param_1 + 2) == 1) {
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

/* 004a38c0 | aboutLegal | decompiled */
void aboutLegal(void)

{
  xSetButton(1,0);
  xcDisplay_xRefresh();
  return;
}

/* 004a38e0 | aboutCursor | decompiled */
void aboutCursor(undefined4 param_1,undefined4 param_2)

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

/* 004a39f0 | aboutPrePost | decompiled */
void aboutPrePost(short param_1)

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

/* 004a3a30 | draw_about | decompiled */
void draw_about(void)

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
  
  xMemAvail(local_1c);
  uVar2 = xcText_xGet(0,0);
  xSetStrvf(0xd,uVar2);
  puVar5 = &DAT_004f20b4;
  uVar2 = xcText_xGet(0xea,0);
  xSetStrvf(2,uVar2,puVar5);
  iVar3 = (int)((local_18 - local_14) + (local_18 - local_14 >> 0x1f & 0xfffffU)) >> 0x14;
  iVar4 = (int)(local_18 + (local_18 >> 0x1f & 0xfffffU)) >> 0x14;
  uVar2 = xcText_xGet(0xeb,0);
  xSetStrvf(8,uVar2,iVar3,iVar4);
  iVar3 = (int)((local_10 - local_c) + (local_10 - local_c >> 0x1f & 0xfffffU)) >> 0x14;
  iVar4 = (int)(local_10 + (local_10 >> 0x1f & 0xfffffU)) >> 0x14;
  uVar2 = xcText_xGet(0xeb,0);
  xSetStrvf(9,uVar2,iVar3,iVar4);
  iVar3 = (int)((local_8 - local_4) + (local_8 - local_4 >> 0x1f & 0xfffffU)) >> 0x14;
  iVar4 = (int)(local_8 + (local_8 >> 0x1f & 0xfffffU)) >> 0x14;
  uVar2 = xcText_xGet(0xeb,0);
  xSetStrvf(10,uVar2,iVar3,iVar4);
  uVar2 = xcText_xGet(0xec,0);
  xSetStrvf(3,uVar2);
  uVar2 = xcText_xGet(0xec,1);
  xSetStrvf(4,uVar2);
  uVar2 = xcText_xGet(0xec,2);
  xSetStrvf(0xc,uVar2);
  sVar1 = xCommPlayerNumber();
  sVar1 = xCommMyNumber((int)sVar1);
  iVar3 = sVar1 + 1;
  uVar2 = xcText_xGet(0x14,0);
  xSetStrvf(0xb,uVar2,iVar3);
  return;
}

/* 004a3bd0 | openSyncdat | decompiled */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void openSyncdat(void)

{
  xFlushEvents();
  DAT_004f7618 = 0;
  _DAT_004f7614 = xcTimer_xGetTimer();
  xcDisplay_xOpenDialog
            (0x7b,syncdatEvent,syncdatLegal,syncdatCursor,syncdatPrePost,syncdatDraw,0xffffffff,
             0xffffffff,0xffffffff,0);
  draw_syncdat(1);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  return;
}

/* 004a3c40 | syncdatEvent | decompiled */
uint syncdatEvent(undefined2 *param_1)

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
    param_1 = (undefined2 *)((DAT_004f7618 + 1) / 10);
    DAT_004f7618 = (short)((DAT_004f7618 + 1) % 10);
    if (DAT_004f7618 == 0) {
      draw_syncdat(0);
      param_1 = (undefined2 *)xcDisplay_xRefresh();
    }
  }
  return (uint)param_1 & 0xffff0000;
}

/* 004a3cd0 | syncdatLegal | decompiled */
void syncdatLegal(void)

{
  xcDisplay_xRefresh();
  return;
}

/* 004a3ce0 | syncdatCursor | decompiled */
void syncdatCursor(undefined4 param_1,undefined4 param_2)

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

/* 004a3df0 | syncdatPrePost | decompiled */
void syncdatPrePost(undefined2 param_1)

{
  switch(param_1) {
  case 2:
    xcDisplay_xDropShadow();
    return;
  case 3:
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

/* 004a3e40 | syncdatDraw | decompiled */
void syncdatDraw(void)

{
  return;
}

/* 004a3e50 | draw_syncdat | decompiled */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void draw_syncdat(int param_1)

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
    if (DAT_004f7608 == 1) {
      pcVar5 = (char *)xcText_xGet(0x160,0);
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
      sVar3 = xCommMyNumber();
      iVar6 = (int)DAT_0057eb78;
      if (sVar3 == DAT_0057eb78) {
        uVar12 = 3;
      }
      else {
        uVar12 = 2;
      }
      pcVar5 = (char *)xcText_xGet(0x160,uVar12);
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
      pcVar5 = (char *)xcText_xGet(0x160,1);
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
      if (0 < DAT_004f7608) {
        do {
          iVar6 = (int)sVar3;
          sVar4 = xCommMyNumber();
          psVar1 = &DAT_0057eb78 + iVar6;
          if ((sVar4 == *psVar1) && (DAT_004f7608 - iVar6 == 1)) {
            iVar6 = (int)*psVar1;
            uVar12 = 3;
LAB_004a3fee:
            pcVar5 = (char *)xcText_xGet(0x160,uVar12);
            sprintf(local_110,pcVar5,iVar6);
          }
          else {
            sVar4 = xCommMyNumber();
            if ((sVar4 != *psVar1) && (DAT_004f7608 - iVar6 == 1)) {
              iVar6 = (int)*psVar1;
              uVar12 = 2;
              goto LAB_004a3fee;
            }
            sVar4 = xCommMyNumber();
            if ((sVar4 == *psVar1) && (DAT_004f7608 - iVar6 != 1)) {
              iVar6 = (int)*psVar1;
              uVar12 = 5;
              goto LAB_004a3fee;
            }
            sVar4 = xCommMyNumber();
            if ((sVar4 != *psVar1) && (DAT_004f7608 - iVar6 != 1)) {
              iVar6 = (int)*psVar1;
              uVar12 = 4;
              goto LAB_004a3fee;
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
        } while (sVar3 < DAT_004f7608);
      }
    }
    xSetStrv(2,local_100);
    sVar3 = xCommMyNumber();
    if (sVar3 == 0) {
      uVar12 = 0;
    }
    else if (DAT_004f760c == '\0') {
      uVar12 = 2;
    }
    else {
      uVar12 = 1;
    }
    uVar12 = xcText_xGet(0x161,uVar12);
    xSetStrv(3,uVar12);
  }
  DVar7 = xcTimer_xGetTimer();
  xcTimer_xFormatTime((int)(DVar7 - _DAT_004f7614) / 1000,local_100);
  xSetStrv(4,local_100);
  return;
}

/* 004a40d0 | msgSyncdatCrc | decompiled */
void msgSyncdatCrc(short param_1,undefined4 param_2,short param_3)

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
    param_3 = DAT_004f75f0;
  }
  DAT_004f75f0 = param_3;
  if (-1 < param_1) {
    if ((param_3 == 0) || (param_3 == 2)) {
      (&DAT_004f75f8)[param_1] = 1;
      (&DAT_0057eb58)[param_1] = param_2;
    }
    else {
      (&DAT_004f7600)[param_1] = 1;
      (&DAT_0057eb88)[param_1] = param_2;
    }
  }
  sVar3 = xCommMyNumber();
  if (sVar3 == 0) {
    uVar4 = 1;
    sVar3 = xCommPlayerNumber();
    if (1 < sVar3) {
      do {
        sVar3 = 0;
        do {
          iVar1 = sVar3 * 0x1f8;
          if ((((byte)(&DAT_0052efab)[iVar1] == uVar4) && ((&DAT_0052f08a)[sVar3 * 0xfc] == -1)) &&
             ((&DAT_0052efa9)[iVar1] == '\0')) {
            if ((DAT_004f75f0 == 0) || (DAT_004f75f0 == 2)) {
              (&DAT_0057eb58)[param_1] = DAT_0057eb58;
            }
            else {
              (&DAT_0057eb88)[param_1] = DAT_0057eb88;
            }
            break;
          }
          sVar3 = sVar3 + 1;
        } while (sVar3 < 8);
        uVar4 = uVar4 + 1;
        sVar3 = xCommPlayerNumber();
      } while ((short)uVar4 < sVar3);
    }
    sVar7 = 0;
    sVar3 = xCommPlayerNumber();
    sVar5 = 0;
    if (0 < sVar3) {
      do {
        if ((DAT_004f75f0 == 0) || (DAT_004f75f0 == 2)) {
          cVar2 = (&DAT_004f75f8)[sVar5];
        }
        else {
          cVar2 = (&DAT_004f7600)[sVar5];
        }
        if (cVar2 != '\0') {
          sVar7 = sVar7 + 1;
        }
        sVar5 = sVar5 + 1;
        sVar3 = xCommPlayerNumber();
      } while (sVar5 < sVar3);
    }
    sVar3 = xCommPlayerNumber();
    if (sVar3 <= sVar7) {
      uVar6 = unaff_ESI & 0xffff0000;
      sVar3 = xCommPlayerNumber();
      sVar5 = 1;
      if (1 < sVar3) {
        do {
          if ((DAT_004f75f0 == 0) || (DAT_004f75f0 == 2)) {
            if ((&DAT_0057eb58)[sVar5] != DAT_0057eb58) goto LAB_004a4285;
          }
          else if ((&DAT_0057eb88)[sVar5] != DAT_0057eb88) {
LAB_004a4285:
            sVar3 = (short)uVar6;
            uVar6 = CONCAT22((short)(uVar6 >> 0x10),sVar3 + 1);
            local_10[sVar3] = sVar5;
          }
          sVar5 = sVar5 + 1;
          sVar3 = xCommPlayerNumber();
        } while (sVar5 < sVar3);
      }
      if ((short)uVar6 < 1) {
        ccSyncdatCrcOK();
      }
      else {
        ccSyncdatCrcBad(uVar6,local_10);
      }
      xcTimer_xWait(1,0,0);
    }
  }
  return;
}

/* 004a42e0 | msgSyncdatCrcOK | decompiled */
void msgSyncdatCrcOK(void)

{
  short sVar1;
  int iVar2;
  short sVar3;
  
  iVar2 = xcDisplay_xGetCurrentView();
  if (iVar2 == 0x80) {
    xcDisplay_xCloseDialog();
  }
  iVar2 = xcDisplay_xGetCurrentView();
  if (iVar2 == 0xf) {
    xcDisplay_xCloseDialog();
  }
  xcDisplay_xCloseAllDialogs();
  sVar1 = DAT_004f75f0;
  sVar3 = 0;
  do {
    if ((sVar1 == 0) || (sVar1 == 2)) {
      (&DAT_004f75f8)[sVar3] = 0;
    }
    else {
      (&DAT_004f7600)[sVar3] = 0;
    }
    sVar3 = sVar3 + 1;
  } while (sVar3 < 8);
  DAT_004f760c = 0;
  DAT_004f7610 = 0xffff;
  if (sVar1 == 0) {
    msgNetSave();
    if ((DAT_00534804._3_1_ & 0xf8) != 0) {
      startTheCountdown(DAT_00534804._3_1_ >> 3);
      return;
    }
  }
  else if (sVar1 == 1) {
    msgEndTurnFlag(1);
  }
  return;
}

/* 004a43a0 | msgSyncdatCrcBad | decompiled */
void msgSyncdatCrcBad(short param_1,int param_2)

{
  short *psVar1;
  short sVar2;
  int iVar3;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  short sVar4;
  
  if (DAT_004f7d20 != '\0') {
    iVar3 = xcDisplay_xGetCurrentView();
    if (iVar3 == 0xf) {
      xcDisplay_xCloseDialog();
    }
    sVar4 = 0;
    xcDisplay_xCloseAllDialogs();
    DAT_004f760c = 0;
    if (0 < param_1) {
      do {
        psVar1 = (short *)(param_2 + sVar4 * 2);
        (&DAT_0057eb78)[sVar4] = *psVar1;
        sVar2 = xCommMyNumber();
        if (sVar2 == *psVar1) {
          DAT_004f760c = 1;
        }
        sVar4 = sVar4 + 1;
      } while (sVar4 < param_1);
    }
    DAT_004f7608 = param_1;
    openSyncdat();
    sVar4 = xCommMyNumber();
    if (sVar4 == 0) {
      sendData(0,(int)DAT_005482c8,&DAT_005482ca,DAT_005482c8 * 0x1c);
      sendData(1,(int)DAT_005302a2,&DAT_005302a4,DAT_005302a2 * 0xde);
      sendData(2,0x28,&DAT_0054f02a,0x1cc0);
      sendData(3,8,&DAT_0055723c,0x80);
      sendData(4,CONCAT22((short)((uint)(DAT_0055312c * 10) >> 0x10),DAT_0055312c),&DAT_0055312e,
               DAT_0055312c * 0x96);
      sendData(5,CONCAT22(extraout_var,DAT_00550cea),&DAT_00550cec,DAT_00550cea * 0xb8);
      sendData(6,8,&DAT_0052efa8,0xfc0);
      sendData(7,CONCAT22(extraout_var_00,DAT_00554fea),&DAT_00554fec,DAT_00554fea * 0xd8);
      sendData(8,0x28,&DAT_005574a8,0xd70);
      ccSyncdatClose();
      xcTimer_xWait(1,0,1);
    }
  }
  return;
}

/* 004a4580 | sendData | decompiled */
void sendData(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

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
    ccSyncdatChunk(param_1,iVar2,param_2,param_3);
    xcTimer_xWait(1,0,1);
    draw_syncdat(0);
    xcDisplay_xRefresh();
    if (param_4 < 1) {
      bVar1 = true;
    }
    else {
      param_3 = param_3 + (short)iVar2;
    }
  } while (!bVar1);
  return;
}

/* 004a45f0 | msgSyncdatClose | decompiled */
void msgSyncdatClose(void)

{
  msgSyncdatCrcOK();
  recalcMap();
  return;
}

/* 004a4600 | msgSyncdatChunk | decompiled */
void msgSyncdatChunk(short param_1,short param_2,undefined2 param_3,undefined4 *param_4)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  if (DAT_004f760c != '\0') {
    if (DAT_004f7610 != param_1) {
      switch(param_1) {
      case 0:
        DAT_004f761c = (undefined4 *)&DAT_005482ca;
        DAT_005482c8 = param_3;
        break;
      case 1:
        DAT_004f761c = (undefined4 *)&DAT_005302a4;
        DAT_005302a2 = param_3;
        break;
      case 2:
        DAT_004f761c = (undefined4 *)&DAT_0054f02a;
        break;
      case 3:
        DAT_004f761c = (undefined4 *)&DAT_0055723c;
        break;
      case 4:
        DAT_004f761c = (undefined4 *)&DAT_0055312e;
        DAT_0055312c = param_3;
        break;
      case 5:
        DAT_004f761c = (undefined4 *)&DAT_00550cec;
        DAT_00550cea = param_3;
        break;
      case 6:
        DAT_004f761c = (undefined4 *)&DAT_0052efa8;
        break;
      case 7:
        DAT_004f761c = (undefined4 *)&DAT_00554fec;
        DAT_00554fea = param_3;
        break;
      case 8:
        DAT_004f761c = &DAT_005574a8;
        break;
      case -1:
        goto switchD_004a462a_caseD_ffff;
      }
      DAT_004f7610 = param_1;
    }
    if (DAT_004f761c != (undefined4 *)0x0) {
      uVar1 = (uint)param_2;
      puVar3 = DAT_004f761c;
      for (uVar2 = uVar1 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar3 = *param_4;
        param_4 = param_4 + 1;
        puVar3 = puVar3 + 1;
      }
      DAT_004f761c = (undefined4 *)((int)DAT_004f761c + uVar1);
      for (uVar1 = uVar1 & 3; uVar1 != 0; uVar1 = uVar1 - 1) {
        *(undefined1 *)puVar3 = *(undefined1 *)param_4;
        param_4 = (undefined4 *)((int)param_4 + 1);
        puVar3 = (undefined4 *)((int)puVar3 + 1);
      }
    }
  }
switchD_004a462a_caseD_ffff:
  return;
}

/* 004a4720 | msgSyncdatDropout | decompiled */
void msgSyncdatDropout(short param_1)

{
  int iVar1;
  
  if ((DAT_004f75f0 == 0) || (DAT_004f75f0 == 2)) {
    for (; param_1 < 7; param_1 = param_1 + 1) {
      iVar1 = (int)param_1;
      (&DAT_004f75f8)[iVar1] = (&DAT_004f75f9)[iVar1];
      (&DAT_0057eb58)[iVar1] = *(undefined4 *)(&DAT_0057eb5c + iVar1 * 4);
    }
  }
  else {
    for (; param_1 < 7; param_1 = param_1 + 1) {
      (&DAT_004f7600)[param_1] = (&DAT_004f7601)[param_1];
      (&DAT_0057eb88)[param_1] = (&DAT_0057eb8c)[param_1];
    }
  }
  iVar1 = xcDisplay_xGetCurrentView();
  if (iVar1 == 0x80) {
    draw_syncdat(1);
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
    msgSyncdatCrc(0xffffffff,0,0xffffffff);
  }
  return;
}

/* 004a47e0 | calculateSyncdatCrc | decompiled */
uint calculateSyncdatCrc(void)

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
  
  uVar2 = getCrc(&DAT_005302a4,DAT_005302a2 * 0xde);
  uVar3 = getCrc(&DAT_0054f02a,0x1cc0);
  uVar4 = getCrc(&DAT_0055723c,0x80);
  uVar5 = getCrc(&DAT_0055312e,DAT_0055312c * 0x96);
  uVar6 = getCrc(&DAT_00550cec,DAT_00550cea * 0xb8);
  uVar7 = getCrc(&DAT_0052efa8,0xfc0);
  uVar8 = getCrc(&DAT_00554fec,DAT_00554fea * 0xd8);
  sVar12 = 0;
  uVar13 = 0;
  uVar9 = getCrc(&DAT_005574a8,0xd70);
  if (0 < DAT_005482c8) {
    do {
      iVar10 = (int)sVar12;
      puVar14 = (uint *)(&DAT_005482ca + iVar10 * 0x1c);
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
      local_2 = ((byte)(((byte)((ushort)(&DAT_005482d6)[iVar10 * 0xe] >> 5) & 0xf) *
                        ((byte)(&DAT_005482d6)[iVar10 * 0xe] & 0x1f) *
                        (&DAT_005482ca)[iVar10 * 0x1c] * (char)sVar12) & 0xfb) << 8;
      sVar1 = 0;
      do {
        iVar10 = (int)sVar1;
        sVar1 = sVar1 + 1;
        uVar13 = uVar13 ^ (&local_14)[iVar10];
      } while (sVar1 < 5);
      sVar12 = sVar12 + 1;
    } while (sVar12 < DAT_005482c8);
  }
  return uVar2 ^ uVar3 ^ uVar4 ^ uVar5 ^ uVar6 ^ uVar7 ^ uVar8 ^ uVar9 ^ uVar13;
}

/* 004a4990 | getCrc | decompiled */
uint getCrc(uint *param_1,int param_2)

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

/* 004a49c0 | openText | decompiled */
void openText(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  DAT_0057eba8 = param_4;
  xcDisplay_xOpenDialog
            (0x30,textEvent,textLegal,textCursor,textPrePost,textDraw,0xffffffff,0xffffffff,
             0xffffffff,0);
  xSetStrv(1,param_1);
  xSetDocFile(3,param_2,param_3);
  draw_text(1);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  return;
}

/* 004a4a40 | textEvent | decompiled */
uint textEvent(short *param_1)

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
        xDocPrevPage(3);
        draw_text(0);
        xcDisplay_xLegalFn();
        uVar1 = xcDisplay_xRefresh();
        return uVar1 & 0xffff0000;
      }
      if (uVar1 != 6) {
        return uVar1 & 0xffff0000;
      }
      xDocNextPage(3);
      draw_text(0);
      xcDisplay_xLegalFn();
      uVar1 = xcDisplay_xRefresh();
      return uVar1 & 0xffff0000;
    }
    uVar1 = xcDisplay_xCloseDialog();
    if (DAT_0057eba8 != (code *)0x0) {
      uVar1 = (*DAT_0057eba8)();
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

/* 004a4ba0 | textLegal | decompiled */
void textLegal(void)

{
  int iVar1;
  short sVar2;
  short sVar3;
  undefined4 uVar4;
  
  sVar2 = 0;
  sVar3 = 0;
  iVar1 = xcDisplay_xGetViewObj(3);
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
  xSetButton(5,uVar4);
  if ((sVar2 < 1) || (sVar2 + -1 <= (int)sVar3)) {
    uVar4 = 2;
  }
  else {
    uVar4 = 0;
  }
  xSetButton(6,uVar4);
  xSetButton(4,0);
  xcDisplay_xRefresh();
  return;
}

/* 004a4c20 | textCursor | decompiled */
void textCursor(undefined4 param_1,undefined4 param_2)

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

/* 004a4d30 | textPrePost | decompiled */
void textPrePost(short param_1)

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

/* 004a4d70 | textDraw | decompiled */
void textDraw(void)

{
  return;
}

/* 004a4d80 | draw_text | decompiled */
void draw_text(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  short sVar4;
  short sVar5;
  
  sVar4 = 0;
  sVar5 = 0;
  iVar1 = xcDisplay_xGetViewObj(3);
  if (iVar1 != 0) {
    sVar5 = *(short *)(iVar1 + 0x40);
    sVar4 = *(short *)(iVar1 + 0x42);
  }
  iVar1 = (int)sVar4;
  iVar2 = sVar5 + 1;
  uVar3 = xcText_xGet(9,0);
  xSetStrvf(2,uVar3,iVar2,iVar1);
  xcDisplay_xRefresh();
  return;
}

/* 004a4dd0 | openStartup | decompiled */
void openStartup(void)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  if (((DAT_004f7630 != '\0') && (sVar1 = xCommPlayerNumber(), sVar1 < 2)) &&
     (iVar2 = xFileExists(s_INTRO_INI_004f7644), iVar2 == 0)) {
    DAT_004f7630 = '\0';
    playVideo(s_DLINTRO_SMK_004f7638,0x15,0x97,0xffffffff,0xffffffff,0);
  }
  DAT_004f31e8 = 0;
  xFlushEvents();
  DAT_004f4418._0_1_ = 0;
  DAT_004fc264 = 0;
  playMusic(0,0xffffffff,0);
  cCombatOptions_Load();
  initChat();
  initSyschat();
  initVerscen();
  if (DAT_004f9138 == 800) {
    xSetViewData(0x8a,800,600);
    uVar5 = 0x3c;
    uVar3 = 0x50;
  }
  else {
    if (DAT_004f9138 != 0x400) goto LAB_004a4eb7;
    xSetViewData(0x8b,0x400,0x300);
    uVar5 = 0x90;
    uVar3 = 0xc0;
  }
  xSetViewModOffset(uVar3,uVar5);
LAB_004a4eb7:
  xcDisplay_xOpenScreen(1,startupEvent,startupLegal,startupCursor,startupPrePost,0,0xffffffff);
  draw_startup(1,0,0);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  xSetCheckbox(0x11,(int)DAT_004f7620);
  uVar3 = xcText_xGet(1,0);
  xSetStrv(0x13,uVar3);
  iVar2 = xFileExists(s_INTRO_INI_004f7644);
  xSetCheckbox(0x14,iVar2 == 0);
  xSetScrollbar(0x19,DAT_004f7624);
  xSetCheckbox(0x16,(int)DAT_004f7628);
  xSetCheckbox(0x17,(int)DAT_004f762c);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  if (DAT_005609ca != '\0') {
    DAT_004f7634 = 1;
    startupScript();
    return;
  }
  if (DAT_004f7634 == '\0') {
    sVar1 = xCommPlayerNumber();
    if (1 < sVar1) {
      uVar8 = 0;
      uVar7 = 0;
      uVar4 = (uint)(ushort)(DAT_004f4440 * 10);
      uVar6 = 1;
      uVar3 = xcText_xGet(0x25,0);
      uVar5 = xcText_xGet(0x1b9,0);
      openMessage(uVar5,uVar3,uVar4,uVar6,uVar7,uVar8);
    }
    openVerify();
    DAT_004f7634 = 1;
    startupScript();
    return;
  }
  DAT_00560958 = 0;
  return;
}

/* 004a5010 | startupEvent | decompiled */
uint startupEvent(short *param_1)

{
  short sVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined1 auStack_70 [32];
  undefined1 auStack_50 [64];
  undefined4 uStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_10 = *unaff_FS_OFFSET;
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_004a5511;
  *unaff_FS_OFFSET = &uStack_10;
  uVar2 = (int)*param_1 - 1;
  switch(*param_1) {
  case 1:
    uVar2 = xcDisplay_xGetCurrentView();
    if (uVar2 == 1) {
      uVar2 = draw_startup(0,*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8));
    }
    break;
  case 3:
    uVar2 = *(int *)(param_1 + 2) - 1;
    switch(*(int *)(param_1 + 2)) {
    case 1:
      sVar1 = xCommPlayerNumber();
      if (sVar1 < 2) {
        uVar2 = openNewcamp();
      }
      else {
        uVar9 = 0;
        uVar8 = 0;
        uVar7 = 0;
        uVar6 = 0;
        uVar3 = xcText_xGet(0x1b4,1);
        uVar4 = xcText_xGet(0x1b4,0);
        uVar2 = openMessage(uVar4,uVar3,uVar6,uVar7,uVar8,uVar9);
      }
      break;
    case 2:
      sVar1 = xCommMyNumber();
      if (sVar1 < 1) {
        uVar2 = openNewscen();
      }
      else {
        uVar9 = 0;
        uVar8 = 0;
        uVar7 = 0;
        uVar6 = 0;
        uVar3 = xcText_xGet(0x1b7,1);
        uVar4 = xcText_xGet(0x1b7,0);
        uVar2 = openMessage(uVar4,uVar3,uVar6,uVar7,uVar8,uVar9);
      }
      break;
    case 3:
      sVar1 = xCommMyNumber();
      if (sVar1 < 1) {
        if (DAT_004f20ac == '\0') {
          uVar2 = ccRandomOpen();
        }
        else {
          uVar9 = 0;
          uVar8 = 0;
          uVar7 = 0;
          uVar6 = 0;
          uVar3 = xcText_xGet(0x1ba,1);
          uVar4 = xcText_xGet(0x1ba,0);
          uVar2 = openMessage(uVar4,uVar3,uVar6,uVar7,uVar8,uVar9);
        }
      }
      else {
        uVar9 = 0;
        uVar8 = 0;
        uVar7 = 0;
        uVar6 = 0;
        uVar3 = xcText_xGet(0x1b8,1);
        uVar4 = xcText_xGet(0x1b8,0);
        uVar2 = openMessage(uVar4,uVar3,uVar6,uVar7,uVar8,uVar9);
      }
      break;
    case 4:
      sVar1 = xCommMyNumber();
      if (sVar1 < 1) {
        uVar2 = openLoadgm();
      }
      else {
        uVar9 = 0;
        uVar8 = 0;
        uVar7 = 0;
        uVar6 = 0;
        uVar3 = xcText_xGet(0x1b7,1);
        uVar4 = xcText_xGet(0x1b7,0);
        uVar2 = openMessage(uVar4,uVar3,uVar6,uVar7,uVar8,uVar9);
      }
      break;
    case 5:
      sVar1 = xCommPlayerNumber();
      if (sVar1 < 2) {
        uVar2 = doTutorial();
      }
      else {
        uVar9 = 0;
        uVar8 = 0;
        uVar7 = 0;
        uVar6 = 0;
        uVar3 = xcText_xGet(0x1b5,1);
        uVar4 = xcText_xGet(0x1b5,0);
        uVar2 = openMessage(uVar4,uVar3,uVar6,uVar7,uVar8,uVar9);
      }
      break;
    case 6:
      sVar1 = xCommMyNumber();
      if (sVar1 < 1) {
        xSetButton(0x11,2);
        xSetButton(0x14,2);
        xDisableScrollbar(0x19);
        xSetButton(1,2);
        xSetButton(2,2);
        xSetButton(3,2);
        xSetButton(4,2);
        xSetButton(5,2);
        xSetButton(6,2);
        xSetButton(7,2);
        sVar1 = xCommPlayerNumber();
        if (1 < sVar1) {
          xSetButton(0x10,2);
        }
        xcDisplay_xRefresh();
        runCredits();
        xcDisplay_xLegalFn();
        uVar2 = xcDisplay_xRefresh();
      }
      else {
        uVar9 = 0;
        uVar8 = 0;
        uVar7 = 0;
        uVar6 = 0;
        uVar3 = xcText_xGet(0x1b6,1);
        uVar4 = xcText_xGet(0x1b6,0);
        uVar2 = openMessage(uVar4,uVar3,uVar6,uVar7,uVar8,uVar9);
      }
      break;
    case 7:
      uVar2 = ccQuit();
      break;
    case 0x10:
      uVar2 = openSyschat();
    }
    break;
  case 5:
    uVar2 = *(int *)(param_1 + 2) - 0xb;
    switch(*(int *)(param_1 + 2)) {
    case 0xb:
      uVar2 = xCommPlayerNumber();
      if ((1 < (short)uVar2) && (uVar2 = xCommMyNumber(), (short)uVar2 == 0)) {
        uVar2 = openKick();
      }
      break;
    case 0x11:
      uVar2 = ccQuit();
      break;
    case 0x12:
      uVar2 = openGameRulesDialog();
      break;
    case 0x13:
      uVar2 = xScreenCapture();
      break;
    case 0x18:
      uVar2 = xCommPlayerNumber();
      if ((short)uVar2 == 1) {
        uVar2 = xcSage_xMinimize();
      }
      break;
    case 0x7f:
      uVar2 = openNetstat();
    }
    break;
  case 8:
    if (*(int *)(param_1 + 2) == 0x19) {
      uVar2 = ccNoEnhancements(CONCAT22((short)(uVar2 >> 0x10),param_1[4]));
    }
    break;
  case 0xe:
    xcDisplay_xGetViewObj(*(undefined4 *)(param_1 + 2));
    xcButton_xGetHelp(auStack_70,auStack_50);
    uVar2 = openHelp(auStack_70,auStack_50,*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8)
                    );
    break;
  case 0x11:
    uVar2 = *(uint *)(param_1 + 2);
    if (uVar2 == 0x11) {
      uVar2 = ccStandardSidesOnly(param_1[4]);
    }
    else if (uVar2 == 0x14) {
      if (param_1[4] == 0) {
        xcTextFile_ctor(0,1,0,0x50);
        uStack_8 = 0;
        iVar5 = xcFile_xOpen_char_Ptr_short_long(s_INTRO_INI_004f7644,2,0);
        if (iVar5 != 0) {
          xcTextFile_xWriteLine(&DAT_004f20f4,0xffffffff);
          xcFile_xClose();
        }
        uStack_8 = 0xffffffff;
        compiler_unwind_startupEvent_xcTextFile_dtor_state0();
      }
      else {
        xFileDelete(s_INTRO_INI_004f7644);
      }
      iVar5 = xcDisplay_xGetCurrentView();
      if (iVar5 == 1) {
        draw_startup(0,0,0);
      }
      xcDisplay_xLegalFn();
      uVar2 = xcDisplay_xRefresh();
    }
    else if (uVar2 == 0x17) {
      uVar2 = sendAiChoosesPersonalitiesOption(param_1[4]);
    }
  }
  *unaff_FS_OFFSET = uStack_10;
  return uVar2 & 0xffff0000;
}

/* 004a551b | compiler_unwind_startupEvent_xcTextFile_dtor_state0 | decompiled */
void compiler_unwind_startupEvent_xcTextFile_dtor_state0(void)

{
  xcTextFile_dtor();
  return;
}

/* 004a5640 | startupLegal | decompiled */
void startupLegal(void)

{
  short sVar1;
  undefined4 uVar2;
  
  sVar1 = xCommMyNumber();
  if (sVar1 == 0) {
    xSetButton(0x11,0);
    xSetButton(0x17,0);
    uVar2 = 0;
  }
  else {
    xSetButton(0x11,2);
    xSetButton(0x17,2);
    uVar2 = 2;
  }
  xSetButton(0x16,uVar2);
  xSetButton(0x14,0);
  sVar1 = xCommMyNumber();
  if (sVar1 == 0) {
    xEnableScrollbar();
  }
  else {
    xDisableScrollbar(0x19);
  }
  xSetButton(1,0);
  xSetButton(2,0);
  xSetButton(3,0);
  xSetButton(4,0);
  xSetButton(5,0);
  xSetButton(6,0);
  xSetButton(7,0);
  sVar1 = xCommPlayerNumber();
  if (1 < sVar1) {
    xSetButton(0x10,0);
  }
  xcDisplay_xRefresh();
  return;
}

/* 004a5730 | startupCursor | decompiled */
void startupCursor(undefined4 param_1,undefined4 param_2)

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

/* 004a5840 | startupPrePost | decompiled */
void startupPrePost(undefined2 param_1)

{
  int iVar1;
  
  switch(param_1) {
  case 1:
    xcPalette_xLoad(s_WAR3_PAL_004f4480,0);
    return;
  default:
    return;
  case 4:
    xcPalette_xLoad(s_WAR3_PAL_004f4480,0);
    return;
  case 6:
    break;
  }
  iVar1 = xcDisplay_xGetCurrentView();
  if (iVar1 == 1) {
    draw_startup(0,0,0);
  }
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  return;
}

/* 004a58c0 | draw_startup | decompiled */
void draw_startup(int param_1,int param_2,int param_3)

{
  short sVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  
  if (param_1 != 0) {
    uVar2 = xcText_xGet(0x1b3,0);
    xSetStrv(8,uVar2);
    uVar2 = xcText_xGet(0x1b3,1);
    xSetStrv(9,uVar2);
    uVar2 = xcText_xGet(0x1b3,2);
    xSetStrv(10,uVar2);
    uVar2 = xcText_xGet(0x1b3,3);
    xSetStrv(0xb,uVar2);
    uVar2 = xcText_xGet(0x1b3,4);
    xSetStrv(0xc,uVar2);
    uVar2 = xcText_xGet(0x1b3,5);
    xSetStrv(0xd,uVar2);
    uVar2 = xcText_xGet(0x1b3,6);
    xSetStrv(0xe,uVar2);
  }
  if ((char)DAT_00560a50 == '\0') {
    xSetStrv(0x1b,&DAT_004f20bc);
    xSetStrv(0x1c,&DAT_004f20bc);
    xSetStrv(0x1d,&DAT_004f20bc);
    puVar3 = &DAT_004f20bc;
  }
  else {
    uVar2 = xcText_xGet(0x1bc,0);
    xSetStrv(0x1b,uVar2);
    uVar2 = xcText_xGet(0x1bc,1);
    xSetStrv(0x1c,uVar2);
    uVar2 = xcText_xGet(0x1bc,2);
    xSetStrv(0x1d,uVar2);
    puVar3 = (undefined4 *)xcText_xGet(0x1bc,3);
  }
  xSetStrv(0x1e,puVar3);
  sVar1 = xCommPlayerNumber();
  if (sVar1 < 2) {
    xSetStrvf(0xf,&DAT_004f20bc);
  }
  else {
    sVar1 = xCommPlayerNumber();
    sVar1 = xCommMyNumber((int)sVar1);
    iVar4 = sVar1 + 1;
    uVar2 = xcText_xGet(0x14,0);
    xSetStrvf(0xf,uVar2,iVar4);
  }
  xSetStrvf(0x15,&DAT_004f20b4);
  if ((-1 < param_2) && (-1 < param_3)) {
    iVar4 = xGetButtonAt(param_2,param_3,2);
    if (iVar4 == 1) {
      uVar2 = 0x90;
    }
    else {
      uVar2 = 0x8c;
    }
    xSetStrvColor(8,uVar2,0,0);
    if (iVar4 == 2) {
      uVar2 = 0x90;
    }
    else {
      uVar2 = 0x8c;
    }
    xSetStrvColor(9,uVar2,0,0);
    if (iVar4 == 3) {
      uVar2 = 0x90;
    }
    else {
      uVar2 = 0x8c;
    }
    xSetStrvColor(10,uVar2,0,0);
    if (iVar4 == 4) {
      uVar2 = 0x90;
    }
    else {
      uVar2 = 0x8c;
    }
    xSetStrvColor(0xb,uVar2,0,0);
    if (iVar4 == 5) {
      uVar2 = 0x90;
    }
    else {
      uVar2 = 0x8c;
    }
    xSetStrvColor(0xc,uVar2,0,0);
    if (iVar4 == 6) {
      uVar2 = 0x90;
    }
    else {
      uVar2 = 0x8c;
    }
    xSetStrvColor(0xd,uVar2,0,0);
    if (iVar4 == 7) {
      uVar2 = 0x90;
    }
    else {
      uVar2 = 0x8c;
    }
    xSetStrvColor(0xe,uVar2,0,0);
  }
  if (DAT_004f7624 == 0) {
    uVar2 = xcText_xGet(0x1bb,0);
    xSetStrv(0x1a,uVar2);
  }
  else if (DAT_004f7624 < 0x22) {
    if (DAT_004f7624 == 1) {
      uVar5 = 1;
      uVar2 = 2;
    }
    else {
      uVar5 = (uint)DAT_004f7624;
      uVar2 = 3;
    }
    uVar2 = xcText_xGet(0x1bb,uVar2);
    xSetStrvf(0x1a,uVar2,uVar5);
  }
  else {
    uVar2 = xcText_xGet(0x1bb,1);
    xSetStrv(0x1a,uVar2);
  }
  xcDisplay_xRefresh();
  return;
}

/* 004a5c20 | msgQuitGame | decompiled */
void msgQuitGame(short param_1)

{
  short sVar1;
  
  sVar1 = xCommMyNumber();
  if (sVar1 == param_1) {
    xcComm_xClose();
    xcSage_xForceExit(0);
  }
  return;
}

/* 004a5c50 | doTutorial | decompiled */
void doTutorial(void)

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
  puStack_c = &LAB_004a5db1;
  *unaff_FS_OFFSET = &local_10;
  DAT_0055909a = 1;
  uVar4 = 0xffffffff;
  DAT_0055a344 = 0;
  DAT_00558bec = 0;
  pcVar7 = s_TUTORIAL_004f7668;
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
  pcVar6 = (char *)&DAT_004f4408;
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
  pcVar7 = s_TUTORIAL_TXT_004f7658;
  uVar2 = xcText_xGet(0x144,6);
  openTute(uVar2,pcVar7,uVar8,uVar9);
  xcFile_ctor_void();
  local_8 = 0;
  iVar3 = xcFile_xOpen_char_Ptr_short_long(s_OPT_DAT_004f7650,1,1);
  if (iVar3 != 0) {
    xcFile_xRead(&DAT_00534804,0x2a);
    xcFile_xClose();
  }
  DAT_0055909b = 0;
  DAT_0055909c = DAT_0055909c & 0x80;
  load_sides();
  initSetupFlags();
  ccSetupBegin();
  local_8 = 0xffffffff;
  compiler_unwind_doTutorial_xcFile_dtor_state0();
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004a5dbb | compiler_unwind_doTutorial_xcFile_dtor_state0 | decompiled */
void compiler_unwind_doTutorial_xcFile_dtor_state0(void)

{
  xcFile_dtor();
  return;
}

/* 004a5dd0 | msgStandardSidesOnly | decompiled */
void msgStandardSidesOnly(short param_1)

{
  DAT_004f7620 = (undefined1)param_1;
  xSetCheckbox(0x11,(int)param_1);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  return;
}

/* 004a5e00 | msgNoEnhancements | decompiled */
void msgNoEnhancements(short param_1)

{
  short sVar1;
  int iVar2;
  
  DAT_004f7624 = (undefined1)param_1;
  iVar2 = xcDisplay_xGetCurrentView();
  if (iVar2 == 1) {
    sVar1 = xGetScrollbar(0x19);
    if (sVar1 != param_1) {
      xSetScrollbar(0x19,param_1);
    }
    draw_startup(0,0xffffffff,0xffffffff);
  }
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  return;
}

/* 004a5e60 | receiveAiChoosesPersonalitiesOption | decompiled */
void receiveAiChoosesPersonalitiesOption(short param_1)

{
  DAT_004f762c = (undefined1)param_1;
  xSetCheckbox(0x17,(int)param_1);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  return;
}

/* 004a5e90 | receiveStandardDataOption | decompiled */
void receiveStandardDataOption(short param_1)

{
  DAT_004f7628 = (undefined1)param_1;
  xSetCheckbox(0x16,(int)param_1);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  return;
}

/* 004a5ec0 | startupScript | decompiled */
void startupScript(void)

{
  short sVar1;
  
  sVar1 = xCommMyNumber();
  if (sVar1 == 0) {
    sVar1 = xCommPlayerNumber();
    if (1 < sVar1) {
      sendStartupGameRules(&DAT_00560a50);
      xcTimer_xWait(1,0,1);
    }
    if (DAT_00560958 != '\0') {
      ccStandardSidesOnly((short)DAT_0056098c);
      xcTimer_xWait(1,0,1);
      ccNoEnhancements((short)DAT_0056098b);
      xcTimer_xWait(1,0,1);
      if ((DAT_00560958 != '\0') && (DAT_00560959 != '\0')) {
        if (DAT_0056095a != '\0') {
          ccRandomOpen();
          xcTimer_xWait(1,0,1);
          return;
        }
        if (DAT_0056095b != '\0') {
          ccDoneStartup(&DAT_0056095c,0);
          xcTimer_xWait(1,0,1);
        }
      }
    }
  }
  return;
}

/* 004a5fa0 | receiveStartupGameRules | decompiled */
void receiveStartupGameRules(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_00560a50;
  for (iVar1 = 0x2e; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_1;
    param_1 = param_1 + 1;
    puVar2 = puVar2 + 1;
  }
  iVar1 = xcDisplay_xGetCurrentView();
  if (iVar1 == 1) {
    draw_startup(0,0,0);
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
  }
  return;
}

/* 004a5ff0 | openRwdqst | decompiled */
void openRwdqst(void)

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
  
  iVar7 = (int)DAT_00530160;
  invalidateUndo();
  iVar3 = iVar7 * 0x10;
  sVar6 = *(short *)(&DAT_0055724a + iVar3);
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
  DAT_0057ebd8 = *(short *)(&DAT_0055723e + iVar3);
  sVar6 = 0;
  uVar1 = (&DAT_005482da)[DAT_0057ebd8 * 0xe];
  DAT_0057ebe0 = 0;
  DAT_0057ebc8 = 0;
  do {
    DAT_0057ebdc = (undefined2)uVar4;
    iVar3 = (int)sVar6;
    cVar2 = getPossibleReward(CONCAT22((short)((uint)uVar4 >> 0x10),DAT_0057ebd8),uVar4,
                              &DAT_0057ebb0 + iVar3 * 4,local_8,sVar6);
    uVar4 = CONCAT22(extraout_var_00,DAT_0057ebdc);
    if (cVar2 == '\0') break;
    DAT_0057ebc8 = DAT_0057ebc8 + 1;
    sVar6 = sVar6 + 1;
    local_8[iVar3] = (&DAT_0057ebb0)[iVar3 * 4];
  } while (sVar6 < 3);
  if (DAT_0057ebc8 < 1) {
    uVar11 = 0;
    uVar10 = 0;
    uVar9 = 0;
    uVar8 = 0;
    uVar4 = xcText_xGet(0x56,1);
    uVar5 = xcText_xGet(0x56,0);
    openMessage(uVar5,uVar4,uVar8,uVar9,uVar10,uVar11);
    return;
  }
  xSetBmapName(0x2e,&DAT_0053d711 +
                    (uint)(((&DAT_0054f02a)[(short)((uVar1 & 0x3f00) >> 8) * 0xb8] & 0x20) >> 5) * 9
                    + ((uint)((byte)(&DAT_0054f02a)[(short)((uVar1 & 0x3f00) >> 8) * 0xb8] >> 6) +
                      iVar7 * 4) * 0x564,4);
  xcDisplay_xOpenDialog
            (0x2a,rwdqstEvent,rwdqstLegal,rwdqstCursor,rwdqstPrePost,rwdqstDraw,0xffffffff,
             0xffffffff,0xffffffff,0);
  draw_rwdqst(1);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  playMusic(7,0xffffffff,0);
  return;
}

/* 004a61d0 | rwdqstEvent | decompiled */
uint rwdqstEvent(short *param_1)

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
        xcDisplay_xCloseDialog();
        ccQuestReward(CONCAT22(extraout_var,DAT_0057ebd8),
                      &DAT_0057ebb0 + (short)((short)iVar1 + -8) * 4);
        uVar2 = playMusic(1,0xffffffff,0);
        return uVar2 & 0xffff0000;
      }
      if (iVar1 != 0xb) {
        return uVar2 & 0xffff0000;
      }
      xcDisplay_xCloseDialog();
      local_62 = DAT_0057ebdc;
      local_68[0] = 0;
      ccQuestReward(CONCAT22(extraout_var_00,DAT_0057ebd8),local_68);
      uVar2 = playMusic(1,0xffffffff,0);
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

/* 004a6330 | rwdqstLegal | decompiled */
void rwdqstLegal(void)

{
  int iVar1;
  short sVar2;
  undefined4 uVar3;
  
  sVar2 = 0;
  xSetButton(0xb,0);
  do {
    if (sVar2 < DAT_0057ebc8) {
      uVar3 = 0;
    }
    else {
      uVar3 = 2;
    }
    iVar1 = (int)sVar2;
    sVar2 = sVar2 + 1;
    xSetButton(iVar1 + 8,uVar3);
  } while (sVar2 < 3);
  xcDisplay_xRefresh();
  return;
}

/* 004a6380 | rwdqstCursor | decompiled */
void rwdqstCursor(undefined4 param_1,undefined4 param_2)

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

/* 004a6490 | rwdqstPrePost | decompiled */
void rwdqstPrePost(short param_1)

{
  if (param_1 == 2) {
    xcDisplay_xDropShadow();
    return;
  }
  if (param_1 != 4) {
    if (param_1 != 6) {
      return;
    }
    if (DAT_0057ebe0 != '\0') {
      msgNotifyRwdqst(DAT_0057ebcc,DAT_0057ebd0,DAT_0057ebd4);
    }
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
    return;
  }
  return;
}

/* 004a64f0 | rwdqstDraw | decompiled */
void rwdqstDraw(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (param_1 == 2) {
    drawFrame128_ImageId(0x3f,param_2,param_3);
  }
  return;
}

/* 004a6510 | draw_rwdqst | decompiled */
void draw_rwdqst(int param_1)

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
    puVar9 = &DAT_0054f02c +
             (uint)(((&DAT_005482da)[*(short *)(&DAT_0055723e + DAT_00530160 * 0x10) * 0xe] & 0x3f00
                    ) >> 8) * 0xb8;
    sVar6 = 0;
    uVar2 = xcText_xGet(0x55,0);
    xSetStrvf(4,uVar2,puVar9);
    uVar2 = CONCAT22(extraout_var,DAT_0057ebdc);
    do {
      if (sVar6 < DAT_0057ebc8) {
        getRewardShortName(uVar2,&DAT_0057ebb0 + sVar6 * 4,local_50);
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
      iVar3 = (int)sVar6;
      sVar6 = sVar6 + 1;
      xSetStrv(iVar3 + 5,local_50);
      uVar2 = CONCAT22(extraout_var_00,DAT_0057ebdc);
    } while (sVar6 < 3);
  }
  return;
}

/* 004a6600 | msgQuestReward | decompiled */
void msgQuestReward(short param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  undefined2 uVar7;
  char *pcVar5;
  int iVar6;
  uint uVar8;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  ushort uVar9;
  undefined2 extraout_var_01;
  undefined2 extraout_var_02;
  undefined2 extraout_var_03;
  undefined *puVar10;
  undefined4 uVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  undefined4 uVar14;
  char local_80 [128];
  
  bVar1 = false;
  iVar3 = (int)param_1;
  iVar6 = iVar3 * 0x1c;
  uVar8 = (uint)(((&DAT_005482d6)[iVar3 * 0xe] & 0x1e0) >> 5);
  uVar4 = 0;
  if (((&DAT_0052f08a)[uVar8 * 0xfc] == -1) && (uVar4 = (uint)DAT_00558f98, uVar4 == uVar8)) {
    bVar1 = true;
  }
  uVar7 = (undefined2)(uVar4 >> 0x10);
  if ((param_3._2_2_ == 0) || (param_3._2_2_ == 3)) {
    uVar11 = CONCAT22(uVar7,DAT_00560a72);
  }
  else if (param_3._2_2_ == 1) {
    uVar11 = CONCAT22(uVar7,DAT_00560a74);
  }
  else {
    uVar11 = CONCAT22(uVar7,DAT_00560a76);
  }
  msgAddHeroXP(param_1,uVar11);
  uVar4 = (uint)(((&DAT_005482da)[iVar3 * 0xe] & 0x3f00) >> 8);
  addEventRecord(4,((&DAT_005482d6)[iVar3 * 0xe] & 0x1e0) >> 5,0,&DAT_0054f02c + uVar4 * 0xb8,
                 *(undefined2 *)(&DAT_005482ca + iVar6),*(undefined2 *)(&DAT_005482cc + iVar6),
                 CONCAT22(extraout_var_01,*(undefined2 *)(&DAT_0054f0e0 + uVar4 * 0xb8)));
  cMessageArea_AddMessage
            (4,((&DAT_005482d6)[iVar3 * 0xe] & 0x1e0) >> 5,0,
             &DAT_0054f02c + (uint)(((&DAT_005482da)[iVar3 * 0xe] & 0x3f00) >> 8) * 0xb8,
             *(undefined2 *)(&DAT_005482ca + iVar6),
             CONCAT22(extraout_var,*(undefined2 *)(&DAT_005482cc + iVar6)));
  if ((ushort)param_2 < 9) {
    sVar2 = (short)(ushort)param_2 >> 0xf;
    switch((ushort)param_2) {
    case 0:
      goto switchD_004a6751_caseD_0;
    case 1:
      uVar4 = CONCAT22(sVar2,(&DAT_005482d6)[iVar3 * 0xe]) & 0xffff01e0;
      msgAdjustGold(CONCAT22((short)(uVar4 >> 0x10),(ushort)uVar4 >> 5),(short)param_3);
      if ((&DAT_0052f08a)[(uint)(((&DAT_005482d6)[iVar3 * 0xe] & 0x1e0) >> 5) * 0xfc] == -1) {
        uVar11 = goldString((int)(short)param_3);
        puVar13 = &DAT_0054f02c + (uint)(((&DAT_005482da)[iVar3 * 0xe] & 0x3f00) >> 8) * 0xb8;
        pcVar5 = (char *)xcText_xGet(0x5f,0);
        sprintf(local_80,pcVar5,puVar13,uVar11);
        if (bVar1) {
          uVar14 = 0x28;
          uVar11 = xcText_xGet(0x6a,0);
          writeScreenMessage(uVar11,uVar14);
          goto LAB_004a6df5;
        }
      }
      break;
    case 2:
      uVar4 = CONCAT22(sVar2,(&DAT_005482d6)[iVar3 * 0xe]) & 0xffff01e0;
      msgProdArmyXY(CONCAT22((short)(uVar4 >> 0x10),(ushort)uVar4 >> 5),
                    CONCAT22(extraout_var_00,*(undefined2 *)(&DAT_005482ca + iVar6)),
                    CONCAT22(sVar2,*(undefined2 *)(&DAT_005482cc + iVar6)),param_2._2_2_,
                    (short)param_3,0,0);
      uVar4 = (uint)(((&DAT_005482d6)[iVar3 * 0xe] & 0x1e0) >> 5);
      if ((&DAT_0052f08a)[uVar4 * 0xfc] == -1) {
        puVar13 = &DAT_0054f02c + (uint)(((&DAT_005482da)[iVar3 * 0xe] & 0x3f00) >> 8) * 0xb8;
        iVar6 = (int)(short)param_3;
        puVar10 = &DAT_00534888 + (uVar4 * 0x10 + (int)param_2._2_2_) * 0xfc;
        pcVar5 = (char *)xcText_xGet(0x61,0);
        sprintf(local_80,pcVar5,iVar6,puVar10,puVar13);
        if (bVar1) {
          uVar14 = 0x28;
          uVar11 = xcText_xGet(0x6a,0);
          writeScreenMessage(uVar11,uVar14);
          writeScreenMessage(local_80,0x37);
          uVar4 = CONCAT22(extraout_var_02,(&DAT_005482d6)[iVar3 * 0xe]) & 0xffff01e0;
          uVar9 = (ushort)uVar4 >> 5;
          if ((&DAT_005658c0)[(uint)uVar9 * 0x278] != 0) {
            msgSelectForce(CONCAT22((short)(uVar4 >> 0x10),uVar9),
                           (&DAT_005658c0)[(uint)uVar9 * 0x278],1,0,1,0);
            xcDisplay_xLegalFn();
            xcDisplay_xRefresh();
          }
        }
      }
      break;
    case 3:
      uVar4 = CONCAT22(sVar2,(&DAT_005482d6)[iVar3 * 0xe]) & 0xffff01e0;
      msgProdArmyXY(CONCAT22((short)(uVar4 >> 0x10),(ushort)uVar4 >> 5),
                    CONCAT22(extraout_var_00,*(undefined2 *)(&DAT_005482ca + iVar6)),
                    CONCAT22(sVar2,*(undefined2 *)(&DAT_005482cc + iVar6)),param_2._2_2_,
                    (short)param_3,0,0);
      uVar4 = (uint)(((&DAT_005482d6)[iVar3 * 0xe] & 0x1e0) >> 5);
      if ((&DAT_0052f08a)[uVar4 * 0xfc] == -1) {
        puVar13 = &DAT_0054f02c + (uint)(((&DAT_005482da)[iVar3 * 0xe] & 0x3f00) >> 8) * 0xb8;
        iVar6 = (int)(short)param_3;
        puVar10 = &DAT_00534888 + (uVar4 * 0x10 + (int)param_2._2_2_) * 0xfc;
        pcVar5 = (char *)xcText_xGet(0x62,0);
        sprintf(local_80,pcVar5,iVar6,puVar10,puVar13);
        if (bVar1) {
          uVar14 = 0x28;
          uVar11 = xcText_xGet(0x6a,0);
          writeScreenMessage(uVar11,uVar14);
          writeScreenMessage(local_80,0x37);
          uVar4 = CONCAT22(extraout_var_03,(&DAT_005482d6)[iVar3 * 0xe]) & 0xffff01e0;
          uVar9 = (ushort)uVar4 >> 5;
          if ((&DAT_005658c0)[(uint)uVar9 * 0x278] != 0) {
            msgSelectForce(CONCAT22((short)(uVar4 >> 0x10),uVar9),
                           (&DAT_005658c0)[(uint)uVar9 * 0x278],1,0,1,0);
            xcDisplay_xLegalFn();
            xcDisplay_xRefresh();
          }
        }
      }
      break;
    case 4:
      uVar4 = CONCAT22(sVar2,(&DAT_005482d6)[iVar3 * 0xe]) & 0xffff01e0;
      msgExposeRuin(CONCAT22((short)(uVar4 >> 0x10),(ushort)uVar4 >> 5),param_2._2_2_,0,0);
      recalcMap();
      if ((&DAT_0052f08a)[(uint)(((&DAT_005482d6)[iVar3 * 0xe] & 0x1e0) >> 5) * 0xfc] == -1) {
        puVar13 = &DAT_00550cf0 + param_2._2_2_ * 0xb8;
        puVar12 = &DAT_0054f02c + (uint)(((&DAT_005482da)[iVar3 * 0xe] & 0x3f00) >> 8) * 0xb8;
        pcVar5 = (char *)xcText_xGet(99,0);
        sprintf(local_80,pcVar5,puVar12,puVar13);
        if (bVar1) {
          openExpruin(param_2._2_2_,local_80);
        }
      }
      break;
    case 5:
      *(short *)(&DAT_0054f0de + (uint)(((&DAT_005482da)[iVar3 * 0xe] & 0x3f00) >> 8) * 0xb8) =
           *(short *)(&DAT_0054f0de + (uint)(((&DAT_005482da)[iVar3 * 0xe] & 0x3f00) >> 8) * 0xb8) +
           (short)param_3;
      if (bVar1) {
        openAbilpts(param_1,0);
      }
      else if (((&DAT_0052f08a)[(uint)(((&DAT_005482d6)[iVar3 * 0xe] & 0x1e0) >> 5) * 0xfc] != -1)
              && (sVar2 = xCommMyNumber(), sVar2 == 0)) {
        compSpendAbilityPoints(param_1);
      }
      break;
    case 6:
      iVar6 = (int)param_2._2_2_;
      (&DAT_0055509c)[iVar6 * 0xd8] = (&DAT_0055509c)[iVar6 * 0xd8] & 0xfd | 1;
      (&DAT_0055509a)[iVar6 * 0x6c] = ((&DAT_005482da)[iVar3 * 0xe] & 0x3f00) >> 8;
      if ((&DAT_0052f08a)[(uint)(((&DAT_005482d6)[iVar3 * 0xe] & 0x1e0) >> 5) * 0xfc] == -1) {
        puVar10 = &DAT_00554fec + iVar6 * 0xd8;
        puVar13 = &DAT_0054f02c + (uint)(((&DAT_005482da)[iVar3 * 0xe] & 0x3f00) >> 8) * 0xb8;
        pcVar5 = (char *)xcText_xGet(0x5f,0);
        sprintf(local_80,pcVar5,puVar13,puVar10);
        if (bVar1) {
          uVar14 = 0x28;
          uVar11 = xcText_xGet(0x6a,0);
          writeScreenMessage(uVar11,uVar14);
          goto LAB_004a6df5;
        }
      }
      break;
    case 7:
      msgAddHeroXP(param_1,(short)param_3);
      if (bVar1) {
        uVar9 = (&DAT_005482da)[iVar3 * 0xe];
        uVar11 = 0x65;
LAB_004a6dbc:
        iVar6 = (int)(short)param_3;
        puVar13 = &DAT_0054f02c + (uint)((uVar9 & 0x3f00) >> 8) * 0xb8;
        pcVar5 = (char *)xcText_xGet(uVar11,0);
        sprintf(local_80,pcVar5,puVar13,iVar6);
        uVar14 = 0x28;
        uVar11 = xcText_xGet(0x6a,0);
        writeScreenMessage(uVar11,uVar14);
LAB_004a6df5:
        writeScreenMessage(local_80,0x37);
      }
      break;
    case 8:
      *(short *)(&DAT_0052f088 + (uint)(((&DAT_005482d6)[iVar3 * 0xe] & 0x1e0) >> 5) * 0x1f8) =
           *(short *)(&DAT_0052f088 + (uint)(((&DAT_005482d6)[iVar3 * 0xe] & 0x1e0) >> 5) * 0x1f8) +
           (short)param_3;
      *(short *)(&DAT_0052f086 + (uint)(((&DAT_005482d6)[iVar3 * 0xe] & 0x1e0) >> 5) * 0x1f8) =
           *(short *)(&DAT_0052f086 + (uint)(((&DAT_005482d6)[iVar3 * 0xe] & 0x1e0) >> 5) * 0x1f8) +
           (short)param_3;
      (&DAT_0052f19e)[(uint)(((&DAT_005482d6)[iVar3 * 0xe] & 0x1e0) >> 5) * 0xfc] =
           (&DAT_0052f19e)[(uint)(((&DAT_005482d6)[iVar3 * 0xe] & 0x1e0) >> 5) * 0xfc] +
           (short)param_3;
      if (bVar1) {
        uVar9 = (&DAT_005482da)[iVar3 * 0xe];
        uVar11 = 0x66;
        goto LAB_004a6dbc;
      }
    }
  }
  if (((&DAT_0052f08a)[(uint)(((&DAT_005482d6)[iVar3 * 0xe] & 0x1e0) >> 5) * 0xfc] == -1) &&
     (iVar6 = xcDisplay_xGetCurrentView(), iVar6 == 10)) {
    findStackInfo(&DAT_005688e8);
    cInfoDisplay_SetMode(1,0);
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
  }
switchD_004a6751_caseD_0:
  return;
}

/* 004a6e90 | msgNotifyRwdqst | decompiled */
void msgNotifyRwdqst(short param_1,short param_2,short param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  DAT_0057ebe0 = 1;
  DAT_0057ebcc = param_1;
  DAT_0057ebd0 = param_2;
  DAT_0057ebd4 = param_3;
  iVar1 = xcDisplay_xGetCurrentView();
  if (iVar1 == 0x2d) {
    DAT_0057ebe0 = 0;
    iVar1 = (int)DAT_0057ebd8;
    if (((*(short *)(&DAT_005482ca + iVar1 * 0x1c) == param_1) &&
        (*(short *)(&DAT_005482cc + iVar1 * 0x1c) == param_2)) &&
       (((uint)(((&DAT_005482d6)[iVar1 * 0xe] & 0x1e0) >> 5) != (int)param_3 ||
        ((*(byte *)((int)&DAT_005482da + iVar1 * 0x1c + 1) & 0x40) == 0)))) {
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

/* 004a6f70 | openOptmsg | decompiled */
void openOptmsg(short param_1,short param_2)

{
  undefined4 local_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  local_8 = 0xffffffff;
  if ((-1 < param_1) && (-1 < param_2)) {
    xGetDialogCentreCoords(0x76,(int)param_1,(int)param_2,&local_4,&local_8);
  }
  xcDisplay_xOpenDialog
            (0x76,optmsgEvent,optmsgLegal,optmsgCursor,optmsgPrePost,0,local_4,local_8,0xffffffff,0)
  ;
  draw_optmsg(1);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  return;
}

/* 004a7010 | optmsgEvent | decompiled */
uint optmsgEvent(short *param_1)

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
      DAT_0055d16b = (undefined1)param_1[4];
      uVar1 = xcDisplay_xLegalFn();
      return uVar1 & 0xffff0000;
    }
    if (uVar1 != 4) {
      return uVar1 & 0xffff0000;
    }
    DAT_0055d16c = (undefined1)param_1[4];
    uVar1 = xcDisplay_xLegalFn();
  }
  return uVar1 & 0xffff0000;
}

/* 004a7140 | optmsgLegal | decompiled */
void optmsgLegal(void)

{
  xSetButton(3,0);
  xSetButton(4,0);
  xSetButton(2,0);
  xcDisplay_xRefresh();
  return;
}

/* 004a7170 | optmsgCursor | decompiled */
void optmsgCursor(undefined4 param_1,undefined4 param_2)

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

/* 004a7280 | optmsgPrePost | decompiled */
void optmsgPrePost(short param_1)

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

/* 004a72c0 | draw_optmsg | decompiled */
void draw_optmsg(int param_1)

{
  if (param_1 != 0) {
    xSetCheckbox(3,(int)DAT_0055d16b);
    xSetCheckbox(4,(int)DAT_0055d16c);
  }
  return;
}

/* 004a72f0 | openProdcty | decompiled */
void __fastcall
openProdcty(undefined4 param_1,undefined4 param_2,short param_3,short param_4,undefined1 param_5)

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
    cMapDisplay_WhereIsMap(&local_6,&local_2,&local_8,&local_4,0,0);
    param_3 = local_6 + local_8 / 2;
    sVar1 = local_4 >> 0xf;
    param_4 = local_2 + local_4 / 2;
  }
  DAT_004f7680 = param_5;
  DAT_0057ebe4 = 0;
  DAT_0057ebe8 = 0;
  DAT_004f7674 = getNearestCityAt(param_3,param_4,CONCAT22(sVar1,DAT_00530160),1);
  if (-1 < DAT_004f7674) {
    cBigStratDisplay_Init(0,0,200,0xfa,0,1);
    if (DAT_004f7678 == '\0') {
      uVar3 = 5;
    }
    else {
      uVar3 = 6;
    }
    cBigStratDisplay_SetMode(uVar3,CONCAT22(extraout_var,DAT_004f7674));
    xcDisplay_xOpenDialog
              (0x16,prodctyEvent,prodctyLegal,prodctyCursor,prodctyPrePost,prodctyDraw,0xffffffff,
               0xffffffff,0xffffffff,1);
    draw_prodcty(1);
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
    if ((DAT_0055909a != '\0') && ((DAT_0055909b & 2) == 0)) {
      uVar5 = 0;
      DAT_0055909b = DAT_0055909b | 2;
      uVar4 = 1;
      pcVar2 = s_T_PROD0_TXT_004f7690;
      uVar3 = xcText_xGet(0x144,4);
      openTute(uVar3,pcVar2,uVar4,uVar5);
    }
    recalcNumCities();
    if (((DAT_0055909a != '\0') && ((DAT_0055909c & 1) == 0)) &&
       (1 < (short)(&DAT_0052ef98)[DAT_00530160])) {
      uVar5 = 0;
      DAT_0055909c = DAT_0055909c | 1;
      uVar4 = 1;
      pcVar2 = s_T_PROD1_TXT_004f7684;
      uVar3 = xcText_xGet(0x144,4);
      openTute(uVar3,pcVar2,uVar4,uVar5);
    }
  }
  return;
}

/* 004a74b0 | prodctyEvent | decompiled */
uint prodctyEvent(short *param_1)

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
      uVar2 = ccCityProduction(CONCAT22((short)((uint)(DAT_004f7674 * 0x25) >> 0x10),DAT_004f7674),
                               CONCAT22((short)((uint)iVar3 >> 0x10),
                                        (ushort)*(byte *)(iVar3 + 0x530365 + DAT_004f7674 * 0xde)));
      return uVar2 & 0xffff0000;
    case 0x1d:
      uVar2 = xcDisplay_xCloseDialog();
      if (DAT_004f7680 != '\0') {
        uVar2 = continuePlayerSetup(1000);
        return uVar2 & 0xffff0000;
      }
      break;
    case 0x1e:
      uVar2 = ccCityProduction(CONCAT22(uVar4,DAT_004f7674),0xffffffff);
      return uVar2 & 0xffff0000;
    case 0x1f:
      uVar2 = openBuyprod(CONCAT22(uVar4,DAT_004f7674));
      return uVar2 & 0xffff0000;
    case 0x20:
      uVar2 = openVector();
      return uVar2 & 0xffff0000;
    case 0x26:
      uVar2 = openIncomng(CONCAT22(uVar4,DAT_004f7674));
      return uVar2 & 0xffff0000;
    case 0x27:
      sVar5 = 0;
      if (0 < DAT_005302a2) {
        do {
          iVar3 = sVar5 * 0xde;
          if ((((byte)(&DAT_00530349)[iVar3] == DAT_00530160) && ((&DAT_00530348)[iVar3] != '\0'))
             && ((&DAT_0053037c)[iVar3] != '\0')) {
            ccCityProduction(sVar5,0xffffffff);
            iVar3 = xcTimer_xWait(1,0,1);
          }
          uVar4 = (undefined2)((uint)iVar3 >> 0x10);
          sVar5 = sVar5 + 1;
        } while (sVar5 < DAT_005302a2);
      }
      if (DAT_004f7678 == '\0') {
        uVar6 = 5;
      }
      else {
        uVar6 = 6;
      }
      cBigStratDisplay_ForceMode(uVar6,CONCAT22(uVar4,DAT_004f7674));
      xMarkIcon(1);
      xcDisplay_xLegalFn();
      uVar2 = xcDisplay_xRefresh();
      return uVar2 & 0xffff0000;
    }
    break;
  case 1:
  case 8:
    if (*(int *)(param_1 + 2) == 2) {
      uVar6 = *(undefined4 *)(param_1 + 4);
      cStratDisplay_ConvertLocalXY
                (CONCAT22((short)((uint)&local_64 >> 0x10),param_1[10]),param_1[0xc],&uStack_62,
                 &local_64,0,0);
      uVar2 = getNearestCityAt(CONCAT22(local_60[0],uStack_62),CONCAT22(uStack_62,local_64),
                               CONCAT22(extraout_var_01,DAT_00530160),1);
      sVar5 = (short)uVar2;
      if ((DAT_004f7678 == '\0') ||
         ((((ushort)uVar6 & 1) != 1 && ((*(byte *)(param_1 + 4) & 4) == 0)))) {
        if (DAT_004f7674 != sVar5) {
          DAT_004f7674 = sVar5;
          draw_prodcty(1);
          xcDisplay_xLegalFn();
          uVar2 = xcDisplay_xRefresh();
          return uVar2 & 0xffff0000;
        }
      }
      else if (DAT_004f7674 == sVar5) {
        uVar2 = DAT_004f7674 * 0x25;
        if (-1 < (char)(&DAT_0053037e)[DAT_004f7674 * 0xde]) {
          ccCityVector(CONCAT22((short)(uVar2 >> 0x10),DAT_004f7674),0xffffffff);
          cBigStratDisplay_ForceMode(6,CONCAT22(extraout_var,DAT_004f7674));
          xMarkIcon(1);
          xcDisplay_xLegalFn();
          uVar2 = xcDisplay_xRefresh();
          return uVar2 & 0xffff0000;
        }
      }
      else if ((char)(&DAT_0053037e)[DAT_004f7674 * 0xde] != sVar5) {
        ccCityVector(DAT_004f7674,uVar2);
        cBigStratDisplay_ForceMode(6,CONCAT22(extraout_var_00,DAT_004f7674));
        xMarkIcon(1);
        xcDisplay_xLegalFn();
        uVar2 = xcDisplay_xRefresh();
        return uVar2 & 0xffff0000;
      }
    }
    break;
  case 2:
    if (*(int *)(param_1 + 2) == 0x13) {
      uVar2 = xScreenCapture();
      return uVar2 & 0xffff0000;
    }
    break;
  case 7:
    uVar2 = checkCountdown();
    return uVar2 & 0xffff0000;
  case 0xb:
    iVar3 = xcDisplay_xGetViewObj(*(undefined4 *)(param_1 + 2));
    if ((*(int *)(iVar3 + 4) < 0x12) || (0x15 < *(int *)(iVar3 + 4))) {
      xcButton_xGetHelp(local_20,local_60);
      uVar2 = openHelp(local_20,local_60,*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8));
      return uVar2 & 0xffff0000;
    }
    uVar2 = *(uint *)(param_1 + 2);
    iVar3 = DAT_004f7674 * 0xde;
    if ((int)(uVar2 - 0x12) < (int)(uint)(byte)(&DAT_00530376)[DAT_004f7674 * 0xde]) {
      uVar1 = *(undefined1 *)(uVar2 + 0x530365 + iVar3);
      findProdStats(DAT_004f7674,
                    CONCAT22((short)(uVar2 - 0x12 >> 0x10),(ushort)(byte)(&DAT_00530349)[iVar3]),
                    uVar1,local_60);
      uVar2 = popupArmy_ProductionStats
                        (*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8),
                         CONCAT22((short)((uint)(DAT_004f7674 * 9) >> 0x10),
                                  (ushort)(byte)(&DAT_00530349)[DAT_004f7674 * 0xde]),uVar1,local_60
                        );
      return uVar2 & 0xffff0000;
    }
    break;
  case 0xe:
    uVar2 = *(uint *)(param_1 + 2);
    if (uVar2 == 4) {
      DAT_004f7678 = (char)param_1[4];
      if (DAT_004f7678 == '\0') {
        uVar6 = 5;
      }
      else {
        uVar6 = 6;
      }
      cBigStratDisplay_SetMode(uVar6,DAT_004f7674);
      xMarkIcon(1);
      uVar2 = xcDisplay_xLegalFn();
      return uVar2 & 0xffff0000;
    }
    if (uVar2 == 7) {
      uVar2 = sendCityAutoDefendProducedArmies(DAT_004f7674,*(undefined4 *)(param_1 + 4));
      return uVar2 & 0xffff0000;
    }
    if (uVar2 != 0x28) {
      return uVar2 & 0xffff0000;
    }
    uVar2 = sendCityAutoClean(DAT_004f7674,*(undefined4 *)(param_1 + 4));
  }
  return uVar2 & 0xffff0000;
}

/* 004a7a00 | prodctyLegal | decompiled */
void prodctyLegal(void)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  short sVar4;
  undefined4 uVar5;
  
  iVar1 = DAT_004f7674 * 0xde;
  xEnableButton(2);
  sVar4 = 0;
  xSetButton(2,0);
  do {
    iVar3 = (int)sVar4;
    if (iVar3 < (int)(uint)(byte)(&DAT_00530376)[iVar1]) {
      uVar5 = 0;
    }
    else {
      uVar5 = 2;
    }
    sVar4 = sVar4 + 1;
    xSetButton(iVar3 + 0x12,uVar5);
  } while (sVar4 < 4);
  if ((&DAT_0053037c)[iVar1] == '\0') {
    uVar5 = 2;
  }
  else {
    uVar5 = 0;
  }
  xSetButton(0x1e,uVar5);
  sVar4 = 1;
  bVar2 = false;
  if (1 < DAT_005482c8) {
    do {
      iVar3 = (int)sVar4;
      if ((((((&DAT_005482da)[iVar3 * 0xe] & 0x4000) != 0) &&
           (((&DAT_005482d6)[iVar3 * 0xe] & 0x1e0) >> 5 == (ushort)(byte)(&DAT_00530349)[iVar1])) &&
          ((char)(&DAT_005482d4)[iVar3 * 0x1c] == DAT_004f7674)) &&
         (*(short *)(&DAT_005482ca + iVar3 * 0x1c) < 0)) {
        bVar2 = true;
        break;
      }
      sVar4 = sVar4 + 1;
    } while (sVar4 < DAT_005482c8);
  }
  xSetButton(0x26,-(uint)!bVar2 & 0xffff0002);
  xSetButton(4,0);
  xSetButton(0x20,0);
  xSetButton(0x1f,0);
  xSetButton(0x27,0);
  xSetButton(0x28,0);
  xSetButton(7,0);
  xSetButton(0x1d,0);
  xcDisplay_xRefresh();
  return;
}

/* 004a7b70 | prodctyCursor | decompiled */
void prodctyCursor(undefined4 param_1,undefined4 param_2)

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

/* 004a7c80 | prodctyPrePost | decompiled */
void prodctyPrePost(short param_1)

{
  switch(param_1 + -1) {
  case 0:
    DAT_004f767c = 1;
    return;
  case 1:
    xcDisplay_xLightenBehind();
    return;
  case 2:
    DAT_004f767c = 0;
    return;
  default:
    return;
  case 5:
    break;
  }
  if (DAT_0057ebe4 == '\0') {
    if ((byte)(&DAT_00530349)[DAT_004f7674 * 0xde] != DAT_00530160) {
      xcDisplay_xCloseDialog();
    }
  }
  else {
    msgNotifyProdcty(CONCAT22((short)((uint)(param_1 + -1) >> 0x10),DAT_0057ebe8));
  }
  draw_prodcty(1);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  return;
}

/* 004a7d30 | prodctyDraw | decompiled */
void prodctyDraw(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  ushort uVar5;
  undefined2 uVar7;
  int iVar8;
  char cStack_8;
  char cStack_7;
  char cStack_6;
  char cStack_4;
  undefined4 uVar6;
  
  iVar1 = DAT_004f7674 * 0xde;
  uVar7 = (undefined2)((uint)(DAT_004f7674 * 0x6f) >> 0x10);
  uVar5 = (ushort)(byte)(&DAT_00530349)[iVar1];
  uVar6 = CONCAT22(uVar7,uVar5);
  switch(param_1) {
  case 1:
    cBigStratDisplay_Redraw(0,param_2,param_3);
    return;
  default:
    return;
  case 6:
    break;
  case 8:
    if ((&DAT_0053037c)[iVar1] == '\0') {
      xcDisplay_xRedrawBackdrop_int_int_int_int(param_2,param_3,0x8e,0xa8);
      return;
    }
    drawFrame128_ImageId(0x3f,param_2,param_3);
    return;
  case 9:
  case 10:
  case 0xb:
  case 0xc:
    sVar2 = (short)param_1 + -9;
    iVar3 = (int)sVar2;
    sVar2 = sVar2 >> 0xf;
    if (iVar3 < (int)(uint)(byte)(&DAT_00530376)[iVar1]) {
      if (((&DAT_0053037c)[iVar1] == '\0') ||
         (*(char *)((int)&DAT_005302a4 + iVar3 + 0xd3 + iVar1) != (&DAT_0053037b)[iVar1])) {
        iVar8 = (short)uVar5 + 0x22;
      }
      else {
        iVar8 = (short)uVar5 + 0x2b;
      }
      uVar4 = CONCAT22(sVar2,(ushort)*(byte *)((int)&DAT_005302a4 + iVar3 + 0xd3 + iVar1));
    }
    else {
      uVar4 = CONCAT22(sVar2,0xffff);
      iVar8 = (short)uVar5 + 0x22;
    }
    drawArmy(param_2,param_3,uVar4,uVar6,iVar8,0,0xffffffff,0,0,0,0,0,0);
    return;
  case 0x21:
    if ((&DAT_0053037c)[iVar1] == '\0') {
      xcDisplay_xRedrawBackdrop_int_int_int_int(param_2,param_3,0x20,0x11);
      return;
    }
    findProdStats(CONCAT22(uVar7,DAT_004f7674),uVar6,(&DAT_0053037b)[iVar1],&cStack_8);
    drawNumberBox(param_2,param_3,(short)cStack_8,0,0,1);
    return;
  case 0x22:
    if ((&DAT_0053037c)[iVar1] == '\0') {
      xcDisplay_xRedrawBackdrop_int_int_int_int(param_2,param_3,0x20,0x11);
      return;
    }
    findProdStats(CONCAT22(uVar7,DAT_004f7674),uVar6,(&DAT_0053037b)[iVar1],&cStack_8);
    drawNumberBox(param_2,param_3,(short)cStack_6,0,0,1);
    return;
  case 0x23:
    if ((&DAT_0053037c)[iVar1] == '\0') {
      xcDisplay_xRedrawBackdrop_int_int_int_int(param_2,param_3,0x20,0x11);
      return;
    }
    findProdStats(CONCAT22(uVar7,DAT_004f7674),uVar6,(&DAT_0053037b)[iVar1],&cStack_8);
    drawNumberBox(param_2,param_3,(short)cStack_7,0,0,1);
    return;
  case 0x24:
    if ((&DAT_0053037c)[iVar1] == '\0') {
      xcDisplay_xRedrawBackdrop_int_int_int_int(param_2,param_3,0x20,0x11);
      return;
    }
    findProdStats(CONCAT22(uVar7,DAT_004f7674),uVar6,(&DAT_0053037b)[iVar1],&cStack_8);
    drawNumberBox(param_2,param_3,(short)cStack_4,0,0,1);
    return;
  }
  if ((&DAT_0053037c)[iVar1] != '\0') {
    drawArmy(param_2,param_3,CONCAT22(uVar7,(ushort)(byte)(&DAT_0053037b)[iVar1]),uVar6,
             (short)uVar5 + 0x2b,0,0xffffffff,0,0,0,0,0,0);
    return;
  }
  drawArmy(param_2,param_3,0xffffffff,uVar6,(short)uVar5 + 0x22,0,0xffffffff,0,0,0,0,0,0);
  return;
}

/* 004a80b0 | draw_prodcty | decompiled */
void draw_prodcty(int param_1)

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
  
  iVar7 = DAT_004f7674 * 0xde;
  iVar2 = xcDisplay_xGetCurrentView();
  if (iVar2 != 0x19) {
    return;
  }
  if (param_1 != 0) {
    xSetStrv(3,&DAT_005302a8 + iVar7);
    xSetCheckbox(4,(int)DAT_004f7678);
    xSetCheckbox(7,(int)(char)(&DAT_00530380)[iVar7]);
    xSetCheckbox(0x28,(int)(char)(&DAT_0053037f)[iVar7]);
    if (DAT_004f7678 == '\0') {
      uVar13 = 5;
    }
    else {
      uVar13 = 6;
    }
    cBigStratDisplay_ForceMode(uVar13,CONCAT22(extraout_var,DAT_004f7674));
    xMarkIcon(1);
  }
  uVar5 = unaff_ESI & 0xffff0000;
  do {
    iVar2 = (int)(short)uVar5;
    xMarkIcon(iVar2 + 9);
    if (iVar2 < (int)(uint)(byte)(&DAT_00530376)[iVar7]) {
      findProdStats(CONCAT22((short)((uint)local_58 >> 0x10),DAT_004f7674),(&DAT_00530349)[iVar7],
                    (&DAT_00530377)[iVar2 + iVar7],local_58);
      iVar4 = (int)local_55;
      uVar13 = xcText_xGet(0x21,0);
      xSetStrvf(iVar2 + 0xe,uVar13,iVar4);
    }
    else {
      xSetStrv(iVar2 + 0xe,&DAT_004f20bc);
    }
    uVar11 = (undefined2)(uVar5 >> 0x10);
    sVar10 = (short)uVar5 + 1;
    uVar5 = CONCAT22(uVar11,sVar10);
  } while (sVar10 < 4);
  xMarkIcon(6);
  xMarkIcon(8);
  xMarkIcon(0x21);
  xMarkIcon(0x22);
  xMarkIcon(0x23);
  xMarkIcon(0x24);
  if ((&DAT_0053037c)[iVar7] == 0) {
    xSetStrv(0xd,&DAT_004f20bc);
    uVar9 = extraout_var_02;
    uVar8 = extraout_var_00;
  }
  else {
    uVar5 = (uint)(byte)(&DAT_0053037c)[iVar7];
    uVar13 = xcText_xGet(0x21,0);
    xSetStrvf(0xd,uVar13,uVar5);
    uVar9 = extraout_var_03;
    uVar8 = extraout_var_01;
  }
  if ((&DAT_0053037c)[iVar7] == '\0') {
    xSetImageData(0x17,0);
    xSetImageData(0x18,0);
    xSetImageData(0x19,0);
    xSetImageData(0x25,0);
    xSetStrv(0x16,&DAT_004f20bc);
    xSetStrv(0x1a,&DAT_004f20bc);
    xSetStrv(0x1b,&DAT_004f20bc);
    xSetStrv(0x1c,&DAT_004f20bc);
    return;
  }
  iVar2 = (int)(short)(ushort)(byte)(&DAT_0053037b)[iVar7];
  findProdStats(CONCAT22(uVar9,DAT_004f7674),CONCAT22(uVar8,(ushort)(byte)(&DAT_00530349)[iVar7]),
                CONCAT22(uVar11,(ushort)(byte)(&DAT_0053037b)[iVar7]),local_58);
  xSetBmapName(0x2e,&DAT_00534918 + ((uint)(byte)(&DAT_00530349)[iVar7] * 0x10 + iVar2) * 0xfc,2);
  xSetImageData(0x17,0x43);
  xSetImageData(0x18,0x40);
  xSetImageData(0x19,0x41);
  xSetImageData(0x25,0x96);
  xSetStrv(0x16,&DAT_00534888 + ((uint)(byte)(&DAT_00530349)[iVar7] * 0x10 + iVar2) * 0xfc);
  switch((&DAT_00534968)[((uint)(byte)(&DAT_00530349)[iVar7] * 0x10 + iVar2) * 0xfc]) {
  case 0:
    uVar13 = 0xb;
    goto LAB_004a83bc;
  case 1:
    pcVar3 = &DAT_0052ed61;
    break;
  case 2:
    pcVar3 = &DAT_0052ed81;
    break;
  case 3:
    pcVar3 = &DAT_0052eda1;
    break;
  case 4:
    uVar13 = 0xc;
LAB_004a83bc:
    pcVar3 = (char *)xcText_xGet(uVar13,0);
    break;
  default:
    goto switchD_004a8396_default;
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
switchD_004a8396_default:
  xSetStrv(0x1a,local_50);
  if (*(short *)(&DAT_0053496e + ((uint)(byte)(&DAT_00530349)[iVar7] * 0x10 + iVar2) * 0xfc) == 0) {
    pcVar3 = (char *)xcText_xGet(0xe,0);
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
    getPowerName(&DAT_0053496e + ((uint)(byte)(&DAT_00530349)[iVar7] * 0x10 + iVar2) * 0xfc,1,
                 local_50);
  }
  xSetStrv(0x1b,local_50);
  iVar7 = ((uint)(byte)(&DAT_00530349)[iVar7] * 0x10 + iVar2) * 0xfc;
  getCombatBonus(&DAT_0053495e + iVar7,(&DAT_00534967)[iVar7],local_50,0);
  xSetStrv(0x1c,local_50);
  return;
}

/* 004a84d0 | msgCityProduction | decompiled */
void msgCityProduction(short param_1,short param_2)

{
  int iVar1;
  bool bVar2;
  undefined1 local_8 [3];
  undefined1 local_5;
  
  iVar1 = param_1 * 0xde;
  findProdStats(param_1,CONCAT22((short)((uint)(param_1 * 0x6f) >> 0x10),
                                 (ushort)(byte)(&DAT_00530349)[iVar1]),param_2,local_8);
  if (param_2 < 0) {
    (&DAT_0053037b)[iVar1] = 0;
    local_5 = 0;
  }
  else {
    (&DAT_0053037b)[iVar1] = (char)param_2;
  }
  bVar2 = DAT_004f767c != '\0';
  (&DAT_0053037c)[iVar1] = local_5;
  if ((bVar2) && (DAT_004f7674 == param_1)) {
    iVar1 = xcDisplay_xGetCurrentView();
    if (iVar1 == 0x19) {
      draw_prodcty(1);
      xcDisplay_xLegalFn();
      xcDisplay_xRefresh();
    }
  }
  return;
}

/* 004a8570 | msgNotifyProdcty | decompiled */
void msgNotifyProdcty(short param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  DAT_0057ebe4 = 1;
  DAT_0057ebe8 = param_1;
  iVar1 = xcDisplay_xGetCurrentView();
  if ((iVar1 == 0x19) && (DAT_004f7674 == param_1)) {
    DAT_0057ebe4 = 0;
    xcDisplay_xCloseDialog();
    uVar3 = 0x14;
    uVar2 = xcText_xGet(0x16,0);
    writeScreenMessage(uVar2,uVar3);
    uVar3 = 0x14;
    uVar2 = xcText_xGet(0x16,1);
    writeScreenMessage(uVar2,uVar3);
    return;
  }
  iVar1 = xcDisplay_xGetCurrentView();
  if (iVar1 == 0x19) {
    DAT_0057ebe4 = 0;
    if (DAT_004f7678 == '\0') {
      uVar2 = 5;
    }
    else {
      uVar2 = 6;
    }
    cBigStratDisplay_ForceMode(uVar2,DAT_004f7674);
    xMarkIcon(1);
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
  }
  return;
}

/* 004a8640 | setCityAutoClean | decompiled */
void setCityAutoClean(short param_1,undefined1 param_2)

{
  (&DAT_0053037f)[param_1 * 0xde] = param_2;
  return;
}

/* 004a8660 | setCityAutoDefendProducedArmies | decompiled */
void setCityAutoDefendProducedArmies(short param_1,undefined1 param_2)

{
  (&DAT_00530380)[param_1 * 0xde] = param_2;
  return;
}

/* 004a8680 | autoCleanOwnedCities | decompiled */
void autoCleanOwnedCities(ushort param_1)

{
  short sVar1;
  uint unaff_ESI;
  uint uVar2;
  
  uVar2 = unaff_ESI & 0xffff0000;
  if (0 < DAT_005302a2) {
    do {
      if ((byte)(&DAT_00530349)[(short)uVar2 * 0xde] == param_1) {
        autoCleanCityArmies(uVar2);
      }
      sVar1 = (short)uVar2 + 1;
      uVar2 = CONCAT22((short)(uVar2 >> 0x10),sVar1);
    } while (sVar1 < DAT_005302a2);
  }
  return;
}

/* 004a86d0 | autoCleanCityArmies | decompiled */
void autoCleanCityArmies(short param_1)

{
  short *psVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  short sVar6;
  undefined2 extraout_var;
  short sVar7;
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
  local_ca = (uint)(ushort)(byte)(&DAT_00530349)[iVar4 * 0xde];
  if (7 < (byte)(&DAT_00530349)[iVar4 * 0xde]) {
    return;
  }
  sVar7 = 1;
  local_c2 = 0;
  if (1 < DAT_005482c8) {
    sVar2 = (&DAT_005302a4)[iVar4 * 0x6f];
    do {
      if ((sVar2 <= *(short *)(&DAT_005482ca + sVar7 * 0x1c)) &&
         ((int)*(short *)(&DAT_005482ca + sVar7 * 0x1c) <= sVar2 + 1)) {
        if (((short)(&DAT_005302a6)[iVar4 * 0x6f] <= *(short *)(&DAT_005482cc + sVar7 * 0x1c)) &&
           ((int)*(short *)(&DAT_005482cc + sVar7 * 0x1c) <=
            (short)(&DAT_005302a6)[iVar4 * 0x6f] + 1)) {
          iVar5 = (int)local_c2;
          local_c2 = local_c2 + 1;
          local_80[iVar5] = sVar7;
        }
      }
      sVar7 = sVar7 + 1;
    } while (sVar7 < DAT_005482c8);
  }
  sVar7 = 0;
  if (0 < local_c2) {
    do {
      sVar2 = local_80[sVar7];
      if ((sVar2 != 0) && ((&DAT_005482d2)[sVar2 * 0x1c] == '\x01')) {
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
      if ((((sVar2 != 0) && (iVar5 = sVar2 * 0x1c, 1 < (byte)(&DAT_005482d2)[iVar5])) &&
          (*(short *)(&DAT_005482ca + iVar5) == (&DAT_005302a4)[iVar4 * 0x6f])) &&
         (*(short *)(&DAT_005482cc + iVar5) == (&DAT_005302a6)[iVar4 * 0x6f])) {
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
      if (((*psVar1 != 0) && (iVar5 = *psVar1 * 0x1c, 1 < (byte)(&DAT_005482d2)[iVar5])) &&
         (((int)*(short *)(&DAT_005482ca + iVar5) - (int)(short)(&DAT_005302a4)[iVar4 * 0x6f] == 1
          && (*(short *)(&DAT_005482cc + iVar5) == (&DAT_005302a6)[iVar4 * 0x6f])))) {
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
      if (((sVar2 != 0) && (iVar5 = sVar2 * 0x1c, 1 < (byte)(&DAT_005482d2)[iVar5])) &&
         ((*(short *)(&DAT_005482ca + iVar5) == (&DAT_005302a4)[iVar4 * 0x6f] &&
          ((int)*(short *)(&DAT_005482cc + iVar5) - (int)(short)(&DAT_005302a6)[iVar4 * 0x6f] == 1))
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
      if ((((*psVar1 != 0) && (iVar5 = *psVar1 * 0x1c, 1 < (byte)(&DAT_005482d2)[iVar5])) &&
          ((int)*(short *)(&DAT_005482ca + iVar5) - (int)(short)(&DAT_005302a4)[iVar4 * 0x6f] == 1))
         && ((int)*(short *)(&DAT_005482cc + iVar5) - (int)(short)(&DAT_005302a6)[iVar4 * 0x6f] == 1
            )) {
        asStack_90[local_c4] = *psVar1;
        local_c4 = local_c4 + 1;
        *psVar1 = 0;
      }
      sVar7 = sVar7 + 1;
    } while (sVar7 < local_c2);
  }
  if ((0 < local_cc) && (0 < sVar6)) {
    iVar8 = (int)*(short *)(&DAT_0052f080 + (short)local_ca * 0x1f8);
    iVar5 = (int)sVar6;
    if (iVar8 < local_ca._2_2_ + iVar5) {
      if (iVar8 < local_c6 + iVar5) {
        if (iVar8 < local_c4 + iVar5) goto LAB_004a8a7a;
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
LAB_004a8a7a:
  sVar7 = 0;
  if (0 < local_cc) {
    sVar2 = *(short *)(&DAT_0052f080 + (short)local_ca * 0x1f8);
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
        sVar3 = *(short *)(&DAT_0052f080 + (short)local_ca * 0x1f8);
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
      *(undefined2 *)(&DAT_005482ca + sVar2 * 0x1c) = (&DAT_005302a4)[iVar4 * 0x6f];
      *(undefined2 *)(&DAT_005482cc + sVar2 * 0x1c) = (&DAT_005302a6)[iVar4 * 0x6f];
    } while (sVar7 < local_ca._2_2_);
  }
  sVar7 = 0;
  if (0 < local_c6) {
    do {
      iVar5 = (int)sVar7;
      sVar7 = sVar7 + 1;
      sVar2 = asStack_a0[iVar5];
      *(short *)(&DAT_005482ca + sVar2 * 0x1c) = (&DAT_005302a4)[iVar4 * 0x6f] + 1;
      *(undefined2 *)(&DAT_005482cc + sVar2 * 0x1c) = (&DAT_005302a6)[iVar4 * 0x6f];
    } while (sVar7 < local_c6);
  }
  sVar7 = 0;
  if (0 < sVar6) {
    do {
      iVar5 = (int)sVar7;
      sVar7 = sVar7 + 1;
      sVar2 = asStack_c0[iVar5];
      *(undefined2 *)(&DAT_005482ca + sVar2 * 0x1c) = (&DAT_005302a4)[iVar4 * 0x6f];
      *(short *)(&DAT_005482cc + sVar2 * 0x1c) = (&DAT_005302a6)[iVar4 * 0x6f] + 1;
    } while (sVar7 < sVar6);
  }
  sVar6 = 0;
  if (0 < local_c4) {
    do {
      iVar5 = (int)sVar6;
      sVar6 = sVar6 + 1;
      sVar7 = asStack_90[iVar5];
      *(short *)(&DAT_005482ca + sVar7 * 0x1c) = (&DAT_005302a4)[iVar4 * 0x6f] + 1;
      *(short *)(&DAT_005482cc + sVar7 * 0x1c) = (&DAT_005302a6)[iVar4 * 0x6f] + 1;
    } while (sVar6 < local_c4);
  }
  recalcMap();
  sVar6 = (&DAT_005658c0)[(short)local_ca * 0x278];
  if (sVar6 != 0) {
    if (((short)(&DAT_005302a4)[iVar4 * 0x6f] <= *(short *)(&DAT_005482ca + sVar6 * 0x1c)) &&
       ((int)*(short *)(&DAT_005482ca + sVar6 * 0x1c) <= (short)(&DAT_005302a4)[iVar4 * 0x6f] + 1))
    {
      if (((short)(&DAT_005302a6)[iVar4 * 0x6f] <= *(short *)(&DAT_005482cc + sVar6 * 0x1c)) &&
         ((int)*(short *)(&DAT_005482cc + sVar6 * 0x1c) <= (short)(&DAT_005302a6)[iVar4 * 0x6f] + 1)
         ) {
        msgSelectForce(local_ca,CONCAT22(extraout_var,sVar6),1,0,1,0);
      }
    }
  }
  return;
}

/* 004a8d70 | openPopmana | decompiled */
void openPopmana(short param_1,short param_2)

{
  undefined4 local_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  local_8 = 0xffffffff;
  if ((-1 < param_1) && (-1 < param_2)) {
    xGetDialogCentreCoords(0x62,(int)param_1,(int)param_2,&local_4,&local_8);
  }
  xcDisplay_xOpenDialog
            (0x62,popmanaEvent,popmanaLegal,popmanaCursor,popmanaPrePost,0,local_4,local_8,
             0xffffffff,0);
  draw_popmana(1);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  return;
}

/* 004a8e10 | popmanaEvent | decompiled */
uint popmanaEvent(short *param_1)

{
  uint uVar1;
  undefined1 local_60 [32];
  undefined1 local_40 [64];
  
  uVar1 = (int)*param_1 - 5;
  switch(*param_1) {
  case 5:
    break;
  case 10:
    uVar1 = checkCountdown();
    return uVar1 & 0xffff0000;
  case 0xe:
    xcDisplay_xGetViewObj(*(undefined4 *)(param_1 + 2));
    xcButton_xGetHelp(local_60,local_40);
    uVar1 = openHelp(local_60,local_40,*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8));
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

/* 004a8f00 | popmanaLegal | decompiled */
void popmanaLegal(void)

{
  xcDisplay_xRefresh();
  return;
}

/* 004a8f10 | popmanaCursor | decompiled */
void popmanaCursor(undefined4 param_1,undefined4 param_2)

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

/* 004a9020 | popmanaPrePost | decompiled */
void popmanaPrePost(short param_1)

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

/* 004a9060 | draw_popmana | decompiled */
void draw_popmana(void)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  undefined2 extraout_var;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  
  sVar1 = cTurn_GetCurrentPlayer();
  recalcMana();
  iVar5 = (int)sVar1;
  uVar2 = xcText_xGet(0x116,CONCAT22(extraout_var,*(undefined2 *)(&DAT_0052f084 + iVar5 * 0x1f8)));
  xSetStrv(1,uVar2);
  iVar3 = (int)(short)(&DAT_0055d170)[iVar5];
  uVar2 = xcText_xGet(0x117,0);
  xSetStrvf(2,uVar2,iVar3);
  iVar3 = (int)(short)(&DAT_0052ef88)[iVar5];
  uVar2 = xcText_xGet(0x118,0);
  xSetStrvf(3,uVar2,iVar3);
  iVar3 = (int)*(short *)(&DAT_0052f086 + iVar5 * 0x1f8);
  iVar4 = (int)*(short *)(&DAT_0052f088 + iVar5 * 0x1f8);
  uVar2 = xcText_xGet(0x119,0);
  xSetStrvf(4,uVar2,iVar4,iVar3);
  sVar1 = (&DAT_0052f19e)[iVar5 * 0xfc];
  if (sVar1 == 1) {
    uVar6 = 1;
    uVar2 = xcText_xGet(0x1b,0);
    xSetStrvf(5,uVar2,uVar6);
    return;
  }
  if (1 < sVar1) {
    iVar3 = (int)sVar1;
    uVar2 = xcText_xGet(0x1b,1);
    xSetStrvf(5,uVar2,iVar3);
  }
  return;
}

/* 004a9170 | openSellitm | decompiled */
void openSellitm(void)

{
  short sVar1;
  undefined2 extraout_var;
  int iVar2;
  short sVar3;
  
  sVar1 = cTurn_GetCurrentPlayer();
  DAT_0057ebf8 = 0;
  DAT_0057ebf0 = 0xffff;
  DAT_0057ebec = 0;
  sVar3 = 1;
  DAT_0057ec04 = 0;
  DAT_0057ec08 = 0;
  if (1 < DAT_005482c8) {
    do {
      iVar2 = sVar3 * 0x1c;
      if ((*(byte *)((int)&DAT_005482da + iVar2 + 1) & 0x40) != 0) {
        if (((((uint)(((&DAT_005482d6)[sVar3 * 0xe] & 0x1e0) >> 5) == (int)sVar1) &&
             (-1 < *(short *)(&DAT_005482ca + iVar2))) && (-1 < *(short *)(&DAT_005482cc + iVar2)))
           && (((byte)(&DAT_005482d6)[sVar3 * 0xe] & 0x1f) == 0x10)) {
          if ((&DAT_005658c0)[sVar1 * 0x278] == sVar3) {
            DAT_0057ec08 = DAT_0057ebec;
          }
          if (DAT_0057ec08 == DAT_0057ebec) {
            DAT_0057ec00 = sVar3;
          }
          DAT_0057ebec = DAT_0057ebec + 1;
        }
      }
      sVar3 = sVar3 + 1;
    } while (sVar3 < DAT_005482c8);
  }
  if (0 < DAT_0057ebec) {
    cBigStratDisplay_Init(0,0,200,0xfa,0,1);
    cBigStratDisplay_SetMode(0x13,CONCAT22(extraout_var,DAT_0057ec08));
    xcDisplay_xOpenDialog
              (0x47,sellitmEvent,sellitmLegal,sellitmCursor,sellitmPrePost,sellitmDraw,0xffffffff,
               0xffffffff,0xffffffff,1);
    draw_sellitm(1);
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
  }
  return;
}

/* 004a92d0 | sellitmEvent | decompiled */
uint sellitmEvent(short *param_1)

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
      uVar2 = xcDisplay_xCloseDialog();
      return uVar2 & 0xffff0000;
    case 5:
      DAT_0057ebf0 = 0xffff;
      DAT_0057ec08 = DAT_0057ec08 + -1;
      if (DAT_0057ec08 < 0) {
        DAT_0057ec08 = DAT_0057ebec + -1;
      }
      DAT_0057ec00 = getHeroIndex(CONCAT22((short)(uVar2 >> 0x10),DAT_0057ec08));
      cBigStratDisplay_SetMode(0x13,DAT_0057ec08);
      xMarkIcon(3);
      draw_sellitm(1);
      xcDisplay_xLegalFn();
      uVar2 = xcDisplay_xRefresh();
      return uVar2 & 0xffff0000;
    case 6:
      DAT_0057ebf0 = 0xffff;
      iVar4 = (DAT_0057ec08 + 1) % (int)DAT_0057ebec;
      DAT_0057ec08 = (short)iVar4;
      DAT_0057ec00 = getHeroIndex(iVar4);
      cBigStratDisplay_SetMode(0x13,CONCAT22(extraout_var_00,DAT_0057ec08));
      xMarkIcon(3);
      draw_sellitm(1);
      xcDisplay_xLegalFn();
      uVar2 = xcDisplay_xRefresh();
      return uVar2 & 0xffff0000;
    case 9:
      sVar6 = 0;
      sVar7 = 0;
      sVar9 = -1;
      if (0 < DAT_00554fea) {
        do {
          iVar4 = (int)sVar6;
          uVar2 = CONCAT31((int3)((uint)(iVar4 * 0x18) >> 8),(&DAT_0055509c)[iVar4 * 0xd8]) &
                  0xffffff03;
          if (((char)uVar2 == '\x01') &&
             (uVar2 = CONCAT22((short)((uint)(DAT_0057ec00 * 7) >> 0x10),
                               (&DAT_005482da)[DAT_0057ec00 * 0xe]) & 0xffff3f00,
             uVar1 = (ushort)uVar2 >> 8, uVar2 = CONCAT22((short)(uVar2 >> 0x10),uVar1),
             (uint)uVar1 == (int)(short)(&DAT_0055509a)[iVar4 * 0x6c])) {
            sVar9 = sVar6;
            if (sVar7 == DAT_0057ebf0) break;
            sVar7 = sVar7 + 1;
          }
          sVar6 = sVar6 + 1;
          sVar9 = -1;
        } while (sVar6 < DAT_00554fea);
      }
      if (-1 < sVar9) {
        sVar6 = getItemValue(sVar9);
        uVar2 = ccSellItem(CONCAT22((short)((uint)((int)sVar6 / 2) >> 0x10),DAT_00530160),sVar9,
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
      cStratDisplay_ConvertLocalXY
                (CONCAT22((short)((uint)&local_6c >> 0x10),param_1[10]),param_1[0xc],&local_6a,
                 &local_6c,0,0);
      local_60[0] = DAT_0057ec00;
      sVar6 = 1;
      uVar5 = extraout_var;
      if (1 < DAT_005482c8) {
        do {
          uVar2 = (uint)sVar6;
          iVar4 = uVar2 * 0x1c;
          if ((*(byte *)((int)&DAT_005482da + iVar4 + 1) & 0x40) != 0) {
            uVar1 = (&DAT_005482d6)[uVar2 * 0xe];
            uVar2 = CONCAT22(sVar6 >> 0xf,uVar1);
            if (((((uint)((uVar1 & 0x1e0) >> 5) == (int)DAT_00530160) &&
                 (-1 < *(short *)(&DAT_005482ca + iVar4))) &&
                (-1 < *(short *)(&DAT_005482cc + iVar4))) &&
               (uVar2 = CONCAT31((int3)(uVar2 >> 8),(char)uVar1) & 0xffffff1f, (char)uVar2 == '\x10'
               )) {
              uVar2 = (int)*(short *)(&DAT_005482cc + iVar4) - (int)local_6c;
              uVar8 = (int)uVar2 >> 0x1f;
              uVar8 = (uVar2 ^ uVar8) - uVar8;
              uVar3 = (int)*(short *)(&DAT_005482ca + iVar4) - (int)local_6a;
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
        } while (sVar6 < DAT_005482c8);
      }
      uVar2 = CONCAT22(uVar5,local_60[0]);
      if (local_60[0] != DAT_0057ec00) {
        DAT_0057ebf0 = 0xffff;
        DAT_0057ec08 = (undefined2)local_40[0];
        DAT_0057ec00 = local_60[0];
        cBigStratDisplay_SetMode(0x13,local_40[0]);
        xMarkIcon(3);
        draw_sellitm(1);
        xcDisplay_xLegalFn();
        uVar2 = xcDisplay_xRefresh();
        return uVar2 & 0xffff0000;
      }
    }
    break;
  case 5:
    if (*(int *)(param_1 + 2) == 0x13) {
      uVar2 = xScreenCapture();
      return uVar2 & 0xffff0000;
    }
    break;
  case 7:
    if (*(int *)(param_1 + 2) == 10) {
      DAT_0057ebf0 = (short)*(undefined4 *)(param_1 + 4);
      xcDisplay_xLegalFn();
      uVar2 = xcDisplay_xRefresh();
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
    return uVar2 & 0xffff0000;
  case 0x15:
    if (*(int *)(param_1 + 2) == 10) {
      sVar6 = 0;
      sVar7 = 0;
      sVar9 = -1;
      if (0 < DAT_00554fea) {
        do {
          iVar4 = (int)sVar6;
          uVar2 = CONCAT31((int3)((uint)(iVar4 * 0x18) >> 8),(&DAT_0055509c)[iVar4 * 0xd8]) &
                  0xffffff03;
          if (((char)uVar2 == '\x01') &&
             (uVar2 = CONCAT22(DAT_0057ec00 >> 0xf,(&DAT_005482da)[DAT_0057ec00 * 0xe]) & 0xffff3f00
             , uVar1 = (ushort)uVar2 >> 8, uVar2 = CONCAT22((short)(uVar2 >> 0x10),uVar1),
             (uint)uVar1 == (int)(short)(&DAT_0055509a)[iVar4 * 0x6c])) {
            uVar2 = (uint)sVar7;
            sVar9 = sVar6;
            if (*(uint *)(param_1 + 4) == uVar2) break;
            sVar7 = sVar7 + 1;
          }
          sVar6 = sVar6 + 1;
          sVar9 = -1;
        } while (sVar6 < DAT_00554fea);
      }
      if (-1 < sVar9) {
        local_64 = *(undefined4 *)(param_1 + 6);
        local_68 = *(undefined4 *)(param_1 + 8);
        xcDisplay_xModifyForOffsetNeg_int_Ptr_int_Ptr(&local_64,&local_68);
        uVar2 = openIteminf(sVar9,local_64,local_68);
      }
    }
  }
  return uVar2 & 0xffff0000;
}

/* 004a9800 | sellitmLegal | decompiled */
void sellitmLegal(void)

{
  undefined4 uVar1;
  
  if (DAT_0057ebec < 2) {
    xSetButton(5,2);
    uVar1 = 2;
  }
  else {
    xSetButton(5,0);
    uVar1 = 0;
  }
  xSetButton(6,uVar1);
  if (DAT_0057ebf0 < 0) {
    uVar1 = 2;
  }
  else {
    uVar1 = 0;
  }
  xSetButton(9,uVar1);
  xSetButton(0xc,0);
  xSetButton(1,0);
  xcDisplay_xRefresh();
  return;
}

/* 004a9870 | sellitmCursor | decompiled */
void sellitmCursor(undefined4 param_1,undefined4 param_2)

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

/* 004a9980 | sellitmPrePost | decompiled */
void sellitmPrePost(short param_1)

{
  if (param_1 == 2) {
    xcDisplay_xLightenBehind();
    return;
  }
  if (param_1 != 4) {
    if (param_1 != 6) {
      return;
    }
    if (DAT_0057ec04 != '\0') {
      msgNotifySellitm(DAT_0057ebf4,DAT_0057ebfc);
    }
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
    return;
  }
  return;
}

/* 004a99e0 | sellitmDraw | decompiled */
void sellitmDraw(int param_1,int param_2,int param_3,int param_4)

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
    cBigStratDisplay_Redraw(0,param_2,param_3);
    return;
  }
  if (param_1 != 10) {
    return;
  }
  iVar3 = xcDisplay_xGetViewObj(10);
  if (iVar3 != 0) {
    bVar7 = *(short *)(iVar3 + 0x4c) == param_4;
  }
  sVar6 = 0;
  if ((-1 < param_4) && (param_4 < DAT_0057ebf8)) {
    uVar5 = unaff_ESI & 0xffff0000;
    if (0 < DAT_00554fea) {
      do {
        sVar4 = (short)uVar5;
        if (((((&DAT_0055509c)[sVar4 * 0xd8] & 3) == 1) &&
            ((uint)(((&DAT_005482da)[DAT_0057ec00 * 0xe] & 0x3f00) >> 8) ==
             (int)(short)(&DAT_0055509a)[sVar4 * 0x6c])) &&
           (sVar2 = getFlagArtifactSidePlusOne(uVar5), sVar2 == 0)) {
          if (sVar6 == param_4) goto LAB_004a9ad5;
          sVar6 = sVar6 + 1;
        }
        uVar5 = CONCAT22((short)(uVar5 >> 0x10),sVar4 + 1);
      } while ((short)(sVar4 + 1) < DAT_00554fea);
    }
    uVar5 = CONCAT22((short)(uVar5 >> 0x10),auStack_50[0]);
LAB_004a9ad5:
    iVar3 = (short)uVar5 * 0xd8;
    bVar1 = (&DAT_0055509c)[iVar3];
    xFillRect_int_int_int_int_short(param_2,param_3,0x20,0x20,10);
    xTransScr(0x53,(int)(short)(bVar1 >> 2 & 7) << 5,(int)((short)(ushort)(bVar1 >> 2) >> 3) << 5,
              0x20,0x20,param_2,param_3);
    if (bVar7) {
      uVar8 = 0xf;
    }
    else {
      uVar8 = 0x8b;
    }
    xSetFont(1,uVar8,0,0,0);
    sVar6 = getItemValue(uVar5);
    uVar8 = goldString((int)(sVar6 / 2));
    sprintf((char *)auStack_50,s__s___s__004f769c,&DAT_00554fec + iVar3,uVar8);
    xStringL(param_2 + 0x24,param_3 + 9,auStack_50);
  }
  return;
}

/* 004a9bd0 | draw_sellitm | decompiled */
void draw_sellitm(void)

{
  short sVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *piVar6;
  short sVar7;
  
  iVar2 = (int)DAT_0057ebec;
  sVar7 = 0;
  iVar3 = DAT_0057ec08 + 1;
  uVar4 = xcText_xGet(0x15,0);
  xSetStrvf(4,uVar4,iVar3,iVar2);
  uVar4 = goldString((&DAT_0052f08c)[DAT_00530160 * 0x7e]);
  uVar5 = xcText_xGet(0x7e,0);
  xSetStrvf(8,uVar5,uVar4);
  xSetStrv(7,&DAT_0054f02c + (uint)(((&DAT_005482da)[DAT_0057ec00 * 0xe] & 0x3f00) >> 8) * 0xb8);
  piVar6 = (int *)xcDisplay_xGetViewObj(10);
  if (piVar6 != (int *)0x0) {
    (**(code **)(*piVar6 + 8))();
    DAT_0057ebf8 = 0;
    if (0 < DAT_00554fea) {
      do {
        if ((((&DAT_0055509c)[sVar7 * 0xd8] & 3) == 1) &&
           ((uint)(((&DAT_005482da)[DAT_0057ec00 * 0xe] & 0x3f00) >> 8) ==
            (int)(short)(&DAT_0055509a)[sVar7 * 0x6c])) {
          sVar1 = getFlagArtifactSidePlusOne(sVar7);
          if (sVar1 == 0) {
            DAT_0057ebf8 = DAT_0057ebf8 + 1;
            xcListboxGfx_xAddData(0);
          }
        }
        sVar7 = sVar7 + 1;
      } while (sVar7 < DAT_00554fea);
    }
  }
  return;
}

/* 004a9d10 | msgSellItem | decompiled */
void msgSellItem(short param_1,short param_2,undefined4 param_3)

{
  int iVar1;
  
  (&DAT_0055509c)[param_2 * 0xd8] = (&DAT_0055509c)[param_2 * 0xd8] & 0xfc;
  msgAdjustGold(param_1,param_3);
  iVar1 = xcDisplay_xGetCurrentView();
  if ((iVar1 == 0x4c) && (param_1 == DAT_00530160)) {
    DAT_0057ebf0 = 0xffff;
    draw_sellitm(1);
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
  }
  return;
}

/* 004a9d80 | getHeroIndex | decompiled */
short getHeroIndex(short param_1)

{
  int iVar1;
  short sVar2;
  short sVar3;
  
  sVar2 = 1;
  sVar3 = 0;
  if (1 < DAT_005482c8) {
    do {
      iVar1 = sVar2 * 0x1c;
      if (((((*(byte *)((int)&DAT_005482da + iVar1 + 1) & 0x40) != 0) &&
           ((uint)(((&DAT_005482d6)[sVar2 * 0xe] & 0x1e0) >> 5) == (int)DAT_00530160)) &&
          (-1 < *(short *)(&DAT_005482ca + iVar1))) &&
         ((-1 < *(short *)(&DAT_005482cc + iVar1) &&
          (((byte)(&DAT_005482d6)[sVar2 * 0xe] & 0x1f) == 0x10)))) {
        if (sVar3 == param_1) {
          return sVar2;
        }
        sVar3 = sVar3 + 1;
      }
      sVar2 = sVar2 + 1;
    } while (sVar2 < DAT_005482c8);
  }
  return 0;
}

/* 004a9e10 | msgNotifySellitm | decompiled */
void msgNotifySellitm(short param_1,short param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  DAT_0057ec04 = 1;
  DAT_0057ebf4 = param_1;
  DAT_0057ebfc = param_2;
  iVar1 = xcDisplay_xGetCurrentView();
  if (iVar1 == 0x4c) {
    DAT_0057ec04 = 0;
    if ((*(short *)(&DAT_005482ca + DAT_0057ec00 * 0x1c) == param_1) &&
       (*(short *)(&DAT_005482cc + DAT_0057ec00 * 0x1c) == param_2)) {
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

/* 004a9eb0 | openPoparmy | decompiled */
void openPoparmy(short param_1,short param_2)

{
  int local_8;
  int local_4;
  
  local_4 = -1;
  local_8 = -1;
  DAT_0057ec0c = 0;
  DAT_0057ec10 = 0;
  if ((-1 < param_1) && (-1 < param_2)) {
    xGetDialogCentreCoords(0x1f,(int)param_1,(int)param_2,&local_4,&local_8);
  }
  xcDisplay_xOpenDialog
            (0x1f,poparmyEvent,poparmyLegal,poparmyCursor,poparmyPrePost,poparmyDraw,local_4,local_8
             ,0xffffffff,0);
  local_4 = (int)param_1;
  local_8 = (int)param_2;
  xcDisplay_xModifyForOffsetNeg_int_Ptr_int_Ptr(&local_4,&local_8);
  xcDisplay_xLegalFn();
  draw_poparmy(1,local_4,local_8);
  xcDisplay_xRefresh();
  return;
}

/* 004a9f90 | poparmyEvent | decompiled */
uint poparmyEvent(short *param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 local_8;
  undefined4 local_4;
  
  uVar1 = (int)*param_1 - 1;
  switch(*param_1) {
  case 1:
    if (1 < DAT_0057ec10) {
      DAT_0057ec0c = 1;
      uVar1 = draw_poparmy(0,*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8));
      return uVar1 & 0xffff0000;
    }
    break;
  case 4:
    if (1 < DAT_0057ec10) {
      DAT_0057ec0c = 1;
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
    if (((char)uVar1 == '\0') && (DAT_0057ec10 < 2)) {
      DAT_0057ec10 = DAT_0057ec10 + 1;
      return uVar1 & 0xffff0000;
    }
    break;
  case 0xc:
    uVar1 = Poparmy_doAction(*(undefined4 *)(param_1 + 2));
    return uVar1 & 0xffff0000;
  case 0x13:
  case 0x14:
    local_4 = *(undefined4 *)(param_1 + 6);
    local_8 = *(undefined4 *)(param_1 + 8);
    xcDisplay_xModifyForOffsetNeg_int_Ptr_int_Ptr(&local_4,&local_8);
    uVar1 = xGetButtonAt(local_4,local_8,2);
    if (*(int *)(param_1 + 2) == 0) {
      if (DAT_0057ec0c != '\0') {
        iVar2 = xcDisplay_xGetViewObj(uVar1);
        if (iVar2 == 0) {
          uVar1 = xcDisplay_xCloseDialog();
          return uVar1 & 0xffff0000;
        }
        if (*(short *)(iVar2 + 0x2c) == 2) {
          uVar1 = xcDisplay_xCloseDialog();
          return uVar1 & 0xffff0000;
        }
        uVar1 = Poparmy_doAction(uVar1);
        return uVar1 & 0xffff0000;
      }
      DAT_0057ec0c = '\x01';
    }
  }
  return uVar1 & 0xffff0000;
}

/* 004aa150 | poparmyLegal | decompiled */
void poparmyLegal(void)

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
  
  getPossibleArmyCommands(auStack_14);
  xSetButton(0xb,-(uint)(cStack_6 == '\0') & 0xffff0002);
  xSetButton(0xc,-(uint)(cStack_4 == '\0') & 0xffff0002);
  xSetButton(0xd,-(uint)(cStack_5 == '\0') & 0xffff0002);
  xSetButton(0xe,-(uint)(cStack_7 == '\0') & 0xffff0002);
  xSetButton(0xf,-(uint)(cStack_f == '\0') & 0xffff0002);
  xSetButton(0x10,-(uint)(cStack_e == '\0') & 0xffff0002);
  xSetButton(0x11,-(uint)(cStack_d == '\0') & 0xffff0002);
  xSetButton(0x12,-(uint)(cStack_c == '\0') & 0xffff0002);
  xSetButton(0x13,-(uint)(cStack_b == '\0') & 0xffff0002);
  xSetButton(0x14,-(uint)(cStack_a == '\0') & 0xffff0002);
  xSetButton(0x16,-(uint)(cStack_9 == '\0') & 0xffff0002);
  xcDisplay_xRefresh();
  return;
}

/* 004aa260 | poparmyCursor | decompiled */
void poparmyCursor(undefined4 param_1,undefined4 param_2)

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

/* 004aa370 | poparmyPrePost | decompiled */
void poparmyPrePost(short param_1)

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

/* 004aa3b0 | poparmyDraw | decompiled */
void poparmyDraw(void)

{
  return;
}

/* 004aa3c0 | draw_poparmy | decompiled */
void draw_poparmy(int param_1,short param_2,short param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 local_14 [5];
  char local_f;
  char local_e;
  char local_d;
  char local_c;
  char local_b;
  char local_a;
  char local_9;
  char local_7;
  char local_6;
  char local_5;
  char local_4;
  
  getPossibleArmyCommands(local_14);
  if (param_1 != 0) {
    uVar1 = xcText_xGet(0x162,0);
    xSetStrv(1,uVar1);
    uVar1 = xcText_xGet(0x162,1);
    xSetStrv(2,uVar1);
    uVar1 = xcText_xGet(0x162,2);
    xSetStrv(3,uVar1);
    uVar1 = xcText_xGet(0x162,3);
    xSetStrv(4,uVar1);
    uVar1 = xcText_xGet(0x162,4);
    xSetStrv(5,uVar1);
    uVar1 = xcText_xGet(0x162,5);
    xSetStrv(6,uVar1);
    uVar1 = xcText_xGet(0x162,6);
    xSetStrv(7,uVar1);
    uVar1 = xcText_xGet(0x162,7);
    xSetStrv(8,uVar1);
    uVar1 = xcText_xGet(0x162,8);
    xSetStrv(9,uVar1);
    uVar1 = xcText_xGet(0x162,9);
    xSetStrv(10,uVar1);
    uVar1 = xcText_xGet(0x162,10);
    xSetStrv(0x15,uVar1);
  }
  iVar2 = xGetButtonAt((int)param_2,(int)param_3,2);
  if (iVar2 == 0xb) {
    uVar1 = 0xf;
  }
  else if (local_6 == '\0') {
    uVar1 = 0x56;
  }
  else {
    uVar1 = 0x5c;
  }
  xSetStrvColor(1,uVar1,0,0);
  if (iVar2 == 0xc) {
    uVar1 = 0xf;
  }
  else if (local_4 == '\0') {
    uVar1 = 0x56;
  }
  else {
    uVar1 = 0x5c;
  }
  xSetStrvColor(2,uVar1,0,0);
  if (iVar2 == 0xd) {
    uVar1 = 0xf;
  }
  else if (local_5 == '\0') {
    uVar1 = 0x56;
  }
  else {
    uVar1 = 0x5c;
  }
  xSetStrvColor(3,uVar1,0,0);
  if (iVar2 == 0xe) {
    uVar1 = 0xf;
  }
  else if (local_7 == '\0') {
    uVar1 = 0x56;
  }
  else {
    uVar1 = 0x5c;
  }
  xSetStrvColor(4,uVar1,0,0);
  if (iVar2 == 0xf) {
    uVar1 = 0xf;
  }
  else if (local_f == '\0') {
    uVar1 = 0x56;
  }
  else {
    uVar1 = 0x5c;
  }
  xSetStrvColor(5,uVar1,0,0);
  if (iVar2 == 0x10) {
    uVar1 = 0xf;
  }
  else if (local_e == '\0') {
    uVar1 = 0x56;
  }
  else {
    uVar1 = 0x5c;
  }
  xSetStrvColor(6,uVar1,0,0);
  if (iVar2 == 0x11) {
    uVar1 = 0xf;
  }
  else if (local_d == '\0') {
    uVar1 = 0x56;
  }
  else {
    uVar1 = 0x5c;
  }
  xSetStrvColor(7,uVar1,0,0);
  if (iVar2 == 0x12) {
    uVar1 = 0xf;
  }
  else if (local_c == '\0') {
    uVar1 = 0x56;
  }
  else {
    uVar1 = 0x5c;
  }
  xSetStrvColor(8,uVar1,0,0);
  if (iVar2 == 0x13) {
    uVar1 = 0xf;
  }
  else if (local_b == '\0') {
    uVar1 = 0x56;
  }
  else {
    uVar1 = 0x5c;
  }
  xSetStrvColor(9,uVar1,0,0);
  if (iVar2 == 0x14) {
    uVar1 = 0xf;
  }
  else if (local_a == '\0') {
    uVar1 = 0x56;
  }
  else {
    uVar1 = 0x5c;
  }
  xSetStrvColor(10,uVar1,0,0);
  if (iVar2 == 0x16) {
    uVar1 = 0xf;
  }
  else if (local_9 == '\0') {
    uVar1 = 0x56;
  }
  else {
    uVar1 = 0x5c;
  }
  xSetStrvColor(0x15,uVar1,0,0);
  xcDisplay_xRefresh();
  return;
}

/* 004aa6f0 | Poparmy_doAction | decompiled */
void Poparmy_doAction(undefined4 param_1)

{
  short sVar1;
  undefined2 extraout_var;
  int iVar2;
  undefined4 uVar3;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  
  sVar1 = cTurn_GetCurrentPlayer();
  sVar1 = (&DAT_005658c0)[sVar1 * 0x278];
  switch(param_1) {
  case 0xb:
    xcDisplay_xCloseDialog();
    doMoveAll();
    return;
  case 0xc:
    xcDisplay_xCloseDialog();
    if (sVar1 != 0) {
      iVar2 = sVar1 * 0x1c;
      cMapDisplay_Centre(CONCAT22((short)((uint)iVar2 >> 0x10),
                                  *(undefined2 *)(&DAT_005482ca + iVar2)),
                         CONCAT22(extraout_var_01,*(undefined2 *)(&DAT_005482cc + sVar1 * 0x1c)),0,0
                        );
      cStratDisplay_Redraw(1,0xffffffff,0xffffffff);
      return;
    }
    break;
  case 0xd:
    xcDisplay_xCloseDialog();
    openFtorder();
    return;
  case 0xe:
    xcDisplay_xCloseDialog();
    doDisband();
    return;
  case 0xf:
    xcDisplay_xCloseDialog();
    ccMovePath(CONCAT22(extraout_var,DAT_00530160),0xffffffff,0xffffffff);
    return;
  case 0x10:
    xcDisplay_xCloseDialog();
    doGroup(1,0);
    return;
  case 0x11:
    xcDisplay_xCloseDialog();
    openStack();
    return;
  case 0x12:
    xcDisplay_xCloseDialog();
    if (sVar1 != 0) {
      iVar2 = sVar1 * 0x1c;
      uVar3 = getCityAt(CONCAT22(sVar1 >> 0xf,*(undefined2 *)(&DAT_005482ca + iVar2)),
                        CONCAT22((short)((uint)iVar2 >> 0x10),*(undefined2 *)(&DAT_005482cc + iVar2)
                                ));
      if (-1 < (short)uVar3) {
        openChkraze(0,uVar3);
        return;
      }
      uVar3 = getSiteAt(CONCAT22(extraout_var_00,*(undefined2 *)(&DAT_005482ca + iVar2)),
                        *(undefined2 *)(&DAT_005482cc + iVar2));
      if (-1 < (short)uVar3) {
        openChkraze(1,uVar3);
        return;
      }
    }
    break;
  case 0x13:
    xcDisplay_xCloseDialog();
    doGroup(0,1);
    return;
  case 0x14:
    xcDisplay_xCloseDialog();
    openVectmap(0xffffffff,0xffffffff);
    return;
  default:
    xcDisplay_xCloseDialog();
    return;
  case 0x16:
    xcDisplay_xCloseDialog();
    doUndo();
  }
  return;
}

/* 004aa8f0 | getPossibleArmyCommands | decompiled */
void getPossibleArmyCommands(undefined1 *param_1)

{
  short sVar1;
  short sVar2;
  bool bVar3;
  char cVar4;
  undefined1 uVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  undefined4 uVar9;
  bool bVar10;
  short sStack_e;
  short sStack_c;
  short local_8;
  short local_4;
  short local_2;
  
  sVar6 = cTurn_GetCurrentPlayer();
  sVar1 = (&DAT_005658c0)[sVar6 * 0x278];
  if (((sVar1 == 0) || (*(short *)(&DAT_005482ce + sVar1 * 7) < 0)) ||
     (*(short *)((int)&DAT_005482ce + sVar1 * 0x1c + 2) < 0)) {
    bVar3 = false;
  }
  else {
    bVar3 = true;
  }
  sVar8 = 0;
  sStack_c = 0;
  bVar10 = false;
  local_8 = 0;
  local_2 = -1;
  local_4 = -1;
  cVar4 = cTurn_GetLock();
  sVar2 = (&DAT_0052f08a)[sVar6 * 0xfc];
  if (sVar1 != 0) {
    sStack_c = 1;
    if (0 < DAT_00568922) {
      do {
        if ((&DAT_005688f8)[sVar8] != DAT_005688f8) {
          sStack_c = 0;
          break;
        }
        sVar8 = sVar8 + 1;
      } while (sVar8 < DAT_00568922);
    }
    sVar7 = 1;
    sVar8 = 1;
    if (1 < DAT_00568922) {
      do {
        if (*(short *)(sVar7 * 2 + 0x5688f6) == (&DAT_005688f8)[sVar7]) {
          sVar8 = 0;
          break;
        }
        sVar7 = sVar7 + 1;
        sVar8 = 1;
      } while (sVar7 < DAT_00568922);
    }
    sStack_e = *(short *)(&DAT_005482ca + sVar1 * 0x1c);
    uVar9 = CONCAT22(sVar6 >> 0xf,*(short *)(&DAT_005482cc + sVar1 * 0x1c));
    bVar10 = (*(ushort *)
               (&DAT_004fc2d2 +
               sStack_e * 10 +
               (*(short *)(&DAT_005482cc + sVar1 * 0x1c) * 10 << (DAT_004fc27e & 0x1f))) & 0x700) ==
             0x300;
    local_8 = -(((ushort)bVar10 - (ushort)bVar10) -
               (ushort)((*(ushort *)
                          (&DAT_004fc2d2 +
                          sStack_e * 10 +
                          (*(short *)(&DAT_005482cc + sVar1 * 0x1c) * 10 << (DAT_004fc27e & 0x1f)))
                        & 0x700) == 0x400));
    if (bVar10) {
      local_2 = getCityAt(CONCAT22(sStack_c,sStack_e),uVar9);
    }
    if (local_8 != 0) {
      local_4 = getSiteAt(CONCAT22(sStack_c,sStack_e),uVar9);
    }
  }
  if ((cVar4 == '\0') && (sVar6 = findNextGroup(CONCAT22(sStack_e,sVar6),1), sVar6 != 0)) {
    *param_1 = 1;
  }
  else {
    *param_1 = 0;
  }
  if ((cVar4 == '\0') && (sVar1 != 0)) {
    param_1[1] = 1;
  }
  else {
    param_1[1] = 0;
  }
  if ((cVar4 == '\0') && (sVar1 != 0)) {
    param_1[2] = 1;
  }
  else {
    param_1[2] = 0;
  }
  if ((cVar4 == '\0') && (sVar1 != 0)) {
    param_1[3] = 1;
  }
  else {
    param_1[3] = 0;
  }
  if ((cVar4 == '\0') && (sVar1 != 0)) {
    param_1[7] = 1;
  }
  else {
    param_1[7] = 0;
  }
  if (((cVar4 == '\0') && (sVar1 != 0)) && (bVar3)) {
    param_1[4] = 1;
  }
  else {
    param_1[4] = 0;
  }
  if (((cVar4 == '\0') && (sVar1 != 0)) && (bVar3)) {
    param_1[5] = 1;
  }
  else {
    param_1[5] = 0;
  }
  if (((cVar4 == '\0') && (sVar1 != 0)) && (sStack_c == 0)) {
    param_1[6] = 1;
  }
  else {
    param_1[6] = 0;
  }
  if (((cVar4 == '\0') && (sVar1 != 0)) &&
     (((-1 < local_2 && ((3 < (DAT_0053480b & 6) && ((&DAT_00530348)[local_2 * 0xde] != '\0')))) ||
      ((-1 < local_4 && ((1 < (DAT_0053480b & 6) && ((&DAT_005531c3)[local_4 * 0x96] == '\0'))))))))
  {
    param_1[8] = 1;
  }
  else {
    param_1[8] = 0;
  }
  if ((((cVar4 == '\0') && (sVar1 != 0)) && (-1 < local_2)) &&
     ((&DAT_00530348)[local_2 * 0xde] != '\0')) {
    param_1[10] = 1;
  }
  else {
    param_1[10] = 0;
  }
  if ((sVar2 == -1) && (DAT_004f3c02 != '\0')) {
    param_1[10] = 0;
  }
  uVar5 = canUndo();
  param_1[0xb] = uVar5;
  if (((cVar4 == '\0') && (sVar1 != 0)) && (sVar8 == 0)) {
    param_1[9] = 1;
  }
  else {
    param_1[9] = 0;
  }
  if ((cVar4 == '\0') && ((bVar10 || ((local_8 != 0 && ((&DAT_005531c3)[local_4 * 0x96] != '\0')))))
     ) {
    param_1[0xc] = 1;
  }
  else {
    param_1[0xc] = 0;
  }
  if ((cVar4 == '\0') && (sVar1 != 0)) {
    param_1[0xd] = 1;
  }
  else {
    param_1[0xd] = 0;
  }
  param_1[0xe] = cVar4 == '\0';
  param_1[0xf] = cVar4 == '\0';
  if ((cVar4 == '\0') && (sVar1 != 0)) {
    param_1[0x10] = 1;
    return;
  }
  param_1[0x10] = 0;
  return;
}

/* 004aacc0 | openNewmerc | decompiled */
void openNewmerc(short *param_1)

{
  short sVar1;
  undefined4 *puVar2;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  
  if (param_1 != (short *)0x0) {
    sVar1 = *param_1;
    if ((&DAT_0052f08a)[sVar1 * 0xfc] == -1) {
      puVar2 = (undefined4 *)xAllocMem(10);
      DAT_004f76a8 = puVar2;
      if (puVar2 == (undefined4 *)0x0) {
        if ((&DAT_0052f08a)[*param_1 * 0xfc] == -1) {
          continuePlayerSetup(0x2d);
          return;
        }
      }
      else {
        *puVar2 = *(undefined4 *)param_1;
        puVar2[1] = *(undefined4 *)(param_1 + 2);
        *(short *)(puVar2 + 2) = param_1[4];
        cBigStratDisplay_Init(0,0,200,0xfa,0,1);
        cBigStratDisplay_SetMode(7,CONCAT22(extraout_var,*(undefined2 *)((int)DAT_004f76a8 + 2)));
        xSetBmapName(0x2e,&DAT_00534918 +
                          ((int)*(short *)(DAT_004f76a8 + 1) + DAT_00530160 * 0x10) * 0xfc,2);
        xcDisplay_xOpenDialog
                  (0x1e,newmercEvent,newmercLegal,newmercCursor,newmercPrePost,newmercDraw,
                   0xffffffff,0xffffffff,0xffffffff,1);
        draw_newmerc(1);
        xcDisplay_xLegalFn();
        xcDisplay_xRefresh();
      }
    }
    else if (param_1 != (short *)0x0) {
      ccProdArmy(param_1[1],CONCAT22(sVar1 >> 0xf,param_1[2]),
                 CONCAT22((short)((uint)(sVar1 * 0x3f) >> 0x10),param_1[3]),0);
      if (0 < param_1[4]) {
        ccAdjustGold(CONCAT22(extraout_var_00,*param_1),-param_1[4]);
        return;
      }
    }
  }
  return;
}

/* 004aae30 | newmercEvent | decompiled */
uint newmercEvent(short *param_1)

{
  uint uVar1;
  undefined2 uVar3;
  int iVar2;
  undefined2 extraout_var;
  undefined1 local_60 [32];
  undefined1 local_40 [64];
  
  uVar1 = (int)*param_1 - 3;
  switch(*param_1) {
  case 3:
    uVar1 = *(uint *)(param_1 + 2);
    uVar3 = (undefined2)((uint)DAT_004f76a8 >> 0x10);
    if (uVar1 == 0x11) {
      ccProdArmy(CONCAT22(uVar3,DAT_004f76a8[1]),DAT_004f76a8[2],CONCAT22(uVar3,DAT_004f76a8[3]),0);
      if (0 < (short)DAT_004f76a8[4]) {
        ccAdjustGold(CONCAT22(extraout_var,*DAT_004f76a8),-DAT_004f76a8[4]);
      }
      xcDisplay_xCloseDialog();
      uVar1 = continuePlayerSetup(0x2d);
      return uVar1 & 0xffff0000;
    }
    if (uVar1 != 0x12) {
      if (uVar1 != 0x13) {
        return uVar1 & 0xffff0000;
      }
      uVar1 = popupArmy_SideType(*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8),
                                 DAT_00530160,CONCAT22(uVar3,DAT_004f76a8[2]));
      return uVar1 & 0xffff0000;
    }
    xcDisplay_xCloseDialog();
    uVar1 = continuePlayerSetup(0x2d);
    return uVar1 & 0xffff0000;
  case 5:
    if (*(int *)(param_1 + 2) == 0x13) {
      uVar1 = xScreenCapture();
      return uVar1 & 0xffff0000;
    }
    break;
  case 0xe:
    iVar2 = xcDisplay_xGetViewObj(*(undefined4 *)(param_1 + 2));
    if (*(int *)(iVar2 + 4) == 0x13) {
      uVar1 = popupArmy_SideType(*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8),
                                 DAT_00530160,DAT_004f76a8[2]);
      return uVar1 & 0xffff0000;
    }
    xcButton_xGetHelp(local_60,local_40);
    uVar1 = openHelp(local_60,local_40,*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8));
  }
  return uVar1 & 0xffff0000;
}

/* 004aafe0 | newmercLegal | decompiled */
void newmercLegal(void)

{
  xSetButton(0x13,0);
  xSetButton(0x11,0);
  xSetButton(0x12,0);
  xcDisplay_xRefresh();
  return;
}

/* 004ab010 | newmercCursor | decompiled */
void newmercCursor(undefined4 param_1,undefined4 param_2)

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

/* 004ab120 | newmercPrePost | decompiled */
void newmercPrePost(short param_1)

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
  if (DAT_004f76a8 != 0) {
    xFreeMem(DAT_004f76a8);
    DAT_004f76a8 = 0;
    return;
  }
  return;
}

/* 004ab180 | newmercDraw | decompiled */
void newmercDraw(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined2 uVar1;
  
  switch(param_1) {
  case 1:
    cBigStratDisplay_Redraw(0,param_2,param_3);
    return;
  default:
    return;
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
    break;
  case 0xf:
    drawFrame128_ImageId(0x3f,param_2,param_3);
    return;
  }
  if ((short)((short)param_1 + -3) < DAT_004f76a8[3]) {
    uVar1 = (undefined2)((uint)DAT_004f76a8 >> 0x10);
    drawArmy(param_2,param_3,CONCAT22(uVar1,DAT_004f76a8[2]),CONCAT22(uVar1,*DAT_004f76a8),
             *DAT_004f76a8 + 0x22,0,0xffffffff,0,0,0,0,0,0);
    return;
  }
  drawArmy(param_2,param_3,0xffffffff,0xffffffff,*DAT_004f76a8 + 0x22,0,0xffffffff,0,0,0,0,0,0);
  return;
}

/* 004ab270 | draw_newmerc | decompiled */
void draw_newmerc(void)

{
  char cVar1;
  short sVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 *puVar6;
  char *pcVar7;
  
  pcVar7 = &DAT_00534888 + ((int)DAT_004f76a8[2] + *DAT_004f76a8 * 0x10) * 0xfc;
  if (DAT_004f76a8[4] < 1) {
    uVar3 = xcText_xGet(0x151,0);
    xSetStrv(0xb,uVar3);
    cVar1 = *pcVar7;
    if (((((cVar1 == 'a') || (cVar1 == 'e')) || (cVar1 == 'i')) ||
        (((cVar1 == 'o' || (cVar1 == 'u')) || ((cVar1 == 'A' || ((cVar1 == 'E' || (cVar1 == 'I')))))
         ))) || ((cVar1 == 'O' || (cVar1 == 'U')))) {
      sVar2 = DAT_004f76a8[3];
      uVar3 = 4;
    }
    else {
      sVar2 = DAT_004f76a8[3];
      uVar3 = 1;
    }
    iVar5 = (int)sVar2;
    uVar3 = xcText_xGet(0x151,uVar3);
    xSetStrvf(0xc,uVar3,iVar5,pcVar7);
    puVar6 = &DAT_005302a8 + DAT_004f76a8[1] * 0xde;
    uVar3 = xcText_xGet(0x151,2);
    xSetStrvf(0xd,uVar3,puVar6);
    uVar3 = xcText_xGet(0x151,3);
    xSetStrv(0xe,uVar3);
  }
  else {
    cVar1 = *pcVar7;
    if (((((((cVar1 == 'a') || (cVar1 == 'e')) || (cVar1 == 'i')) ||
          ((cVar1 == 'o' || (cVar1 == 'u')))) ||
         ((cVar1 == 'A' || ((cVar1 == 'E' || (cVar1 == 'I')))))) || (cVar1 == 'O')) ||
       (cVar1 == 'U')) {
      sVar2 = DAT_004f76a8[3];
      uVar3 = 3;
    }
    else {
      sVar2 = DAT_004f76a8[3];
      uVar3 = 0;
    }
    iVar5 = (int)sVar2;
    uVar3 = xcText_xGet(0x152,uVar3);
    xSetStrvf(0xb,uVar3,iVar5,pcVar7);
    xSetStrv(0xc,&DAT_005302a8 + DAT_004f76a8[1] * 0xde);
    uVar3 = xcText_xGet(0x152,1);
    xSetStrv(0xd,uVar3);
    uVar3 = goldString((int)DAT_004f76a8[4]);
    uVar4 = xcText_xGet(0x152,2);
    xSetStrvf(0xe,uVar4,uVar3);
    uVar3 = goldString((&DAT_0052f08c)[*DAT_004f76a8 * 0x7e]);
    uVar4 = xcText_xGet(0x153,0);
    xSetStrvf(0x10,uVar4,uVar3);
  }
  xcDisplay_xRefresh();
  return;
}

/* 004ab490 | checkNewMerc | decompiled */
uint checkNewMerc(short *param_1)

{
  int iVar1;
  short sVar2;
  short sVar3;
  uint in_EAX;
  uint uVar4;
  undefined4 uVar5;
  uint3 uVar7;
  uint uVar6;
  undefined2 extraout_var;
  int iVar8;
  short sVar9;
  bool bVar10;
  short local_4;
  short local_2;
  
  local_4 = -1;
  if ((DAT_0053480c & 2) == 0) {
    return in_EAX & 0xffffff00;
  }
  uVar4 = cTurn_GetCurrentTurn();
  if ((short)uVar4 < 2) {
    return uVar4 & 0xffffff00;
  }
  uVar4 = cTurn_GetCurrentTurn();
  if (((short)uVar4 < 3) && (DAT_0055909a != '\0')) {
    return uVar4 & 0xffffff00;
  }
  uVar5 = cTurn_GetCurrentPlayer();
  uVar4 = (uint)(short)uVar5;
  iVar1 = uVar4 * 0x1f8;
  uVar7 = (uint3)((uint)uVar5 >> 8);
  if ((&DAT_0052efa9)[iVar1] == '\0') {
    return (uint)uVar7 << 8;
  }
  if ((&DAT_0052efa8)[iVar1] == '\0') {
    return (uint)uVar7 << 8;
  }
  if ((&DAT_0052f090)[iVar1] == '\0') {
    return (uint)uVar7 << 8;
  }
  *param_1 = (short)uVar5;
  if ((short)(&DAT_00534842)[uVar4] < 1) {
    return (uint)uVar7 << 8;
  }
  uVar6 = xDice(1,100,0);
  if (DAT_00560afa < (short)uVar6) {
    return uVar6 & 0xffffff00;
  }
  sVar2 = xDice(1,10,0);
  iVar1 = (int)sVar2 + DAT_00560b04 * 10;
  sVar9 = *(short *)(&DAT_004f76b0 + iVar1 * 2) + 0xc;
  iVar8 = (short)(&DAT_00534842)[uVar4] + 0xc;
  sVar2 = sVar9;
  if (iVar8 <= sVar9) {
    sVar2 = (&DAT_00534842)[uVar4] + 0xb;
  }
  param_1[2] = sVar2;
  local_2 = xDice(CONCAT22(sVar9 >> 0xf,DAT_00560afe),
                  CONCAT22((short)((uint)iVar8 >> 0x10),DAT_00560b00),
                  CONCAT22((short)((uint)iVar1 >> 0x10),DAT_00560b02));
  param_1[3] = local_2;
  if (8 < local_2) {
    local_2 = 8;
    param_1[3] = 8;
  }
  sVar3 = xDice(1,100,0);
  sVar9 = 0;
  if (DAT_00560afc < sVar3) {
    sVar9 = *(short *)(&DAT_004f7718 +
                      ((uint)(byte)(&DAT_00534922)[((int)sVar2 + uVar4 * 0x10) * 0xfc] +
                      DAT_00560b06 * 10) * 2) * local_2;
  }
  if (((&DAT_0052f068)[uVar4 * 0x7e] & 0x1000) == 0) {
    if (((&DAT_0052f068)[uVar4 * 0x7e] & 0x800) != 0) {
      sVar9 = (short)((sVar9 * 3) / 5);
    }
  }
  else {
    sVar9 = sVar9 / 5;
  }
  param_1[4] = sVar9;
  if ((int)(&DAT_0052f08c)[uVar4 * 0x7e] < (int)sVar9) {
    return (uint)(uint3)(int3)(char)((ushort)sVar9 >> 8) << 8;
  }
  recalcNumCities();
  sVar9 = 0;
  uVar6 = xDice(1,CONCAT22(extraout_var,(&DAT_0052ef98)[uVar4]),0);
  sVar2 = 1;
  if (0 < DAT_005302a2) {
    do {
      if ((byte)(&DAT_00530349)[sVar9 * 0xde] == uVar4) {
        bVar10 = (short)uVar6 == sVar2;
        sVar2 = sVar2 + 1;
        local_4 = sVar9;
        if (bVar10) break;
      }
      sVar9 = sVar9 + 1;
    } while (sVar9 < DAT_005302a2);
  }
  if (local_4 < 0) {
    return uVar6 & 0xffffff00;
  }
  param_1[1] = local_4;
  return CONCAT31((int3)(CONCAT22((short)(uVar6 >> 0x10),local_4) >> 8),1);
}

/* 004ab720 | currentAttackStatus | decompiled */
void currentAttackStatus(void)

{
  byte bVar1;
  int iVar2;
  undefined2 extraout_var;
  undefined4 uVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short local_a;
  short local_8;
  short local_6;
  
  DAT_0057ec14 = 2;
  sVar5 = 0;
  checkAlliedAttack();
  checkOverwhelmingAttack();
  sVar4 = 0;
  local_6 = 1;
  local_a = 0;
  local_8 = 0;
  if (DAT_005302a2 != 0) {
    sVar6 = DAT_005302a2;
    do {
      sVar6 = sVar6 + -1;
      if ((uint)(byte)(&DAT_00530349)[sVar6 * 0xde] == (int)DAT_004f3e74) {
        bVar1 = (&DAT_0055a626)[DAT_004f3e74 * 0x49a + (int)sVar6];
        if (bVar1 == 3) {
          local_6 = 0;
          sVar4 = sVar4 + 1;
        }
        else if (bVar1 == 2) {
          local_6 = 0;
          local_a = local_a + 1;
        }
        else if ((bVar1 < 5) || (10 < bVar1)) {
          if ((10 < bVar1) && (bVar1 < 0xf)) {
            sVar5 = sVar5 + 1;
          }
        }
        else {
          local_8 = local_8 + 1;
        }
      }
    } while (sVar6 != 0);
  }
  iVar2 = ((int)sVar4 + (int)local_a) / 2 + (int)local_8 + (int)sVar5;
  sVar6 = (short)((int)(iVar2 + (iVar2 >> 0x1f & 3U)) >> 2);
  if ((local_6 != 0) && (sVar6 == 0)) {
    sVar6 = 1;
  }
  sprintf(&DAT_0055d1d8,s_Attack__d__Neut__d__Sear__d_Acti_004f777c,(int)sVar5,(int)sVar4,
          (int)local_a,(int)local_8,(int)sVar6,(int)local_6);
  uVar3 = CONCAT22(extraout_var,DAT_0057ec14);
  DAT_0057ec14 = DAT_0057ec14 + 1;
  setupPrintMatrix(uVar3,&DAT_0055d1d8);
  while ((sVar5 < sVar6 &&
         ((sVar4 = setupNewAttack(), sVar4 != 0 || (sVar4 = setupLongNewAttack(), sVar4 != 0))))) {
    sVar5 = sVar5 + 1;
  }
  if (sVar6 < sVar5) {
    sVar5 = sVar5 - sVar6;
    do {
      deleteAnAttack();
      sVar5 = sVar5 + -1;
    } while (sVar5 != 0);
  }
  return;
}

/* 004ab8b0 | deleteAnAttack | decompiled */
void deleteAnAttack(void)

{
  short sVar1;
  ushort uVar2;
  short sVar3;
  undefined2 extraout_var;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  
  uVar2 = 10000;
  sVar1 = -1;
  sVar3 = DAT_005302a2;
  while (sVar3 != 0) {
    sVar3 = sVar3 + -1;
    iVar6 = (int)sVar3;
    if (((&DAT_00530348)[iVar6 * 0xde] != '\0') &&
       (uVar5 = (uint)DAT_004f3e74, (byte)(&DAT_00530349)[iVar6 * 0xde] == uVar5)) {
      if ((10 < (byte)(&DAT_0055a626)[uVar5 * 0x49a + iVar6]) &&
         (((byte)(&DAT_0055a626)[uVar5 * 0x49a + iVar6] < 0xf &&
          ((byte)(&DAT_0055a716)[iVar6 + uVar5 * 0x49a] < uVar2)))) {
        uVar2 = (ushort)(byte)(&DAT_0055a716)[iVar6 + uVar5 * 0x49a];
        sVar1 = sVar3;
      }
    }
  }
  if (sVar1 != -1) {
    iVar6 = (int)sVar1 + DAT_004f3e74 * 0x49a;
    (&DAT_0055a626)[iVar6] = 5;
    (&DAT_0055a6c6)[iVar6] = 0;
    (&DAT_0055a716)[iVar6] = 0;
    sprintf(&DAT_0055d1d8,s_Delete_Attack_City__s_004f77b8,&DAT_005302a8 + sVar1 * 0xde);
    uVar4 = CONCAT22(extraout_var,DAT_0057ec14);
    DAT_0057ec14 = DAT_0057ec14 + 1;
    setupPrintMatrix(uVar4,&DAT_0055d1d8);
  }
  return;
}

/* 004ab9c0 | checkAlliedAttack | decompiled */
void checkAlliedAttack(void)

{
  int iVar1;
  uint uVar2;
  short sVar3;
  int iVar4;
  
  sVar3 = DAT_005302a2;
  while (sVar3 != 0) {
    sVar3 = sVar3 + -1;
    iVar4 = (int)sVar3;
    if (((&DAT_00530348)[iVar4 * 0xde] != '\0') &&
       (uVar2 = (uint)DAT_004f3e74, (byte)(&DAT_00530349)[iVar4 * 0xde] == uVar2)) {
      iVar1 = iVar4 + uVar2 * 0x49a;
      if ((10 < (byte)(&DAT_0055a626)[uVar2 * 0x49a + iVar4]) &&
         ((((byte)(&DAT_0055a626)[uVar2 * 0x49a + iVar4] < 0xf &&
           ((byte)(&DAT_00530349)[(uint)(byte)(&DAT_0055a6c6)[iVar1] * 0xde] != 8)) &&
          ((&DAT_005572c4)
           [(short)(ushort)(byte)(&DAT_00530349)[(uint)(byte)(&DAT_0055a6c6)[iVar1] * 0xde] * 0x38 +
            uVar2] == '\0')))) {
        (&DAT_0055a626)[iVar1] = 5;
        (&DAT_0055a6c6)[iVar1] = 0;
        (&DAT_0055a716)[iVar1] = 0;
        sprintf(&DAT_0055d1d8,s_Delete_Allied_Attack_City__s_004f77d0,&DAT_005302a8 + iVar4 * 0xde);
        debugMsg_(0,&DAT_0055d1d8);
      }
    }
  }
  return;
}

/* 004abac0 | checkOverwhelmingAttack | decompiled */
void checkOverwhelmingAttack(void)

{
  int iVar1;
  byte bVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  ushort uVar6;
  uint uVar7;
  int iVar8;
  short sVar9;
  bool bVar10;
  short asStackY_10010 [32744];
  short asStack_10 [8];
  
  uVar6 = mostHatedPlayer();
  if (uVar6 != 0xffff) {
    sVar9 = 7;
    do {
      asStack_10[sVar9] = 0;
      bVar10 = sVar9 != 0;
      sVar9 = sVar9 + -1;
    } while (bVar10);
    sVar4 = DAT_005302a2 + -1;
    sVar9 = DAT_005302a2;
    while (sVar5 = sVar4, sVar9 != 0) {
      if (((&DAT_00530348)[sVar5 * 0xde] != '\0') && ((&DAT_00530349)[sVar5 * 0xde] != 8)) {
        asStack_10[(byte)(&DAT_00530349)[sVar5 * 0xde]] =
             asStack_10[(byte)(&DAT_00530349)[sVar5 * 0xde]] + 1;
      }
      sVar4 = sVar5 + -1;
      sVar9 = sVar5;
    }
    sVar9 = asStack_10[DAT_004f3e74] * 3;
    if (sVar9 < 10) {
      sVar9 = 10;
    }
    sVar5 = DAT_005302a2 + -1;
    sVar4 = DAT_005302a2;
    if (sVar9 < asStack_10[(short)uVar6]) {
      while (sVar3 = sVar5, sVar4 != 0) {
        iVar8 = (int)sVar3;
        iVar1 = iVar8 * 0xde;
        if (((&DAT_00530348)[iVar1] != '\0') &&
           (uVar7 = (uint)DAT_004f3e74, (byte)(&DAT_00530349)[iVar1] == uVar7)) {
          if ((10 < (byte)(&DAT_0055a626)[uVar7 * 0x49a + iVar8]) &&
             ((byte)(&DAT_0055a626)[uVar7 * 0x49a + iVar8] < 0xf)) {
            bVar2 = (&DAT_00530349)[(uint)(byte)(&DAT_0055a6c6)[iVar8 + uVar7 * 0x49a] * 0xde];
            if (((bVar2 != uVar6) && (bVar2 != 8)) && (asStack_10[(short)(ushort)bVar2] <= sVar9)) {
              sprintf(&DAT_0055d1d8,s_Player__d_Deletes_Overwhelm_City_004f77f0,uVar7,
                      &DAT_005302a8 + iVar1,(int)(short)(ushort)bVar2,(int)(short)uVar6);
              debugMsg_(0,&DAT_0055d1d8);
              iVar8 = iVar8 + DAT_004f3e74 * 0x49a;
              (&DAT_0055a626)[iVar8] = 5;
              (&DAT_0055a6c6)[iVar8] = 0;
              (&DAT_0055a716)[iVar8] = 0;
            }
          }
        }
        sVar5 = sVar3 + -1;
        sVar4 = sVar3;
      }
    }
  }
  return;
}

/* 004abc80 | setupNewAttack | decompiled */
undefined4 setupNewAttack(void)

{
  int iVar1;
  byte bVar2;
  short sVar3;
  int iVar4;
  undefined2 extraout_var;
  undefined4 uVar5;
  short local_4;
  short local_2;
  
  sVar3 = determineNewAttackCity(&local_4,&local_2);
  if (sVar3 == 0) {
    return 0;
  }
  iVar4 = (int)DAT_004f3e74;
  iVar1 = (int)local_4 + iVar4 * 0x49a;
  (&DAT_0055a626)[iVar1] = 0xb;
  (&DAT_0055a6c6)[iVar1] = (undefined1)local_2;
  if ((&DAT_0052f08a)[iVar4 * 0xfc] == 0) {
    uVar5 = 10;
  }
  else {
    uVar5 = 0x14;
  }
  bVar2 = xDice(1,uVar5,5);
  (&DAT_0055a716)[DAT_004f3e74 * 0x49a + (int)local_4] = bVar2;
  sprintf(&DAT_0055d1d8,s_Form_NEW_Attack_from__s_to__s_Co_004f7824,&DAT_005302a8 + local_4 * 0xde,
          &DAT_005302a8 + local_2 * 0xde,(uint)bVar2);
  uVar5 = CONCAT22(extraout_var,DAT_0057ec14);
  DAT_0057ec14 = DAT_0057ec14 + 1;
  setupPrintMatrix(uVar5,&DAT_0055d1d8);
  printWaitOrEvent(2000);
  clearPrintMatrix();
  DAT_0057ec14 = 2;
  return 1;
}

/* 004abda0 | determineNewAttackCity | decompiled */
bool determineNewAttackCity(short *param_1,ushort *param_2)

{
  int iVar1;
  bool bVar2;
  byte bVar3;
  short sVar4;
  short sVar5;
  ushort uVar6;
  undefined1 *puVar7;
  undefined2 extraout_var;
  undefined4 uVar8;
  int iVar9;
  undefined2 extraout_var_00;
  short sVar10;
  ushort uVar11;
  short local_26;
  short local_24;
  short local_22;
  short local_20;
  short local_1e;
  short local_1c;
  short local_1a;
  short local_18;
  short local_16;
  ushort local_14;
  ushort local_12;
  short sStack_10;
  short sStack_e;
  int local_c;
  uint local_8;
  int local_4;
  
  clearPrintMatrix();
  DAT_0057ec14 = 0;
  sVar4 = mostHatedPlayer();
  if (sVar4 == -1) {
    return false;
  }
  local_8 = (uint)sVar4;
  sprintf(&DAT_0055d1d8,s____Nastiest_person_currently_ali_004f78bc,local_8);
  uVar8 = CONCAT22(extraout_var,DAT_0057ec14);
  DAT_0057ec14 = DAT_0057ec14 + 1;
  setupPrintMatrix(uVar8,&DAT_0055d1d8);
  local_1a = 0;
  local_12 = 0xffff;
  local_16 = -1;
  local_18 = DAT_005302a2;
  while (local_18 != 0) {
    local_18 = local_18 + -1;
    sStack_10 = local_18;
    sStack_e = local_18 >> 0xf;
    local_c = local_18 * 0xde;
    if ((((&DAT_00530348)[local_c] != '\0') &&
        ((uint)(byte)(&DAT_00530349)[local_c] == (int)DAT_004f3e74)) &&
       (((byte)(&DAT_0055a626)[DAT_004f3e74 * 0x49a + (int)local_18] < 0xb ||
        (0xe < (byte)(&DAT_0055a626)[DAT_004f3e74 * 0x49a + (int)local_18])))) {
      bVar2 = false;
      local_26 = 0;
      local_22 = 0;
      local_20 = 0;
      local_1e = 0;
      local_1c = 0;
      local_14 = 0xffff;
      local_24 = 0;
      local_4 = local_18 * 0xc;
      do {
        iVar9 = local_24 + local_4;
        uVar11 = (ushort)(byte)(&DAT_0055d2ee)[iVar9 * 0xe];
        if (uVar11 != 0x50) {
          iVar1 = (short)uVar11 * 0xde;
          if (((&DAT_00530348)[iVar1] != '\0') && (sVar4 = isCityHidden(uVar11), sVar4 == 0)) {
            bVar3 = (&DAT_0055d2f2)[iVar9 * 0xe];
            if (99 < bVar3) {
              bVar3 = 100;
            }
            if (bVar3 != 0) {
              iVar9 = (100 - (short)(ushort)bVar3) / 10;
              sVar4 = (short)iVar9;
              if (iVar9 < 2) {
                sVar4 = 1;
              }
              sVar5 = amIAnAttackedCity(uVar11);
              sVar10 = sVar4 + 100;
              if (sVar5 != 0) {
                local_26 = local_26 + 1;
                sVar10 = sVar4;
              }
              uVar6 = (ushort)(byte)(&DAT_00530349)[iVar1];
              if ((int)DAT_004f3e74 == (uint)uVar6) {
                local_1e = local_1e + sVar10;
              }
              else if ((&DAT_00530349)[iVar1] == '\b') {
                local_20 = local_20 + sVar10;
              }
              else if ((uVar6 == local_8) || (sVar4 = amIAtWarWith(uVar6), sVar4 != 0)) {
                if ((uint)(byte)(&DAT_0055a376)[DAT_004f3e74 * 0x49a] == (int)(short)uVar11) {
                  sVar10 = 1;
                }
                local_1c = local_1c + sVar10;
                if (local_22 < sVar10) {
                  local_22 = sVar10;
                  local_14 = uVar11;
                  bVar2 = sVar5 != 0;
                }
              }
              else {
                local_1e = local_1e + sVar10;
              }
            }
          }
        }
        local_24 = local_24 + 1;
      } while (local_24 < 0xc);
      puVar7 = &DAT_004f4248;
      sVar4 = (-(ushort)!bVar2 & 100) + local_26 * -5 + local_20 / 2 + local_1c;
      if (local_14 != 0xffff) {
        puVar7 = &DAT_005302a8 + (short)local_14 * 0xde;
      }
      sprintf(&DAT_0055d1d8,s_city___20s___s_war__d__pea__d_ne_004f7880,&DAT_005302a8 + local_c,
              (&PTR_DAT_004f6620)
              [(byte)(&DAT_0055a626)[DAT_004f3e74 * 0x49a + CONCAT22(sStack_e,sStack_10)]],
              (int)local_1c,(int)local_1e,(int)local_20,(int)sVar4,(int)local_22,puVar7);
      uVar8 = CONCAT22(extraout_var_00,DAT_0057ec14);
      DAT_0057ec14 = DAT_0057ec14 + 1;
      setupPrintMatrix(uVar8,&DAT_0055d1d8);
      if ((local_14 != 0xffff) && (local_1a < sVar4)) {
        local_1a = sVar4;
        local_12 = local_14;
        local_16 = local_18;
      }
    }
  }
  if ((local_12 == 0xffff) || (sVar4 = amIAnAttackedCity(CONCAT22(sStack_10,local_12)), sVar4 != 0))
  {
    tryReverseLinking(&local_12,&local_16);
  }
  sprintf(&DAT_0055d1d8,s_Attack__d_City___20s_Target__d_C_004f784c,(int)local_16,
          &DAT_005302a8 + local_16 * 0xde,(int)(short)local_12,
          &DAT_005302a8 + (short)local_12 * 0xde,(int)local_1a);
  sVar4 = DAT_0057ec14;
  DAT_0057ec14 = DAT_0057ec14 + 1;
  setupPrintMatrix(sVar4,&DAT_0055d1d8);
  *param_1 = local_16;
  *param_2 = local_12;
  return local_12 != 0xffff;
}

/* 004ac200 | attackPhase | decompiled */
void attackPhase(void)

{
  byte bVar1;
  int iVar2;
  ushort uVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  uint uVar8;
  short sVar10;
  uint uVar11;
  bool bVar12;
  undefined4 uVar9;
  
  uVar3 = DAT_004f3e74;
  sVar4 = DAT_005302a2;
  sVar10 = 1;
  do {
    while (sVar7 = sVar4 + -1, sVar4 != 0) {
      iVar2 = sVar7 * 0xde;
      sVar4 = sVar7;
      if (((&DAT_00530348)[iVar2] != '\0') &&
         (uVar11 = (uint)(short)uVar3, (byte)(&DAT_00530349)[iVar2] == uVar11)) {
        bVar1 = (&DAT_0055a626)[uVar11 * 0x49a + (int)sVar7];
        if ((10 < bVar1) && ((bVar1 < 0xf && (bVar1 != 0xd)))) {
          uVar8 = uVar11 * 0x93 & 0xffff0000;
          DAT_004f3e74 = uVar3;
          sVar5 = andDoWeAttack(sVar7,sVar10,1);
          if (sVar5 != 0) {
            cleanUpCity(sVar7,1);
            sVar6 = andDoWeAttack(sVar7,sVar10,1);
            uVar8 = CONCAT22((short)(uVar11 * 0x93 >> 0x10),sVar6);
            if (sVar6 != 0) {
              cleanUpCity(sVar7,1);
            }
          }
          if (sVar5 != 0) {
            uVar9 = CONCAT22((short)uVar3 >> 0xf,sVar5 + -100);
            iVar2 = (short)(sVar5 + -100) * 0xde;
            if (((byte)(&DAT_00530349)[iVar2] == DAT_004f3e74) && ((&DAT_00530348)[iVar2] != '\0'))
            {
              cleanUpCity(uVar9,1);
              andDoWeAttack(uVar9,sVar10,1);
            }
          }
          uVar3 = DAT_004f3e74;
          if ((short)uVar8 != 0) {
            sVar7 = (short)uVar8 + -100;
            uVar9 = CONCAT22((short)(uVar8 >> 0x10),sVar7);
            if (((byte)(&DAT_00530349)[sVar7 * 0xde] == DAT_004f3e74) &&
               ((&DAT_00530348)[sVar7 * 0xde] != '\0')) {
              cleanUpCity(uVar9,1);
              andDoWeAttack(uVar9,sVar10,1);
              uVar3 = DAT_004f3e74;
            }
          }
        }
      }
    }
    DAT_004f3e74 = uVar3;
    bVar12 = sVar10 != 0;
    sVar4 = DAT_005302a2;
    sVar10 = sVar10 + -1;
  } while (bVar12);
  return;
}

/* 004ac380 | andDoWeAttack | decompiled */
short andDoWeAttack(short param_1,short param_2)

{
  bool bVar1;
  bool bVar2;
  byte bVar3;
  short sVar4;
  short sVar5;
  undefined2 extraout_var;
  undefined4 uVar6;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  undefined2 extraout_var_02;
  undefined2 extraout_var_03;
  undefined2 extraout_var_04;
  int iVar7;
  uint uVar8;
  int iVar9;
  bool bVar10;
  short local_4a;
  ushort local_48;
  ushort uStack_46;
  ushort uStack_44;
  short local_42;
  ushort local_40;
  ushort local_3e;
  short local_3c;
  undefined4 local_3a;
  short local_36;
  short sStack_34;
  short sStack_32;
  int local_30;
  int local_2c;
  uint local_28;
  int local_24;
  undefined1 local_20 [16];
  undefined1 local_10 [16];
  
  local_36 = -1;
  local_3c = 0;
  local_4a = 0;
  sVar4 = getCityAttackStack(param_1,local_10,local_20);
  if (sVar4 == 0) {
    return 0;
  }
  iVar7 = (int)DAT_004f3e74;
  local_3e = (ushort)((*(short *)(&DAT_0052f080 + iVar7 * 0x1f8) + 1) / 2 <= (int)sVar4);
  if (param_2 == 0) {
    local_40 = (ushort)(*(short *)(&DAT_0052f080 + iVar7 * 0x1f8) == sVar4);
    if ((local_3e != 0) && ((short)(&DAT_0055c860)[iVar7] < (short)(&DAT_0055c850)[iVar7])) {
      local_40 = 1;
    }
  }
  else {
    local_40 = 0;
  }
  clearPrintMatrix();
  sStack_34 = param_1;
  sStack_32 = param_1 >> 0xf;
  DAT_0057ec14 = 2;
  iVar7 = (int)param_1 + DAT_004f3e74 * 0x49a;
  local_30 = param_1 * 0xde;
  local_28 = (uint)(param_2 == 0);
  sprintf(&DAT_0055d1d8,s_Phase__d_Checking__d_City__s_for_004f79c0,local_28,(int)param_1,
          &DAT_005302a8 + local_30,&DAT_005302a8 + (uint)(byte)(&DAT_0055a6c6)[iVar7] * 0xde,
          (uint)(byte)(&DAT_0055a716)[iVar7]);
  uVar6 = CONCAT22(extraout_var,DAT_0057ec14);
  DAT_0057ec14 = DAT_0057ec14 + 1;
  setupPrintMatrix(uVar6,&DAT_0055d1d8);
  setTestGroup(local_20);
  sprintf(&DAT_0055d1d8,s_Attackers__d_MP_s_left__d_Stack___004f7988,(int)sVar4,
          (int)*(short *)(&DAT_005658d6 + DAT_004f3e74 * 0x4f0),
          (int)*(short *)(&DAT_0052f080 + DAT_004f3e74 * 0x1f8),(int)(short)local_3e,
          (int)(short)local_40);
  uVar6 = CONCAT22(extraout_var_03,DAT_0057ec14);
  DAT_0057ec14 = DAT_0057ec14 + 1;
  setupPrintMatrix(uVar6,&DAT_0055d1d8);
  bVar10 = false;
  local_42 = 0;
  local_24 = CONCAT22(sStack_32,sStack_34) * 0xc;
  do {
    iVar7 = local_42 + local_24;
    bVar3 = (&DAT_0055d2ee)[iVar7 * 0xe];
    local_3a = CONCAT22(local_3a._2_2_,(ushort)bVar3);
    if (bVar3 != 0x50) {
      uVar8 = (uint)(short)(ushort)bVar3;
      iVar9 = uVar8 * 0xde;
      if (((((&DAT_00530348)[iVar9] != '\0') &&
           ((byte)(&DAT_0055a376)[DAT_004f3e74 * 0x49a] != uVar8)) &&
          (sVar4 = amIAtWarWith((&DAT_00530349)[iVar9]), sVar4 != 0)) &&
         (sVar4 = isCityHidden(local_3a), sVar4 == 0)) {
        bVar3 = (&DAT_0055d2f2)[iVar7 * 0xe];
        if (99 < bVar3) {
          bVar3 = 100;
        }
        if (bVar3 != 0) {
          if ((byte)(&DAT_0055a6c6)[DAT_004f3e74 * 0x49a + CONCAT22(sStack_32,sStack_34)] == uVar8)
          {
            bVar10 = true;
          }
          bVar1 = local_42 < 4;
          local_2c = (int)(short)(ushort)bVar3;
          iVar7 = DAT_004f3e74 * 0x4f0;
          bVar2 = local_2c + 2 <= (int)*(short *)(&DAT_005658d6 + iVar7);
          sVar4 = testThisCombat((&DAT_005302a4)[uVar8 * 0x6f],
                                 CONCAT22((short)((uint)iVar7 >> 0x10),(&DAT_005302a6)[uVar8 * 0x6f]
                                         ));
          if ((param_2 == 0) || (bVar2)) {
            uStack_44 = (ushort)(local_40 != 0);
            if (((0x4a < sVar4) && (local_3e != 0)) && ((bVar1 || (bVar2)))) {
              uStack_44 = 1;
            }
            if ((0x59 < sVar4) && (bVar2)) {
              uStack_44 = 1;
            }
            if ((0x5e < sVar4) && (local_3e != 0)) {
              uStack_44 = 1;
            }
            local_3a._2_2_ = sVar4;
            if (bVar2) {
              local_3a._2_2_ = sVar4 + 0x19;
            }
            sVar5 = xDice(1,0x14,0);
            local_3a._2_2_ = local_3a._2_2_ + sVar5;
            sVar4 = amIAtWarWith(CONCAT22(local_3a._2_2_ >> 0xf,(ushort)(byte)(&DAT_00530349)[iVar9]
                                         ),(int)sVar4,local_2c,(int)local_3a._2_2_,bVar1,bVar2,
                                 (int)(short)uStack_44);
            sprintf(&DAT_0055d1d8,s__d_Cy___20s_War__d_Com__d_Ops__d_004f7948,uVar8,
                    &DAT_005302a8 + iVar9,(int)sVar4);
            uVar6 = CONCAT22(extraout_var_00,DAT_0057ec14);
            DAT_0057ec14 = DAT_0057ec14 + 1;
            setupPrintMatrix(uVar6,&DAT_0055d1d8);
            if ((uStack_44 != 0) && (local_3c < local_3a._2_2_)) {
              local_3c = local_3a._2_2_;
              local_36 = (short)local_3a;
              local_4a = local_42;
            }
          }
        }
      }
    }
    local_42 = local_42 + 1;
  } while (local_42 < 0xc);
  if ((param_2 == 0) && (!bVar10)) {
    iVar9 = (int)(short)(ushort)(byte)(&DAT_0055a6c6)
                                      [DAT_004f3e74 * 0x49a + CONCAT22(sStack_32,sStack_34)];
    local_3a = CONCAT22(local_3a._2_2_,
                        (ushort)(byte)(&DAT_0055a6c6)
                                      [DAT_004f3e74 * 0x49a + CONCAT22(sStack_32,sStack_34)]);
    iVar7 = iVar9 * 0xde;
    if (((&DAT_00530348)[iVar7] != '\0') &&
       (sVar4 = amIAtWarWith((&DAT_00530349)[iVar7]), sVar4 != 0)) {
      sVar4 = testThisCombat(CONCAT22(extraout_var_01,(&DAT_005302a4)[iVar9 * 0x6f]),
                             (&DAT_005302a6)[iVar9 * 0x6f]);
      bVar10 = local_40 != 0;
      if ((0x4f < sVar4) && (local_3e != 0)) {
        bVar10 = true;
      }
      if (0x5e < sVar4) {
        bVar10 = true;
      }
      sVar5 = xDice(1,0x14,0);
      local_3a = CONCAT22(sVar5 + sVar4,(short)local_3a);
      sVar4 = amIAtWarWith((&DAT_00530349)[iVar7],(int)sVar4,(int)(short)(sVar5 + sVar4),bVar10);
      sprintf(&DAT_0055d1d8,s_Extended__d_Cy___20s_War__d_Com___004f7914,iVar9,&DAT_005302a8 + iVar7
              ,(int)sVar4);
      uVar6 = CONCAT22(extraout_var_02,DAT_0057ec14);
      DAT_0057ec14 = DAT_0057ec14 + 1;
      setupPrintMatrix(uVar6,&DAT_0055d1d8);
      if ((bVar10 != false) && (local_3c < local_3a._2_2_)) {
        local_4a = -1;
        local_3c = local_3a._2_2_;
        local_36 = (short)local_3a;
      }
    }
  }
  if (local_36 != -1) {
    sprintf(&DAT_0055d1d8,s_Phase__d_Target_City__s_Best_Val_004f78ec,local_28,
            &DAT_005302a8 + local_36 * 0xde,(int)local_3c);
    uVar6 = CONCAT22(extraout_var_04,DAT_0057ec14);
    DAT_0057ec14 = DAT_0057ec14 + 1;
    setupPrintMatrix(uVar6,&DAT_0055d1d8);
  }
  printWaitOrEvent(2000);
  if (local_36 != -1) {
    if (local_4a == -1) {
      setGroupTask(4,CONCAT22(sStack_34,local_36),0,0);
      uStack_46 = (&DAT_005302a4)[local_36 * 0x6f];
      local_48 = (&DAT_005302a6)[local_36 * 0x6f];
      modifyCityXY(CONCAT22((short)((uint)&uStack_46 >> 0x10),
                            *(undefined2 *)((int)&DAT_005302a4 + local_30)),
                   CONCAT22((short)((uint)&local_48 >> 0x10),
                            *(undefined2 *)((int)&DAT_005302a6 + local_30)),&uStack_46,&local_48);
    }
    else {
      uStack_46 = (ushort)(byte)(&DAT_0055d2f0)[(local_4a + local_24) * 0xe];
      local_48 = (ushort)(byte)(&DAT_0055d2f1)[(local_4a + local_24) * 0xe];
      setGroupTask(3,CONCAT22(sStack_34,local_36),CONCAT22(uStack_44,uStack_46),
                   (uint)CONCAT12((&DAT_0055d2f0)[(local_4a + local_24) * 0xe],local_48));
    }
    moveArmy(CONCAT22(uStack_44,uStack_46),CONCAT22(uStack_46,local_48),0);
    return local_36 + 100;
  }
  return 0;
}

/* 004acac0 | decrementAndCheckAttacks | decompiled */
void decrementAndCheckAttacks(void)

{
  int iVar1;
  int iVar2;
  short sVar3;
  uint uVar4;
  short sVar5;
  uint uVar6;
  char *_Format;
  
  clearPrintMatrix();
  DAT_0057ec14 = 2;
  sprintf(&DAT_0055d1d8,s_decrement_and_check_attacks_004f7a60);
  sVar5 = DAT_0057ec14;
  DAT_0057ec14 = DAT_0057ec14 + 1;
  setupPrintMatrix(sVar5,&DAT_0055d1d8);
  sVar5 = DAT_005302a2;
joined_r0x004acb17:
  do {
    do {
      if (sVar5 == 0) {
        printWaitOrEvent(2000);
        currentAttackStatus();
        return;
      }
      sVar5 = sVar5 + -1;
      uVar6 = (uint)sVar5;
      uVar4 = (uint)DAT_004f3e74;
    } while (((byte)(&DAT_00530349)[uVar6 * 0xde] != uVar4) ||
            ((&DAT_00530348)[uVar6 * 0xde] == '\0'));
    iVar1 = uVar4 * 0x49a;
  } while (((byte)(&DAT_0055a626)[iVar1 + uVar6] < 0xb) ||
          (0xe < (byte)(&DAT_0055a626)[iVar1 + uVar6]));
  iVar2 = (uint)(byte)(&DAT_0055a6c6)[iVar1 + uVar6] * 0xde;
  if ((((&DAT_00530348)[iVar2] != '\0') && (1 < (byte)(&DAT_0055a716)[iVar1 + uVar6])) &&
     ((byte)(&DAT_0055a376)[iVar1] != uVar6)) goto code_r0x004acbba;
  _Format = s_Time_out_for__s__>__s__or_razed_t_004f7a2c;
  goto LAB_004acbf7;
code_r0x004acbba:
  (&DAT_0055a716)[iVar1 + uVar6] = (&DAT_0055a716)[iVar1 + uVar6] + -1;
  if ((byte)(&DAT_00530349)[iVar2] == uVar4) {
    _Format = s_Target_taken_in_attack__s__>__s___004f79fc;
LAB_004acbf7:
    sprintf(&DAT_0055d1d8,_Format,&DAT_005302a8 + uVar6 * 0xde,&DAT_005302a8 + iVar2);
    sVar3 = DAT_0057ec14;
    DAT_0057ec14 = DAT_0057ec14 + 1;
    setupPrintMatrix(sVar3,&DAT_0055d1d8);
    iVar1 = uVar6 + DAT_004f3e74 * 0x49a;
    (&DAT_0055a626)[iVar1] = 5;
    (&DAT_0055a6c6)[iVar1] = 0;
    (&DAT_0055a716)[iVar1] = 0;
  }
  goto joined_r0x004acb17;
}

/* 004acc80 | tryReverseLinking | decompiled */
void tryReverseLinking(short *param_1,ushort *param_2)

{
  int iVar1;
  byte bVar2;
  byte bVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  int iVar7;
  short sVar8;
  undefined4 *puVar9;
  undefined2 extraout_var;
  undefined4 uVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  ushort uVar13;
  uint uVar14;
  ushort local_16;
  short local_14;
  short local_12;
  short sStack_10;
  ushort local_e;
  undefined4 *local_8;
  int local_4;
  
  clearPrintMatrix();
  DAT_0057ec14 = 2;
  sStack_10 = -1;
  local_e = 0xffff;
  local_12 = DAT_005302a2;
  sVar6 = 0;
  while (local_12 != 0) {
    local_12 = local_12 + -1;
    uVar14 = (uint)local_12;
    iVar7 = uVar14 * 0xde;
    if ((((((&DAT_00530348)[iVar7] != '\0') && ((byte)(&DAT_00530349)[iVar7] != DAT_004f3e74)) &&
         (sVar4 = isCityHidden(CONCAT22(sStack_10,local_12)), sVar4 == 0)) &&
        ((byte)(&DAT_0055a376)[(short)DAT_004f3e74 * 0x49a] != uVar14)) &&
       (((&DAT_00530349)[iVar7] == 8 ||
        ((&DAT_005572c4)[(uint)(byte)(&DAT_00530349)[iVar7] * 0x38 + (int)(short)DAT_004f3e74] !=
         '\0')))) {
      sVar4 = amIAnAttackedCity(CONCAT22(sStack_10,local_12));
      local_16 = 0xffff;
      local_14 = 0;
      sVar8 = 0;
      do {
        iVar7 = ((int)sVar8 + uVar14 * 0xc) * 0xe;
        bVar2 = (&DAT_0055d2ee)[iVar7];
        uVar13 = (ushort)bVar2;
        if (uVar13 != 0x50) {
          iVar1 = (short)uVar13 * 0xde;
          if ((((&DAT_00530348)[iVar1] != '\0') &&
              ((uint)(byte)(&DAT_00530349)[iVar1] == (int)(short)DAT_004f3e74)) &&
             (((byte)(&DAT_0055a626)[(short)DAT_004f3e74 * 0x49a + (int)(short)uVar13] < 0xb ||
              (0xe < (byte)(&DAT_0055a626)[(short)DAT_004f3e74 * 0x49a + (int)(short)uVar13])))) {
            bVar3 = (&DAT_0055d2f2)[iVar7];
            if (99 < bVar3) {
              bVar3 = 100;
            }
            if (bVar3 != 0) {
              iVar7 = (100 - (short)(ushort)bVar3) / 10;
              if (iVar7 < 2) {
                iVar7 = 1;
              }
              sVar5 = (short)iVar7 + (-(ushort)(sVar4 == 0) & 400) + 100;
              if (local_14 < sVar5) {
                local_16 = (ushort)bVar2;
                local_14 = sVar5;
              }
            }
          }
        }
        sVar8 = sVar8 + 1;
      } while (sVar8 < 0xc);
      if ((local_16 != 0xffff) && (sVar6 < local_14)) {
        sStack_10 = local_12;
        local_e = local_16;
        sVar6 = local_14;
      }
    }
  }
  uVar13 = *param_2;
  sVar6 = *param_1;
  if (local_e == 0xffff) {
    local_4 = 0;
  }
  else {
    sVar4 = amIAnAttackedCity(CONCAT22(local_e,sStack_10));
    local_4 = (int)sVar4;
  }
  if (sStack_10 == -1) {
    local_8 = &DAT_004f20bc;
  }
  else {
    local_8 = (undefined4 *)(&DAT_005302a8 + sStack_10 * 0xde);
  }
  puVar11 = &DAT_004f20bc;
  if (local_e != 0xffff) {
    puVar11 = (undefined4 *)(&DAT_005302a8 + (short)local_e * 0xde);
  }
  puVar12 = &DAT_004f20bc;
  if (sVar6 != -1) {
    puVar12 = (undefined4 *)(&DAT_005302a8 + sVar6 * 0xde);
  }
  puVar9 = &DAT_004f20bc;
  if (uVar13 != 0xffff) {
    puVar9 = (undefined4 *)(&DAT_005302a8 + (short)uVar13 * 0xde);
  }
  sprintf(&DAT_0055d1d8,s_Reverse_attack__d__s___>__d__s___004f7a7c,(int)(short)uVar13,puVar9,
          (int)sVar6,puVar12,(int)(short)local_e,puVar11,(int)sStack_10,local_8,local_4);
  uVar10 = CONCAT22(extraout_var,DAT_0057ec14);
  DAT_0057ec14 = DAT_0057ec14 + 1;
  setupPrintMatrix(uVar10,&DAT_0055d1d8);
  printWaitOrEvent(2000);
  if (local_e != 0xffff) {
    if (*param_1 == -1) {
      *param_1 = sStack_10;
      *param_2 = local_e;
      return;
    }
    sVar6 = amIAnAttackedCity(CONCAT22(local_e,sStack_10));
    if (sVar6 == 0) {
      *param_1 = sStack_10;
      *param_2 = local_e;
    }
  }
  return;
}

/* 004ad020 | setupLongNewAttack | decompiled */
uint setupLongNewAttack(void)

{
  short sVar1;
  undefined1 uVar2;
  ushort uVar3;
  short sVar4;
  short sVar5;
  uint in_EAX;
  int iVar6;
  undefined2 extraout_var;
  uint uVar7;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  uint uVar8;
  int iVar9;
  short sVar10;
  int iVar11;
  undefined4 uVar12;
  short local_a;
  short local_8;
  short local_6;
  short local_4;
  short local_2;
  
  local_4 = 0;
  sVar10 = DAT_005302a2 + -1;
  sVar5 = DAT_005302a2;
  while (sVar1 = sVar10, sVar5 != 0) {
    iVar11 = (int)sVar1;
    uVar7 = iVar11 * 0x6f;
    if ((&DAT_00530348)[iVar11 * 0xde] != '\0') {
      uVar8 = (uint)DAT_004f3e74;
      uVar7 = (uint)(byte)(&DAT_00530349)[iVar11 * 0xde];
      if (uVar7 == uVar8) {
        uVar3 = (ushort)(byte)(&DAT_0055a626)[uVar8 * 0x49a + iVar11];
        uVar7 = CONCAT22((short)(uVar8 * 0x93 >> 0x10),uVar3);
        if ((10 < uVar3) && (uVar3 < 0xf)) {
          local_4 = local_4 + 1;
        }
      }
    }
    in_EAX = CONCAT22((short)(uVar7 >> 0x10),sVar1);
    sVar10 = sVar1 + -1;
    sVar5 = sVar1;
  }
  if (2 < local_4) {
    return in_EAX & 0xffff0000;
  }
  local_a = 10000;
  uVar3 = 0xffff;
  local_2 = -1;
  local_6 = -1;
  sVar10 = DAT_005302a2 + -1;
  sVar5 = DAT_005302a2;
  while (sVar1 = sVar10, sVar5 != 0) {
    iVar6 = (int)sVar1;
    iVar11 = iVar6 * 0x25;
    if ((((&DAT_00530348)[iVar6 * 0xde] != '\0') &&
        (iVar11 = CONCAT22((short)((uint)iVar11 >> 0x10),(ushort)(byte)(&DAT_00530349)[iVar6 * 0xde]
                          ), (int)DAT_004f3e74 != (uint)(ushort)(byte)(&DAT_00530349)[iVar6 * 0xde])
        ) && (iVar11 = amIAtWarWith(iVar11), (short)iVar11 != 0)) {
      cMapDisplay_Redraw();
      sVar5 = 10000;
      iVar11 = doBurst(CONCAT22(extraout_var_01,DAT_004f3e74),
                       CONCAT22(extraout_var_00,(&DAT_005302a4)[iVar6 * 0x6f]),
                       CONCAT22(extraout_var,(&DAT_005302a6)[iVar6 * 0x6f]),0xfa,0,1);
      local_8 = -1;
      sVar10 = DAT_005302a2;
      while (sVar10 != 0) {
        sVar10 = sVar10 + -1;
        iVar6 = (int)sVar10;
        uVar7 = iVar6 * 9;
        iVar11 = iVar6 * 0xde;
        if ((&DAT_00530348)[iVar11] != '\0') {
          uVar7 = (uint)(byte)(&DAT_00530349)[iVar11];
          if (uVar7 == (int)DAT_004f3e74) {
            uVar7 = iVar6 + DAT_004f3e74 * 0x49a;
            if (((byte)(&DAT_0055a626)[uVar7] < 0xb) || (0xe < (byte)(&DAT_0055a626)[uVar7])) {
              uVar7 = getMapCost(CONCAT22(sVar10 >> 0xf,DAT_004f3e74),
                                 CONCAT22((short)((uint)iVar11 >> 0x10),
                                          (&DAT_005302a4)[iVar6 * 0x6f]),
                                 CONCAT22((short)(uVar7 >> 0x10),(&DAT_005302a6)[iVar6 * 0x6f]));
              sVar4 = (short)uVar7;
              if ((sVar4 != 0) && (sVar4 < sVar5)) {
                sVar5 = sVar4;
                local_8 = sVar10;
              }
            }
          }
        }
        iVar11 = CONCAT22((short)(uVar7 >> 0x10),sVar10);
      }
      if ((local_8 != -1) && (sVar5 < local_a)) {
        iVar11 = CONCAT22((short)((uint)iVar11 >> 0x10),local_8);
        local_a = sVar5;
        local_6 = local_8;
        local_2 = sVar1;
      }
    }
    uVar3 = (ushort)((uint)iVar11 >> 0x10);
    sVar10 = sVar1 + -1;
    sVar5 = sVar1;
  }
  if ((local_2 != -1) && (local_6 != -1)) {
    iVar6 = (int)DAT_004f3e74;
    iVar9 = (int)local_6;
    iVar11 = iVar9 + iVar6 * 0x49a;
    (&DAT_0055a626)[iVar11] = 0xb;
    (&DAT_0055a6c6)[iVar11] = (undefined1)local_2;
    if ((&DAT_0052f08a)[iVar6 * 0xfc] == 0) {
      uVar12 = 10;
    }
    else {
      uVar12 = 0x14;
    }
    uVar2 = xDice(1,uVar12,5);
    iVar11 = (int)DAT_004f3e74;
    (&DAT_0055a716)[iVar11 * 0x49a + iVar9] = uVar2;
    sVar5 = cTurn_GetCurrentTurn
                      (iVar11,(int)local_4,&DAT_005302a8 + iVar9 * 0xde,
                       &DAT_005302a8 + local_2 * 0xde);
    sprintf(&DAT_0055d1d8,s_Turn__2d__Player__d__Attacks__d_L_004f7ab0,(int)sVar5);
    uVar7 = debugMsg_(0,&DAT_0055d1d8);
    return uVar7 & 0xffff0000;
  }
  return (uint)uVar3 << 0x10;
}

/* 004ad340 | openSyschat | decompiled */
void openSyschat(void)

{
  xcDisplay_xOpenDialog
            (0x71,syschatEvent,syschatLegal,syschatCursor,syschatPrePost,syschatDraw,0xffffffff,
             0xffffffff,0xffffffff,0);
  xActivateStre(3);
  xSetCheckbox(4,(int)DAT_004f7af0);
  draw_syschat(1);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  return;
}

/* 004ad3b0 | syschatEvent | decompiled */
uint syschatEvent(short *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  char local_70 [80];
  undefined1 local_20 [32];
  
  uVar1 = (int)*param_1 - 3;
  switch(*param_1) {
  case 3:
    if (*(int *)(param_1 + 2) == 2) {
      uVar1 = xcDisplay_xCloseDialog();
      return uVar1 & 0xffff0000;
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
    uVar1 = xGetStre(3,local_70);
    if (local_70[0] != '\0') {
      uVar2 = xCommMyNumber();
      ccSyschat(local_70,&DAT_005687e0,uVar2);
      xSetStre(3,&DAT_004f20bc);
      xActivateStre(3);
      xcDisplay_xLegalFn();
      uVar1 = xcDisplay_xRefresh();
      return uVar1 & 0xffff0000;
    }
    break;
  case 0xe:
    xcDisplay_xGetViewObj(*(undefined4 *)(param_1 + 2));
    xcButton_xGetHelp(local_20,local_70);
    uVar1 = openHelp(local_20,local_70,*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8));
    return uVar1 & 0xffff0000;
  case 0x11:
    if (*(int *)(param_1 + 2) == 4) {
      DAT_004f7af0 = (undefined1)param_1[4];
      uVar1 = CONCAT31((int3)(uVar1 >> 8),DAT_004f7af0);
    }
  }
  return uVar1 & 0xffff0000;
}

/* 004ad510 | syschatLegal | decompiled */
void syschatLegal(void)

{
  xSetButton(3,0);
  xSetButton(4,0);
  xSetButton(2,0);
  xcDisplay_xRefresh();
  return;
}

/* 004ad540 | syschatCursor | decompiled */
void syschatCursor(undefined4 param_1,undefined4 param_2)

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

/* 004ad650 | syschatPrePost | decompiled */
void syschatPrePost(undefined2 param_1)

{
  switch(param_1) {
  case 1:
    DAT_004f7af4 = 1;
    return;
  case 2:
    xcDisplay_xDropShadow();
    return;
  default:
    return;
  case 4:
    DAT_004f7af4 = 0;
    return;
  case 6:
    draw_syschat(0);
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
    return;
  }
}

/* 004ad6c0 | syschatDraw | decompiled */
void syschatDraw(void)

{
  return;
}

/* 004ad6d0 | draw_syschat | decompiled */
void draw_syschat(void)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  short local_52;
  char local_50 [80];
  
  local_52 = 0;
  do {
    iVar5 = (int)local_52;
    uVar3 = 0xffffffff;
    pcVar6 = &DAT_0057edd8 + iVar5 * 0x40;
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
    do {
      iVar2 = xcFontList_xGetStringLength(local_50,5);
      if (iVar2 < 0x14b) break;
      uVar3 = 0xffffffff;
      pcVar6 = local_50;
      do {
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        cVar1 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
      local_50[~uVar3 - 2] = '\0';
    } while (0x14a < iVar2);
    if (local_50[0] == '\0') {
      xSetStrv(iVar5 + 5,&DAT_004f20bc);
      xSetStrv(iVar5 + 0xd,&DAT_004f20bc);
    }
    else {
      xSetStrv(iVar5 + 5,local_50);
      xSetStrvf(iVar5 + 0xd,&DAT_004f7b08,&DAT_0057ec18 + iVar5 * 0x40);
      xSetStrvColor(iVar5 + 0xd,
                    *(undefined2 *)(&DAT_004f7af8 + (uint)(byte)(&DAT_0057ef98)[iVar5] * 2),10,0);
    }
    local_52 = local_52 + 1;
    if (6 < local_52) {
      return;
    }
  } while( true );
}

/* 004ad7d0 | initSyschat | decompiled */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void initSyschat(void)

{
  int iVar1;
  short sVar2;
  
  sVar2 = 0;
  _DAT_0057ef98 = 0;
  DAT_0057ef9c = 0;
  DAT_0057ef9e = 0;
  do {
    iVar1 = (int)sVar2;
    sVar2 = sVar2 + 1;
    (&DAT_0057edd8)[iVar1 * 0x40] = 0;
    (&DAT_0057ec18)[iVar1 * 0x40] = 0;
  } while (sVar2 < 7);
  DAT_004f7af0 = 0;
  return;
}

/* 004ad810 | msgSyschat | decompiled */
void msgSyschat(char *param_1,char *param_2,undefined1 param_3)

{
  char cVar1;
  short sVar2;
  uint uVar3;
  uint uVar4;
  short sVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  char *pcVar9;
  bool bVar10;
  short local_2;
  
  sVar5 = 0;
  if (DAT_004f7af0 == '\0') {
    local_2 = -1;
    do {
      sVar2 = sVar5;
      if ((&DAT_0057edd8)[sVar5 * 0x40] == '\0') break;
      sVar5 = sVar5 + 1;
      sVar2 = local_2;
    } while (sVar5 < 7);
    local_2 = sVar2;
    if (local_2 < 0) {
      local_2 = 6;
      sVar5 = 0;
      do {
        iVar6 = (int)sVar5;
        uVar3 = 0xffffffff;
        iVar7 = iVar6 * 0x40;
        pcVar8 = &DAT_0057ee18 + iVar7;
        do {
          pcVar9 = pcVar8;
          if (uVar3 == 0) break;
          uVar3 = uVar3 - 1;
          pcVar9 = pcVar8 + 1;
          cVar1 = *pcVar8;
          pcVar8 = pcVar9;
        } while (cVar1 != '\0');
        uVar3 = ~uVar3;
        pcVar8 = pcVar9 + -uVar3;
        pcVar9 = &DAT_0057edd8 + iVar7;
        for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
          *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
          pcVar8 = pcVar8 + 4;
          pcVar9 = pcVar9 + 4;
        }
        for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
          *pcVar9 = *pcVar8;
          pcVar8 = pcVar8 + 1;
          pcVar9 = pcVar9 + 1;
        }
        uVar3 = 0xffffffff;
        pcVar8 = &DAT_0057ec58 + iVar7;
        do {
          pcVar9 = pcVar8;
          if (uVar3 == 0) break;
          uVar3 = uVar3 - 1;
          pcVar9 = pcVar8 + 1;
          cVar1 = *pcVar8;
          pcVar8 = pcVar9;
        } while (cVar1 != '\0');
        sVar5 = sVar5 + 1;
        uVar3 = ~uVar3;
        pcVar8 = pcVar9 + -uVar3;
        pcVar9 = &DAT_0057ec18 + iVar7;
        for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
          *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
          pcVar8 = pcVar8 + 4;
          pcVar9 = pcVar9 + 4;
        }
        for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
          *pcVar9 = *pcVar8;
          pcVar8 = pcVar8 + 1;
          pcVar9 = pcVar9 + 1;
        }
        (&DAT_0057ef98)[iVar6] = (&DAT_0057ef99)[iVar6];
      } while (sVar5 < 6);
    }
    uVar3 = 0xffffffff;
    iVar6 = local_2 * 0x40;
    do {
      pcVar8 = param_1;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = param_1 + 1;
      cVar1 = *param_1;
      param_1 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    pcVar8 = pcVar8 + -uVar3;
    pcVar9 = &DAT_0057edd8 + iVar6;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar9 = pcVar9 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar9 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar9 = pcVar9 + 1;
    }
    uVar3 = 0xffffffff;
    do {
      pcVar8 = param_2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = param_2 + 1;
      cVar1 = *param_2;
      param_2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    pcVar8 = pcVar8 + -uVar3;
    pcVar9 = &DAT_0057ec18 + iVar6;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar9 = pcVar9 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar9 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar9 = pcVar9 + 1;
    }
    bVar10 = DAT_004f7af4 == '\0';
    (&DAT_0057ef98)[local_2] = param_3;
    if (bVar10) {
      openSyschat();
      return;
    }
    draw_syschat(0);
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
  }
  return;
}

/* 004ad970 | openRptevt | decompiled */
void openRptevt(void)

{
  short sVar1;
  undefined2 extraout_var;
  
  DAT_004f2874 = 1;
  DAT_0057efa0 = cTurn_GetCurrentTurn();
  sVar1 = cTurn_GetCurrentTurn();
  DAT_0057efa8 = xAllocMem((int)sVar1 * (int)DAT_005302a2);
  if (DAT_0057efa8 != 0) {
    getCityHistory(DAT_0057efa8);
  }
  DAT_004f2878 = DAT_0057efa8;
  DAT_0057efa4 = getEventHistory();
  if (DAT_0057efa4 == 0) {
    xFreeMem(DAT_0057efa8);
    return;
  }
  cBigStratDisplay_Init(0,0,200,0xfa,0,1);
  cBigStratDisplay_SetMode(0x11,CONCAT22(extraout_var,DAT_0057efa0));
  xcDisplay_xOpenDialog
            (0x44,rptevtEvent,rptevtLegal,rptevtCursor,rptevtPrePost,rptevtDraw,0xffffffff,
             0xffffffff,0xffffffff,1);
  draw_rptevt(1);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  return;
}

/* 004ada60 | rptevtEvent | decompiled */
uint rptevtEvent(short *param_1)

{
  short sVar1;
  short sVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined2 extraout_var;
  ushort uVar6;
  int iVar7;
  undefined1 auStack_60 [32];
  undefined1 auStack_40 [64];
  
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
      sVar1 = (short)(((int)sVar1 * *(int *)(param_1 + 10)) / 0xff);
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
      uVar3 = (int)(short)iVar5 - (int)DAT_0057efa0;
      if (uVar3 != 0xffffffff) {
        DAT_0057efa0 = (short)iVar5 + 1;
        cBigStratDisplay_SetMode(0x11,CONCAT22((short)((uint)iVar5 >> 0x10),DAT_0057efa0));
        xMarkIcon(4);
        draw_rptevt(1);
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
          uVar3 = drawEvents(iVar7,iVar4,DAT_0057efa4,CONCAT22(extraout_var,DAT_0057efa0));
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
      xcButton_xGetHelp(auStack_60,auStack_40);
      uVar3 = openHelp(auStack_60,auStack_40,*(undefined4 *)(param_1 + 6),
                       *(undefined4 *)(param_1 + 8));
    }
  }
  return uVar3 & 0xffff0000;
}

/* 004adc90 | rptevtLegal | decompiled */
void rptevtLegal(void)

{
  xSetButton(7,0);
  xSetButton(3,0);
  xSetButton(2,0);
  xcDisplay_xRefresh();
  return;
}

/* 004adcc0 | rptevtCursor | decompiled */
void rptevtCursor(undefined4 param_1,undefined4 param_2)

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

/* 004addd0 | rptevtPrePost | decompiled */
void rptevtPrePost(short param_1)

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
  if (DAT_0057efa4 != 0) {
    xFreeMem(DAT_0057efa4);
  }
  if (DAT_0057efa8 != 0) {
    xFreeMem(DAT_0057efa8);
    return;
  }
  return;
}

/* 004ade30 | rptevtDraw | decompiled */
void rptevtDraw(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (param_1 == 4) {
    cBigStratDisplay_Redraw(0,param_2,param_3);
    return;
  }
  if (param_1 != 5) {
    return;
  }
  drawEvents(param_2,param_3,DAT_0057efa4,DAT_0057efa0);
  return;
}

/* 004ade80 | draw_rptevt | decompiled */
void draw_rptevt(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (int)DAT_0057efa0;
  uVar2 = xcText_xGet(0xb1,0);
  xSetStrvf(6,uVar2,iVar1);
  return;
}

/* 004adeb0 | drawEvents | decompiled */
void drawEvents(short param_1,short param_2,short *param_3,short param_4)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  short sVar5;
  int iVar6;
  short sVar7;
  char local_50 [80];
  
  if (param_3 != (short *)0x0) {
    sVar1 = cTurn_GetCurrentTurn();
    if (sVar1 != 1) {
      xSetFont(1,0x90,10,10,1);
      sVar1 = cTurn_GetCurrentTurn();
      param_4 = param_4 + -1;
      iVar2 = (int)param_2;
      iVar6 = (int)param_1;
      xcDisplay_xRedrawBackdrop_int_int_int_int(iVar6,iVar2,0x118,0x10e);
      iVar3 = iVar2 + 0xf0;
      xLine_int_int_int_int_short(iVar6 + 0xc,iVar3,iVar6 + 0x10e,iVar3,0xf);
      iVar4 = iVar2 + 0xf2;
      xLine_int_int_int_int_short(iVar6 + 0xc,iVar3,iVar6 + 0xc,iVar4,0xf);
      xLine_int_int_int_int_short(iVar6 + 0x8b,iVar3,iVar6 + 0x8b,iVar4,0xf);
      xLine_int_int_int_int_short(iVar6 + 0x109,iVar3,iVar6 + 0x109,iVar4,0xf);
      xStringC(iVar6 + 0xc,iVar2 + 0xf4,&DAT_004f20f4);
      sprintf(local_50,&DAT_004f20ec,(int)sVar1);
      xStringC(iVar6 + 0x104,iVar2 + 0xf4,local_50);
      iVar2 = (int)(short)(param_1 + (short)((param_4 * 0xff) / (sVar1 + -1)));
      xTransScr(0x79,0x80,0x60,0x18,0x10,iVar2,(int)(short)(param_2 + 0xf4));
      xSetFont(4,10,10,10,0);
      iVar3 = param_4 + 1;
      sprintf(local_50,&DAT_004f2090,iVar3);
      xStringC(iVar2 + 0xc,(short)(param_2 + 0xf4) + 5,local_50);
      if (0 < param_4) {
        do {
          param_3 = (short *)((int)param_3 + (int)*param_3);
          param_4 = param_4 + -1;
        } while (param_4 != 0);
      }
      sVar1 = param_3[1];
      if (10 < sVar1) {
        sVar1 = 0xb;
      }
      sVar5 = 0;
      if (0 < sVar1) {
        sVar7 = param_2 + 8;
        do {
          iVar2 = (int)sVar5;
          sVar5 = sVar5 + 1;
          drawEventString(CONCAT22((short)((uint)iVar3 >> 0x10),param_1 + 4),sVar7,
                          param_3 + iVar2 * 0xe + 3);
          sVar7 = sVar7 + 0x14;
        } while (sVar5 < sVar1);
      }
    }
  }
  return;
}

/* 004ae100 | drawEventString | decompiled */
void drawEventString(short param_1,short param_2,short *param_3)

{
  short sVar1;
  undefined4 uVar2;
  undefined *puVar3;
  int iVar4;
  char *pcVar5;
  undefined2 extraout_var;
  short sVar6;
  int iVar7;
  short *psVar8;
  undefined1 *puVar9;
  undefined4 *puVar10;
  char local_74 [80];
  undefined1 local_24 [36];
  
  xSetFont(1,0x90,10,10,1);
  iVar7 = (int)param_2;
  sVar6 = param_1 + 0x14;
  xDrawImageData(param_3[1] + 0x69,(int)param_1,iVar7);
  switch(*param_3) {
  case 0:
    pcVar5 = (char *)xcText_xGet(0xb2,0);
    sprintf(local_74,pcVar5);
    xStringL((int)sVar6,iVar7,local_74);
    return;
  case 1:
    psVar8 = param_3 + 3;
    getArea(CONCAT22(extraout_var,param_3[2]),local_24);
    puVar9 = local_24;
    if ((char)*psVar8 == '\0') {
      pcVar5 = (char *)xcText_xGet(0xb3,0);
      sprintf(local_74,pcVar5);
    }
    else {
      pcVar5 = (char *)xcText_xGet(0xb3,1);
      sprintf(local_74,pcVar5,psVar8,puVar9);
    }
    xStringL((int)sVar6,iVar7,local_74);
    return;
  case 2:
    psVar8 = param_3 + 3;
    if ((char)*psVar8 == '\0') {
      puVar9 = &DAT_005302a8 + param_3[2] * 0xde;
      pcVar5 = (char *)xcText_xGet(0xb4,0);
      sprintf(local_74,pcVar5,puVar9);
    }
    else {
      puVar9 = &DAT_005302a8 + param_3[2] * 0xde;
      pcVar5 = (char *)xcText_xGet(0xb4,1);
      sprintf(local_74,pcVar5,psVar8,puVar9);
    }
    xStringL((int)sVar6,iVar7,local_74);
    return;
  case 3:
    psVar8 = param_3 + 3;
    puVar9 = &DAT_005302a8 + param_3[2] * 0xde;
    pcVar5 = (char *)xcText_xGet(0xb5,0);
    sprintf(local_74,pcVar5,psVar8,puVar9);
    xStringL((int)sVar6,iVar7,local_74);
    return;
  case 4:
    param_3 = param_3 + 3;
    pcVar5 = (char *)xcText_xGet(0xb6,0);
    sprintf(local_74,pcVar5,param_3);
    xStringL((int)sVar6,iVar7,local_74);
    return;
  case 5:
    iVar4 = (int)param_3[2];
    psVar8 = param_3 + 3;
    pcVar5 = (char *)xcText_xGet(0xb7,param_3[2] != 1);
    sprintf(local_74,pcVar5,psVar8,iVar4);
    xStringL((int)sVar6,iVar7,local_74);
    return;
  case 6:
    psVar8 = param_3 + 3;
    uVar2 = goldString((int)param_3[2]);
    pcVar5 = (char *)xcText_xGet(0xb8,0);
    sprintf(local_74,pcVar5,psVar8,uVar2);
    xStringL((int)sVar6,iVar7,local_74);
    return;
  case 7:
    param_3 = param_3 + 3;
    pcVar5 = (char *)xcText_xGet(0xb9,0);
    sprintf(local_74,pcVar5,param_3);
    xStringL((int)sVar6,iVar7,local_74);
    return;
  case 8:
    iVar4 = (int)param_3[2];
    psVar8 = param_3 + 3;
    pcVar5 = (char *)xcText_xGet(0xba,param_3[2] != 1);
    sprintf(local_74,pcVar5,psVar8,iVar4);
    xStringL((int)sVar6,iVar7,local_74);
    return;
  case 9:
    psVar8 = param_3 + 3;
    puVar3 = &DAT_00554fec + param_3[2] * 0xd8;
    pcVar5 = (char *)xcText_xGet(0xbb,0);
    sprintf(local_74,pcVar5,psVar8,puVar3);
    xStringL((int)sVar6,iVar7,local_74);
    return;
  case 10:
    iVar4 = param_3[2] + 1;
    param_3 = param_3 + 3;
    pcVar5 = (char *)xcText_xGet(0xbc,0);
    sprintf(local_74,pcVar5,param_3,iVar4);
    xStringL((int)sVar6,iVar7,local_74);
    return;
  case 0xb:
    puVar10 = &DAT_0052efac + param_3[2] * 0x7e;
    pcVar5 = (char *)xcText_xGet(0xbd,0);
    sprintf(local_74,pcVar5,puVar10);
    xStringL((int)sVar6,iVar7,local_74);
    return;
  case 0xc:
    puVar10 = &DAT_0052efac + param_3[2] * 0x7e;
    pcVar5 = (char *)xcText_xGet(0xbe,0);
    sprintf(local_74,pcVar5,puVar10);
    xStringL((int)sVar6,iVar7,local_74);
    return;
  case 0xd:
    puVar10 = &DAT_0052efac + param_3[2] * 0x7e;
    pcVar5 = (char *)xcText_xGet(0xbf,0);
    sprintf(local_74,pcVar5,puVar10);
    xStringL((int)sVar6,iVar7,local_74);
    return;
  case 0xe:
    sVar1 = getCityAt(CONCAT22(extraout_var,param_3[0xb]),CONCAT22(*param_3 >> 0xf,param_3[0xc]));
    if (sVar1 < 0) {
      param_3 = param_3 + 3;
      pcVar5 = (char *)xcText_xGet(0xc0,0);
      sprintf(local_74,pcVar5,param_3);
    }
    else {
      param_3 = param_3 + 3;
      puVar9 = &DAT_005302a8 + sVar1 * 0xde;
      pcVar5 = (char *)xcText_xGet(0xc0,1);
      sprintf(local_74,pcVar5,param_3,puVar9);
    }
    xStringL((int)sVar6,iVar7,local_74);
    return;
  case 0xf:
    psVar8 = param_3 + 3;
    pcVar5 = (char *)xcText_xGet(0xc1,param_3[2] != 0);
    sprintf(local_74,pcVar5,psVar8);
    xStringL((int)sVar6,iVar7,local_74);
    return;
  case 0x10:
    param_3 = param_3 + 3;
    pcVar5 = (char *)xcText_xGet(0xc2,0);
    sprintf(local_74,pcVar5,param_3);
    xStringL((int)sVar6,iVar7,local_74);
    return;
  case 0x11:
    puVar10 = &DAT_0052efac + param_3[1] * 0x7e;
    pcVar5 = (char *)xcText_xGet(0xc3,0);
    sprintf(local_74,pcVar5,puVar10);
    xStringL((int)sVar6,iVar7,local_74);
    return;
  case 0x12:
    psVar8 = param_3 + 3;
    puVar10 = &DAT_0052efac + param_3[1] * 0x7e;
    pcVar5 = (char *)xcText_xGet(0xc4,0);
    sprintf(local_74,pcVar5,psVar8,puVar10);
    xStringL((int)sVar6,iVar7,local_74);
  }
  return;
}

/* 004ae7e0 | openPoprpt | decompiled */
void openPoprpt(short param_1,short param_2,undefined1 param_3)

{
  int local_8;
  int local_4;
  
  DAT_0057efb0 = 0;
  local_4 = -1;
  local_8 = -1;
  DAT_0057efac = 0;
  DAT_0057efb4 = param_3;
  if ((-1 < param_1) && (-1 < param_2)) {
    xGetDialogCentreCoords(0x3b,(int)param_1,(int)param_2,&local_4,&local_8);
  }
  xcDisplay_xOpenDialog
            (0x3b,poprptEvent,poprptLegal,poprptCursor,poprptPrePost,poprptDraw,local_4,local_8,
             0xffffffff,0);
  local_4 = (int)param_1;
  local_8 = (int)param_2;
  xcDisplay_xModifyForOffsetNeg_int_Ptr_int_Ptr(&local_4,&local_8);
  xcDisplay_xLegalFn();
  draw_poprpt(1,local_4,local_8);
  xcDisplay_xRefresh();
  return;
}

/* 004ae8c0 | poprptEvent | decompiled */
uint poprptEvent(short *param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 local_8;
  undefined4 local_4;
  
  uVar1 = (int)*param_1 - 1;
  switch(*param_1) {
  case 1:
    if (1 < DAT_0057efb0) {
      DAT_0057efac = 1;
      uVar1 = draw_poprpt(0,*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8));
      return uVar1 & 0xffff0000;
    }
    break;
  case 4:
    if (1 < DAT_0057efb0) {
      DAT_0057efac = 1;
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
    if (((char)uVar1 == '\0') && (DAT_0057efb0 < 2)) {
      DAT_0057efb0 = DAT_0057efb0 + 1;
      return uVar1 & 0xffff0000;
    }
    break;
  case 0xc:
    uVar1 = Poprpt_doAction(*(undefined4 *)(param_1 + 2));
    return uVar1 & 0xffff0000;
  case 0x13:
  case 0x14:
    local_4 = *(undefined4 *)(param_1 + 6);
    local_8 = *(undefined4 *)(param_1 + 8);
    xcDisplay_xModifyForOffsetNeg_int_Ptr_int_Ptr(&local_4,&local_8);
    uVar1 = xGetButtonAt(local_4,local_8,2);
    if (*(int *)(param_1 + 2) == 0) {
      if (DAT_0057efac != '\0') {
        iVar2 = xcDisplay_xGetViewObj(uVar1);
        if (iVar2 == 0) {
          uVar1 = xcDisplay_xCloseDialog();
          return uVar1 & 0xffff0000;
        }
        if (*(short *)(iVar2 + 0x2c) == 2) {
          uVar1 = xcDisplay_xCloseDialog();
          return uVar1 & 0xffff0000;
        }
        uVar1 = Poprpt_doAction(uVar1);
        return uVar1 & 0xffff0000;
      }
      DAT_0057efac = '\x01';
    }
  }
  return uVar1 & 0xffff0000;
}

/* 004aea80 | poprptLegal | decompiled */
void poprptLegal(void)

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
  char cStack_1;
  
  getPossibleReportCommands(&cStack_c);
  xSetButton(0xc,-(uint)(cStack_c == '\0') & 0xffff0002);
  xSetButton(0xd,-(uint)(cStack_b == '\0') & 0xffff0002);
  xSetButton(0xe,-(uint)(cStack_a == '\0') & 0xffff0002);
  xSetButton(0x18,-(uint)(cStack_1 == '\0') & 0xffff0002);
  xSetButton(0xf,-(uint)(cStack_9 == '\0') & 0xffff0002);
  xSetButton(0x10,-(uint)(cStack_8 == '\0') & 0xffff0002);
  xSetButton(0x11,-(uint)(cStack_7 == '\0') & 0xffff0002);
  xSetButton(0x12,-(uint)(cStack_6 == '\0') & 0xffff0002);
  xSetButton(0x13,-(uint)(cStack_5 == '\0') & 0xffff0002);
  xSetButton(0x14,-(uint)(cStack_4 == '\0') & 0xffff0002);
  xSetButton(0x15,-(uint)(cStack_3 == '\0') & 0xffff0002);
  xSetButton(0x16,-(uint)(cStack_2 == '\0') & 0xffff0002);
  xcDisplay_xRefresh();
  return;
}

/* 004aebb0 | poprptCursor | decompiled */
void poprptCursor(undefined4 param_1,undefined4 param_2)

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

/* 004aecc0 | poprptPrePost | decompiled */
void poprptPrePost(short param_1)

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

/* 004aed00 | poprptDraw | decompiled */
void poprptDraw(void)

{
  return;
}

/* 004aed10 | draw_poprpt | decompiled */
void draw_poprpt(int param_1,short param_2,short param_3)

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
  char local_1;
  
  getPossibleReportCommands(&local_c);
  if (param_1 != 0) {
    uVar1 = xcText_xGet(0x165,0);
    xSetStrv(1,uVar1);
    uVar1 = xcText_xGet(0x165,1);
    xSetStrv(2,uVar1);
    uVar1 = xcText_xGet(0x165,2);
    xSetStrv(3,uVar1);
    uVar1 = xcText_xGet(0x165,3);
    xSetStrv(0x17,uVar1);
    uVar1 = xcText_xGet(0x165,4);
    xSetStrv(4,uVar1);
    uVar1 = xcText_xGet(0x165,5);
    xSetStrv(5,uVar1);
    uVar1 = xcText_xGet(0x165,6);
    xSetStrv(6,uVar1);
    uVar1 = xcText_xGet(0x165,7);
    xSetStrv(7,uVar1);
    uVar1 = xcText_xGet(0x165,8);
    xSetStrv(8,uVar1);
    uVar1 = xcText_xGet(0x165,9);
    xSetStrv(9,uVar1);
    uVar1 = xcText_xGet(0x165,10);
    xSetStrv(10,uVar1);
    uVar1 = xcText_xGet(0x165,0xb);
    xSetStrv(0xb,uVar1);
  }
  iVar2 = xGetButtonAt((int)param_2,(int)param_3,2);
  if (iVar2 == 0xc) {
    uVar1 = 0xf;
  }
  else if (local_c == '\0') {
    uVar1 = 0x56;
  }
  else {
    uVar1 = 0x5c;
  }
  xSetStrvColor(1,uVar1,0,0);
  if (iVar2 == 0xd) {
    uVar1 = 0xf;
  }
  else if (local_b == '\0') {
    uVar1 = 0x56;
  }
  else {
    uVar1 = 0x5c;
  }
  xSetStrvColor(2,uVar1,0,0);
  if (iVar2 == 0xe) {
    uVar1 = 0xf;
  }
  else if (local_a == '\0') {
    uVar1 = 0x56;
  }
  else {
    uVar1 = 0x5c;
  }
  xSetStrvColor(3,uVar1,0,0);
  if (iVar2 == 0x18) {
    uVar1 = 0xf;
  }
  else if (local_1 == '\0') {
    uVar1 = 0x56;
  }
  else {
    uVar1 = 0x5c;
  }
  xSetStrvColor(0x17,uVar1,0,0);
  if (iVar2 == 0xf) {
    uVar1 = 0xf;
  }
  else if (local_9 == '\0') {
    uVar1 = 0x56;
  }
  else {
    uVar1 = 0x5c;
  }
  xSetStrvColor(4,uVar1,0,0);
  if (iVar2 == 0x10) {
    uVar1 = 0xf;
  }
  else if (local_8 == '\0') {
    uVar1 = 0x56;
  }
  else {
    uVar1 = 0x5c;
  }
  xSetStrvColor(5,uVar1,0,0);
  if (iVar2 == 0x11) {
    uVar1 = 0xf;
  }
  else if (local_7 == '\0') {
    uVar1 = 0x56;
  }
  else {
    uVar1 = 0x5c;
  }
  xSetStrvColor(6,uVar1,0,0);
  if (iVar2 == 0x12) {
    uVar1 = 0xf;
  }
  else if (local_6 == '\0') {
    uVar1 = 0x56;
  }
  else {
    uVar1 = 0x5c;
  }
  xSetStrvColor(7,uVar1,0,0);
  if (iVar2 == 0x13) {
    uVar1 = 0xf;
  }
  else if (local_5 == '\0') {
    uVar1 = 0x56;
  }
  else {
    uVar1 = 0x5c;
  }
  xSetStrvColor(8,uVar1,0,0);
  if (iVar2 == 0x14) {
    uVar1 = 0xf;
  }
  else if (local_4 == '\0') {
    uVar1 = 0x56;
  }
  else {
    uVar1 = 0x5c;
  }
  xSetStrvColor(9,uVar1,0,0);
  if (iVar2 == 0x15) {
    uVar1 = 0xf;
  }
  else if (local_3 == '\0') {
    uVar1 = 0x56;
  }
  else {
    uVar1 = 0x5c;
  }
  xSetStrvColor(10,uVar1,0,0);
  if (iVar2 == 0x16) {
    uVar1 = 0xf;
  }
  else if (local_2 == '\0') {
    uVar1 = 0x56;
  }
  else {
    uVar1 = 0x5c;
  }
  xSetStrvColor(0xb,uVar1,0,0);
  xcDisplay_xRefresh();
  return;
}

/* 004af090 | Poprpt_doAction | decompiled */
void Poprpt_doAction(undefined4 param_1)

{
  switch(param_1) {
  case 0xc:
    xcDisplay_xCloseDialog();
    if (DAT_0057efb4 == '\0') {
      xcDisplay_xCloseDialog();
    }
    break;
  case 0xd:
    xcDisplay_xCloseDialog();
    if (DAT_0057efb4 == '\0') {
      xcDisplay_xCloseDialog();
    }
    openRptcity();
    return;
  case 0xe:
    xcDisplay_xCloseDialog();
    if (DAT_0057efb4 == '\0') {
      xcDisplay_xCloseDialog();
    }
    openDiprpt();
    return;
  case 0xf:
    xcDisplay_xCloseDialog();
    if (DAT_0057efb4 == '\0') {
      xcDisplay_xCloseDialog();
    }
    openRptgold();
    return;
  case 0x10:
    xcDisplay_xCloseDialog();
    if (DAT_0057efb4 == '\0') {
      xcDisplay_xCloseDialog();
    }
    openRptkill();
    return;
  case 0x11:
    xcDisplay_xCloseDialog();
    if (DAT_0057efb4 == '\0') {
      xcDisplay_xCloseDialog();
    }
    openRptmana();
    return;
  case 0x12:
    xcDisplay_xCloseDialog();
    if (DAT_0057efb4 == '\0') {
      xcDisplay_xCloseDialog();
    }
    openRptprod();
    return;
  case 0x13:
    xcDisplay_xCloseDialog();
    if (DAT_0057efb4 == '\0') {
      xcDisplay_xCloseDialog();
    }
    openRptruin(0xffffffff,0xffffffff);
    return;
  case 0x14:
    xcDisplay_xCloseDialog();
    if (DAT_0057efb4 == '\0') {
      xcDisplay_xCloseDialog();
    }
    openRptsite(0xffffffff,0xffffffff);
    return;
  case 0x15:
    xcDisplay_xCloseDialog();
    if (DAT_0057efb4 == '\0') {
      xcDisplay_xCloseDialog();
    }
    openViewspl();
    return;
  case 0x16:
    xcDisplay_xCloseDialog();
    if (DAT_0057efb4 == '\0') {
      xcDisplay_xCloseDialog();
    }
    openRptwin();
    return;
  default:
    xcDisplay_xCloseDialog();
    return;
  case 0x18:
    xcDisplay_xCloseDialog();
    if (DAT_0057efb4 == '\0') {
      xcDisplay_xCloseDialog();
    }
    openRptevt();
    return;
  }
  openRptarmy();
  return;
}

/* 004af290 | getPossibleReportCommands | decompiled */
void getPossibleReportCommands(undefined1 *param_1)

{
  short sVar1;
  byte bVar2;
  
  cTurn_GetLock();
  *param_1 = 1;
  param_1[1] = 1;
  bVar2 = DAT_0053480b & 8;
  param_1[3] = 1;
  param_1[4] = 1;
  param_1[2] = bVar2 >> 3;
  bVar2 = DAT_0053480b >> 7;
  param_1[6] = 1;
  param_1[5] = bVar2;
  sVar1 = DAT_00550cea;
  param_1[7] = 1;
  if (sVar1 < 1) {
    param_1[7] = 0;
  }
  sVar1 = DAT_0055312c;
  param_1[8] = 1;
  if (sVar1 < 1) {
    param_1[8] = 0;
  }
  bVar2 = DAT_0053480b;
  param_1[10] = 1;
  param_1[9] = bVar2 >> 7;
  sVar1 = cTurn_GetCurrentTurn();
  if (1 < sVar1) {
    param_1[0xb] = 1;
    return;
  }
  param_1[0xb] = 0;
  return;
}

/* 004af320 | openSidchos | decompiled */
void openSidchos(undefined2 param_1)

{
  DAT_0057efb8 = param_1;
  xcDisplay_xOpenDialog
            (0x50,sidchosEvent,sidchosLegal,sidchosCursor,sidchosPrePost,sidchosDraw,0xffffffff,
             0xffffffff,0xffffffff,0);
  draw_sidchos(1);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  return;
}

/* 004af380 | sidchosEvent | decompiled */
uint sidchosEvent(short *param_1)

{
  byte bVar1;
  char cVar2;
  ushort uVar3;
  uint uVar4;
  byte *pbVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  char *pcVar9;
  int iVar10;
  byte *pbVar11;
  undefined2 extraout_var;
  short sVar12;
  short sVar13;
  char *pcVar14;
  undefined4 *unaff_FS_OFFSET;
  bool bVar15;
  undefined4 uVar16;
  undefined4 *puVar17;
  undefined4 uVar18;
  undefined1 auStack_2a4 [164];
  undefined1 auStack_200 [336];
  byte abStack_b0 [80];
  char acStack_60 [48];
  undefined1 auStack_30 [32];
  undefined4 uStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_10 = *unaff_FS_OFFSET;
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_004af5b3;
  *unaff_FS_OFFSET = &uStack_10;
  uVar4 = (int)*param_1 - 3;
  switch(*param_1) {
  case 3:
    uVar4 = *(int *)(param_1 + 2) - 2;
    switch(*(int *)(param_1 + 2)) {
    case 2:
      bVar1 = (&DAT_0052efab)[DAT_0057efb8 * 0x1f8];
      uVar3 = xCommMyNumber();
      if ((bVar1 == uVar3) || ((&DAT_0052f08a)[DAT_0057efb8 * 0xfc] != -1)) {
        sVar13 = xGetListboxSelection(7);
        xGetStre(5,abStack_b0);
        uVar4 = xcDisplay_xCloseDialog();
        if (abStack_b0[0] != 0) {
          pbVar5 = abStack_b0;
          pbVar11 = (byte *)(&DAT_0052efac + DAT_0057efb8 * 0x7e);
          do {
            bVar1 = *pbVar5;
            bVar15 = bVar1 < *pbVar11;
            if (bVar1 != *pbVar11) {
LAB_004af497:
              iVar10 = (1 - (uint)bVar15) - (uint)(bVar15 != 0);
              goto LAB_004af49c;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar5[1];
            bVar15 = bVar1 < pbVar11[1];
            if (bVar1 != pbVar11[1]) goto LAB_004af497;
            pbVar5 = pbVar5 + 2;
            pbVar11 = pbVar11 + 2;
          } while (bVar1 != 0);
          iVar10 = 0;
LAB_004af49c:
          uVar4 = 0;
          if (iVar10 != 0) {
            uVar4 = ccSetupName(CONCAT22((short)((uint)pbVar11 >> 0x10),DAT_0057efb8),abStack_b0);
          }
        }
        sVar12 = 0;
        if (-1 < sVar13) {
          xcFile_ctor_void();
          uStack_8 = 0;
          iVar10 = xFileFindFirst(s_PGS___PGS_004f7b14);
          while (iVar10 != 0) {
            sprintf(acStack_60,s_PGS__s_004f7b0c,iVar10);
            iVar10 = xFileFindNext();
            if (sVar12 == sVar13) {
              cVar2 = isLegalPGS(acStack_60);
              if (cVar2 == '\0') {
                uVar16 = 0;
                uVar18 = 0;
                uVar8 = 0;
                uVar6 = xcText_xGet(0x2a,1);
                uVar7 = xcText_xGet(0x2a,0);
                openMessage(uVar7,uVar6,uVar8,uVar18,uVar16);
              }
              else {
                iVar10 = xcFile_xOpen_char_Ptr_short_long(acStack_60,1,0);
                if (iVar10 != 0) {
                  xcFile_xRead(auStack_2a4,0xe4);
                  xcFile_xClose();
                  ccSetupPGS(CONCAT22(extraout_var,DAT_0057efb8),auStack_2a4);
                }
              }
              break;
            }
            sVar12 = sVar12 + 1;
          }
          xFileFindClose();
          uStack_8 = 0xffffffff;
          uVar4 = compiler_unwind_sidchosEvent_xcFile_dtor_state0();
        }
      }
      else {
        uVar4 = xcDisplay_xCloseDialog();
      }
      break;
    case 3:
      uVar4 = xcDisplay_xCloseDialog();
      break;
    case 9:
      uVar18 = 0x1f;
      puVar17 = &DAT_004f20bc;
      uVar6 = xcText_xGet(0x1af,2);
      sVar13 = 0;
      uVar7 = xcText_xGet(0x1af,1);
      uVar8 = xcText_xGet(0x1af,0);
      pcVar9 = (char *)openString(uVar8,uVar7,uVar6,puVar17,uVar18);
      uVar4 = 0;
      if (pcVar9 != (char *)0x0) {
        bVar15 = false;
        iVar10 = -1;
        uVar4 = 0;
        pcVar14 = pcVar9;
        do {
          if (iVar10 == 0) break;
          iVar10 = iVar10 + -1;
          cVar2 = *pcVar14;
          pcVar14 = pcVar14 + 1;
        } while (cVar2 != '\0');
        if (0 < (short)(~(ushort)iVar10 - 1)) {
          do {
            uVar4 = (uint)sVar13;
            if (pcVar9[uVar4] != ' ') {
              bVar15 = true;
              break;
            }
            sVar13 = sVar13 + 1;
            iVar10 = -1;
            uVar4 = 0;
            pcVar14 = pcVar9;
            do {
              if (iVar10 == 0) break;
              iVar10 = iVar10 + -1;
              cVar2 = *pcVar14;
              pcVar14 = pcVar14 + 1;
            } while (cVar2 != '\0');
          } while (sVar13 < (short)(~(ushort)iVar10 - 1));
        }
        if (bVar15) {
          createNewPGS(pcVar9);
          draw_sidchos(0);
          xcDisplay_xLegalFn();
          xcDisplay_xRefresh();
          uVar4 = notifyNewPGS(pcVar9);
        }
      }
      break;
    case 10:
      uVar4 = xGetListboxSelection(7);
      if (-1 < (short)uVar4) {
        sVar13 = 0;
        iVar10 = xFileFindFirst(s_PGS___PGS_004f7b14);
        if (iVar10 == 0) {
LAB_004af700:
          uVar4 = xFileFindClose();
        }
        else {
          do {
            sprintf(acStack_60,s_PGS__s_004f7b0c,iVar10);
            iVar10 = xFileFindNext();
            if (sVar13 == (short)uVar4) {
              openSidedit(acStack_60);
              goto LAB_004af700;
            }
            sVar13 = sVar13 + 1;
          } while (iVar10 != 0);
          uVar4 = xFileFindClose();
        }
      }
      break;
    case 0xd:
      sVar13 = xGetListboxSelection(7);
      if (-1 < sVar13) {
        sVar12 = 0;
        iVar10 = xFileFindFirst(s_PGS___PGS_004f7b14);
        while (iVar10 != 0) {
          sprintf(acStack_60,s_PGS__s_004f7b0c,iVar10);
          if (sVar12 == sVar13) {
            xSetListboxSelection(7,0xffffffff);
            xFileDelete(acStack_60);
            break;
          }
          sVar12 = sVar12 + 1;
          iVar10 = xFileFindNext();
        }
        xFileFindClose();
      }
      draw_sidchos(0);
      xSetListboxSelection(7,0xffffffff);
      iVar10 = xcDisplay_xGetViewObj(7);
      if (iVar10 != 0) {
        xcListbox_xSetTop(0);
      }
      xcDisplay_xLegalFn();
      uVar4 = xcDisplay_xRefresh();
    }
    break;
  case 5:
    if (*(int *)(param_1 + 2) == 0x13) {
      uVar4 = xScreenCapture();
    }
    break;
  case 7:
    xcDisplay_xLegalFn();
    uVar4 = xcDisplay_xRefresh();
    break;
  case 9:
    uVar4 = xGetListboxSelection(7);
    if (-1 < (short)uVar4) {
      sVar13 = 0;
      iVar10 = xFileFindFirst(s_PGS___PGS_004f7b14);
      if (iVar10 == 0) {
LAB_004af84b:
        uVar4 = xFileFindClose();
      }
      else {
        do {
          sprintf(acStack_60,s_PGS__s_004f7b0c,iVar10);
          iVar10 = xFileFindNext();
          if (sVar13 == (short)uVar4) {
            openSidedit(acStack_60);
            goto LAB_004af84b;
          }
          sVar13 = sVar13 + 1;
        } while (iVar10 != 0);
        uVar4 = xFileFindClose();
      }
    }
    break;
  case 0xe:
    xcDisplay_xGetViewObj(*(undefined4 *)(param_1 + 2));
    xcButton_xGetHelp(auStack_30,auStack_200);
    uVar4 = openHelp(auStack_30,auStack_200,*(undefined4 *)(param_1 + 6),
                     *(undefined4 *)(param_1 + 8));
  }
  *unaff_FS_OFFSET = uStack_10;
  return uVar4 & 0xffff0000;
}

/* 004af5bd | compiler_unwind_sidchosEvent_xcFile_dtor_state0 | decompiled */
void compiler_unwind_sidchosEvent_xcFile_dtor_state0(void)

{
  xcFile_dtor();
  return;
}

/* 004af900 | sidchosLegal | decompiled */
void sidchosLegal(void)

{
  short sVar1;
  undefined4 uVar2;
  
  sVar1 = xGetListboxSelection(7);
  if (sVar1 < 0) {
    xSetButton(10,2);
    uVar2 = 2;
  }
  else {
    xSetButton(10,0);
    uVar2 = 0;
  }
  xSetButton(0xd,uVar2);
  xSetButton(5,0);
  xSetButton(9,0);
  xSetButton(2,0);
  xSetButton(3,0);
  xcDisplay_xRefresh();
  return;
}

/* 004af980 | sidchosCursor | decompiled */
void sidchosCursor(undefined4 param_1,undefined4 param_2)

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

/* 004afa90 | sidchosPrePost | decompiled */
void sidchosPrePost(short param_1)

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

/* 004afad0 | sidchosDraw | decompiled */
void sidchosDraw(void)

{
  return;
}

/* 004afae0 | draw_sidchos | decompiled */
void draw_sidchos(int param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  short sVar6;
  short sVar7;
  undefined4 *unaff_FS_OFFSET;
  bool bVar8;
  undefined1 local_254 [14];
  byte local_246 [486];
  char local_60 [80];
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004afc7f;
  *unaff_FS_OFFSET = &local_10;
  if (param_1 != 0) {
    xSetImageData(0xb,DAT_0057efb8 + 0x11);
    xSetImageData(0xc,DAT_0057efb8 + 0x11);
    xSetStre(5,&DAT_0052efac + DAT_0057efb8 * 0x7e);
  }
  sVar6 = -1;
  sVar7 = 0;
  xcFile_ctor_void();
  local_8 = 0;
  xResetListboxData(7);
  iVar2 = xFileFindFirst(s_PGS___PGS_004f7b14);
  do {
    do {
      if (iVar2 == 0) {
        xFileFindClose();
        xSetListboxSelection(7,sVar6);
        iVar2 = xcDisplay_xGetViewObj(7);
        if ((iVar2 != 0) && (-1 < sVar6)) {
          xcListbox_xShowPosition(sVar6);
        }
        local_8 = 0xffffffff;
        compiler_unwind_draw_sidchos_xcFile_dtor_state0();
        *unaff_FS_OFFSET = local_10;
        return;
      }
      sprintf(local_60,s_PGS__s_004f7b0c,iVar2);
      iVar2 = xFileFindNext();
      iVar3 = xcFile_xOpen_char_Ptr_short_long(local_60,1,0);
    } while (iVar3 == 0);
    xcFile_xRead(local_254,0xe4);
    xcFile_xClose();
    xAddListboxData(7,local_246);
    pbVar4 = local_246;
    pbVar5 = &DAT_00558f9a + DAT_0057efb8 * 0x20;
    do {
      bVar1 = *pbVar4;
      bVar8 = bVar1 < *pbVar5;
      if (bVar1 != *pbVar5) {
LAB_004afc20:
        iVar3 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
        goto LAB_004afc25;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar4[1];
      bVar8 = bVar1 < pbVar5[1];
      if (bVar1 != pbVar5[1]) goto LAB_004afc20;
      pbVar4 = pbVar4 + 2;
      pbVar5 = pbVar5 + 2;
    } while (bVar1 != 0);
    iVar3 = 0;
LAB_004afc25:
    if (iVar3 == 0) {
      sVar6 = sVar7;
    }
    sVar7 = sVar7 + 1;
  } while( true );
}

/* 004afc89 | compiler_unwind_draw_sidchos_xcFile_dtor_state0 | decompiled */
void compiler_unwind_draw_sidchos_xcFile_dtor_state0(void)

{
  xcFile_dtor();
  return;
}

/* 004afca0 | createNewPGS | decompiled */
void createNewPGS(char *param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  undefined4 *unaff_FS_OFFSET;
  char local_144 [80];
  undefined2 local_f4;
  undefined1 local_f2;
  undefined1 local_f1;
  undefined4 local_f0;
  undefined2 local_ec;
  undefined2 local_ea;
  undefined2 local_e8;
  char local_e6 [32];
  char local_c6 [9];
  char local_bd [9];
  char local_b4 [9];
  char local_ab [9];
  char local_a2 [9];
  char local_99 [9];
  char local_90 [9];
  char local_87 [9];
  char local_7e [9];
  char local_75 [9];
  char local_6c [9];
  char local_63 [9];
  char local_5a [9];
  char local_51 [9];
  char local_48 [9];
  char local_3f [9];
  char local_36 [9];
  char local_2d [9];
  char local_24 [9];
  char local_1b [11];
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004b00a2;
  *unaff_FS_OFFSET = &local_10;
  xcFile_ctor_void();
  uVar3 = 0xffffffff;
  local_8 = 0;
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
  pcVar6 = local_e6;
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
  sprintf(local_144,s_PGS__s_PGS_004f42fc,param_1);
  local_f4 = 8;
  local_f2 = 1;
  local_f1 = 1;
  local_f0 = 0x81;
  uVar3 = 0xffffffff;
  local_ec = 2;
  local_ea = 0xc;
  local_e8 = 0;
  pcVar5 = s_SCOUTS_004f7be0;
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
  pcVar6 = local_c6;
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
  uVar3 = 0xffffffff;
  pcVar5 = s_LIGHTINF_004f7bd4;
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
  pcVar6 = local_bd;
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
  uVar3 = 0xffffffff;
  pcVar5 = s_HEAVYINF_004f7bc8;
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
  pcVar6 = local_b4;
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
  uVar3 = 0xffffffff;
  pcVar5 = s_LIGHTCAV_004f7bbc;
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
  pcVar6 = local_ab;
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
  uVar3 = 0xffffffff;
  pcVar5 = s_HEAVYCAV_004f7bb0;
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
  pcVar6 = local_a2;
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
  uVar3 = 0xffffffff;
  pcVar5 = s_CATAPULT_004f7ba4;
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
  pcVar6 = local_99;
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
  uVar3 = 0xffffffff;
  pcVar5 = s_GRIFFONS_004f7b98;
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
  pcVar6 = local_90;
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
  uVar3 = 0xffffffff;
  pcVar5 = s_ELEPHANT_004f7b8c;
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
  pcVar6 = local_87;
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
  uVar3 = 0xffffffff;
  pcVar5 = s_DWARFINF_004f7b80;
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
  pcVar6 = local_5a;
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
  uVar3 = 0xffffffff;
  pcVar5 = s_CENTAUR_004f7b78;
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
  pcVar6 = local_51;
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
  uVar3 = 0xffffffff;
  pcVar5 = s_OGRES_004f7b70;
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
  pcVar6 = local_48;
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
  uVar3 = 0xffffffff;
  pcVar5 = s_PEGASI_004f7b68;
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
  pcVar6 = local_7e;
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
  uVar3 = 0xffffffff;
  pcVar5 = s_ELEM_AIR_004f7b5c;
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
  pcVar6 = local_75;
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
  uVar3 = 0xffffffff;
  pcVar5 = s_FDEMON_004f7b54;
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
  pcVar6 = local_6c;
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
  uVar3 = 0xffffffff;
  pcVar5 = s_DRAGON_004f7b4c;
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
  pcVar6 = local_63;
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
  uVar3 = 0xffffffff;
  pcVar5 = s_GREATSHP_004f7b40;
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
  pcVar6 = local_3f;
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
  uVar3 = 0xffffffff;
  pcVar5 = s_WARRIOR_004f7b38;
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
  pcVar6 = local_36;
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
  uVar3 = 0xffffffff;
  pcVar5 = s_GENERAL_004f7b30;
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
  pcVar6 = local_2d;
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
  uVar3 = 0xffffffff;
  pcVar5 = s_PRIEST_004f7b28;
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
  pcVar6 = local_24;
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
  uVar3 = 0xffffffff;
  pcVar5 = s_WIZARD_004f7b20;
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
  pcVar6 = local_1b;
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
  iVar2 = xcFile_xOpen_char_Ptr_short_long(local_144,2,0);
  if (iVar2 != 0) {
    xcFile_xWrite(&local_f4,0xe4);
    xcFile_xClose();
  }
  local_8 = 0xffffffff;
  compiler_unwind_createNewPGS_xcFile_dtor_state0();
  *unaff_FS_OFFSET = local_10;
  return;
}

