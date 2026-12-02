/* Ghidra decompiler listing, Darklords Rising 1.02. Function names and types may be inferred. See functions.tsv. */
/* 00450040 | newheroPrePost | decompiled */
void newheroPrePost(short param_1)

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
  xFreeMem(DAT_00568434);
  return;
}

/* 00450090 | newheroDraw | decompiled */
void newheroDraw(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  short sVar1;
  
  switch(param_1) {
  case 1:
    cBigStratDisplay_Redraw(0,param_2,param_3);
    return;
  case 3:
    drawFrame128_ImageId(0x3f,param_2,param_3);
    return;
  case 4:
    xDrawImageData(*DAT_00568434 + 0x22,param_2,param_3);
    sVar1 = DAT_00568434[0xd] * 2 + 0x10 + DAT_00568434[0xc];
    xTransScr(*DAT_00568434 + 0x2f,(sVar1 % 0xc) * 0x30,(sVar1 / 0xc) * 0x30,0x30,0x30,param_2,
              param_3);
    return;
  case 5:
  case 6:
  case 7:
    xDrawImageData(*DAT_00568434 + 0x22,param_2,param_3);
    if ((short)((short)param_1 + -5) < DAT_00568434[0xf]) {
      xTransScr(*DAT_00568434 + 0x2f,(DAT_00568434[0x10] % 0xc) * 0x30,
                (DAT_00568434[0x10] / 0xc) * 0x30,0x30,0x30,param_2,param_3);
    }
  }
  return;
}

/* 00450200 | draw_newhero | decompiled */
void draw_newhero(int param_1)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined *puVar5;
  
  if (param_1 != 0) {
    xSetStre(0xd,DAT_00568434 + 4);
    xSetRadioGroup(DAT_00568434[0xc] + 0xe);
  }
  iVar1 = (int)DAT_00568434[0xd] + *DAT_00568434 * 4;
  iVar1 = _stricmp(&DAT_005451d0 + iVar1 * 0x564,&DAT_005451f0 + iVar1 * 0x564);
  if (DAT_00568434[0xe] < 1) {
    if ((DAT_00568434[0xc] == 0) || (iVar1 == 0)) {
      puVar5 = &DAT_005451d0 + ((int)DAT_00568434[0xd] + *DAT_00568434 * 4) * 0x564;
      uVar4 = 0;
    }
    else {
      puVar5 = &DAT_005451f0 + ((int)DAT_00568434[0xd] + *DAT_00568434 * 4) * 0x564;
      uVar4 = 2;
    }
    uVar4 = xcText_xGet(0x14d,uVar4);
    xSetStrvf(9,uVar4,puVar5);
    puVar2 = &DAT_00537e30 + DAT_00568434[1] * 0xde;
    uVar4 = xcText_xGet(0x14d,1);
    uVar3 = 10;
  }
  else {
    if ((DAT_00568434[0xc] == 0) || (iVar1 == 0)) {
      puVar5 = &DAT_005451d0 + ((int)DAT_00568434[0xd] + *DAT_00568434 * 4) * 0x564;
      uVar4 = 0;
    }
    else {
      puVar5 = &DAT_005451f0 + ((int)DAT_00568434[0xd] + *DAT_00568434 * 4) * 0x564;
      uVar4 = 5;
    }
    uVar4 = xcText_xGet(0x14e,uVar4);
    xSetStrvf(8,uVar4,puVar5);
    puVar2 = &DAT_00537e30 + DAT_00568434[1] * 0xde;
    uVar4 = xcText_xGet(0x14e,1);
    xSetStrvf(9,uVar4,puVar2);
    uVar4 = xcText_xGet(0x14e,2);
    xSetStrvf(10,uVar4);
    uVar4 = goldString((int)DAT_00568434[0xe]);
    uVar3 = xcText_xGet(0x14e,3);
    xSetStrvf(0xb,uVar3,uVar4);
    puVar2 = (undefined1 *)goldString((&DAT_00536c14)[*DAT_00568434 * 0x7e]);
    uVar4 = xcText_xGet(0x14e,4);
    uVar3 = 0xc;
  }
  xSetStrvf(uVar3,uVar4,puVar2);
  xcDisplay_xRefresh();
  return;
}

/* 00450470 | checkHero | decompiled */
undefined4 checkHero(short *param_1)

{
  ushort uVar1;
  wchar_t wVar2;
  bool bVar3;
  bool bVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  short sVar7;
  short sVar8;
  wchar_t wVar9;
  wchar_t wVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  short sVar14;
  undefined2 uVar15;
  short sVar16;
  short sVar17;
  bool bVar18;
  short local_6;
  short local_2;
  
  sVar16 = 0;
  local_6 = 0;
  sVar7 = cTurn_GetCurrentPlayer();
  *param_1 = sVar7;
  sVar7 = xDice(1,30000,0);
  param_1[0x6a] = sVar7;
  *(char *)(param_1 + 0x68) = '\0';
  *(char *)((int)param_1 + 0xd1) = '\0';
  *(char *)(param_1 + 0x69) = '\0';
  sVar7 = cTurn_GetCurrentTurn();
  bVar3 = (short)((int)((int)sVar7 + ((int)sVar7 >> 0x1f & 3U)) >> 2) <=
          (short)(&DAT_00536bf6)[*param_1 * 0xfc];
  sVar7 = cTurn_GetCurrentTurn();
  if ((sVar7 == 1) && ((&DAT_00536c1a)[*param_1 * 0x1f8] == '\0')) {
    return 0;
  }
  sVar7 = cTurn_GetCurrentTurn();
  if ((sVar7 == 1) && (DAT_005694eb == '\0')) {
    return 0;
  }
  sVar8 = cTurn_GetCurrentTurn();
  sVar7 = DAT_005694ee;
  if (sVar8 == 1) {
    sVar16 = (&DAT_00536c22)[*param_1 * 0xfc];
    param_1[0xe] = 0;
    param_1[0xf] = 0;
    param_1[0x10] = 0;
    param_1[1] = sVar16;
    findHeroIdentity(param_1);
    return 1;
  }
  if (DAT_005694ed == '\0') {
    return 0;
  }
  recalcNumCities();
  iVar11 = (int)DAT_00537e2a / 2;
  sVar8 = *param_1;
  if ((short)iVar11 <= (short)(&DAT_00536b20)[sVar8]) {
    sVar7 = DAT_005694ee + 1;
  }
  bVar4 = false;
  sVar14 = DAT_0054fe50;
  while (sVar14 != 0) {
    sVar14 = sVar14 + -1;
    uVar1 = (&DAT_0054fe5e)[sVar14 * 0xe];
    uVar12 = CONCAT31((int3)(CONCAT22((short)((uint)(sVar14 * 7) >> 0x10),uVar1) >> 8),(char)uVar1)
             & 0xffffff1f;
    if ((char)uVar12 == '\x10') {
      sVar16 = sVar16 + 1;
      uVar12 = (uint)((uVar1 & 0x1e0) >> 5);
      if (uVar12 == (int)sVar8) {
        bVar4 = true;
        local_6 = local_6 + 1;
      }
    }
    iVar11 = CONCAT22((short)(uVar12 >> 0x10),sVar14);
  }
  if ((0x27 < sVar16) || (sVar7 <= local_6)) {
    return 0;
  }
  uVar15 = DAT_005694d0._2_2_;
  uVar5 = (undefined2)DAT_005694d4;
  uVar6 = DAT_005694d4._2_2_;
  if (bVar4) {
    uVar15 = DAT_005694d8;
    uVar5 = DAT_005694da;
    uVar6 = DAT_005694dc;
  }
  local_2 = xDice(CONCAT22(DAT_00537e2a >> 0xf,uVar15),CONCAT22(sVar8 >> 0xf,uVar5),
                  CONCAT22((short)((uint)iVar11 >> 0x10),uVar6));
  if (!bVar4) {
    sVar16 = cTurn_GetCurrentTurn();
    if (((sVar16 <= DAT_005694e8) && ((&DAT_00536bf4)[*param_1 * 0x1f8] == '\0')) &&
       (DAT_005694e6 != '\0')) {
      local_2 = local_2 / 2;
    }
    if (((!bVar4) && (sVar16 = xCommPlayerNumber(), 1 < sVar16)) &&
       (((&DAT_00536bf4)[*param_1 * 0x1f8] == '\0' && ((!bVar3 && (DAT_005694ea != '\0')))))) {
      local_2 = (short)((int)((int)local_2 + ((int)local_2 >> 0x1f & 3U)) >> 2);
    }
  }
  if (((&DAT_00536bf0)[*param_1 * 0x7e] & 0x200) == 0) {
    if (((&DAT_00536bf0)[*param_1 * 0x7e] & 0x100) != 0) {
      local_2 = (short)((local_2 * 3) / 5);
    }
  }
  else {
    local_2 = local_2 / 5;
  }
  iVar11 = (&DAT_00536c14)[*param_1 * 0x7e];
  if (iVar11 < local_2) {
    return 0;
  }
  iVar13 = (int)DAT_005694e2;
  sVar16 = xDice(1,100,0);
  bVar18 = (int)sVar16 <= (iVar11 + -1000) / 0x32 + local_6 * -5 + iVar13;
  if (!bVar4) {
    sVar16 = xDice(1,100,0);
    bVar18 = sVar16 <= DAT_005694de;
    sVar16 = xCommPlayerNumber();
    if (1 < sVar16) {
      sVar16 = xDice(1,100,0);
      bVar18 = sVar16 <= DAT_005694e0;
    }
  }
  if ((bVar4) && (sVar16 = xCommPlayerNumber(), 1 < sVar16)) {
    iVar11 = (&DAT_00536c14)[*param_1 * 0x7e];
    iVar13 = (int)DAT_005694e4;
    sVar16 = xDice(1,100,0);
    bVar18 = (int)sVar16 <= (iVar11 + -1000) / 0x32 + local_6 * -5 + iVar13;
  }
  if (!bVar18) {
    return 0;
  }
  sVar17 = 0;
  sVar14 = xDice(1,CONCAT22(*param_1 >> 0xf,(&DAT_00536b20)[*param_1]),0);
  sVar16 = 1;
  sVar7 = -1;
  sVar8 = -1;
  if (0 < DAT_00537e2a) {
    do {
      sVar7 = sVar8;
      if ((((&DAT_00537ed1)[sVar17 * 0xde] == (char)*param_1) &&
          ((&DAT_00537ed0)[sVar17 * 0xde] != '\0')) &&
         (bVar18 = sVar14 == sVar16, sVar16 = sVar16 + 1, sVar7 = sVar17, bVar18)) break;
      sVar17 = sVar17 + 1;
      sVar8 = sVar7;
    } while (sVar17 < DAT_00537e2a);
  }
  if (sVar7 == -1) {
    return 0;
  }
  findHeroIdentity(param_1);
  param_1[0xf] = 0;
  param_1[0xe] = local_2;
  if (((short)(&DAT_0053c3dc)[*param_1] < 1) || (DAT_00569500 == '\0')) goto LAB_00450a05;
  wVar9 = xDice(1,100,0);
  sVar16 = xDice(1,100,0);
  wVar10 = xDice(1,100,0);
  if (wVar9 < u__PB__004fb5f8[DAT_00569502]) {
    param_1[0xf] = 1;
  }
  else {
    wVar2 = u_c_ZB__004fb608[DAT_00569502];
    param_1[0xf] = 2;
    if (wVar2 <= wVar9) {
      param_1[0xf] = 3;
    }
  }
  iVar11 = DAT_00569504 * 2;
  if (sVar16 < *(short *)(&DAT_004fb618 + iVar11)) {
    if (*(wchar_t *)(&DAT_004fb628 + iVar11) <= wVar10) {
      sVar16 = 9;
      if ((short)(&DAT_0053c3dc)[*param_1] < 2) goto LAB_004509d0;
      goto LAB_004509d4;
    }
    param_1[0x10] = 8;
  }
  else {
    if (wVar10 < u_cUKB2_004fb638[DAT_00569504]) {
      sVar16 = 10;
      if ((short)(&DAT_0053c3dc)[*param_1] < 3) {
LAB_004509d0:
        sVar16 = 8;
      }
    }
    else {
      sVar16 = 0xb;
      if ((short)(&DAT_0053c3dc)[*param_1] < 4) goto LAB_004509d0;
    }
LAB_004509d4:
    param_1[0x10] = sVar16;
  }
  if ((!bVar4) && (sVar16 = cTurn_GetCurrentTurn(), sVar16 < 0xb)) {
    param_1[0xf] = 1;
    sVar16 = param_1[0x10];
    if (8 < sVar16) {
      sVar16 = 9;
    }
    param_1[0x10] = sVar16;
  }
LAB_00450a05:
  if ((bVar3) || ((local_6 == 0 && (DAT_00569506 == '\0')))) {
    param_1[0xf] = 0;
  }
  sVar16 = (&DAT_00536c12)[*param_1 * 0xfc];
  param_1[1] = sVar7;
  if (sVar16 == -1) {
    return 1;
  }
  return 1;
}

/* 00450a60 | findHeroIdentity | decompiled */
void findHeroIdentity(short *param_1)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined2 extraout_var;
  short sVar6;
  short sVar7;
  char *pcVar8;
  short *psVar9;
  undefined4 *unaff_FS_OFFSET;
  char local_188 [352];
  short local_28;
  short local_26;
  char local_24 [16];
  undefined2 local_14;
  short sStack_12;
  undefined2 local_10;
  undefined2 uStack_e;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00450d38;
  local_10 = (undefined2)*unaff_FS_OFFSET;
  uStack_e = (undefined2)((uint)*unaff_FS_OFFSET >> 0x10);
  *unaff_FS_OFFSET = &local_10;
  xcFile_ctor_void();
  sVar6 = 0;
  uVar3 = 0xffffffff;
  local_8 = 0;
  pcVar2 = s_Aronar_004fb660;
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
  psVar9 = param_1 + 4;
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)psVar9 = *(undefined4 *)pcVar2;
    pcVar2 = pcVar2 + 4;
    psVar9 = psVar9 + 2;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(char *)psVar9 = *pcVar2;
    pcVar2 = pcVar2 + 1;
    psVar9 = (short *)((int)psVar9 + 1);
  }
  param_1[0xc] = 0;
  *(undefined1 *)(param_1 + 0x68) = 0;
  param_1[0xd] = 0;
  *(undefined1 *)((int)param_1 + 0xd1) = 0;
  param_1[0x12] = 0;
  *(undefined1 *)(param_1 + 0x69) = 0;
  param_1[0x11] = 0;
  *(undefined1 *)(param_1 + 0x13) = 0;
  *(undefined1 *)((int)param_1 + 0x27) = 0;
  do {
    iVar5 = (int)sVar6;
    sVar6 = sVar6 + 1;
    param_1[iVar5 * 8 + 0x14] = 0;
  } while (sVar6 < 10);
  param_1[100] = -1;
  param_1[0x65] = -1;
  param_1[0x66] = -1;
  param_1[0x67] = -1;
  if (((DAT_00560c22 == '\0') || ((DAT_00560c23 & 4) != 0)) ||
     ((&DAT_00536c12)[DAT_00537ce8 * 0xfc] != -1)) {
    sprintf(local_188,s_HEROID_d_DAT_004fb650,(int)*param_1);
    iVar5 = xcFile_xOpen_char_Ptr_short_long(local_188,1,1);
    if (iVar5 == 0) {
      sVar6 = cTurn_GetCurrentTurn();
      if ((sVar6 == 1) && (DAT_005694ec != '\0')) {
        sVar7 = 0;
      }
      else {
        sVar6 = xDice(1,10,0);
        if (sVar6 < 5) {
          sVar7 = 0;
        }
        else if (sVar6 < 8) {
          sVar7 = 1;
        }
        else {
          sVar7 = 2;
          if (9 < sVar6) {
            sVar7 = 3;
          }
        }
      }
      sStack_12 = xDice(1,2,0xffffffff);
      pcVar2 = (char *)getHeroName(CONCAT22(extraout_var,*param_1),CONCAT22(local_10,sStack_12));
      if ((pcVar2 == (char *)0x0) || (*pcVar2 == '\0')) {
        sVar6 = xDice(1,10,0xffffffff);
        param_1[0xd] = sVar7;
        param_1[0xc] = (short)(char)(&DAT_00545720)
                                    [((int)sVar7 + *param_1 * 4) * 0x564 + (int)sVar6];
        pcVar2 = &DAT_00545680 + sVar7 * 0x564 + (*param_1 * 0x159 + (int)sVar6) * 0x10;
      }
      else {
        param_1[0xd] = sVar7;
        param_1[0xc] = sStack_12;
      }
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
      psVar9 = param_1 + 4;
      for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(undefined4 *)psVar9 = *(undefined4 *)pcVar2;
        pcVar2 = pcVar2 + 4;
        psVar9 = psVar9 + 2;
      }
      for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
        *(char *)psVar9 = *pcVar2;
        pcVar2 = pcVar2 + 1;
        psVar9 = (short *)((int)psVar9 + 1);
      }
    }
    else {
      xcFile_xRead(&local_14,2);
      sVar6 = xDice(1,CONCAT22(sStack_12,local_14),0xffffffff);
      xcFile_xSeek(sVar6 * 0x14,1);
      xcFile_xRead(&local_28,0x14);
      xcFile_xClose();
      uVar3 = 0xffffffff;
      pcVar2 = local_24;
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
      psVar9 = param_1 + 4;
      for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(undefined4 *)psVar9 = *(undefined4 *)pcVar2;
        pcVar2 = pcVar2 + 4;
        psVar9 = psVar9 + 2;
      }
      for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
        *(char *)psVar9 = *pcVar2;
        pcVar2 = pcVar2 + 1;
        psVar9 = (short *)((int)psVar9 + 1);
      }
      param_1[0xc] = local_28;
      param_1[0xd] = local_26;
    }
  }
  local_8 = 0xffffffff;
  compiler_unwind_findHeroIdentity_xcFile_dtor_state0();
  *unaff_FS_OFFSET = CONCAT22(uStack_e,local_10);
  return;
}

/* 00450d42 | compiler_unwind_findHeroIdentity_xcFile_dtor_state0 | decompiled */
void compiler_unwind_findHeroIdentity_xcFile_dtor_state0(void)

{
  xcFile_dtor();
  return;
}

/* 00450d50 | getRandomHeroName | decompiled */
void getRandomHeroName(short param_1,short param_2,undefined4 param_3,char *param_4)

{
  char cVar1;
  bool bVar2;
  short sVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  short sVar7;
  char *pcVar8;
  
  bVar2 = false;
  pcVar4 = (char *)getHeroName(param_1,param_3);
  if (pcVar4 == (char *)0x0) {
    sVar7 = 0;
    do {
      sVar3 = xDice(1,10,0xffffffff);
      uVar5 = 0xffffffff;
      pcVar4 = &DAT_00545680 + param_2 * 0x564 + (param_1 * 0x159 + (int)sVar3) * 0x10;
      do {
        pcVar8 = pcVar4;
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        pcVar8 = pcVar4 + 1;
        cVar1 = *pcVar4;
        pcVar4 = pcVar8;
      } while (cVar1 != '\0');
      uVar5 = ~uVar5;
      pcVar4 = pcVar8 + -uVar5;
      pcVar8 = param_4;
      for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)pcVar8 = *(undefined4 *)pcVar4;
        pcVar4 = pcVar4 + 4;
        pcVar8 = pcVar8 + 4;
      }
      for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *pcVar8 = *pcVar4;
        pcVar4 = pcVar4 + 1;
        pcVar8 = pcVar8 + 1;
      }
      if ((char)(&DAT_00545720)[((int)param_2 + param_1 * 4) * 0x564 + (int)sVar3] == (short)param_3
         ) {
        bVar2 = true;
      }
      if (100 < sVar7) {
        bVar2 = true;
      }
      sVar7 = sVar7 + 1;
      if (bVar2) {
        return;
      }
    } while( true );
  }
  uVar5 = 0xffffffff;
  do {
    pcVar8 = pcVar4;
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    pcVar8 = pcVar4 + 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar8;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5;
  pcVar4 = pcVar8 + -uVar5;
  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined4 *)param_4 = *(undefined4 *)pcVar4;
    pcVar4 = pcVar4 + 4;
    param_4 = param_4 + 4;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *param_4 = *pcVar4;
    pcVar4 = pcVar4 + 1;
    param_4 = param_4 + 1;
  }
  return;
}

/* 00450e60 | openHerolst | decompiled */
void openHerolst(void)

{
  undefined2 uVar1;
  undefined2 extraout_var;
  short local_8;
  short local_6;
  short local_4;
  short local_2;
  
  DAT_00568438 = (undefined2 *)xAllocMem(0xe4);
  if (DAT_00568438 != (undefined2 *)0x0) {
    DAT_00568444 = 0;
    findHeroes();
    if ((short)DAT_00568438[1] < 1) {
      xFreeMem(DAT_00568438);
      return;
    }
    cMapDisplay_WhereIsMap(&local_2,&local_6,&local_4,&local_8,0,0);
    uVar1 = findNearest(CONCAT22((short)((uint)((int)local_4 / 2) >> 0x10),
                                 (short)((int)local_4 / 2) + local_2),
                        CONCAT22((short)((uint)((int)local_8 / 2) >> 0x10),
                                 (short)((int)local_8 / 2) + local_6));
    *DAT_00568438 = uVar1;
    setupListInfo();
    cBigStratDisplay_Init(0,0,200,0xfa,0,1);
    cBigStratDisplay_SetMode(0x13,CONCAT22(extraout_var,*DAT_00568438));
    xcDisplay_xOpenDialog
              (0x13,herolstEvent,herolstLegal,herolstCursor,herolstPrePost,herolstDraw,0xffffffff,
               0xffffffff,0xffffffff,1);
    applyListInfo();
    draw_herolst(1);
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
  }
  return;
}

/* 00450f80 | herolstEvent | decompiled */
uint herolstEvent(short *param_1)

{
  short sVar1;
  short *psVar2;
  undefined2 uVar5;
  int iVar3;
  uint uVar4;
  undefined2 uStack_6c;
  undefined2 uStack_6a;
  undefined2 uStack_68;
  undefined2 uStack_66;
  undefined4 uStack_64;
  undefined1 auStack_60 [32];
  undefined1 auStack_40 [64];
  
  psVar2 = (short *)(*param_1 + -3);
  switch(*param_1) {
  case 3:
    iVar3 = *(int *)(param_1 + 2);
    psVar2 = (short *)(iVar3 + -0x1a);
    switch(iVar3) {
    case 0x1a:
    case 0x1b:
    case 0x1c:
    case 0x1d:
    case 0x1e:
    case 0x1f:
    case 0x20:
    case 0x21:
      sVar1 = (short)iVar3 + -0x1a;
      psVar2 = DAT_00568438;
      if (sVar1 < DAT_00568438[0x14]) {
        uVar4 = popupArmy_Index(*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8),
                                CONCAT22((short)((uint)DAT_00568438 >> 0x10),
                                         DAT_00568438[sVar1 + 0x15]));
        return uVar4 & 0xffff0000;
      }
      break;
    case 0x22:
      uVar4 = xcDisplay_xCloseDialog();
      return uVar4 & 0xffff0000;
    case 0x23:
      *DAT_00568438 = (short)((*DAT_00568438 + -1 + (int)DAT_00568438[1]) % (int)DAT_00568438[1]);
      setupListInfo();
      applyListInfo();
      draw_herolst(0);
      xcDisplay_xLegalFn();
      uVar4 = xcDisplay_xRefresh();
      return uVar4 & 0xffff0000;
    case 0x24:
      *DAT_00568438 = (short)((*DAT_00568438 + 1) % (int)DAT_00568438[1]);
      setupListInfo();
      applyListInfo();
      draw_herolst(0);
      xcDisplay_xLegalFn();
      uVar4 = xcDisplay_xRefresh();
      return uVar4 & 0xffff0000;
    }
    break;
  case 4:
    if (*(int *)(param_1 + 2) == 0x11) {
      cStratDisplay_ConvertLocalXY
                (CONCAT22((short)((uint)&uStack_6c >> 0x10),param_1[10]),param_1[0xc],&uStack_6a,
                 &uStack_6c,0,0);
      sVar1 = findNearest(CONCAT22(uStack_68,uStack_6a),CONCAT22(uStack_6a,uStack_6c));
      *DAT_00568438 = sVar1;
      setupListInfo();
      applyListInfo();
      draw_herolst(1);
      xcDisplay_xLegalFn();
      uVar4 = xcDisplay_xRefresh();
      return uVar4 & 0xffff0000;
    }
    break;
  case 5:
    if (*(int *)(param_1 + 2) == 0x13) {
      uVar4 = xScreenCapture();
      return uVar4 & 0xffff0000;
    }
    break;
  case 9:
    uVar4 = *(uint *)(param_1 + 2);
    if (uVar4 == 10) {
      psVar2 = DAT_00568438 + *DAT_00568438 * 2;
      if (-1 < psVar2[8]) {
        uVar5 = (undefined2)((uint)psVar2 >> 0x10);
        uVar4 = CONCAT22((short)((uint)(DAT_00568438[*DAT_00568438 + 2] * 7) >> 0x10),
                         (&DAT_0054fe62)[DAT_00568438[*DAT_00568438 + 2] * 0xe]) & 0xffff3f00;
        uVar4 = ccDropItem(CONCAT22((short)(uVar4 >> 0x10),(ushort)uVar4 >> 8),
                           CONCAT22(uVar5,DAT_00568438[*(int *)(param_1 + 4) + 0x47]),psVar2[8],
                           CONCAT22(uVar5,psVar2[9]));
        return uVar4 & 0xffff0000;
      }
    }
    else {
      if (uVar4 != 0xb) {
        return uVar4 & 0xffff0000;
      }
      psVar2 = DAT_00568438;
      if (-1 < DAT_00568438[*DAT_00568438 * 2 + 8]) {
        uVar4 = CONCAT22((short)((uint)(DAT_00568438[*DAT_00568438 + 2] * 7) >> 0x10),
                         (&DAT_0054fe62)[DAT_00568438[*DAT_00568438 + 2] * 0xe]) & 0xffff3f00;
        uVar4 = ccTakeItem(CONCAT22((short)(uVar4 >> 0x10),(ushort)uVar4 >> 8),
                           CONCAT22((short)((uint)*(int *)(param_1 + 4) >> 0x10),
                                    DAT_00568438[*(int *)(param_1 + 4) + 0x1e]));
        return uVar4 & 0xffff0000;
      }
    }
    break;
  case 10:
    uVar4 = checkCountdown();
    return uVar4 & 0xffff0000;
  case 0xb:
    if (*(int *)(param_1 + 2) == 0x11) {
      cStratDisplay_ConvertLocalXY
                (CONCAT22((short)((uint)&uStack_6c >> 0x10),param_1[10]),param_1[0xc],&uStack_6a,
                 &uStack_6c,0,0);
      sVar1 = findNearest(CONCAT22(uStack_68,uStack_6a),CONCAT22(uStack_6a,uStack_6c));
      *DAT_00568438 = sVar1;
      setupListInfo();
      applyListInfo();
      draw_herolst(1);
      xcDisplay_xLegalFn();
      uVar4 = xcDisplay_xRefresh();
      return uVar4 & 0xffff0000;
    }
    break;
  case 0xe:
    iVar3 = xcDisplay_xGetViewObj(*(undefined4 *)(param_1 + 2));
    if ((*(int *)(iVar3 + 4) < 0x1a) || (0x21 < *(int *)(iVar3 + 4))) {
      xcButton_xGetHelp(auStack_60,auStack_40);
      uVar4 = openHelp(auStack_60,auStack_40,*(undefined4 *)(param_1 + 6),
                       *(undefined4 *)(param_1 + 8));
      return uVar4 & 0xffff0000;
    }
    sVar1 = (short)*(undefined4 *)(param_1 + 2) + -0x1a;
    psVar2 = (short *)CONCAT22((short)((uint)*(undefined4 *)(param_1 + 2) >> 0x10),sVar1);
    if (sVar1 < DAT_00568438[0x14]) {
      uVar4 = popupArmy_Index(*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8),
                              DAT_00568438[sVar1 + 0x15]);
      return uVar4 & 0xffff0000;
    }
    break;
  case 0x15:
    uVar4 = *(uint *)(param_1 + 2);
    if (uVar4 == 10) {
      uStack_64 = *(undefined4 *)(param_1 + 6);
      uStack_68 = (undefined2)*(undefined4 *)(param_1 + 8);
      uStack_66 = (undefined2)((uint)*(undefined4 *)(param_1 + 8) >> 0x10);
      xcDisplay_xModifyForOffsetNeg_int_Ptr_int_Ptr(&uStack_64,&uStack_68);
      uVar4 = openIteminf(CONCAT22((short)((uint)*(int *)(param_1 + 4) >> 0x10),
                                   DAT_00568438[*(int *)(param_1 + 4) + 0x47]),uStack_64,
                          CONCAT22(uStack_66,uStack_68));
      return uVar4 & 0xffff0000;
    }
    if (uVar4 != 0xb) {
      return uVar4 & 0xffff0000;
    }
    uStack_64 = *(undefined4 *)(param_1 + 6);
    uStack_68 = (undefined2)*(undefined4 *)(param_1 + 8);
    uStack_66 = (undefined2)((uint)*(undefined4 *)(param_1 + 8) >> 0x10);
    xcDisplay_xModifyForOffsetNeg_int_Ptr_int_Ptr(&uStack_64,&uStack_68);
    psVar2 = (short *)openIteminf(DAT_00568438[*(int *)(param_1 + 4) + 0x1e],uStack_64,
                                  CONCAT22(uStack_66,uStack_68));
  }
  return (uint)psVar2 & 0xffff0000;
}

/* 00451420 | herolstLegal | decompiled */
void herolstLegal(void)

{
  int iVar1;
  short sVar2;
  undefined4 uVar3;
  
  sVar2 = 0;
  do {
    if (sVar2 < *(short *)(DAT_00568438 + 0x28)) {
      uVar3 = 0;
    }
    else {
      uVar3 = 2;
    }
    iVar1 = (int)sVar2;
    sVar2 = sVar2 + 1;
    xSetButton(iVar1 + 0x1a,uVar3);
  } while (sVar2 < 8);
  xEnableButton(0x11);
  xSetButton(0x11,0);
  if (*(short *)(DAT_00568438 + 2) < 2) {
    xSetButton(0x23,2);
    uVar3 = 2;
  }
  else {
    xSetButton(0x23,0);
    uVar3 = 0;
  }
  xSetButton(0x24,uVar3);
  xSetButton(0x22,0);
  xcDisplay_xRefresh();
  return;
}

/* 004514b0 | herolstCursor | decompiled */
void herolstCursor(undefined4 param_1,undefined4 param_2)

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

/* 004515c0 | herolstPrePost | decompiled */
void herolstPrePost(short param_1)

{
  if (param_1 == 2) {
    xcDisplay_xDropShadow();
    xcDisplay_xLightenBehind();
    return;
  }
  if (param_1 != 4) {
    if (param_1 != 6) {
      return;
    }
    if (DAT_00568444 != '\0') {
      msgNotifyHerolst(DAT_0056843c,DAT_00568440);
    }
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
    return;
  }
  xFreeMem(DAT_00568438);
  return;
}

/* 00451630 | herolstDraw | decompiled */
void herolstDraw(undefined4 param_1,int param_2,int param_3,int param_4)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  undefined2 uVar5;
  short sVar6;
  bool bVar7;
  undefined4 uVar8;
  undefined1 auStack_10 [2];
  undefined2 uStack_e;
  
  bVar7 = false;
  uVar5 = (undefined2)((uint)DAT_00568438 >> 0x10);
  switch(param_1) {
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
    sVar6 = (short)param_1 + -2;
    if (sVar6 < DAT_00568438[0x14]) {
      drawArmy(param_2,param_3,CONCAT22(uVar5,DAT_00568438[sVar6 + 0x15]),0xffffffff,
               DAT_00537ce8 + 0x22,0,0xffffffff,0,0,0,0,0,0);
      return;
    }
    xDrawImageData(DAT_00537ce8 + 0x22,param_2,param_3);
    return;
  case 10:
    iVar3 = xcDisplay_xGetViewObj(10);
    if (iVar3 != 0) {
      bVar7 = *(short *)(iVar3 + 0x4c) == param_4;
    }
    if ((-1 < param_4) && (param_4 < DAT_00568438[0x46])) {
      sVar6 = DAT_00568438[param_4 + 0x47];
      bVar1 = (&DAT_0055cc24)[sVar6 * 0xd8];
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
      xStringL(param_2 + 0x24,param_3 + 9,&DAT_0055cb74 + sVar6 * 0xd8);
      return;
    }
    break;
  case 0xb:
    iVar3 = xcDisplay_xGetViewObj(0xb);
    if (iVar3 != 0) {
      bVar7 = *(short *)(iVar3 + 0x4c) == param_4;
    }
    if ((-1 < param_4) && (param_4 < DAT_00568438[0x1d])) {
      sVar6 = DAT_00568438[param_4 + 0x1e];
      bVar1 = (&DAT_0055cc24)[sVar6 * 0xd8];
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
      xStringL(param_2 + 0x28,param_3 + 8,&DAT_0055cb74 + sVar6 * 0xd8);
      return;
    }
    break;
  case 0x10:
    cBigStratDisplay_Redraw(0,param_2,param_3);
    return;
  case 0x26:
    uVar4 = CONCAT22((short)((uint)(DAT_00568438[*DAT_00568438 + 2] * 7) >> 0x10),
                     (&DAT_0054fe5e)[DAT_00568438[*DAT_00568438 + 2] * 0xe]) & 0xffff1e00;
    drawNumberBox(param_2,param_3,CONCAT22((short)(uVar4 >> 0x10),(ushort)uVar4 >> 9),0,0,1);
    return;
  case 0x27:
    drawNumberBox(param_2,param_3,
                  CONCAT22((short)((uint)(DAT_00568438[*DAT_00568438 + 2] * 7) >> 0x10),
                           (ushort)(&DAT_0054fe5e)[DAT_00568438[*DAT_00568438 + 2] * 0xe] >> 0xd),0,
                  0,1);
    return;
  case 0x28:
    cVar2 = getHeroPower(CONCAT22(uVar5,DAT_00568438[*DAT_00568438 + 2]),1,auStack_10);
    uVar5 = 0;
    if (cVar2 != '\0') {
      uVar5 = uStack_e;
    }
    drawNumberBox(param_2,param_3,uVar5,0,1,1);
    return;
  case 0x29:
    drawNumberBox(param_2,param_3,
                  CONCAT22((short)((uint)(DAT_00568438[*DAT_00568438 + 2] * 7) >> 0x10),
                           (&DAT_0054fe62)[DAT_00568438[*DAT_00568438 + 2] * 0xe]) & 0xffff007f,0,0,
                  1);
    return;
  case 0x2a:
    uVar4 = CONCAT22((short)((uint)(DAT_00568438[*DAT_00568438 + 2] * 7) >> 0x10),
                     (&DAT_0054fe60)[DAT_00568438[*DAT_00568438 + 2] * 0xe]) & 0xffff000e;
    drawNumberBox(param_2,param_3,CONCAT22((short)(uVar4 >> 0x10),(ushort)uVar4 >> 1),0,0,1);
  }
  return;
}

/* 00451a90 | draw_herolst | decompiled */
void draw_herolst(void)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  short sVar7;
  undefined1 local_10 [16];
  
  sVar7 = DAT_00568438[*DAT_00568438 + 2];
  uVar2 = (&DAT_0054fe5e)[sVar7 * 0xe];
  iVar6 = (int)(short)(((&DAT_0054fe62)[sVar7 * 0xe] & 0x3f00) >> 8);
  bVar1 = (&DAT_00556bb2)[iVar6 * 0xb8];
  iVar6 = iVar6 * 0xb8;
  getHeroPower(sVar7,1,local_10);
  xMarkIcon(0x26);
  xMarkIcon(0x27);
  xMarkIcon(0x2a);
  xMarkIcon(0x29);
  xMarkIcon(0x28);
  sVar7 = 0;
  cBigStratDisplay_SetMode(0x13,*DAT_00568438);
  xMarkIcon(0x10);
  do {
    iVar3 = (int)sVar7;
    sVar7 = sVar7 + 1;
    xMarkIcon(iVar3 + 2);
  } while (sVar7 < 8);
  xSetStrv(1,&DAT_00556bb4 + iVar6);
  uVar4 = (uint)((&DAT_00556bb2)[iVar6] & 0xf);
  iVar3 = (short)((uVar2 & 0x1e0) >> 5) * 4;
  xSetStrvf(0x18,s__s___d__004f90dc,
            &DAT_005452df +
            ((short)(ushort)((bVar1 & 0x20) >> 5) * 0xb + uVar4) * 0x20 +
            ((uint)((byte)(&DAT_00556bb2)[iVar6] >> 6) + iVar3) * 0x564,uVar4 + 1);
  xSetStrvf(0x25,&DAT_004f9794,
            &DAT_005451d0 + ((uint)((byte)(&DAT_00556bb2)[iVar6] >> 6) + iVar3) * 0x564);
  iVar3 = (int)DAT_00568438[1];
  iVar6 = *DAT_00568438 + 1;
  uVar5 = xcText_xGet(0x15,0);
  xSetStrvf(0x19,uVar5,iVar6,iVar3);
  xcDisplay_xRefresh();
  return;
}

/* 00451c50 | findHeroes | decompiled */
void findHeroes(void)

{
  int iVar1;
  char cVar2;
  int iVar3;
  short sVar4;
  
  sVar4 = 1;
  *(undefined2 *)(DAT_00568438 + 2) = 0;
  if (1 < DAT_0054fe50) {
    do {
      iVar3 = (int)sVar4;
      iVar1 = iVar3 * 0x1c;
      if (((((byte)(&DAT_0054fe5e)[iVar3 * 0xe] & 0x1f) == 0x10) &&
          (((&DAT_0054fe62)[iVar3 * 0xe] & 0x4000) != 0)) &&
         ((uint)(((&DAT_0054fe5e)[iVar3 * 0xe] & 0x1e0) >> 5) == (int)DAT_00537ce8)) {
        *(undefined2 *)(DAT_00568438 + 0x10 + *(short *)(DAT_00568438 + 2) * 4) =
             *(undefined2 *)(&DAT_0054fe52 + iVar1);
        *(undefined2 *)(DAT_00568438 + 0x12 + *(short *)(DAT_00568438 + 2) * 4) =
             *(undefined2 *)(&DAT_0054fe54 + iVar1);
        if (*(short *)(&DAT_0054fe52 + iVar1) < 0) {
          cVar2 = (&DAT_0054fe5c)[iVar1];
          *(undefined2 *)(DAT_00568438 + 0x10 + *(short *)(DAT_00568438 + 2) * 4) =
               (&DAT_00537e2c)[cVar2 * 0x6f];
          *(undefined2 *)(DAT_00568438 + 0x12 + *(short *)(DAT_00568438 + 2) * 4) =
               (&DAT_00537e2e)[cVar2 * 0x6f];
        }
        *(short *)(DAT_00568438 + 4 + *(short *)(DAT_00568438 + 2) * 2) = sVar4;
        *(short *)(DAT_00568438 + 2) = *(short *)(DAT_00568438 + 2) + 1;
      }
      sVar4 = sVar4 + 1;
    } while (sVar4 < DAT_0054fe50);
  }
  return;
}

/* 00451d80 | findNearest | decompiled */
undefined4 findNearest(short param_1,short param_2)

{
  int iVar1;
  short sVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  short sVar6;
  undefined2 local_a;
  
  sVar2 = 10000;
  sVar6 = 0;
  local_a = 0;
  iVar5 = DAT_00568438;
  if (0 < *(short *)(DAT_00568438 + 2)) {
    do {
      iVar5 = sVar6 * 4 + DAT_00568438;
      uVar4 = (int)param_1 - (int)*(short *)(iVar5 + 0x10);
      uVar3 = (int)uVar4 >> 0x1f;
      iVar1 = (uVar4 ^ uVar3) - uVar3;
      uVar3 = (int)param_2 - (int)*(short *)(iVar5 + 0x12);
      uVar4 = (int)uVar3 >> 0x1f;
      iVar5 = (uVar3 ^ uVar4) - uVar4;
      if (iVar1 <= iVar5) {
        iVar1 = iVar5;
      }
      if ((short)iVar1 < sVar2) {
        sVar2 = (short)iVar1;
        local_a = sVar6;
      }
      sVar6 = sVar6 + 1;
    } while (sVar6 < *(short *)(DAT_00568438 + 2));
  }
  return CONCAT22((short)((uint)iVar5 >> 0x10),local_a);
}

/* 00451e10 | applyListInfo | decompiled */
void applyListInfo(void)

{
  int *piVar1;
  
  piVar1 = (int *)xcDisplay_xGetViewObj(10);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))();
    xcListbox_xSetTop(0);
    xcListboxGfx_xAddDataList(*(undefined2 *)(DAT_00568438 + 0x8c));
  }
  piVar1 = (int *)xcDisplay_xGetViewObj(0xb);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))();
    xcListbox_xSetTop(0);
    xcListboxGfx_xAddDataList(*(undefined2 *)(DAT_00568438 + 0x3a));
  }
  return;
}

/* 00451e80 | setupListInfo | decompiled */
void setupListInfo(void)

{
  short sVar1;
  short sVar2;
  ushort uVar3;
  int iVar4;
  short sVar5;
  short sVar6;
  short local_2;
  
  sVar5 = DAT_00568438[*DAT_00568438 + 2];
  iVar4 = sVar5 * 0x1c;
  sVar1 = *(short *)(&DAT_0054fe52 + iVar4);
  sVar2 = *(short *)(&DAT_0054fe54 + iVar4);
  uVar3 = (&DAT_0054fe62)[sVar5 * 0xe];
  if ((sVar1 < 0) || (sVar2 < 0)) {
    DAT_00568438[0x15] = sVar5;
    DAT_00568438[0x14] = 1;
  }
  else {
    findArmy(sVar1,sVar2,&local_2);
    sortFindGroup(_local_2,0);
    sVar5 = 0;
    if (0 < local_2) {
      do {
        sVar6 = sVar5 + 1;
        DAT_00568438[sVar5 + 0x15] = (&DAT_00571210)[sVar5];
        sVar5 = sVar6;
      } while (sVar6 < local_2);
    }
    DAT_00568438[0x14] = local_2;
  }
  sVar5 = 0;
  DAT_00568438[0x6f] = 0;
  DAT_00568438[0x46] = 0;
  DAT_00568438[0x70] = -1;
  if (0 < DAT_0055cb72) {
    do {
      if ((((&DAT_0055cc24)[sVar5 * 0xd8] & 3) == 1) &&
         ((&DAT_0055cc22)[sVar5 * 0x6c] == (uVar3 & 0x3f00) >> 8)) {
        DAT_00568438[DAT_00568438[0x46] + 0x47] = sVar5;
        DAT_00568438[0x46] = DAT_00568438[0x46] + 1;
      }
      sVar5 = sVar5 + 1;
    } while (sVar5 < DAT_0055cb72);
  }
  sVar5 = 0;
  DAT_00568438[0x71] = -1;
  DAT_00568438[0x1d] = 0;
  if (((-1 < sVar1) && (-1 < sVar2)) && (0 < DAT_0055cb72)) {
    do {
      iVar4 = (int)sVar5;
      if (((((&DAT_0055cc24)[iVar4 * 0xd8] & 3) == 3) && ((&DAT_0055cc1e)[iVar4 * 0x6c] == sVar1))
         && ((&DAT_0055cc20)[iVar4 * 0x6c] == sVar2)) {
        DAT_00568438[DAT_00568438[0x1d] + 0x1e] = sVar5;
        DAT_00568438[0x1d] = DAT_00568438[0x1d] + 1;
      }
      sVar5 = sVar5 + 1;
    } while (sVar5 < DAT_0055cb72);
  }
  return;
}

/* 00452040 | msgTakeItem | decompiled */
void msgTakeItem(short param_1,undefined4 param_2)

{
  bool bVar1;
  ushort uVar2;
  int iVar3;
  short sVar4;
  int iVar5;
  short sVar6;
  short sVar7;
  int iVar8;
  uint uVar9;
  short asStackY_10010 [32748];
  short local_10 [8];
  
  invalidateUndo();
  iVar3 = (int)(short)param_2;
  iVar5 = iVar3 * 0xd8;
  sVar4 = 1;
  (&DAT_0055cc24)[iVar5] = (&DAT_0055cc24)[iVar5] & 0xfd | 1;
  (&DAT_0055cc22)[iVar3 * 0x6c] = param_1;
  sVar7 = -1;
  if (1 < DAT_0054fe50) {
    do {
      if (((((&DAT_0054fe62)[sVar4 * 0xe] & 0x4000) != 0) &&
          (((byte)(&DAT_0054fe5e)[sVar4 * 0xe] & 0x1f) == 0x10)) &&
         (sVar7 = sVar4, (uint)(((&DAT_0054fe62)[sVar4 * 0xe] & 0x3f00) >> 8) == (int)param_1))
      break;
      sVar4 = sVar4 + 1;
      sVar7 = -1;
    } while (sVar4 < DAT_0054fe50);
  }
  bVar1 = false;
  if (-1 < sVar7) {
    sVar4 = 0;
    iVar8 = 0;
    do {
      if ((&DAT_0055cc2c)[sVar4 * 8 + iVar3 * 0x6c] == 0x10) {
        bVar1 = true;
        break;
      }
      sVar4 = sVar4 + 1;
    } while (sVar4 < 2);
    if (bVar1) {
      iVar3 = (int)sVar7;
      iVar8 = iVar3 * 0x1c;
      sVar4 = countArmy(CONCAT22((short)((uint)iVar5 >> 0x10),
                                 *(undefined2 *)(&DAT_0054fe52 + iVar3 * 0x1c)),
                        CONCAT22((short)((uint)(iVar3 * 7) >> 0x10),
                                 *(undefined2 *)(&DAT_0054fe54 + iVar8)),local_10);
      sVar6 = 0;
      if (0 < sVar4) {
        do {
          iVar5 = (int)sVar6;
          sVar6 = sVar6 + 1;
          *(ushort *)(&DAT_0054fe64 + local_10[iVar5] * 0x1c) =
               *(ushort *)(&DAT_0054fe64 + local_10[iVar5] * 0x1c) | 0x4000;
        } while (sVar6 < sVar4);
      }
      uVar2 = ((&DAT_0054fe5e)[iVar3 * 0xe] & 0x1e0) >> 5;
      if ((*(short *)(&DAT_0056ea92 + (short)uVar2 * 0x4f0) == sVar7) && (DAT_00537ce8 == uVar2)) {
        cInfoDisplay_ForceRedraw();
      }
    }
    uVar9 = CONCAT22((short)((uint)iVar8 >> 0x10),(&DAT_0054fe5e)[sVar7 * 0xe]) & 0xffff01e0;
    uVar2 = (ushort)uVar9 >> 5;
    if (((&DAT_0056ea90)[(uint)uVar2 * 0x278] != 0) && ((&DAT_00536c12)[(uint)uVar2 * 0xfc] == -1))
    {
      msgSelectForce(CONCAT22((short)(uVar9 >> 0x10),uVar2),(&DAT_0056ea90)[(uint)uVar2 * 0x278],1,0
                     ,1,0);
    }
    checkQuests(1,sVar7,0,0,param_2,1);
    iVar5 = xcDisplay_xGetCurrentView();
    if ((iVar5 == 0x16) && (DAT_00568438[*DAT_00568438 + 2] == sVar7)) {
      setupListInfo();
      applyListInfo();
      draw_herolst(0);
      xcDisplay_xLegalFn();
      xcDisplay_xRefresh();
    }
  }
  return;
}

/* 00452260 | msgDropItem | decompiled */
void msgDropItem(short param_1,short param_2,short param_3,short param_4)

{
  bool bVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  ushort uVar9;
  uint uVar10;
  short sVar11;
  short sVar12;
  short sVar13;
  short local_6;
  
  local_6 = -1;
  invalidateUndo();
  iVar5 = (int)param_2;
  sVar11 = 1;
  iVar8 = iVar5 * 0xd8;
  (&DAT_0055cc24)[iVar8] = (&DAT_0055cc24)[iVar8] | 3;
  (&DAT_0055cc1e)[iVar5 * 0x6c] = param_3;
  (&DAT_0055cc20)[iVar5 * 0x6c] = param_4;
  sVar2 = local_6;
  if (1 < DAT_0054fe50) {
    do {
      if ((((byte)(&DAT_0054fe5e)[sVar11 * 0xe] & 0x1f) == 0x10) &&
         (sVar2 = sVar11, (uint)(((&DAT_0054fe62)[sVar11 * 0xe] & 0x3f00) >> 8) == (int)param_1))
      break;
      sVar11 = sVar11 + 1;
      sVar2 = local_6;
    } while (sVar11 < DAT_0054fe50);
  }
  local_6 = sVar2;
  if (-1 < local_6) {
    iVar6 = (int)local_6;
    iVar7 = iVar6 * 0x1c;
    uVar10 = CONCAT22(local_6 >> 0xf,(&DAT_0054fe5e)[iVar6 * 0xe]) & 0xffff01e0;
    uVar9 = (ushort)uVar10 >> 5;
    sVar2 = (&DAT_0056ea90)[(uint)uVar9 * 0x278];
    if (((sVar2 != 0) &&
        (*(short *)(&DAT_0054fe52 + sVar2 * 0x1c) == *(short *)(&DAT_0054fe52 + iVar7))) &&
       (*(short *)(&DAT_0054fe54 + sVar2 * 0x1c) == *(short *)(&DAT_0054fe54 + iVar7))) {
      msgSelectForce(CONCAT22((short)(uVar10 >> 0x10),uVar9),sVar2,1,0,0,0);
    }
    uVar9 = *(ushort *)(&DAT_00503e58 + param_3 * 10 + (param_4 * 10 << (DAT_00503e06 & 0x1f)));
    if ((((&DAT_00535f0c)[(uVar9 & 0x1f) * 0x2c] == 1) &&
        (((byte)(*(ushort *)
                  ((int)(&DAT_00503e58 + param_3 * 10 + (param_4 * 10 << (DAT_00503e06 & 0x1f))) + 2
                  ) >> 8) & 7) != 1)) && ((uVar9 & 0x4000) == 0)) {
      (&DAT_0055cc24)[iVar8] = (&DAT_0055cc24)[iVar8] & 0xfc;
      playFX(0xd,0xffffffff);
      sVar2 = getFlagArtifactSidePlusOne(param_2);
      if (sVar2 != 0) {
        sVar12 = 0;
        bVar1 = false;
        sVar2 = param_3;
        sVar11 = param_4;
        do {
          sVar12 = sVar12 + 1;
          sVar3 = xDice(1,8,0xffffffff);
          sVar4 = sVar12 / 100 + 1;
          sVar13 = sVar2 + *(short *)(&DAT_004fb668 + sVar3 * 2) * sVar4;
          sVar3 = sVar11 + *(short *)(&DAT_004fb678 + sVar3 * 2) * sVar4;
          sVar2 = param_3;
          sVar11 = param_4;
          if (((-1 < sVar13) && ((int)sVar13 <= DAT_00503e00 + -1)) &&
             ((-1 < sVar3 &&
              (((((int)sVar3 <= DAT_00503e02 + -1 &&
                 (sVar4 = (&DAT_00535f0c)
                          [(*(ushort *)
                             (&DAT_00503e58 + sVar13 * 10 + (sVar3 * 10 << (DAT_00503e06 & 0x1f))) &
                           0x1f) * 0x2c], sVar2 = sVar13, sVar11 = sVar3, sVar4 != 1)) &&
                (sVar4 != 5)) && (sVar4 != 4)))))) {
            (&DAT_0055cc24)[iVar8] = (&DAT_0055cc24)[iVar8] | 3;
            (&DAT_0055cc1e)[iVar5 * 0x6c] = sVar13;
            bVar1 = true;
            (&DAT_0055cc20)[iVar5 * 0x6c] = sVar3;
          }
        } while (!bVar1);
      }
    }
    iVar8 = xcDisplay_xGetCurrentView();
    if ((iVar8 == 0x16) && (DAT_00568438[*DAT_00568438 + 2] == local_6)) {
      if (((*(byte *)((int)&DAT_0054fe62 + iVar7 + 1) & 0x40) != 0) &&
         (((byte)(&DAT_0054fe5e)[iVar6 * 0xe] & 0x1f) == 0x10)) {
        setupListInfo();
        applyListInfo();
        draw_herolst(0);
        xcDisplay_xLegalFn();
        xcDisplay_xRefresh();
        return;
      }
      xcDisplay_xCloseDialog();
    }
  }
  return;
}

/* 00452580 | msgAddHeroXP | decompiled */
void msgAddHeroXP(short param_1,short param_2)

{
  param_2 = *(short *)(&DAT_00556bc4 + (uint)(((&DAT_0054fe62)[param_1 * 0xe] & 0x3f00) >> 8) * 0xb8
                      ) + param_2;
  if (0x3ff < param_2) {
    param_2 = 0x400;
  }
  if (param_2 < 1) {
    param_2 = 0;
  }
  *(short *)(&DAT_00556bc4 + (uint)(((&DAT_0054fe62)[param_1 * 0xe] & 0x3f00) >> 8) * 0xb8) =
       param_2;
  return;
}

/* 004525d0 | msgNotifyHerolst | decompiled */
void msgNotifyHerolst(short param_1,short param_2)

{
  short sVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  short sVar5;
  undefined4 uVar6;
  
  DAT_00568444 = 1;
  DAT_0056843c = param_1;
  DAT_00568440 = param_2;
  iVar3 = xcDisplay_xGetCurrentView();
  if (iVar3 == 0x16) {
    DAT_00568444 = 0;
    sVar1 = *DAT_00568438;
    if ((*(short *)(&DAT_0054fe52 + DAT_00568438[sVar1 + 2] * 0x1c) == param_1) &&
       (*(short *)(&DAT_0054fe54 + DAT_00568438[sVar1 + 2] * 0x1c) == param_2)) {
      xcDisplay_xCloseDialog();
      uVar6 = 0x28;
      uVar4 = xcText_xGet(0x17,0);
      writeScreenMessage(uVar4,uVar6);
      uVar6 = 0x32;
      uVar4 = xcText_xGet(0x17,1);
      writeScreenMessage(uVar4,uVar6);
      return;
    }
    sVar5 = 0;
    bVar2 = false;
    if (0 < DAT_00568438[1]) {
      do {
        if ((DAT_00568438[sVar5 * 2 + 8] == param_1) && (DAT_00568438[sVar5 * 2 + 9] == param_2)) {
          bVar2 = true;
          break;
        }
        sVar5 = sVar5 + 1;
      } while (sVar5 < DAT_00568438[1]);
    }
    if (bVar2) {
      if (sVar5 < sVar1) {
        *DAT_00568438 = sVar1 + -1;
      }
      findHeroes();
      applyListInfo();
      draw_herolst(1);
      xcDisplay_xLegalFn();
      xcDisplay_xRefresh();
    }
  }
  return;
}

/* 004526f0 | checkToPickupItem | decompiled */
void checkToPickupItem(short param_1,short param_2,short param_3,char param_4)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  char *_Format;
  int iVar4;
  undefined *puVar5;
  short sVar6;
  uint unaff_ESI;
  uint uVar7;
  undefined1 *puVar8;
  char local_50 [80];
  
  bVar1 = false;
  if (param_3 != 0) {
    uVar7 = unaff_ESI & 0xffff0000;
    if (0 < DAT_0055cb72) {
      do {
        iVar2 = (int)(short)uVar7;
        if (((((&DAT_0055cc24)[iVar2 * 0xd8] & 3) == 3) &&
            ((&DAT_0055cc1e)[iVar2 * 0x6c] == param_1)) &&
           ((&DAT_0055cc20)[iVar2 * 0x6c] == param_2)) {
          iVar4 = (int)param_3;
          uVar3 = CONCAT22(param_3 >> 0xf,(&DAT_0054fe62)[iVar4 * 0xe]) & 0xffff3f00;
          msgTakeItem(CONCAT22((short)(uVar3 >> 0x10),(ushort)uVar3 >> 8),uVar7);
          if ((uint)(((&DAT_0054fe5e)[iVar4 * 0xe] & 0x1e0) >> 5) == (int)DAT_00560b20) {
            puVar5 = &DAT_0055cb74 + iVar2 * 0xd8;
            bVar1 = true;
            puVar8 = &DAT_00556bb4 + (uint)(((&DAT_0054fe62)[iVar4 * 0xe] & 0x3f00) >> 8) * 0xb8;
            _Format = (char *)xcText_xGet(0x132,0);
            sprintf(local_50,_Format,puVar8,puVar5);
            writeScreenMessage(local_50,0x14);
          }
        }
        sVar6 = (short)uVar7 + 1;
        uVar7 = CONCAT22((short)(uVar7 >> 0x10),sVar6);
      } while (sVar6 < DAT_0055cb72);
    }
    if (bVar1) {
      if (param_4 == '\0') {
        playFX(8,0xffffffff);
        return;
      }
      notifyOfItemPickup();
    }
  }
  return;
}

/* 00452840 | compiler_startup_theApp | decompiled */
void compiler_startup_theApp(void)

{
  compiler_initialize_theApp();
  compiler_register_cleanup_theApp();
  return;
}

/* 00452850 | compiler_initialize_theApp | decompiled */
void compiler_initialize_theApp(void)

{
  CMfcdemoApp_ctor();
  return;
}

/* 00452860 | compiler_register_cleanup_theApp | decompiled */
void compiler_register_cleanup_theApp(void)

{
  _atexit(compiler_cleanup_theApp);
  return;
}

/* 00452870 | compiler_cleanup_theApp | decompiled */
void compiler_cleanup_theApp(void)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  puStack_c = &LAB_004528a1;
  local_8 = 0xffffffff;
  *unaff_FS_OFFSET = &local_10;
  compiler_cleanup_theApp_call_mfc_destructor();
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004528ab | compiler_cleanup_theApp_call_mfc_destructor | decompiled */
void compiler_cleanup_theApp_call_mfc_destructor(void)

{
  Ordinal_721();
  return;
}

/* 004528c0 | Sage4SingleDocTemplate | decompiled */
undefined4 Sage4SingleDocTemplate(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_0045292c;
  *unaff_FS_OFFSET = &local_10;
  iVar1 = Ordinal_729(0x6c);
  local_8 = 0;
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = Ordinal_469(0x80,&PTR_s_CMfcdemoDoc_00501258,&PTR_s_CMainFrame_00501288,
                        &PTR_s_CMfcdemoView_005010f0);
  }
  *unaff_FS_OFFSET = local_10;
  return uVar2;
}

/* 00452950 | SageInit | decompiled */
undefined4 SageInit(void)

{
  short sVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *unaff_FS_OFFSET;
  LPCSTR local_18;
  LPCSTR local_14;
  undefined4 local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00452a7f;
  *unaff_FS_OFFSET = &local_10;
  iVar2 = xGetDiskFreeSpace(&DAT_004fb6d4);
  iVar3 = xGetDiskFreeSpace(0);
  DAT_004fb6b0 = iVar2 < 3000000;
  DAT_004fb6b4 = iVar3 < 1000000;
  if (((bool)DAT_004fb6b0) || ((bool)DAT_004fb6b4)) {
    Ordinal_486();
    local_8 = 0;
    Ordinal_486();
    local_8._0_1_ = 1;
    Ordinal_3656(0x16);
    Ordinal_3656(0x17);
    MessageBoxA((HWND)0x0,local_14,local_18,0x30);
    local_8 = (uint)local_8._1_3_ << 8;
    compiler_SageInit_destroy_warning_caption();
    local_8 = 0xffffffff;
    compiler_SageInit_destroy_warning_text();
  }
  initScript();
  puVar4 = (undefined4 *)&DAT_00536b30;
  for (iVar2 = 0xb625; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  initializeGameRuleDefaults(0);
  actOnSwitches();
  detectCD();
  sVar1 = xcComm_xOpen(s_NET_INI_004fb6cc,UpdateComms,openConnectionWindow);
  if (sVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    exit(0);
  }
  *unaff_FS_OFFSET = local_10;
  DAT_00500cc4 = 1;
  DAT_00503dec = 0xffffffff;
  return 1;
}

/* 00452a77 | compiler_SageInit_destroy_warning_caption | decompiled */
void compiler_SageInit_destroy_warning_caption(void)

{
  Ordinal_706();
  return;
}

/* 00452a89 | compiler_SageInit_destroy_warning_text | decompiled */
void compiler_SageInit_destroy_warning_text(void)

{
  Ordinal_706();
  return;
}

/* 00452c70 | SageEnd | decompiled */
undefined4 SageEnd(void)

{
  xcText_xClose();
  return 1;
}

/* 00453409 | compiler_unwind_SageEnd_xcFile_dtor_state0 | decompiled */
void compiler_unwind_SageEnd_xcFile_dtor_state0(void)

{
  xcFile_dtor();
  return;
}

/* 00453470 | myQuitFn | decompiled */
undefined4 myQuitFn(void)

{
  if (DAT_004fb6c8 != '\0') {
    xcDisplay_xCloseAllDialogs();
    xcComm_xClose();
    return 1;
  }
  return 0;
}

/* 004534c0 | actOnSwitches | decompiled */
void actOnSwitches(void)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  short local_202;
  char acStack_200 [512];
  
  local_202 = 0;
  bVar2 = false;
  iVar3 = Ordinal_1035();
  if (*(int *)(iVar3 + 4) != 0) {
    uVar4 = 0xffffffff;
    pcVar6 = *(char **)(*(int *)(iVar3 + 4) + 0x6c);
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
    pcVar7 = acStack_200;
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
    while( true ) {
      cVar1 = acStack_200[local_202];
      while (((cVar1 != '\0' && (acStack_200[local_202] != '/')) && (acStack_200[local_202] != '-'))
            ) {
        local_202 = local_202 + 1;
        cVar1 = acStack_200[local_202];
      }
      if (acStack_200[local_202] == '\0') {
        bVar2 = true;
      }
      if (bVar2) break;
      local_202 = local_202 + 1;
      doSwitch(acStack_200,&local_202);
    }
  }
  return;
}

/* 00453580 | initScript | decompiled */
void initScript(void)

{
  DAT_005693d8 = 0;
  DAT_005693d9 = 0;
  DAT_005693da = 0;
  DAT_005693fe = 0x28;
  DAT_005693db = 0;
  DAT_00569402 = 0x28;
  DAT_005693dc._0_1_ = 0;
  DAT_005693fc = 5;
  DAT_00569400 = 1;
  DAT_00569404 = xDice(1,30000,0);
  DAT_00569408 = 0;
  DAT_00569409 = 0;
  DAT_0056940a = 0;
  DAT_0056940e = 0xffff;
  DAT_0056940b = 0;
  DAT_0056940c = 0;
  DAT_00569410 = 0;
  DAT_00569412 = 1;
  DAT_00569413 = 1;
  DAT_00569414 = 1;
  DAT_00569415 = 1;
  DAT_00569411 = 0;
  DAT_00569418 = 0;
  DAT_00569416 = 1;
  DAT_00569417 = 1;
  DAT_00569419 = 1;
  DAT_0056941a = 1;
  DAT_0056941b = 1;
  DAT_0056941c = 1;
  DAT_00569406 = 0x50;
  DAT_0056941e = 1;
  DAT_00569420 = 0;
  DAT_00569429 = 0;
  DAT_00569422 = 0;
  DAT_0056944a = 0;
  DAT_00569424 = 0xffff;
  DAT_00569428 = 0;
  DAT_00569426 = 0;
  DAT_0056942a = 0;
  DAT_0056944c = 0xffff;
  return;
}

/* 004536b0 | doSwitch | decompiled */
void doSwitch(int param_1,ushort *param_2)

{
  char cVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  ushort uVar7;
  short sVar8;
  char *pcVar9;
  char *pcVar10;
  char local_40 [64];
  
  uVar2 = *param_2;
  uVar7 = uVar2 + 1;
  iVar3 = tolower((int)*(char *)((short)uVar2 + param_1));
  DAT_005693d8 = 1;
  switch((char)iVar3) {
  case 'a':
    DAT_005693d9 = 1;
    break;
  case 'b':
    DAT_00569418 = '\x01' - (*(char *)((short)uVar7 + param_1) == '0');
    break;
  case 'c':
    DAT_00569417 = '\x01' - (*(char *)((short)uVar7 + param_1) == '0');
    break;
  case 'd':
    DAT_00569413 = '\x01' - (*(char *)((short)uVar7 + param_1) == '0');
    break;
  case 'e':
    DAT_0056940b = '\x01' - (*(char *)((short)uVar7 + param_1) == '0');
    break;
  case 'f':
    DAT_00569411 = '\x01' - (*(char *)((short)uVar7 + param_1) == '0');
    break;
  case 'g':
    if (*(char *)((short)uVar7 + param_1) == '1') {
      DAT_00569424 = 1;
    }
    else if (*(char *)((short)uVar7 + param_1) == '2') {
      DAT_00569424 = 0;
    }
    else {
      DAT_00569424 = 0xffff;
    }
    break;
  case 'h':
    DAT_00569410 = '\x01' - (*(char *)((short)uVar7 + param_1) == '0');
    break;
  case 'i':
    DAT_00569414 = '\x01' - (*(char *)((short)uVar7 + param_1) == '0');
    break;
  case 'j':
    iVar3 = (int)(short)uVar7;
    uVar7 = uVar2 + 3;
    DAT_00569426 = *(char *)((short)(uVar2 + 2) + param_1) + -0x30 +
                   (*(char *)(iVar3 + param_1) + -0x30) * 10;
    goto switchD_004536ec_caseD_79;
  case 'k':
    DAT_00569415 = '\x01' - (*(char *)((short)uVar7 + param_1) == '0');
    break;
  case 'l':
    iVar3 = (int)(short)uVar7;
    iVar4 = _strnicmp((char *)(iVar3 + param_1),&DAT_004fb89c,2);
    if (iVar4 == 0) {
      War3Log_Enable();
    }
    else {
      uVar7 = uVar2 + 3;
      DAT_00569422 = *(char *)((short)(uVar2 + 2) + param_1) + -0x30 +
                     (*(char *)(iVar3 + param_1) + -0x30) * 10;
    }
    goto switchD_004536ec_caseD_79;
  case 'm':
    iVar3 = _strnicmp((char *)(param_1 + (short)uVar7),s_player_004fb894,6);
    if (iVar3 == 0) {
      iVar3 = -1;
      DAT_00569428 = 1;
      pcVar9 = s_player_004fb894;
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar1 != '\0');
      uVar7 = (~(ushort)iVar3 - 1) + uVar7;
      goto switchD_004536ec_caseD_79;
    }
    DAT_0056941a = '\x01' - (*(char *)(param_1 + (short)uVar7) == '0');
    break;
  case 'n':
    pcVar9 = (char *)((short)uVar7 + param_1);
    iVar3 = _strnicmp(pcVar9,&DAT_004fb88c,5);
    if (iVar3 == 0) {
      uVar5 = 0xffffffff;
      DAT_00569429 = 1;
      pcVar9 = &DAT_004fb88c;
      do {
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar1 != '\0');
      uVar5 = (~uVar5 - 1) + (uint)uVar7;
      uVar7 = (ushort)uVar5;
      sVar8 = 0;
      cVar1 = *(char *)((short)uVar7 + param_1);
      while (cVar1 != '\0') {
        uVar7 = (ushort)uVar5;
        iVar3 = (int)(short)uVar7;
        if (*(char *)(iVar3 + param_1) == '\"') break;
        uVar7 = uVar7 + 1;
        uVar5 = (uint)uVar7;
        (&DAT_0056942a)[sVar8] = *(char *)(iVar3 + param_1);
        sVar8 = sVar8 + 1;
        (&DAT_0056942a)[sVar8] = 0;
        cVar1 = *(char *)((short)uVar7 + param_1);
      }
    }
    else {
      iVar3 = _strnicmp(pcVar9,s_overs_004fb884,5);
      if (iVar3 == 0) {
        iVar3 = -1;
        DAT_0056944a = 1;
        pcVar9 = s_overs_004fb884;
        do {
          if (iVar3 == 0) break;
          iVar3 = iVar3 + -1;
          cVar1 = *pcVar9;
          pcVar9 = pcVar9 + 1;
        } while (cVar1 != '\0');
        uVar7 = (~(ushort)iVar3 - 1) + uVar7;
        goto switchD_004536ec_caseD_79;
      }
      iVar3 = _strnicmp(pcVar9,s_osound_004fb87c,6);
      if (iVar3 == 0) {
        xTurnSoundOff();
        iVar3 = -1;
        pcVar9 = s_osound_004fb87c;
        do {
          if (iVar3 == 0) break;
          iVar3 = iVar3 + -1;
          cVar1 = *pcVar9;
          pcVar9 = pcVar9 + 1;
        } while (cVar1 != '\0');
        uVar7 = (~(ushort)iVar3 - 1) + uVar7;
        goto switchD_004536ec_caseD_79;
      }
      DAT_00569419 = '\x01' - (*pcVar9 == '0');
    }
    break;
  case 'o':
    cVar1 = *(char *)((short)uVar7 + param_1);
    if (cVar1 == '0') {
      DAT_0056940e = 0;
    }
    else if (cVar1 == '2') {
      DAT_0056940e = 2;
    }
    else if (cVar1 == '3') {
      DAT_0056940e = 3;
    }
    else if (cVar1 == '4') {
      DAT_0056940e = 4;
    }
    else {
      DAT_0056940e = 1;
    }
    break;
  case 'p':
    DAT_00569412 = '\x01' - (*(char *)((short)uVar7 + param_1) == '0');
    break;
  case 'q':
    DAT_0056941c = '\x01' - (*(char *)((short)uVar7 + param_1) == '0');
    break;
  case 'r':
    iVar3 = (int)(short)uVar7;
    uVar7 = uVar2 + 2;
    switch(*(undefined1 *)(iVar3 + param_1)) {
    case 99:
      iVar3 = (int)(short)uVar7;
      uVar7 = uVar2 + 4;
      DAT_00569406 = *(char *)((short)(uVar2 + 3) + param_1) + -0x30 +
                     (*(char *)(iVar3 + param_1) + -0x30) * 10;
      break;
    case 100:
      iVar3 = (int)(short)uVar7;
      uVar7 = uVar2 + 7;
      DAT_00569404 = *(char *)((short)(uVar2 + 3) + param_1) * 1000 +
                     *(char *)(iVar3 + param_1) * 10000 +
                     (*(char *)((short)(uVar2 + 4) + param_1) + -0x30) * 100 +
                     (*(char *)((short)(uVar2 + 5) + param_1) + -0x30) * 10 +
                     *(char *)((short)(uVar2 + 6) + param_1) + -0xeb0;
      break;
    case 0x65:
      DAT_00569409 = '\x01' - (*(char *)((short)uVar7 + param_1) == '0');
      goto LAB_00453ed2;
    case 0x68:
      DAT_0056940a = 1;
      goto LAB_00453ed2;
    case 0x69:
      iVar3 = (int)(short)uVar7;
      uVar7 = uVar2 + 3;
      DAT_00569400 = *(char *)(iVar3 + param_1) + -0x30;
      break;
    case 0x6d:
      DAT_005693da = 1;
      goto LAB_00453ed2;
    case 0x72:
      iVar3 = (int)(short)uVar7;
      uVar7 = uVar2 + 4;
      DAT_005693fe = *(char *)((short)(uVar2 + 3) + param_1) + -0x30 +
                     (*(char *)(iVar3 + param_1) + -0x30) * 10;
      break;
    case 0x73:
      cVar1 = *(char *)((short)uVar7 + param_1);
      if (cVar1 == '0') {
        DAT_005693fc = 0;
      }
      else if (cVar1 == '1') {
        DAT_005693fc = 1;
      }
      else if (cVar1 == '2') {
        DAT_005693fc = 2;
      }
      else if (cVar1 == '3') {
        DAT_005693fc = 3;
      }
      else if (cVar1 == '4') {
        DAT_005693fc = 4;
      }
      else {
        DAT_005693fc = 5;
      }
      goto LAB_00453ed2;
    case 0x74:
      iVar3 = (int)(short)uVar7;
      uVar7 = uVar2 + 4;
      DAT_00569402 = *(char *)((short)(uVar2 + 3) + param_1) + -0x30 +
                     (*(char *)(iVar3 + param_1) + -0x30) * 10;
      break;
    case 0x75:
      iVar3 = _strnicmp((char *)((short)uVar7 + param_1),&DAT_004fb874,4);
      if (iVar3 == 0) {
        uVar5 = 0xffffffff;
        pcVar9 = &DAT_004fb874;
        do {
          if (uVar5 == 0) break;
          uVar5 = uVar5 - 1;
          cVar1 = *pcVar9;
          pcVar9 = pcVar9 + 1;
        } while (cVar1 != '\0');
        sVar8 = 0;
        uVar5 = (~uVar5 - 1) + (uint)uVar7;
        uVar7 = (ushort)uVar5;
        local_40[0] = '\0';
        cVar1 = *(char *)((short)uVar7 + param_1);
        while (cVar1 != '\0') {
          uVar7 = (ushort)uVar5;
          if (*(char *)((short)uVar7 + param_1) == ' ') break;
          iVar3 = (int)sVar8;
          sVar8 = sVar8 + 1;
          local_40[iVar3] = *(char *)((short)uVar7 + param_1);
          local_40[sVar8] = '\0';
          if (0x3f < sVar8) break;
          uVar7 = uVar7 + 1;
          uVar5 = (uint)uVar7;
          cVar1 = *(char *)((short)uVar7 + param_1);
        }
        loadGameRulesFromFile(local_40);
      }
      break;
    case 0x76:
      DAT_00569408 = '\x01' - (*(char *)((short)uVar7 + param_1) == '0');
      goto LAB_00453ed2;
    }
    goto switchD_004536ec_caseD_79;
  case 's':
    iVar3 = _strnicmp((char *)((short)uVar7 + param_1),&DAT_004fb86c,4);
    if (iVar3 != 0) {
      uVar7 = uVar2 + 2;
      sVar8 = 0;
      local_40[0] = '\0';
      DAT_005693db = 1;
      cVar1 = *(char *)((short)uVar7 + param_1);
      while (cVar1 != '\"') {
        iVar3 = (int)sVar8;
        sVar8 = sVar8 + 1;
        local_40[iVar3] = *(char *)((short)uVar7 + param_1);
        local_40[sVar8] = '\0';
        if (0x3f < sVar8) break;
        uVar7 = uVar7 + 1;
        cVar1 = *(char *)((short)uVar7 + param_1);
      }
      uVar5 = 0xffffffff;
      pcVar9 = local_40;
      do {
        pcVar10 = pcVar9;
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        pcVar10 = pcVar9 + 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar10;
      } while (cVar1 != '\0');
      uVar5 = ~uVar5;
      pcVar9 = pcVar10 + -uVar5;
      pcVar10 = (char *)&DAT_005693dc;
      for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)pcVar10 = *(undefined4 *)pcVar9;
        pcVar9 = pcVar9 + 4;
        pcVar10 = pcVar10 + 4;
      }
      for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *pcVar10 = *pcVar9;
        pcVar9 = pcVar9 + 1;
        pcVar10 = pcVar10 + 1;
      }
      goto switchD_004536ec_caseD_79;
    }
    iVar3 = -1;
    pcVar9 = &DAT_004fb86c;
    do {
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar1 != '\0');
    uVar7 = (~(ushort)iVar3 - 1) + uVar7;
    DAT_0056944c = *(char *)((short)uVar7 + param_1) + -0x30;
    break;
  case 't':
    iVar3 = _strnicmp((char *)((short)uVar7 + param_1),s_imeout__004fb864,7);
    if (iVar3 == 0) {
      iVar3 = -1;
      pcVar9 = s_imeout__004fb864;
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar1 != '\0');
      sVar8 = (~(ushort)iVar3 - 1) + uVar7;
      uVar7 = sVar8 + 1;
      sVar8 = (short)*(char *)(sVar8 + param_1);
      cVar1 = *(char *)((short)uVar7 + param_1);
      while (((DAT_004fb6c0 = sVar8 + -0x30, cVar1 != '\0' &&
              (cVar1 = *(char *)((short)uVar7 + param_1), '/' < cVar1)) && (cVar1 < ':'))) {
        sVar8 = DAT_004fb6c0 * 10 + (short)cVar1;
        uVar7 = uVar7 + 1;
        cVar1 = *(char *)((short)uVar7 + param_1);
      }
      goto switchD_004536ec_caseD_79;
    }
    DAT_00569416 = '\x01' - (*(char *)((short)uVar7 + param_1) == '0');
    break;
  case 'u':
    DAT_0056941b = '\x01' - (*(char *)((short)uVar7 + param_1) == '0');
    break;
  case 'v':
    cVar1 = *(char *)((short)uVar7 + param_1);
    if (cVar1 == 'C') {
      DAT_00569420 = 1;
    }
    else if (cVar1 == 'V') {
      DAT_00569420 = 2;
    }
    else if (cVar1 == 'G') {
      DAT_00569420 = 3;
    }
    else {
      DAT_00569420 = 0;
    }
    break;
  case 'w':
    iVar3 = _strnicmp((char *)((short)uVar7 + param_1),s_incurs_004fb85c,6);
    if (iVar3 == 0) {
      iVar3 = -1;
      pcVar9 = s_incurs_004fb85c;
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar1 != '\0');
      DAT_004fb6c4 = 1;
      uVar7 = (~(ushort)iVar3 - 1) + uVar7;
    }
    goto switchD_004536ec_caseD_79;
  case 'x':
    if (*(char *)((short)uVar7 + param_1) == '0') {
      DAT_0056941e = 0;
    }
    else if (*(char *)((short)uVar7 + param_1) == '2') {
      DAT_0056941e = 2;
    }
    else {
      DAT_0056941e = 1;
    }
    break;
  default:
    goto switchD_004536ec_caseD_79;
  case 'z':
    DAT_0056940c = '\x01' - (*(char *)((short)uVar7 + param_1) == '0');
  }
LAB_00453ed2:
  uVar7 = uVar7 + 1;
switchD_004536ec_caseD_79:
  *param_2 = uVar7;
  return;
}

/* 00453f90 | initializeGameRuleDefaults | decompiled */
void initializeGameRuleDefaults(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    param_1 = &DAT_005694d0;
  }
  *(undefined1 *)param_1 = 0;
  *(undefined2 *)((int)param_1 + 2) = 1;
  *(undefined2 *)(param_1 + 1) = 400;
  *(undefined2 *)((int)param_1 + 6) = 300;
  *(undefined2 *)(param_1 + 2) = 1;
  *(undefined2 *)((int)param_1 + 10) = 600;
  *(undefined2 *)(param_1 + 3) = 1000;
  *(undefined2 *)((int)param_1 + 0xe) = 0x32;
  *(undefined2 *)(param_1 + 4) = 0x50;
  *(undefined2 *)((int)param_1 + 0x12) = 0x14;
  *(undefined2 *)(param_1 + 5) = 0x14;
  *(undefined1 *)((int)param_1 + 0x16) = 1;
  *(undefined2 *)(param_1 + 6) = 10;
  *(undefined1 *)((int)param_1 + 0x1a) = 1;
  *(undefined1 *)((int)param_1 + 0x1b) = 1;
  *(undefined1 *)(param_1 + 7) = 0;
  *(undefined1 *)((int)param_1 + 0x1d) = 1;
  *(undefined2 *)((int)param_1 + 0x1e) = 5;
  *(undefined2 *)(param_1 + 8) = 1;
  *(undefined2 *)((int)param_1 + 0x22) = 2;
  *(undefined2 *)(param_1 + 9) = 7;
  *(undefined2 *)((int)param_1 + 0x26) = 0xe;
  *(undefined2 *)(param_1 + 10) = 2;
  *(undefined2 *)((int)param_1 + 0x2a) = 1;
  *(undefined2 *)(param_1 + 0xb) = 1;
  *(undefined2 *)((int)param_1 + 0x2e) = 3;
  *(undefined1 *)(param_1 + 0xc) = 1;
  *(undefined2 *)((int)param_1 + 0x32) = 2;
  *(undefined2 *)(param_1 + 0xd) = 2;
  *(undefined1 *)((int)param_1 + 0x36) = 1;
  *(undefined1 *)((int)param_1 + 0x37) = 1;
  *(undefined1 *)(param_1 + 0xe) = 1;
  *(undefined1 *)((int)param_1 + 0x39) = 1;
  *(undefined2 *)((int)param_1 + 0x3a) = 2;
  *(undefined2 *)(param_1 + 0xf) = 2;
  *(undefined2 *)((int)param_1 + 0x3e) = 800;
  *(undefined2 *)(param_1 + 0x10) = 200;
  *(undefined2 *)((int)param_1 + 0x42) = 200;
  *(undefined2 *)(param_1 + 0x11) = 600;
  *(undefined2 *)((int)param_1 + 0x46) = 2000;
  *(undefined1 *)(param_1 + 0x12) = 1;
  *(undefined2 *)((int)param_1 + 0x4a) = 0xfffd;
  *(undefined2 *)(param_1 + 0x13) = 5;
  *(undefined2 *)((int)param_1 + 0x4e) = 0xffff;
  *(undefined2 *)(param_1 + 0x14) = 5;
  *(undefined2 *)((int)param_1 + 0x52) = 0xffff;
  *(undefined2 *)(param_1 + 0x15) = 5;
  *(undefined2 *)((int)param_1 + 0x56) = 0xffff;
  *(undefined2 *)(param_1 + 0x16) = 5;
  *(undefined2 *)((int)param_1 + 0x5a) = 4;
  *(undefined2 *)(param_1 + 0x17) = 4;
  *(undefined2 *)((int)param_1 + 0x5e) = 4;
  *(undefined2 *)(param_1 + 0x18) = 4;
  *(undefined2 *)((int)param_1 + 0x62) = 10;
  *(undefined2 *)(param_1 + 0x19) = 10;
  *(undefined2 *)((int)param_1 + 0x66) = 10;
  *(undefined2 *)(param_1 + 0x1a) = 0x14;
  *(undefined1 *)((int)param_1 + 0x6a) = 1;
  *(undefined1 *)((int)param_1 + 0x6b) = 0;
  *(undefined1 *)(param_1 + 0x1b) = 0;
  *(undefined2 *)((int)param_1 + 0x6e) = 0x1e;
  *(undefined2 *)(param_1 + 0x1c) = 0x1a;
  *(undefined2 *)((int)param_1 + 0x72) = 0x16;
  *(undefined2 *)(param_1 + 0x1d) = 0x12;
  *(undefined2 *)((int)param_1 + 0x76) = 2;
  *(undefined2 *)(param_1 + 0x1e) = 100;
  *(undefined2 *)((int)param_1 + 0x7a) = 5;
  *(undefined2 *)(param_1 + 0x1f) = 0x55;
  *(undefined2 *)((int)param_1 + 0x7e) = 3;
  *(undefined2 *)(param_1 + 0x20) = 500;
  *(undefined2 *)((int)param_1 + 0x82) = 500;
  *(undefined2 *)(param_1 + 0x21) = 3;
  *(undefined2 *)((int)param_1 + 0x86) = 1000;
  *(undefined2 *)(param_1 + 0x22) = 1000;
  *(undefined2 *)((int)param_1 + 0x8a) = 1;
  *(undefined2 *)(param_1 + 0x23) = 4;
  *(undefined2 *)((int)param_1 + 0x8e) = 0;
  *(undefined2 *)(param_1 + 0x24) = 1;
  *(undefined2 *)((int)param_1 + 0x92) = 8;
  *(undefined2 *)(param_1 + 0x25) = 2;
  *(undefined2 *)((int)param_1 + 0x96) = 1;
  *(undefined2 *)(param_1 + 0x26) = 3;
  *(undefined2 *)((int)param_1 + 0x9a) = 1;
  *(undefined2 *)(param_1 + 0x27) = 1;
  *(undefined2 *)((int)param_1 + 0x9e) = 4;
  *(undefined2 *)(param_1 + 0x28) = 1;
  *(undefined2 *)((int)param_1 + 0xa2) = 1;
  *(undefined2 *)(param_1 + 0x29) = 800;
  *(undefined2 *)((int)param_1 + 0xa6) = 700;
  *(undefined2 *)(param_1 + 0x2a) = 2;
  *(undefined2 *)((int)param_1 + 0xaa) = 8;
  *(undefined2 *)(param_1 + 0x2b) = 5;
  *(undefined2 *)((int)param_1 + 0xae) = 2;
  *(undefined2 *)(param_1 + 0x2c) = 4;
  *(undefined2 *)((int)param_1 + 0xb2) = 0;
  *(undefined2 *)(param_1 + 0x2d) = 2;
  *(undefined2 *)((int)param_1 + 0xb6) = 2;
  return;
}

/* 004541e0 | loadGameRulesFromFile | decompiled */
void loadGameRulesFromFile(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_124 [276];
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00454edf;
  *unaff_FS_OFFSET = &local_10;
  xcTextFile_ctor(0,1,0,0x50);
  local_8 = 0;
  iVar2 = xcFile_xOpen_char_Ptr_short_long(param_1,1,0);
  if (iVar2 == 0) {
    local_8 = 0xffffffff;
    compiler_loadGameRulesFromFile_destroy_local_xcTextFile();
    *unaff_FS_OFFSET = local_10;
    return;
  }
  DAT_005694d0._0_1_ = 1;
  cVar1 = readTypedGameRuleValue(local_124,s_HEROES_004fbdd4,s_FirstHeroCost_004fbddc,4,0x5694d2);
  if (cVar1 != '\0') {
    cVar1 = readTypedGameRuleValue
                      (local_124,s_HEROES_004fbdd4,s_NextHeroCost_004fbdc4,4,&DAT_005694d8);
    if (cVar1 != '\0') {
      cVar1 = readTypedGameRuleValue
                        (local_124,s_HEROES_004fbdd4,s_FirstHeroChance_004fbdb4,0,&DAT_005694de);
      if (cVar1 != '\0') {
        cVar1 = readTypedGameRuleValue
                          (local_124,s_HEROES_004fbdd4,s_FirstHeroMultiplayerChance_004fbd98,0,
                           &DAT_005694e0);
        if (cVar1 != '\0') {
          cVar1 = readTypedGameRuleValue
                            (local_124,s_HEROES_004fbdd4,s_NextHeroChance_004fbd88,0,&DAT_005694e2);
          if (cVar1 != '\0') {
            cVar1 = readTypedGameRuleValue
                              (local_124,s_HEROES_004fbdd4,s_NextHeroMultiplayerChance_004fbd6c,0,
                               &DAT_005694e4);
            if (cVar1 != '\0') {
              cVar1 = readTypedGameRuleValue
                                (local_124,s_HEROES_004fbdd4,s_BonusHeroesIfNone_004fbd58,1,
                                 &DAT_005694e6);
              if (cVar1 != '\0') {
                cVar1 = readTypedGameRuleValue
                                  (local_124,s_HEROES_004fbdd4,s_BonusHeroesIfNoneTurn_004fbd40,0,
                                   &DAT_005694e8);
                if (cVar1 != '\0') {
                  cVar1 = readTypedGameRuleValue
                                    (local_124,s_HEROES_004fbdd4,
                                     s_ExtraBonusHeroesIfNoneMultiplaye_004fbd1c,1,&DAT_005694ea);
                  if (cVar1 != '\0') {
                    cVar1 = readTypedGameRuleValue
                                      (local_124,s_HEROES_004fbdd4,s_InitialHeroes_004fbd0c,1,
                                       &DAT_005694eb);
                    if (cVar1 != '\0') {
                      cVar1 = readTypedGameRuleValue
                                        (local_124,s_HEROES_004fbdd4,s_InitialType1Heroes_004fbcf8,1
                                         ,&DAT_005694ec);
                      if (cVar1 != '\0') {
                        cVar1 = readTypedGameRuleValue
                                          (local_124,s_HEROES_004fbdd4,s_SubsequentHeroes_004fbce4,1
                                           ,&DAT_005694ed);
                        if (cVar1 != '\0') {
                          cVar1 = readTypedGameRuleValue
                                            (local_124,s_HEROES_004fbdd4,s_MaxHeroesPerSide_004fbcd0
                                             ,0,&DAT_005694ee);
                          if (cVar1 != '\0') {
                            cVar1 = readTypedGameRuleValue
                                              (local_124,s_HEROES_004fbdd4,s_XPForBlessing_004fbcc0,
                                               0,&DAT_005694f0);
                            if (cVar1 != '\0') {
                              cVar1 = readTypedGameRuleValue
                                                (local_124,s_HEROES_004fbdd4,
                                                 s_XPForEasyQuest_004fbcb0,0,&DAT_005694f2);
                              if (cVar1 != '\0') {
                                cVar1 = readTypedGameRuleValue
                                                  (local_124,s_HEROES_004fbdd4,
                                                   s_XPForAverageQuest_004fbc9c,0,&DAT_005694f4);
                                if (cVar1 != '\0') {
                                  cVar1 = readTypedGameRuleValue
                                                    (local_124,s_HEROES_004fbdd4,
                                                     s_XPForHardQuest_004fbc8c,0,&DAT_005694f6);
                                  if (cVar1 != '\0') {
                                    cVar1 = readTypedGameRuleValue
                                                      (local_124,s_HEROES_004fbdd4,
                                                       s_XPForVictoryInCity_004fbc78,0,&DAT_005694f8
                                                      );
                                    if (cVar1 != '\0') {
                                      cVar1 = readTypedGameRuleValue
                                                        (local_124,s_HEROES_004fbdd4,
                                                         s_XPForVictoryInOpen_004fbc64,0,
                                                         &DAT_005694fa);
                                      if (cVar1 != '\0') {
                                        cVar1 = readTypedGameRuleValue
                                                          (local_124,s_HEROES_004fbdd4,
                                                           s_XPForDefence_004fbc54,0,&DAT_005694fc);
                                        if (cVar1 != '\0') {
                                          cVar1 = readTypedGameRuleValue
                                                            (local_124,s_HEROES_004fbdd4,
                                                             s_XPForSearching_004fbc44,0,
                                                             &DAT_005694fe);
                                          if (cVar1 != '\0') {
                                            cVar1 = readTypedGameRuleValue
                                                              (local_124,s_ALLIES_004fbc2c,
                                                               s_NewHeroAllies_004fbc34,1,
                                                               &DAT_00569500);
                                            if (cVar1 != '\0') {
                                              cVar1 = readTypedGameRuleValue
                                                                (local_124,s_ALLIES_004fbc2c,
                                                                 s_HeroAllyNumbers_004fbc1c,3,
                                                                 &DAT_00569502);
                                              if (cVar1 != '\0') {
                                                cVar1 = readTypedGameRuleValue
                                                                  (local_124,s_ALLIES_004fbc2c,
                                                                   s_HeroAllyQuality_004fbc0c,3,
                                                                   &DAT_00569504);
                                                if (cVar1 != '\0') {
                                                  cVar1 = readTypedGameRuleValue
                                                                    (local_124,s_ALLIES_004fbc2c,
                                                                     s_FirstHeroAllies_004fbbfc,1,
                                                                     &DAT_00569506);
                                                  if (cVar1 != '\0') {
                                                    cVar1 = readTypedGameRuleValue
                                                                      (local_124,s_QUESTS_004fbbe8,
                                                                       s_EasyQuests_004fbbf0,1,
                                                                       &DAT_00569507);
                                                    if (cVar1 != '\0') {
                                                      cVar1 = readTypedGameRuleValue
                                                                        (local_124,s_QUESTS_004fbbe8
                                                                         ,s_AverageQuests_004fbbd8,1
                                                                         ,&DAT_00569508);
                                                      if (cVar1 != '\0') {
                                                        cVar1 = readTypedGameRuleValue
                                                                          (local_124,
                                                                           s_QUESTS_004fbbe8,
                                                                           s_HardQuests_004fbbcc,1,
                                                                           &DAT_00569509);
                                                        if (cVar1 != '\0') {
                                                          cVar1 = readTypedGameRuleValue
                                                                            (local_124,
                                                                             s_QUESTS_004fbbe8,
                                                                                                                                                          
                                                  s_QuestDifficulty_004fbbbc,3,&DAT_0056950a);
                                                  if (cVar1 != '\0') {
                                                    cVar1 = readTypedGameRuleValue
                                                                      (local_124,s_QUESTS_004fbbe8,
                                                                       s_QuestGenerosity_004fbbac,3,
                                                                       &DAT_0056950c);
                                                    if (cVar1 != '\0') {
                                                      cVar1 = readTypedGameRuleValue
                                                                        (local_124,
                                                                         s_BUILDING_004fbb94,
                                                                         s_BuildCity_004fbba0,0,
                                                                         &DAT_0056950e);
                                                      if (cVar1 != '\0') {
                                                        cVar1 = readTypedGameRuleValue
                                                                          (local_124,
                                                                           s_BUILDING_004fbb94,
                                                                           s_BuildSite_004fbb88,0,
                                                                           &DAT_00569510);
                                                        if (cVar1 != '\0') {
                                                          cVar1 = readTypedGameRuleValue
                                                                            (local_124,
                                                                             s_BUILDING_004fbb94,
                                                                             s_BuildLevel2_004fbb7c,
                                                                             0,&DAT_00569512);
                                                          if (cVar1 != '\0') {
                                                            cVar1 = readTypedGameRuleValue
                                                                              (local_124,
                                                                               s_BUILDING_004fbb94,
                                                                                                                                                              
                                                  s_BuildLevel3_004fbb70,0,&DAT_00569514);
                                                  if (cVar1 != '\0') {
                                                    cVar1 = readTypedGameRuleValue
                                                                      (local_124,s_ARMYSETS_004fbb54
                                                                       ,s_ArmySetPoints_004fbb60,0,
                                                                       &DAT_00569516);
                                                    if (cVar1 != '\0') {
                                                      cVar1 = readTypedGameRuleValue
                                                                        (local_124,
                                                                         s_ARMYSETS_004fbb54,
                                                                                                                                                  
                                                  s_ArmySetSlotLimits_004fbb40,1,&DAT_00569518);
                                                  if (cVar1 != '\0') {
                                                    cVar1 = readTypedGameRuleValue
                                                                      (local_124,s_COMBAT_004fbb28,
                                                                       s_FinalBonusLimit_004fbb30,2,
                                                                       &DAT_0056951a);
                                                    if (cVar1 != '\0') {
                                                      cVar1 = readTypedGameRuleValue
                                                                        (local_124,s_COMBAT_004fbb28
                                                                         ,s_MoraleFearLimit_004fbb18
                                                                         ,2,&DAT_0056951e);
                                                      if (cVar1 != '\0') {
                                                        cVar1 = readTypedGameRuleValue
                                                                          (local_124,
                                                                           s_COMBAT_004fbb28,
                                                                                                                                                      
                                                  s_LeadershipChaosLimit_004fbb00,2,&DAT_00569522);
                                                  if (cVar1 != '\0') {
                                                    cVar1 = readTypedGameRuleValue
                                                                      (local_124,s_COMBAT_004fbb28,
                                                                       s_FortifySiegeLimit_004fbaec,
                                                                       2,&DAT_00569526);
                                                    if (cVar1 != '\0') {
                                                      cVar1 = readTypedGameRuleValue
                                                                        (local_124,s_COMBAT_004fbb28
                                                                         ,
                                                  s_BaseDiseaseChance_004fbad8,0,&DAT_0056952a);
                                                  if (cVar1 != '\0') {
                                                    cVar1 = readTypedGameRuleValue
                                                                      (local_124,s_COMBAT_004fbb28,
                                                                       s_BasePoisonChance_004fbac4,0
                                                                       ,&DAT_0056952c);
                                                    if (cVar1 != '\0') {
                                                      cVar1 = readTypedGameRuleValue
                                                                        (local_124,s_COMBAT_004fbb28
                                                                         ,
                                                  s_BaseParalyzationChance_004fbaac,0,&DAT_0056952e)
                                                  ;
                                                  if (cVar1 != '\0') {
                                                    cVar1 = readTypedGameRuleValue
                                                                      (local_124,s_COMBAT_004fbb28,
                                                                       s_BaseCurseChance_004fba9c,0,
                                                                       &DAT_00569530);
                                                    if (cVar1 != '\0') {
                                                      cVar1 = readTypedGameRuleValue
                                                                        (local_124,s_COMBAT_004fbb28
                                                                         ,
                                                  s_BaseAssassinationChance_004fba84,0,&DAT_00569532
                                                  );
                                                  if (cVar1 != '\0') {
                                                    cVar1 = readTypedGameRuleValue
                                                                      (local_124,s_COMBAT_004fbb28,
                                                                                                                                              
                                                  s_BaseLightningChance_004fba70,0,&DAT_00569534);
                                                  if (cVar1 != '\0') {
                                                    cVar1 = readTypedGameRuleValue
                                                                      (local_124,s_COMBAT_004fbb28,
                                                                       s_BaseAcidChance_004fba60,0,
                                                                       &DAT_00569536);
                                                    if (cVar1 != '\0') {
                                                      cVar1 = readTypedGameRuleValue
                                                                        (local_124,s_COMBAT_004fbb28
                                                                         ,s_BaseMedalChance_004fba50
                                                                         ,0,&DAT_00569538);
                                                      if (cVar1 != '\0') {
                                                        cVar1 = readTypedGameRuleValue
                                                                          (local_124,
                                                                           s_COMBAT_004fbb28,
                                                                                                                                                      
                                                  s_MedalsForRegulars_004fba3c,1,&DAT_0056953a);
                                                  if (cVar1 != '\0') {
                                                    cVar1 = readTypedGameRuleValue
                                                                      (local_124,s_COMBAT_004fbb28,
                                                                       s_MedalsForMercs_004fba2c,1,
                                                                       &DAT_0056953b);
                                                    if (cVar1 != '\0') {
                                                      cVar1 = readTypedGameRuleValue
                                                                        (local_124,s_COMBAT_004fbb28
                                                                         ,s_MedalsForAllies_004fba1c
                                                                         ,1,&DAT_0056953c);
                                                      if (cVar1 != '\0') {
                                                        cVar1 = readTypedGameRuleValue
                                                                          (local_124,
                                                                           s_COMBAT_004fbb28,
                                                                           s_MedalDice1_004fba10,0,
                                                                           &DAT_0056953e);
                                                        if (cVar1 != '\0') {
                                                          cVar1 = readTypedGameRuleValue
                                                                            (local_124,
                                                                             s_COMBAT_004fbb28,
                                                                             s_MedalDice2_004fba04,0
                                                                             ,&DAT_00569540);
                                                          if (cVar1 != '\0') {
                                                            cVar1 = readTypedGameRuleValue
                                                                              (local_124,
                                                                               s_COMBAT_004fbb28,
                                                                               s_MedalDice3_004fb9f8
                                                                               ,0,&DAT_00569542);
                                                            if (cVar1 != '\0') {
                                                              cVar1 = readTypedGameRuleValue
                                                                                (local_124,
                                                                                 s_COMBAT_004fbb28,
                                                                                                                                                                  
                                                  s_MedalDice4_004fb9ec,0,&DAT_00569544);
                                                  if (cVar1 != '\0') {
                                                    cVar1 = readTypedGameRuleValue
                                                                      (local_124,
                                                                       s_SEARCHING_004fb9cc,
                                                                       s_GuardianDifficulty_004fb9d8
                                                                       ,3,&DAT_00569546);
                                                    if (cVar1 != '\0') {
                                                      cVar1 = readTypedGameRuleValue
                                                                        (local_124,
                                                                         s_SEARCHING_004fb9cc,
                                                                                                                                                  
                                                  s_EarlyBaseSuccessChance_004fb9b4,0,&DAT_00569548)
                                                  ;
                                                  if (cVar1 != '\0') {
                                                    cVar1 = readTypedGameRuleValue
                                                                      (local_124,
                                                                       s_SEARCHING_004fb9cc,
                                                                                                                                              
                                                  s_EarlyBaseSuccessTurn_004fb99c,0,&DAT_0056954a);
                                                  if (cVar1 != '\0') {
                                                    cVar1 = readTypedGameRuleValue
                                                                      (local_124,
                                                                       s_SEARCHING_004fb9cc,
                                                                       s_BaseSuccessChance_004fb988,
                                                                       0,&DAT_0056954c);
                                                    if (cVar1 != '\0') {
                                                      cVar1 = readTypedGameRuleValue
                                                                        (local_124,
                                                                         s_SEARCHING_004fb9cc,
                                                                         s_RuinGoldNormal_004fb978,4
                                                                         ,&DAT_0056954e);
                                                      if (cVar1 != '\0') {
                                                        cVar1 = readTypedGameRuleValue
                                                                          (local_124,
                                                                           s_SEARCHING_004fb9cc,
                                                                           s_RuinGoldAGrade_004fb968
                                                                           ,4,&DAT_00569554);
                                                        if (cVar1 != '\0') {
                                                          cVar1 = readTypedGameRuleValue
                                                                            (local_124,
                                                                             s_SEARCHING_004fb9cc,
                                                                                                                                                          
                                                  s_RuinManaNormal_004fb958,4,&DAT_0056955a);
                                                  if (cVar1 != '\0') {
                                                    cVar1 = readTypedGameRuleValue
                                                                      (local_124,
                                                                       s_SEARCHING_004fb9cc,
                                                                       s_RuinManaAGrade_004fb948,4,
                                                                       &DAT_00569560);
                                                    if (cVar1 != '\0') {
                                                      cVar1 = readTypedGameRuleValue
                                                                        (local_124,
                                                                         s_SEARCHING_004fb9cc,
                                                                         s_RuinAlliesNormal_004fb934
                                                                         ,4,&DAT_00569566);
                                                      if (cVar1 != '\0') {
                                                        cVar1 = readTypedGameRuleValue
                                                                          (local_124,
                                                                           s_SEARCHING_004fb9cc,
                                                                                                                                                      
                                                  s_RuinAlliesAGrade_004fb920,4,&DAT_0056956c);
                                                  if (cVar1 != '\0') {
                                                    cVar1 = readTypedGameRuleValue
                                                                      (local_124,
                                                                       s_SEARCHING_004fb9cc,
                                                                       s_RuinSageGemValue_004fb90c,4
                                                                       ,&DAT_00569572);
                                                    if (cVar1 != '\0') {
                                                      cVar1 = readTypedGameRuleValue
                                                                        (local_124,
                                                                         s_SEARCHING_004fb9cc,
                                                                         s_RuinSageMapSize_004fb8fc,
                                                                         3,&DAT_00569578);
                                                      if (cVar1 != '\0') {
                                                        cVar1 = readTypedGameRuleValue
                                                                          (local_124,
                                                                           s_MERCENARIES_004fb8e0,
                                                                           s_BaseMercChance_004fb8ec
                                                                           ,0,&DAT_0056957a);
                                                        if (cVar1 != '\0') {
                                                          cVar1 = readTypedGameRuleValue
                                                                            (local_124,
                                                                             s_MERCENARIES_004fb8e0,
                                                                                                                                                          
                                                  s_FreeMercChance_004fb8d0,0,&DAT_0056957c);
                                                  if (cVar1 != '\0') {
                                                    cVar1 = readTypedGameRuleValue
                                                                      (local_124,
                                                                       s_MERCENARIES_004fb8e0,
                                                                       s_BaseMercNumber_004fb8c0,4,
                                                                       &DAT_0056957e);
                                                    if (cVar1 != '\0') {
                                                      cVar1 = readTypedGameRuleValue
                                                                        (local_124,
                                                                         s_MERCENARIES_004fb8e0,
                                                                         s_BaseMercQuality_004fb8b0,
                                                                         3,&DAT_00569584);
                                                      if (cVar1 != '\0') {
                                                        cVar1 = readTypedGameRuleValue
                                                                          (local_124,
                                                                           s_MERCENARIES_004fb8e0,
                                                                           s_BaseMercPrice_004fb8a0,
                                                                           3,&DAT_00569586);
                                                        if (cVar1 != '\0') {
                                                          if (4 < DAT_005694ee) {
                                                            DAT_005694ee = 5;
                                                          }
                                                          if (DAT_005694ee < 1) {
                                                            DAT_005694ee = 0;
                                                          }
                                                          if (-1 < DAT_0056951a) {
                                                            DAT_0056951a = 0;
                                                          }
                                                          if (DAT_0056951a < -9) {
                                                            DAT_0056951a = -10;
                                                          }
                                                          if (9 < DAT_0056951c) {
                                                            DAT_0056951c = 10;
                                                          }
                                                          if (DAT_0056951c < 1) {
                                                            DAT_0056951c = 0;
                                                          }
                                                          if (-1 < DAT_00569522) {
                                                            DAT_00569522 = 0;
                                                          }
                                                          if (DAT_00569522 < -9) {
                                                            DAT_00569522 = -10;
                                                          }
                                                          if (9 < DAT_00569524) {
                                                            DAT_00569524 = 10;
                                                          }
                                                          if (DAT_00569524 < 1) {
                                                            DAT_00569524 = 0;
                                                          }
                                                          if (-1 < DAT_0056951e) {
                                                            DAT_0056951e = 0;
                                                          }
                                                          if (DAT_0056951e < -9) {
                                                            DAT_0056951e = -10;
                                                          }
                                                          if (9 < DAT_00569520) {
                                                            DAT_00569520 = 10;
                                                          }
                                                          if (DAT_00569520 < 1) {
                                                            DAT_00569520 = 0;
                                                          }
                                                          if (-1 < DAT_00569526) {
                                                            DAT_00569526 = 0;
                                                          }
                                                          if (DAT_00569526 < -9) {
                                                            DAT_00569526 = -10;
                                                          }
                                                          if (9 < DAT_00569528) {
                                                            DAT_00569528 = 10;
                                                          }
                                                          if (DAT_00569528 < 1) {
                                                            DAT_00569528 = 0;
                                                          }
                                                          xcFile_xClose();
                                                          local_8 = 0xffffffff;
                                                                                                                    
                                                  compiler_loadGameRulesFromFile_destroy_local_xcTextFile
                                                            ();
                                                  *unaff_FS_OFFSET = local_10;
                                                  return;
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
  xcFile_xClose();
  initializeGameRuleDefaults(0);
  local_8 = 0xffffffff;
  compiler_loadGameRulesFromFile_destroy_local_xcTextFile();
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 00454ee9 | compiler_loadGameRulesFromFile_destroy_local_xcTextFile | decompiled */
void compiler_loadGameRulesFromFile_destroy_local_xcTextFile(void)

{
  xcTextFile_dtor();
  return;
}

/* 00454f00 | readTypedGameRuleValue | decompiled */
undefined4
readTypedGameRuleValue
          (undefined4 param_1,char *param_2,char *param_3,undefined2 param_4,undefined2 *param_5)

{
  char cVar1;
  bool bVar2;
  short sVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  char acStackY_8100 [32728];
  undefined4 local_100;
  
  bVar2 = false;
  xcFile_xRewind();
  do {
    sVar3 = xcTextFile_xReadLineNL(&local_100,0xff);
    if (sVar3 == -1) {
      return 1;
    }
    if ((char)local_100 == '[') {
      uVar5 = 0xffffffff;
      pcVar6 = param_2;
      do {
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        cVar1 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
      iVar4 = _strnicmp((char *)((int)&local_100 + 1),param_2,~uVar5 - 1);
      if (iVar4 == 0) {
        bVar2 = true;
      }
    }
  } while (!bVar2);
  bVar2 = false;
  pcVar6 = local_100;
  do {
    sVar3 = xcTextFile_xReadLineNL(&local_100,0xff);
    if (sVar3 == -1) {
      return 1;
    }
    if ((char)local_100 == '[') {
      return 1;
    }
    uVar5 = 0xffffffff;
    pcVar7 = param_3;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    iVar4 = _strnicmp((char *)&local_100,param_3,~uVar5 - 1);
    if (iVar4 == 0) {
      sVar3 = 0;
      iVar4 = -1;
      pcVar6 = (char *)&local_100;
      do {
        if (iVar4 == 0) break;
        iVar4 = iVar4 + -1;
        cVar1 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
      if (0 < (short)(~(ushort)iVar4 - 1)) {
        do {
          if (*(char *)((int)&local_100 + (int)sVar3) == '=') {
            sVar3 = sVar3 + 1;
            break;
          }
          sVar3 = sVar3 + 1;
          iVar4 = -1;
          pcVar6 = (char *)&local_100;
          do {
            if (iVar4 == 0) break;
            iVar4 = iVar4 + -1;
            cVar1 = *pcVar6;
            pcVar6 = pcVar6 + 1;
          } while (cVar1 != '\0');
        } while (sVar3 < (short)(~(ushort)iVar4 - 1));
      }
      cVar1 = *(char *)((int)&local_100 + (int)sVar3);
      while (cVar1 == ' ') {
        sVar3 = sVar3 + 1;
        cVar1 = *(char *)((int)&local_100 + (int)sVar3);
      }
      iVar4 = -1;
      pcVar6 = (char *)&local_100;
      do {
        if (iVar4 == 0) break;
        iVar4 = iVar4 + -1;
        cVar1 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
      if ((short)(~(ushort)iVar4 - 1) <= sVar3) {
        return 1;
      }
      bVar2 = true;
      pcVar6 = (char *)((int)&local_100 + (int)sVar3);
    }
    if (bVar2) {
      switch(param_4) {
      case 0:
        sscanf(pcVar6,&DAT_004f9090,param_5);
        break;
      case 1:
        iVar4 = _strnicmp(pcVar6,&DAT_004fbe34,2);
        if (iVar4 == 0) {
          *(undefined1 *)param_5 = 1;
        }
        else {
          iVar4 = _strnicmp(pcVar6,&DAT_004fbe30,3);
          if (iVar4 == 0) {
            *(undefined1 *)param_5 = 0;
          }
          else {
            iVar4 = _strnicmp(pcVar6,&DAT_004fbe2c,3);
            if (iVar4 == 0) {
              *(undefined1 *)param_5 = 1;
            }
            else {
              iVar4 = _strnicmp(pcVar6,&DAT_004fbe28,2);
              if (iVar4 == 0) {
                *(undefined1 *)param_5 = 0;
              }
            }
          }
        }
        break;
      case 2:
        sscanf(pcVar6,s__d__d_004fbe20,param_5,param_5 + 1);
        break;
      case 3:
        iVar4 = _strnicmp(pcVar6,s_VeryLow_004fbe18,8);
        if (iVar4 == 0) {
          *param_5 = 0;
        }
        else {
          iVar4 = _strnicmp(pcVar6,&DAT_004fbe14,4);
          if (iVar4 == 0) {
            *param_5 = 1;
          }
          else {
            iVar4 = _strnicmp(pcVar6,s_Average_004fbe0c,7);
            if (iVar4 == 0) {
              *param_5 = 2;
            }
            else {
              iVar4 = _strnicmp(pcVar6,&DAT_004fbe04,4);
              if (iVar4 == 0) {
                *param_5 = 3;
              }
              else {
                iVar4 = _strnicmp(pcVar6,s_VeryHigh_004fbdf8,8);
                if (iVar4 == 0) {
                  *param_5 = 4;
                }
              }
            }
          }
        }
        break;
      case 4:
        sscanf(pcVar6,s__dd_d__d_004fbdec,param_5,param_5 + 1,param_5 + 2);
      }
      return 1;
    }
  } while( true );
}

/* 00455240 | handleChatCheatPhrase | decompiled */
void handleChatCheatPhrase(char *param_1)

{
  char cVar1;
  undefined2 *puVar2;
  byte bVar3;
  ushort uVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  byte *pbVar8;
  short *psVar9;
  char *pcVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  ushort uVar14;
  uint unaff_ESI;
  undefined4 *puVar15;
  undefined4 uVar16;
  undefined2 uVar17;
  short sVar18;
  short sVar19;
  undefined4 *puVar20;
  char *pcVar21;
  undefined4 *unaff_FS_OFFSET;
  char acStackY_8050 [32208];
  byte abStack_24c [256];
  undefined4 local_14c [10];
  char local_122 [112];
  byte local_b2;
  byte local_b1;
  byte local_b0;
  byte local_ad;
  undefined1 local_54 [4];
  char local_50 [36];
  int local_2c;
  undefined2 local_28 [3];
  char local_22 [8];
  char local_1a;
  char cStack_19;
  undefined2 uStack_18;
  undefined2 local_16;
  undefined4 local_14;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00456151;
  *unaff_FS_OFFSET = &local_10;
  if ((param_1 != (char *)0x0) && (*param_1 != '\0')) {
    uVar11 = unaff_ESI & 0xffff0000;
    sVar18 = 0;
    local_1a = -1;
    cStack_19 = -1;
    do {
      if (((&DAT_00536b31)[sVar18 * 0x1f8] != '\0') && ((&DAT_00536c12)[sVar18 * 0xfc] == -1)) {
        uVar11 = CONCAT22((short)(uVar11 >> 0x10),(short)uVar11 + 1);
        local_1a = (char)sVar18;
        cStack_19 = (char)((ushort)sVar18 >> 8);
      }
      sVar18 = sVar18 + 1;
    } while (sVar18 < 8);
    sVar18 = xCommPlayerNumber();
    if ((((sVar18 < 2) && ((DAT_0053c38c._3_1_ & 1) == 0)) && ((short)uVar11 == 1)) &&
       (-1 < cStack_19)) {
      iVar5 = _stricmp(param_1,s_If_I_were_a_rich_man_004fbf94);
      if (iVar5 == 0) {
        msgAdjustGold(CONCAT22(uStack_18,CONCAT11(cStack_19,local_1a)),10000);
      }
      else {
        iVar5 = _stricmp(param_1,s_Call_me_Conan_004fbf84);
        if (iVar5 == 0) {
          sVar18 = 1;
          if (1 < DAT_0054fe50) {
            do {
              iVar5 = (int)sVar18;
              if ((*(byte *)((int)&DAT_0054fe62 + iVar5 * 0x1c + 1) & 0x40) != 0) {
                uVar4 = (&DAT_0054fe5e)[iVar5 * 0xe];
                uVar11 = (uint)CONCAT11(cStack_19,local_1a);
                if (((uVar4 & 0x1e0) >> 5 == uVar11) && (((byte)uVar4 & 0x1f) == 0x10)) {
                  uVar14 = (uVar4 & 0x1e00) >> 9;
                  if ((byte)((uVar4 & 0x1e00) >> 9) < 10) {
                    uVar14 = 9;
                  }
                  uVar14 = (uVar14 << 9 ^ uVar4) & 0x1e00 ^ uVar4;
                  uVar4 = uVar4 >> 0xd;
                  (&DAT_0054fe5e)[iVar5 * 0xe] = uVar14;
                  if ((byte)(uVar14 >> 0xd) < 5) {
                    uVar4 = 4;
                  }
                  (&DAT_0054fe5e)[iVar5 * 0xe] = uVar14 & 0x1fff ^ uVar4 << 0xd;
                  uVar4 = (&DAT_0054fe62)[iVar5 * 0xe];
                  uVar14 = uVar4 & 0x7f;
                  if ((byte)uVar14 < 0x33) {
                    uVar14 = 0x32;
                  }
                  (&DAT_0054fe62)[iVar5 * 0xe] = (uVar14 ^ uVar4) & 0x7f ^ uVar4;
                  uVar4 = (&DAT_0054fe60)[iVar5 * 0xe];
                  uVar14 = (uVar4 & 0x7f00) >> 8;
                  if ((byte)((uVar4 & 0x7f00) >> 8) < 0x33) {
                    uVar14 = 0x32;
                  }
                  (&DAT_0054fe60)[iVar5 * 0xe] = (uVar14 << 8 ^ uVar4) & 0x7f00 ^ uVar4;
                  sVar19 = *(short *)(&DAT_00556bc8 +
                                     (uint)(((&DAT_0054fe62)[iVar5 * 0xe] & 0x3f00) >> 8) * 0xb8);
                  if (sVar19 <= DAT_0056076c) {
                    sVar19 = DAT_0056076c;
                  }
                  *(short *)(&DAT_00556bc8 +
                            (uint)(((&DAT_0054fe62)[iVar5 * 0xe] & 0x3f00) >> 8) * 0xb8) = sVar19;
                  if (sVar18 == (&DAT_0056ea90)[uVar11 * 0x278]) {
                    msgSelectForce(CONCAT22(uStack_18,CONCAT11(cStack_19,local_1a)),
                                   CONCAT22((short)(uVar11 * 0x4f0 >> 0x10),
                                            (&DAT_0056ea90)[uVar11 * 0x278]),1,0,1,0);
                  }
                }
              }
              sVar18 = sVar18 + 1;
            } while (sVar18 < DAT_0054fe50);
          }
          cInfoDisplay_ForceRedraw();
          cInfoDisplay_Redraw();
        }
        else {
          iVar5 = _stricmp(param_1,s_I_am_lazy_004fbf78);
          uVar4 = (ushort)(uVar11 >> 0x10);
          if (iVar5 == 0) {
            if (DAT_004fb6c4 == '\0') {
              xcAnimCursor_xSetType(2);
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
            cVar1 = local_1a;
            iVar5 = (uint)uVar4 << 0x10;
            if (0 < DAT_00537e2a) {
              do {
                sVar18 = (short)iVar5;
                uVar11 = sVar18 * 0xde;
                if ((&DAT_00537ed1)[sVar18 * 0xde] != cVar1) {
                  (&DAT_00537ed1)[uVar11] = cVar1;
                  setNewCityOwner(iVar5,CONCAT22(uStack_18,CONCAT11(cStack_19,local_1a)));
                  (&DAT_00537f05)[uVar11] = 1;
                  (&DAT_00537f07)[uVar11] = 0;
                  (&DAT_00537f08)[uVar11] = 0;
                  uVar11 = uVar11 & 0xffff0000;
                  msgCityProduction(iVar5,0xffffffff);
                  msgCityVector(iVar5,0xffffffff);
                  if (0 < DAT_00537e2a) {
                    do {
                      if ((char)(&DAT_00537f06)[(short)uVar11 * 0xde] == sVar18) {
                        msgCityVector(uVar11,0xffffffff);
                      }
                      sVar19 = (short)uVar11 + 1;
                      uVar11 = CONCAT22((short)(uVar11 >> 0x10),sVar19);
                    } while (sVar19 < DAT_00537e2a);
                  }
                }
                iVar5 = CONCAT22((short)((uint)iVar5 >> 0x10),sVar18 + 1);
              } while ((short)(sVar18 + 1) < DAT_00537e2a);
            }
            sVar18 = 1;
            if (1 < DAT_0054fe50) {
              do {
                iVar5 = (int)sVar18;
                if ((((&DAT_0054fe62)[iVar5 * 0xe] & 0x4000) != 0) &&
                   ((uint)(((&DAT_0054fe5e)[iVar5 * 0xe] & 0x1e0) >> 5) !=
                    (int)CONCAT11(cStack_19,local_1a))) {
                  (&DAT_0054fe62)[iVar5 * 0xe] = (&DAT_0054fe62)[iVar5 * 0xe] & 0xbfff;
                }
                sVar18 = sVar18 + 1;
              } while (sVar18 < DAT_0054fe50);
            }
            recalcMap();
            setRedoInitMovement();
            cStratDisplay_ForceMode(0x16,0xffffffff);
            cStratDisplay_Redraw(1,0xffffffff,0xffffffff);
          }
          else {
            iVar5 = _stricmp(param_1,s_Show_me_the_mana_004fbf64);
            if (iVar5 == 0) {
              iVar5 = (int)CONCAT11(cStack_19,local_1a);
              iVar12 = iVar5 * 0x1f8;
              iVar6 = *(short *)(&DAT_00536c10 + iVar12) + 0x14;
              if (0xf9 < iVar6) {
                iVar6 = 0xfa;
              }
              *(short *)(&DAT_00536c10 + iVar12) = (short)iVar6;
              iVar6 = *(short *)(&DAT_00536c0e + iVar12) + 0x14;
              if (0xf9 < iVar6) {
                iVar6 = 0xfa;
              }
              *(short *)(&DAT_00536c0e + iVar12) = (short)iVar6;
              iVar6 = (short)(&DAT_00536d26)[iVar5 * 0xfc] + 0x14;
              if (0xf9 < iVar6) {
                iVar6 = 0xfa;
              }
              (&DAT_00536d26)[iVar5 * 0xfc] = (short)iVar6;
              cInfoDisplay_ForceRedraw();
              cInfoDisplay_Redraw();
            }
            else {
              iVar5 = _stricmp(param_1,s_On_a_clear_day_004fbf54);
              if (iVar5 == 0) {
                DAT_0053c38c._2_1_ = DAT_0053c38c._2_1_ & 0xdf;
              }
              else {
                iVar5 = _stricmp(param_1,s_But_now_I_can_see_004fbf40);
                if (iVar5 == 0) {
                  DAT_0053c38c._2_1_ = DAT_0053c38c._2_1_ & 0xef;
                  cStratDisplay_ForceMode(0x16,0xffffffff);
                  cStratDisplay_Redraw(1,0xffffffff,0xffffffff);
                }
                else {
                  iVar5 = _stricmp(param_1,s_There_can_be_only_one_004fbf28);
                  if (iVar5 == 0) {
                    sVar18 = 1;
                    if (1 < DAT_0054fe50) {
                      do {
                        if (((((&DAT_0054fe62)[sVar18 * 0xe] & 0x4000) != 0) &&
                            ((uint)(((&DAT_0054fe5e)[sVar18 * 0xe] & 0x1e0) >> 5) ==
                             (int)CONCAT11(cStack_19,local_1a))) &&
                           (((byte)(&DAT_0054fe5e)[sVar18 * 0xe] & 0x1f) == 0x10)) {
                          *(undefined2 *)
                           (&DAT_00556bc4 +
                           (uint)(((&DAT_0054fe62)[sVar18 * 0xe] & 0x3f00) >> 8) * 0xb8) = 1000;
                        }
                        sVar18 = sVar18 + 1;
                      } while (sVar18 < DAT_0054fe50);
                    }
                  }
                  else {
                    iVar5 = _stricmp(param_1,s_Run_spot_run_004fbf18);
                    if (iVar5 == 0) {
                      sVar18 = 1;
                      if (1 < DAT_0054fe50) {
                        do {
                          iVar5 = (int)sVar18;
                          if ((((&DAT_0054fe62)[iVar5 * 0xe] & 0x4000) != 0) &&
                             ((uint)(((&DAT_0054fe5e)[iVar5 * 0xe] & 0x1e0) >> 5) ==
                              (int)CONCAT11(cStack_19,local_1a))) {
                            (&DAT_0054fe60)[iVar5 * 0xe] =
                                 (&DAT_0054fe60)[iVar5 * 0xe] & 0xe3ff | 0x6300;
                          }
                          sVar18 = sVar18 + 1;
                        } while (sVar18 < DAT_0054fe50);
                      }
                      if ((&DAT_0056ea90)[CONCAT11(cStack_19,local_1a) * 0x278] != 0) {
                        msgSelectForce(CONCAT22(uStack_18,CONCAT11(cStack_19,local_1a)),
                                       CONCAT22((short)cStack_19 >> 7,
                                                (&DAT_0056ea90)
                                                [CONCAT11(cStack_19,local_1a) * 0x278]),1,0,1,0);
                      }
                      cInfoDisplay_ForceRedraw();
                      cInfoDisplay_Redraw();
                    }
                    else {
                      iVar5 = _stricmp(param_1,s_Dragon_rush_004fbf0c);
                      if (iVar5 == 0) {
                        local_16 = 8;
                        local_14 = (char *)(int)CONCAT11(cStack_19,local_1a);
                        sVar18 = 0;
                        if (0 < (short)(&DAT_0053c3dc)[(int)local_14]) {
                          local_16 = 8;
                          do {
                            if ((byte)(&DAT_0053c4aa)
                                      [((int)(short)local_16 + (int)local_14 * 0x10) * 0xfc] <=
                                *(byte *)(((int)sVar18 + (int)local_14 * 0x10) * 0xfc + 0x53cc8a)) {
                              local_16 = sVar18 + 8;
                            }
                            sVar18 = sVar18 + 1;
                          } while (sVar18 < (short)(&DAT_0053c3dc)[(int)local_14]);
                        }
                        sVar18 = 1;
                        if (1 < DAT_0054fe50) {
                          do {
                            iVar5 = (int)sVar18;
                            if ((((*(byte *)((int)&DAT_0054fe62 + iVar5 * 0x1c + 1) & 0x40) != 0) &&
                                (uVar4 = (&DAT_0054fe5e)[iVar5 * 0xe],
                                (char *)(uint)((uVar4 & 0x1e0) >> 5) == local_14)) &&
                               (((byte)uVar4 & 0x1f) != 0x10)) {
                              uVar4 = (local_16 ^ uVar4) & 0x1f ^ uVar4;
                              (&DAT_0054fe5e)[iVar5 * 0xe] = uVar4;
                              iVar6 = ((int)(short)local_16 + (int)local_14 * 0x10) * 0xfc;
                              uVar4 = ((ushort)(byte)(&DAT_0053c4aa)[iVar6] << 9 ^ uVar4) & 0x1e00 ^
                                      uVar4;
                              (&DAT_0054fe5e)[iVar5 * 0xe] = uVar4;
                              (&DAT_0054fe5e)[iVar5 * 0xe] =
                                   uVar4 & 0x1fff ^ (ushort)(byte)(&DAT_0053c4ac)[iVar6] << 0xd;
                              (&DAT_0054fe62)[iVar5 * 0xe] =
                                   ((ushort)(byte)(&DAT_0053c4ab)[iVar6] ^
                                   (&DAT_0054fe62)[iVar5 * 0xe]) & 0x7f ^
                                   (&DAT_0054fe62)[iVar5 * 0xe];
                              (&DAT_0054fe60)[iVar5 * 0xe] =
                                   ((ushort)(byte)(&DAT_0053c4af)[iVar6] * 2 ^
                                   (&DAT_0054fe60)[iVar5 * 0xe]) & 0xe ^
                                   (&DAT_0054fe60)[iVar5 * 0xe];
                            }
                            sVar18 = sVar18 + 1;
                          } while (sVar18 < DAT_0054fe50);
                        }
                        if ((&DAT_0056ea90)[(int)local_14 * 0x278] != 0) {
                          msgSelectForce(CONCAT22(uStack_18,CONCAT11(cStack_19,local_1a)),
                                         CONCAT22((short)((uint)((int)local_14 * 0x4f0) >> 0x10),
                                                  (&DAT_0056ea90)[(int)local_14 * 0x278]),1,0,1,0);
                        }
                        cInfoDisplay_ForceRedraw();
                        cInfoDisplay_Redraw();
                      }
                      else {
                        iVar5 = _stricmp(param_1,s_King_of_the_castle_004fbef8);
                        cVar1 = local_1a;
                        if (iVar5 == 0) {
                          iVar5 = (uint)uVar4 << 0x10;
                          if (0 < DAT_00537e2a) {
                            do {
                              if ((&DAT_00537ed1)[(short)iVar5 * 0xde] == cVar1) {
                                msgBuild(iVar5,3,0);
                              }
                              sVar18 = (short)iVar5 + 1;
                              iVar5 = CONCAT22((short)((uint)iVar5 >> 0x10),sVar18);
                            } while (sVar18 < DAT_00537e2a);
                          }
                        }
                        else {
                          iVar5 = _stricmp(param_1,s_Purple_Heart_004fbee8);
                          if (iVar5 == 0) {
                            sVar18 = 1;
                            if (1 < DAT_0054fe50) {
                              do {
                                iVar5 = (int)sVar18;
                                if (((((&DAT_0054fe62)[iVar5 * 0xe] & 0x4000) != 0) &&
                                    ((uint)(((&DAT_0054fe5e)[iVar5 * 0xe] & 0x1e0) >> 5) ==
                                     (int)CONCAT11(cStack_19,local_1a))) &&
                                   (((byte)(&DAT_0054fe5e)[iVar5 * 0xe] & 0x1f) != 0x10)) {
                                  uVar4 = *(ushort *)(&DAT_0054fe64 + iVar5 * 0x1c);
                                  bVar3 = ((byte)uVar4 & 7) + 1;
                                  if (3 < bVar3) {
                                    bVar3 = 4;
                                  }
                                  *(ushort *)(&DAT_0054fe64 + iVar5 * 0x1c) =
                                       (bVar3 ^ uVar4) & 7 ^ uVar4;
                                }
                                sVar18 = sVar18 + 1;
                              } while (sVar18 < DAT_0054fe50);
                            }
                            if ((&DAT_0056ea90)[CONCAT11(cStack_19,local_1a) * 0x278] != 0) {
                              msgSelectForce(CONCAT22(uStack_18,CONCAT11(cStack_19,local_1a)),
                                             CONCAT22((short)cStack_19 >> 7,
                                                      (&DAT_0056ea90)
                                                      [CONCAT11(cStack_19,local_1a) * 0x278]),1,0,1,
                                             0);
                            }
                            cInfoDisplay_ForceRedraw();
                            cInfoDisplay_Redraw();
                          }
                          else {
                            iVar5 = _stricmp(param_1,s_Target_Practice_004fbed8);
                            if (iVar5 == 0) {
                              iVar5 = (int)CONCAT11(cStack_19,local_1a);
                              sVar18 = 0;
                              if (0 < (short)(&DAT_0053c3b8)[iVar5]) {
                                do {
                                  iVar6 = ((int)sVar18 + iVar5 * 0x10) * 0xfc;
                                  if ((*(short *)(&DAT_0053c4f6 + iVar6) == 0x1e) &&
                                     (sVar19 = *(short *)(&DAT_0053c4f8 + iVar6),
                                     *(short *)(&DAT_0053c4f8 + iVar6) = sVar19 * 10,
                                     100 < (short)(sVar19 * 10))) {
                                    *(undefined2 *)(&DAT_0053c4f8 + iVar6) = 100;
                                  }
                                  sVar18 = sVar18 + 1;
                                } while (sVar18 < (short)(&DAT_0053c3b8)[iVar5]);
                              }
                              sVar18 = 0;
                              if (0 < (short)(&DAT_0053c3dc)[iVar5]) {
                                do {
                                  iVar6 = ((int)sVar18 + iVar5 * 0x10) * 0xfc;
                                  if ((*(short *)(iVar6 + 0x53ccd6) == 0x1e) &&
                                     (sVar19 = *(short *)(iVar6 + 0x53ccd8) * 10,
                                     *(short *)(iVar6 + 0x53ccd8) = sVar19, 100 < sVar19)) {
                                    *(undefined2 *)(iVar6 + 0x53ccd8) = 100;
                                  }
                                  sVar18 = sVar18 + 1;
                                } while (sVar18 < (short)(&DAT_0053c3dc)[iVar5]);
                              }
                              sVar18 = 0;
                              if (0 < (short)(&DAT_0053c3ca)[iVar5]) {
                                do {
                                  iVar6 = ((int)sVar18 + iVar5 * 0x10) * 0xfc;
                                  if ((*(short *)(iVar6 + 0x53d0c6) == 0x1e) &&
                                     (sVar19 = *(short *)(iVar6 + 0x53d0c8) * 10,
                                     *(short *)(iVar6 + 0x53d0c8) = sVar19, 100 < sVar19)) {
                                    *(undefined2 *)(iVar6 + 0x53d0c8) = 100;
                                  }
                                  sVar18 = sVar18 + 1;
                                } while (sVar18 < (short)(&DAT_0053c3ca)[iVar5]);
                              }
                            }
                            else {
                              iVar5 = _stricmp(param_1,s_Hiho_hiho_004fbecc);
                              if (iVar5 == 0) {
                                sVar18 = 0;
                                uVar11 = (uint)CONCAT11(cStack_19,local_1a);
                                if (0 < (short)(&DAT_0053c3b8)[uVar11]) {
                                  do {
                                    iVar5 = (int)sVar18;
                                    sVar18 = sVar18 + 1;
                                    (&DAT_0053c4ad)[(iVar5 + uVar11 * 0x10) * 0xfc] = 1;
                                  } while (sVar18 < (short)(&DAT_0053c3b8)[uVar11]);
                                }
                                sVar18 = 0;
                                if (0 < DAT_00537e2a) {
                                  do {
                                    iVar5 = sVar18 * 0xde;
                                    if (((byte)(&DAT_00537ed1)[iVar5] == uVar11) &&
                                       (1 < (byte)(&DAT_00537f04)[iVar5])) {
                                      (&DAT_00537f04)[iVar5] = 1;
                                    }
                                    sVar18 = sVar18 + 1;
                                  } while (sVar18 < DAT_00537e2a);
                                }
                              }
                              else {
                                iVar5 = _stricmp(param_1,s_Free_free_free_004fbebc);
                                if (iVar5 == 0) {
                                  uVar11 = (uint)CONCAT11(cStack_19,local_1a);
                                  sVar18 = 0;
                                  if (0 < (short)(&DAT_0053c3b8)[uVar11]) {
                                    do {
                                      iVar5 = (int)sVar18;
                                      sVar18 = sVar18 + 1;
                                      (&DAT_0053c4ae)[(iVar5 + uVar11 * 0x10) * 0xfc] = 0;
                                    } while (sVar18 < (short)(&DAT_0053c3b8)[uVar11]);
                                  }
                                  sVar18 = 0;
                                  if (0 < (short)(&DAT_0053c3dc)[uVar11]) {
                                    do {
                                      iVar5 = (int)sVar18;
                                      sVar18 = sVar18 + 1;
                                      *(undefined1 *)((iVar5 + uVar11 * 0x10) * 0xfc + 0x53cc8e) = 0
                                      ;
                                    } while (sVar18 < (short)(&DAT_0053c3dc)[uVar11]);
                                  }
                                  sVar18 = 0;
                                  if (0 < (short)(&DAT_0053c3ca)[uVar11]) {
                                    do {
                                      iVar5 = (int)sVar18;
                                      sVar18 = sVar18 + 1;
                                      *(undefined1 *)((iVar5 + uVar11 * 0x10) * 0xfc + 0x53d07e) = 0
                                      ;
                                    } while (sVar18 < (short)(&DAT_0053c3ca)[uVar11]);
                                  }
                                  sVar18 = 1;
                                  if (1 < DAT_0054fe50) {
                                    do {
                                      iVar5 = (int)sVar18;
                                      if ((((&DAT_0054fe62)[iVar5 * 0xe] & 0x4000) != 0) &&
                                         (((&DAT_0054fe5e)[iVar5 * 0xe] & 0x1e0) >> 5 == uVar11)) {
                                        (&DAT_0054fe60)[iVar5 * 0xe] =
                                             (&DAT_0054fe60)[iVar5 * 0xe] & 0xff0f;
                                      }
                                      sVar18 = sVar18 + 1;
                                    } while (sVar18 < DAT_0054fe50);
                                  }
                                }
                                else {
                                  iVar5 = _stricmp(param_1,s_Lord_of_the_mana_004fbea8);
                                  if (iVar5 == 0) {
                                    sVar18 = 0;
                                    if (0 < DAT_00537e2a) {
                                      do {
                                        iVar5 = sVar18 * 0xde;
                                        if ((&DAT_00537ed5)[iVar5] == '\0') {
                                          (&DAT_00537ed5)[iVar5] = 1;
                                          (&DAT_00537ed4)[iVar5] = 2;
                                        }
                                        sVar18 = sVar18 + 1;
                                      } while (sVar18 < DAT_00537e2a);
                                    }
                                  }
                                  else {
                                    iVar5 = _stricmp(param_1,s_Just_for_grant_004fbe98);
                                    if (iVar5 == 0) {
                                      xcFile_ctor_void();
                                      local_8 = 0;
                                      iVar5 = xcFile_xOpen_char_Ptr_short_long
                                                        (s_DATA_EGG_DAT_004fbe88,1,0);
                                      if (iVar5 != 0) {
                                        xcFile_xRead(local_14c,0xfc);
                                        xcFile_xClose();
                                        local_14 = (char *)(int)CONCAT11(cStack_19,local_1a);
                                        psVar9 = &DAT_0053c3b8 + (int)local_14;
                                        uStack_18 = SUB42(psVar9,0);
                                        local_16._0_1_ = (undefined1)((uint)psVar9 >> 0x10);
                                        local_16._1_1_ = (undefined1)((uint)psVar9 >> 0x18);
                                        if (0 < *psVar9) {
                                          local_2c = (int)local_14 << 4;
                                          sVar18 = 0;
                                          do {
                                            sVar19 = sVar18 + 1;
                                            puVar15 = local_14c;
                                            puVar20 = (undefined4 *)
                                                      (&DAT_0053c410 + (sVar18 + local_2c) * 0xfc);
                                            for (iVar5 = 0x3f; iVar5 != 0; iVar5 = iVar5 + -1) {
                                              *puVar20 = *puVar15;
                                              puVar15 = puVar15 + 1;
                                              puVar20 = puVar20 + 1;
                                            }
                                            loadAnArmyPicture(CONCAT22(uStack_18,
                                                                       CONCAT11(cStack_19,local_1a))
                                                              ,sVar18);
                                            sVar18 = sVar19;
                                          } while (sVar19 < *(short *)CONCAT13(local_16._1_1_,
                                                                               CONCAT12((undefined1)
                                                                                        local_16,
                                                  uStack_18)));
                                        }
                                        sVar18 = 1;
                                        if (1 < DAT_0054fe50) {
                                          do {
                                            iVar5 = (int)sVar18;
                                            if ((((*(byte *)((int)&DAT_0054fe62 + iVar5 * 0x1c + 1)
                                                  & 0x40) != 0) &&
                                                (uVar4 = (&DAT_0054fe5e)[iVar5 * 0xe],
                                                (char *)(uint)((uVar4 & 0x1e0) >> 5) == local_14))
                                               && (((byte)uVar4 & 0x1f) < 8)) {
                                              (&DAT_0054fe5e)[iVar5 * 0xe] =
                                                   ((ushort)local_b2 << 9 ^ uVar4) & 0x1e00 ^ uVar4;
                                              (&DAT_0054fe62)[iVar5 * 0xe] =
                                                   ((&DAT_0054fe62)[iVar5 * 0xe] ^ (ushort)local_b1)
                                                   & 0x7f ^ (&DAT_0054fe62)[iVar5 * 0xe];
                                              (&DAT_0054fe60)[iVar5 * 0xe] =
                                                   ((ushort)local_b1 << 8 ^
                                                   (&DAT_0054fe60)[iVar5 * 0xe]) & 0x7f00 ^
                                                   (&DAT_0054fe60)[iVar5 * 0xe];
                                              (&DAT_0054fe5e)[iVar5 * 0xe] =
                                                   (&DAT_0054fe5e)[iVar5 * 0xe] & 0x1fff ^
                                                   (ushort)local_b0 << 0xd;
                                              (&DAT_0054fe60)[iVar5 * 0xe] =
                                                   ((ushort)local_ad * 2 ^
                                                   (&DAT_0054fe60)[iVar5 * 0xe]) & 0xe ^
                                                   (&DAT_0054fe60)[iVar5 * 0xe];
                                            }
                                            sVar18 = sVar18 + 1;
                                          } while (sVar18 < DAT_0054fe50);
                                        }
                                      }
                                      if ((&DAT_0056ea90)[CONCAT11(cStack_19,local_1a) * 0x278] != 0
                                         ) {
                                        msgSelectForce(CONCAT22(uStack_18,
                                                                CONCAT11(cStack_19,local_1a)),
                                                       CONCAT22((short)((uint)(CONCAT11(cStack_19,
                                                                                        local_1a) *
                                                                              0x4f0) >> 0x10),
                                                                (&DAT_0056ea90)
                                                                [CONCAT11(cStack_19,local_1a) *
                                                                 0x278]),1,0,1,0);
                                      }
                                      local_8 = 0xffffffff;
                                      compiler_handleChatCheatPhrase_destroy_local_xcFile();
                                    }
                                    else {
                                      iVar5 = _stricmp(param_1,s_Not_easy_being_green_004fbe70);
                                      if (iVar5 == 0) {
                                        sVar18 = 0;
                                        do {
                                          abStack_24c[sVar18] = (byte)sVar18;
                                          sVar18 = sVar18 + 1;
                                        } while (sVar18 < 0x100);
                                        uVar16 = CONCAT22(uVar4,0x20);
                                        do {
                                          xcPalette_xGetColor(uVar16,(int)&local_16 + 1,&cStack_19,
                                                              (int)&local_14 + 3);
                                          bVar3 = xcPalette_xGetClosestColor
                                                            (0,CONCAT13((undefined1)local_16,
                                                                        CONCAT21(uStack_18,cStack_19
                                                                                )),0,0);
                                          sVar18 = (short)uVar16;
                                          uVar17 = (undefined2)((uint)uVar16 >> 0x10);
                                          sVar19 = sVar18 + 1;
                                          uVar16 = CONCAT22(uVar17,sVar19);
                                          abStack_24c[sVar18] = bVar3;
                                        } while (sVar19 < 0x30);
                                        uVar16 = CONCAT22(uVar17,0x92);
                                        do {
                                          xcPalette_xGetColor(uVar16,(int)&local_16 + 1,&cStack_19,
                                                              (int)&local_14 + 3);
                                          bVar3 = xcPalette_xGetClosestColor
                                                            (0,CONCAT13((undefined1)local_16,
                                                                        CONCAT21(uStack_18,cStack_19
                                                                                )),0,0);
                                          sVar18 = (short)uVar16;
                                          sVar19 = sVar18 + 1;
                                          uVar16 = CONCAT22((short)((uint)uVar16 >> 0x10),sVar19);
                                          abStack_24c[sVar18] = bVar3;
                                        } while (sVar19 < 0xa0);
                                        sVar18 = 0;
                                        if (0 < DAT_00535ed0) {
                                          do {
                                            if ((((&DAT_00535f0c)[sVar18 * 0x2c] == 1) &&
                                                (iVar5 = xcBmapList_xGetBmap(sVar18 + 0xb),
                                                iVar5 != 0)) &&
                                               (pbVar7 = (byte *)xcBmap_xLockForDirectAccess
                                                                           (&local_2c,local_54,0),
                                               pbVar7 != (byte *)0x0)) {
                                              iVar5 = 0x300;
                                              do {
                                                iVar6 = 0;
                                                pbVar8 = pbVar7;
                                                if (0 < local_2c) {
                                                  do {
                                                    pbVar7 = pbVar8 + 1;
                                                    iVar6 = iVar6 + 1;
                                                    *pbVar8 = abStack_24c[*pbVar8];
                                                    pbVar8 = pbVar7;
                                                  } while (iVar6 < local_2c);
                                                }
                                                iVar5 = iVar5 + -1;
                                              } while (iVar5 != 0);
                                              xcBmap_xFreeForDirectAccess();
                                            }
                                            sVar18 = sVar18 + 1;
                                          } while (sVar18 < DAT_00535ed0);
                                        }
                                      }
                                      else {
                                        iVar5 = _stricmp(param_1,s_Name_that_tune_004fbe60);
                                        if (iVar5 == 0) {
                                          playMusic(9,0xffffffff,0);
                                        }
                                        else {
                                          iVar5 = _strnicmp(param_1,s_Learn_Spell_004fbe54,0xb);
                                          if (iVar5 == 0) {
                                            psVar9 = (short *)(&DAT_0056ea92 +
                                                              CONCAT11(cStack_19,local_1a) * 0x4f0);
                                            uStack_18 = SUB42(psVar9,0);
                                            local_16._0_1_ = (undefined1)((uint)psVar9 >> 0x10);
                                            local_16._1_1_ = (undefined1)((uint)psVar9 >> 0x18);
                                            if (*psVar9 != 0) {
                                              local_14 = param_1 + 0xc;
                                              cStack_19 = '\0';
                                              pcVar10 = (char *)xFileFindFirst(
                                                  s_SPELL___SPL_004fbe48);
                                              local_50[0] = '\0';
                                              while (pcVar10 != (char *)0x0) {
                                                iVar5 = -1;
                                                local_50[0] = '\0';
                                                pcVar21 = pcVar10;
                                                do {
                                                  if (iVar5 == 0) break;
                                                  iVar5 = iVar5 + -1;
                                                  cVar1 = *pcVar21;
                                                  pcVar21 = pcVar21 + 1;
                                                } while (cVar1 != '\0');
                                                sVar18 = 0;
                                                if (0 < (short)(~(ushort)iVar5 - 1)) {
                                                  do {
                                                    if (pcVar10[sVar18] == '.') break;
                                                    sVar19 = sVar18 + 1;
                                                    local_50[sVar18] = pcVar10[sVar18];
                                                    local_50[sVar18 + 1] = '\0';
                                                    iVar5 = -1;
                                                    pcVar21 = pcVar10;
                                                    do {
                                                      if (iVar5 == 0) break;
                                                      iVar5 = iVar5 + -1;
                                                      cVar1 = *pcVar21;
                                                      pcVar21 = pcVar21 + 1;
                                                    } while (cVar1 != '\0');
                                                    sVar18 = sVar19;
                                                  } while (sVar19 < (short)(~(ushort)iVar5 - 1));
                                                }
                                                getSpell(local_50,local_122);
                                                iVar5 = _stricmp(local_122,local_14);
                                                if (iVar5 == 0) {
                                                  cStack_19 = '\x01';
                                                  break;
                                                }
                                                pcVar10 = (char *)xFileFindNext();
                                              }
                                              xFileFindClose();
                                              if (cStack_19 != '\0') {
                                                uVar11 = 0xffffffff;
                                                local_28[0] = 0x14;
                                                pcVar10 = local_50;
                                                do {
                                                  pcVar21 = pcVar10;
                                                  if (uVar11 == 0) break;
                                                  uVar11 = uVar11 - 1;
                                                  pcVar21 = pcVar10 + 1;
                                                  cVar1 = *pcVar10;
                                                  pcVar10 = pcVar21;
                                                } while (cVar1 != '\0');
                                                uVar11 = ~uVar11;
                                                pcVar10 = pcVar21 + -uVar11;
                                                pcVar21 = local_22;
                                                for (uVar13 = uVar11 >> 2; uVar13 != 0;
                                                    uVar13 = uVar13 - 1) {
                                                  *(undefined4 *)pcVar21 = *(undefined4 *)pcVar10;
                                                  pcVar10 = pcVar10 + 4;
                                                  pcVar21 = pcVar21 + 4;
                                                }
                                                for (uVar11 = uVar11 & 3; uVar11 != 0;
                                                    uVar11 = uVar11 - 1) {
                                                  *pcVar21 = *pcVar10;
                                                  pcVar10 = pcVar10 + 1;
                                                  pcVar21 = pcVar21 + 1;
                                                }
                                                puVar2 = (undefined2 *)
                                                         CONCAT13(local_16._1_1_,
                                                                  CONCAT12((undefined1)local_16,
                                                                           uStack_18));
                                                addHeroPower(CONCAT22((short)((uint)puVar2 >> 0x10),
                                                                      *puVar2),local_28);
                                              }
                                            }
                                          }
                                          else {
                                            iVar5 = _stricmp(param_1,s_Burn_baby_burn_004fbe38);
                                            if ((iVar5 == 0) &&
                                               (iVar5 = (uint)uVar4 << 0x10, 0 < DAT_0055acb4)) {
                                              do {
                                                if ((&DAT_0055ad4b)[(short)iVar5 * 0x96] == '\0') {
                                                  msgRazeSite(iVar5,8);
                                                }
                                                sVar18 = (short)iVar5 + 1;
                                                iVar5 = CONCAT22((short)((uint)iVar5 >> 0x10),sVar18
                                                                );
                                              } while (sVar18 < DAT_0055acb4);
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
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 0045615b | compiler_handleChatCheatPhrase_destroy_local_xcFile | decompiled */
void compiler_handleChatCheatPhrase_destroy_local_xcFile(void)

{
  xcFile_dtor();
  return;
}

/* 00456460 | compiler_startup_gMapDisplay | decompiled */
void compiler_startup_gMapDisplay(void)

{
  compiler_initialize_gMapDisplay();
  compiler_register_cleanup_gMapDisplay();
  return;
}

/* 00456470 | compiler_initialize_gMapDisplay | decompiled */
void compiler_initialize_gMapDisplay(void)

{
  cMapDisplay_ctor();
  return;
}

/* 00456480 | compiler_register_cleanup_gMapDisplay | decompiled */
void compiler_register_cleanup_gMapDisplay(void)

{
  _atexit(compiler_cleanup_gMapDisplay);
  return;
}

/* 00456490 | compiler_cleanup_gMapDisplay | decompiled */
void compiler_cleanup_gMapDisplay(void)

{
  cMapDisplay_dtor();
  return;
}

/* 004564a0 | cMapDisplay_ctor | decompiled */
undefined4 * __fastcall cMapDisplay_ctor(undefined4 *param_1)

{
  *(undefined2 *)(param_1 + 0xe) = 0;
  param_1[1] = 0;
  *(undefined2 *)((int)param_1 + 0x3a) = 0;
  param_1[3] = 0;
  *(undefined2 *)(param_1 + 0xd) = 0;
  *param_1 = 0;
  *(undefined2 *)((int)param_1 + 0x36) = 0;
  param_1[0x10] = 0;
  *(undefined2 *)(param_1 + 0xf) = 0;
  *(undefined2 *)((int)param_1 + 0x3e) = 0;
  param_1[0x6c] = 0;
  *(undefined1 *)((int)param_1 + 0x1a5) = 1;
  *(undefined2 *)((int)param_1 + 0x1a6) = 0xffff;
  param_1[0x6d] = 0;
  *(undefined2 *)(param_1 + 0x6a) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x1aa) = 0xffff;
  *(undefined2 *)(param_1 + 0x6b) = 0xffff;
  return param_1;
}

/* 00456500 | cMapDisplay_dtor | decompiled */
void __fastcall cMapDisplay_dtor(int param_1)

{
  if (*(int *)(param_1 + 0x40) != 0) {
    xFreeMem(*(int *)(param_1 + 0x40));
  }
  if (*(int *)(param_1 + 0x1b0) != 0) {
    xFreeMem(*(int *)(param_1 + 0x1b0));
  }
  *(undefined4 *)(param_1 + 0x40) = 0;
  return;
}

/* 00456530 | cMapDisplay_Init | decompiled */
undefined4 __thiscall
cMapDisplay_Init(undefined4 *param_1,short param_2,short param_3,short param_4,short param_5,
                undefined4 param_6)

{
  int iVar1;
  int iVar2;
  short sVar3;
  
  *(undefined1 *)((int)param_1 + 0x1a5) = 1;
  param_1[3] = 0;
  if (param_1[1] != 0) {
    if ((((*(short *)(param_1 + 4) == param_2) && (*(short *)((int)param_1 + 0x12) == param_3)) &&
        (*(short *)(param_1 + 5) == param_4)) && (*(short *)((int)param_1 + 0x16) == param_5)) {
      return 1;
    }
    xUnloadPic(0x27);
    param_1[1] = 0;
  }
  *(short *)(param_1 + 4) = param_2;
  *(short *)((int)param_1 + 0x12) = param_3;
  *(short *)(param_1 + 5) = param_4;
  *(short *)((int)param_1 + 0x16) = param_5;
  *(short *)(param_1 + 6) = param_4 / 0x30;
  *(undefined1 *)((int)param_1 + 0x1a5) = 1;
  *(short *)((int)param_1 + 0x1a) = param_5 / 0x30;
  *(short *)(param_1 + 7) = param_4 % 0x30;
  param_1[3] = 0;
  *(short *)((int)param_1 + 0x1e) = param_5 % 0x30;
  *(undefined2 *)((int)param_1 + 0x1a6) = 0xffff;
  *(undefined2 *)(param_1 + 0x6a) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x1aa) = 0xffff;
  *(undefined2 *)(param_1 + 0x6b) = 0xffff;
  sVar3 = (short)((param_4 + 0x2f) / 0x30) + 1;
  *(short *)(param_1 + 8) = sVar3;
  *(short *)(param_1 + 9) = sVar3 * 0x30;
  sVar3 = (short)((param_5 + 0x2f) / 0x30) + 1;
  *(short *)((int)param_1 + 0x22) = sVar3;
  *(short *)((int)param_1 + 0x26) = sVar3 * 0x30;
  iVar1 = xLoadPic(0x27);
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = (int)*(short *)(param_1 + 8) * (int)*(short *)((int)param_1 + 0x22) * 0x1c;
  iVar2 = xAllocMem(iVar1);
  param_1[0x10] = iVar2;
  if (iVar2 != 0) {
    iVar2 = xAllocMem(iVar1);
    param_1[0x6c] = iVar2;
    if (iVar2 != 0) {
      param_1[0x6d] = iVar1;
      *param_1 = param_6;
      param_1[1] = 1;
      return 1;
    }
    return 0;
  }
  return 0;
}

/* 004566f0 | cMapDisplay_Save | decompiled */
void __fastcall cMapDisplay_Save(int param_1)

{
  xcFile_xWrite(param_1 + 0x10,2);
  xcFile_xWrite(param_1 + 0x12,2);
  xcFile_xWrite(param_1 + 0x14,2);
  xcFile_xWrite(param_1 + 0x16,2);
  xcFile_xWrite(param_1 + 0x18,2);
  xcFile_xWrite(param_1 + 0x1a,2);
  xcFile_xWrite(param_1 + 0x1c,2);
  xcFile_xWrite(param_1 + 0x1e,2);
  xcFile_xWrite(param_1 + 0x20,2);
  xcFile_xWrite(param_1 + 0x22,2);
  xcFile_xWrite(param_1 + 0x24,2);
  xcFile_xWrite(param_1 + 0x26,2);
  xcFile_xWrite(param_1 + 0x28,2);
  xcFile_xWrite(param_1 + 0x2a,2);
  xcFile_xWrite(param_1 + 0x2c,2);
  xcFile_xWrite(param_1 + 0x2e,2);
  xcFile_xWrite(param_1 + 0x30,2);
  xcFile_xWrite(param_1 + 0x32,2);
  xcFile_xWrite(param_1 + 0x34,2);
  xcFile_xWrite(param_1 + 0x36,2);
  xcFile_xWrite(param_1 + 0x38,2);
  xcFile_xWrite(param_1 + 0x3a,2);
  return;
}

/* 00456820 | cMapDisplay_Load | decompiled */
void __fastcall cMapDisplay_Load(int param_1)

{
  short *psVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  xcFile_xRead(param_1 + 0x10,2);
  xcFile_xRead(param_1 + 0x12,2);
  xcFile_xRead(param_1 + 0x14,2);
  xcFile_xRead(param_1 + 0x16,2);
  xcFile_xRead(param_1 + 0x18,2);
  xcFile_xRead(param_1 + 0x1a,2);
  xcFile_xRead(param_1 + 0x1c,2);
  xcFile_xRead(param_1 + 0x1e,2);
  xcFile_xRead(param_1 + 0x20,2);
  xcFile_xRead(param_1 + 0x22,2);
  xcFile_xRead(param_1 + 0x24,2);
  xcFile_xRead(param_1 + 0x26,2);
  xcFile_xRead(param_1 + 0x28,2);
  psVar1 = (short *)(param_1 + 0x2e);
  xcFile_xRead(param_1 + 0x2a,2);
  xcFile_xRead((short *)(param_1 + 0x2c),2);
  xcFile_xRead(psVar1,2);
  xcFile_xRead(param_1 + 0x30,2);
  xcFile_xRead(param_1 + 0x32,2);
  xcFile_xRead(param_1 + 0x34,2);
  xcFile_xRead(param_1 + 0x36,2);
  xcFile_xRead(param_1 + 0x38,2);
  xcFile_xRead(param_1 + 0x3a,2);
  sVar2 = *(short *)(param_1 + 0x28);
  sVar3 = *(short *)(param_1 + 0x2c);
  sVar4 = *(short *)(param_1 + 0x2a);
  sVar5 = *psVar1;
  if (DAT_00500be8 == 0x280) {
    uVar7 = 0x1e0;
    uVar6 = 0x210;
  }
  else if (DAT_00500be8 == 800) {
    uVar7 = 0x240;
    uVar6 = 0x240;
  }
  else {
    if (DAT_00500be8 != 0x400) goto LAB_004569c7;
    uVar7 = 0x300;
    uVar6 = 0x330;
  }
  cMapDisplay_Init(0,0,uVar6,uVar7,drawMainFrame);
LAB_004569c7:
  cMapDisplay_MoveCentre
            (((int)sVar3 + (int)sVar2) / 2 & 0xffff,
             CONCAT22((short)((uint)psVar1 >> 0x10),(short)(((int)sVar5 + (int)sVar4) / 2)),0,0);
  *(undefined1 *)(param_1 + 0x1a5) = 1;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined2 *)(param_1 + 0x1a6) = 0xffff;
  *(undefined2 *)(param_1 + 0x1a8) = 0xffff;
  *(undefined2 *)(param_1 + 0x1aa) = 0xffff;
  *(undefined2 *)(param_1 + 0x1ac) = 0xffff;
  return;
}

/* 00456a10 | cMapDisplay_SetIgnore | decompiled */
void __thiscall
cMapDisplay_SetIgnore
          (int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,undefined2 param_5)

{
  *(undefined2 *)(param_1 + 0x38) = param_3;
  *(undefined2 *)(param_1 + 0x3a) = param_5;
  *(undefined2 *)(param_1 + 0x34) = param_2;
  *(undefined2 *)(param_1 + 0x36) = param_4;
  return;
}

/* 00456a40 | cMapDisplay_OnScreen | decompiled */
undefined4 __thiscall cMapDisplay_OnScreen(int param_1,short param_2,short param_3,char param_4)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_4 == '\0') {
    if ((((*(short *)(param_1 + 0x28) <= param_2) && (param_2 <= *(short *)(param_1 + 0x2c))) &&
        (*(short *)(param_1 + 0x2a) <= param_3)) && (param_3 <= *(short *)(param_1 + 0x2e))) {
      uVar1 = 1;
    }
  }
  else if ((((int)*(short *)(param_1 + 0x28) + (int)*(short *)(param_1 + 0x34) <= (int)param_2) &&
           ((int)param_2 <= (int)*(short *)(param_1 + 0x2c) - (int)*(short *)(param_1 + 0x36))) &&
          (((int)*(short *)(param_1 + 0x38) + (int)*(short *)(param_1 + 0x2a) <= (int)param_3 &&
           ((int)param_3 <= (int)*(short *)(param_1 + 0x2e) - (int)*(short *)(param_1 + 0x3a))))) {
    return 1;
  }
  return uVar1;
}

/* 00456ad0 | cMapDisplay_NearScreen | decompiled */
undefined4 __thiscall cMapDisplay_NearScreen(int param_1,short param_2,short param_3)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((((*(short *)(param_1 + 0x28) + -1 <= (int)param_2) &&
       ((int)param_2 <= *(short *)(param_1 + 0x2c) + 1)) &&
      (*(short *)(param_1 + 0x2a) + -1 <= (int)param_3)) &&
     ((int)param_3 <= *(short *)(param_1 + 0x2e) + 1)) {
    uVar1 = 1;
  }
  return uVar1;
}

/* 00456b10 | cMapDisplay_Centre | decompiled */
void __thiscall
cMapDisplay_Centre(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5)

{
  if (*(int *)(param_1 + 4) != 0) {
    cMapDisplay_MoveCentre(param_2,param_3,param_4,param_5);
  }
  return;
}

/* 00456b40 | cMapDisplay_Slide | decompiled */
void __thiscall
cMapDisplay_Slide(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  if (*(int *)(param_1 + 4) != 0) {
    cMapDisplay_MoveSlide(param_2,param_3,param_4,param_5);
  }
  return;
}

/* 00456b70 | cMapDisplay_MoveCentre | decompiled */
void __thiscall
cMapDisplay_MoveCentre(int param_1,short param_2,short param_3,short param_4,short param_5)

{
  ushort uVar1;
  short sVar2;
  short sVar3;
  uint uVar4;
  ushort uVar5;
  ushort uVar6;
  
  if (*(int *)(param_1 + 4) != 0) {
    uVar4 = (int)(short)((*(short *)(param_1 + 0x34) - *(short *)(param_1 + 0x36)) * 0x30 +
                        *(short *)(param_1 + 0x14)) / 2;
    sVar2 = (short)uVar4;
    param_2 = param_2 + (short)((int)((uint)(ushort)(sVar2 >> 0xf) << 0x10 | uVar4 & 0xffff) / -0x30
                               );
    uVar4 = (int)(short)((*(short *)(param_1 + 0x38) - *(short *)(param_1 + 0x3a)) * 0x30 +
                        *(short *)(param_1 + 0x16)) / 2;
    sVar3 = (short)uVar4;
    param_3 = param_3 + (short)((int)((uint)(ushort)(sVar3 >> 0xf) << 0x10 | uVar4 & 0xffff) / -0x30
                               );
    uVar5 = param_4 + (short)((sVar2 + 0x18) % 0x30);
    uVar6 = param_5 + (short)((sVar3 + 0x18) % 0x30);
    if ((short)uVar5 < 0) {
      uVar1 = (ushort)(0x2f - uVar5) / 0x30;
      param_2 = param_2 - uVar1;
      uVar5 = uVar5 + uVar1 * 0x30;
    }
    if ((short)uVar6 < 0) {
      uVar1 = (ushort)(0x2f - uVar6) / 0x30;
      param_3 = param_3 - uVar1;
      uVar6 = uVar6 + uVar1 * 0x30;
    }
    if (0x2f < (short)uVar5) {
      param_2 = param_2 + uVar5 / 0x30;
      uVar5 = uVar5 % 0x30;
    }
    if (0x2f < (short)uVar6) {
      param_3 = param_3 + uVar6 / 0x30;
      uVar6 = uVar6 % 0x30;
    }
    cMapDisplay_MoveLeftTop(param_2,param_3,uVar5,uVar6);
  }
  return;
}

/* 00456cb0 | cMapDisplay_MoveSlide | decompiled */
void __thiscall
cMapDisplay_MoveSlide(int param_1,short param_2,short param_3,short param_4,short param_5)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  
  if (*(int *)(param_1 + 4) != 0) {
    param_2 = *(short *)(param_1 + 0x28) + param_2;
    param_3 = *(short *)(param_1 + 0x2a) + param_3;
    uVar2 = *(short *)(param_1 + 0x30) + param_4;
    uVar3 = *(short *)(param_1 + 0x32) + param_5;
    if ((short)uVar2 < 0) {
      uVar1 = (ushort)(0x2f - uVar2) / 0x30;
      param_2 = param_2 - uVar1;
      uVar2 = uVar2 + uVar1 * 0x30;
    }
    if ((short)uVar3 < 0) {
      uVar1 = (ushort)(0x2f - uVar3) / 0x30;
      param_3 = param_3 - uVar1;
      uVar3 = uVar3 + uVar1 * 0x30;
    }
    if (0x2f < (short)uVar2) {
      param_2 = param_2 + uVar2 / 0x30;
      uVar2 = uVar2 % 0x30;
    }
    if (0x2f < (short)uVar3) {
      param_3 = param_3 + uVar3 / 0x30;
      uVar3 = uVar3 % 0x30;
    }
    cMapDisplay_MoveLeftTop(param_2,param_3,uVar2,uVar3);
  }
  return;
}

/* 00456d90 | cMapDisplay_MoveLeftTop | decompiled */
void __thiscall
cMapDisplay_MoveLeftTop(int param_1,short param_2,short param_3,short param_4,short param_5)

{
  short sVar1;
  
  if (*(int *)(param_1 + 4) != 0) {
    if (param_2 < 0) {
      param_2 = 0;
      param_4 = 0;
    }
    if (param_3 < 0) {
      param_3 = 0;
      param_5 = 0;
    }
    if ((int)(short)(DAT_00503e00 + -1) <=
        ((int)*(short *)(param_1 + 0x14) + (int)param_4) / 0x30 + (int)param_2) {
      sVar1 = *(short *)(param_1 + 0x1c);
      param_4 = 0;
      param_2 = ((DAT_00503e00 + -1) - (ushort)(0 < sVar1)) - *(short *)(param_1 + 0x18);
      if (0 < sVar1) {
        param_4 = 0x30 - sVar1;
      }
    }
    if ((int)(short)(DAT_00503e02 + -1) <=
        ((int)*(short *)(param_1 + 0x16) + (int)param_5) / 0x30 + (int)param_3) {
      sVar1 = *(short *)(param_1 + 0x1e);
      param_5 = 0;
      param_3 = ((DAT_00503e02 + -1) - (ushort)(0 < sVar1)) - *(short *)(param_1 + 0x1a);
      if (0 < sVar1) {
        param_5 = 0x30 - sVar1;
      }
    }
    *(short *)(param_1 + 0x28) = param_2;
    *(short *)(param_1 + 0x2a) = param_3;
    *(short *)(param_1 + 0x30) = param_4;
    *(short *)(param_1 + 0x32) = param_5;
    *(ushort *)(param_1 + 0x2c) =
         (ushort)(0 < *(short *)(param_1 + 0x1c)) + *(short *)(param_1 + 0x18) + param_2;
    *(ushort *)(param_1 + 0x2e) =
         (ushort)(0 < *(short *)(param_1 + 0x1e)) + *(short *)(param_1 + 0x1a) + param_3;
  }
  return;
}

/* 00456ee0 | cMapDisplay_Redraw | decompiled */
void __fastcall cMapDisplay_Redraw(undefined4 *param_1)

{
  ushort uVar1;
  short sVar2;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  int iVar3;
  undefined2 extraout_var_01;
  undefined2 extraout_var_02;
  undefined1 *puVar4;
  undefined1 *puVar5;
  
  if (param_1[1] != 0) {
    if (param_1[3] != 0) {
      xFillRectBM_long_int_int_int_int_short
                (0x27,(int)*(short *)(param_1 + 0xc),(int)*(short *)((int)param_1 + 0x32),
                 (int)*(short *)(param_1 + 5),(int)*(short *)((int)param_1 + 0x16),10);
      *(undefined1 *)((int)param_1 + 0x1a5) = 1;
      param_1[3] = 0;
      if ((code *)*param_1 != (code *)0x0) {
        (*(code *)*param_1)(0x27,CONCAT22(extraout_var_01,*(undefined2 *)(param_1 + 0xc)),
                            CONCAT22(extraout_var,*(undefined2 *)((int)param_1 + 0x32)));
      }
      cMapDisplay_DisplayData();
      param_1[2] = 1;
      *(undefined1 *)((int)param_1 + 0x1a5) = 1;
      return;
    }
    if (*(short *)(param_1 + 0xf) == 0) {
      cMapDisplay_DirtyAll();
    }
    cMapDisplay_ConstructHiddenData();
    cMapDisplay_ConstructTerrainData();
    cMapDisplay_ConstructArmyData();
    cMapDisplay_ConstructMovePathData();
    cMapDisplay_ConstructCityData();
    cMapDisplay_ConstructRuinData();
    cMapDisplay_ConstructItemData();
    cMapDisplay_ConstructCurrArmyData();
    cMapDisplay_CheckForDirt();
    cMapDisplay_DrawData();
    if ((code *)*param_1 != (code *)0x0) {
      (*(code *)*param_1)(0x27,CONCAT22(extraout_var_02,*(undefined2 *)(param_1 + 0xc)),
                          CONCAT22(extraout_var_00,*(undefined2 *)((int)param_1 + 0x32)));
    }
    cMapDisplay_DisplayData();
    uVar1 = (ushort)(*(short *)(param_1 + 0xf) + 1 >> 0x1f);
    *(ushort *)(param_1 + 0xf) =
         (((ushort)(*(short *)(param_1 + 0xf) + 1) ^ uVar1) - uVar1 & 0xf ^ uVar1) - uVar1;
    sVar2 = xDice(1,6,0);
    if (sVar2 == 1) {
      iVar3 = *(short *)((int)param_1 + 0x3e) + 1;
      uVar1 = (ushort)(iVar3 >> 0x1f);
      *(ushort *)((int)param_1 + 0x3e) = (((ushort)iVar3 ^ uVar1) - uVar1 & 0xf ^ uVar1) - uVar1;
    }
    DAT_004fbfb0 = (short)((DAT_004fbfb0 + 1) % 3);
    if (DAT_004fbfb0 == 0) {
      uVar1 = (ushort)(DAT_004fbfb4 + 1 >> 0x1f);
      DAT_004fbfb4 = (((ushort)(DAT_004fbfb4 + 1) ^ uVar1) - uVar1 & 3 ^ uVar1) - uVar1;
    }
    param_1[2] = 1;
    *(undefined1 *)((int)param_1 + 0x1a5) = 0;
    *(undefined2 *)((int)param_1 + 0x1a6) = *(undefined2 *)(param_1 + 10);
    *(undefined2 *)(param_1 + 0x6a) = *(undefined2 *)((int)param_1 + 0x2a);
    iVar3 = param_1[0x6d];
    *(undefined2 *)((int)param_1 + 0x1aa) = *(undefined2 *)(param_1 + 0xc);
    *(undefined2 *)(param_1 + 0x6b) = *(undefined2 *)((int)param_1 + 0x32);
    puVar4 = (undefined1 *)param_1[0x10];
    puVar5 = (undefined1 *)param_1[0x6c];
    for (; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
  }
  return;
}

/* 00457090 | cMapDisplay_CheckForDirt | decompiled */
void __fastcall cMapDisplay_CheckForDirt(int param_1)

{
  ushort *puVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  ushort uVar5;
  byte bVar6;
  ushort uVar7;
  short sVar8;
  short sVar9;
  ushort *puVar10;
  ushort *puVar11;
  int iVar12;
  char *pcVar13;
  bool bVar14;
  bool bVar15;
  short local_e;
  char *local_8;
  
  if (*(char *)(param_1 + 0x1a4) != '\0') {
    *(undefined1 *)(param_1 + 0x1a4) = 0;
    *(undefined1 *)(param_1 + 0x1a5) = 1;
    return;
  }
  if ((((*(short *)(param_1 + 0x28) == *(short *)(param_1 + 0x1a6)) &&
       (*(short *)(param_1 + 0x2a) == *(short *)(param_1 + 0x1a8))) &&
      (*(short *)(param_1 + 0x30) == *(short *)(param_1 + 0x1aa))) &&
     (*(short *)(param_1 + 0x32) == *(short *)(param_1 + 0x1ac))) {
    sVar8 = 0;
    puVar10 = *(ushort **)(param_1 + 0x40);
    local_e = 0;
    local_8 = *(char **)(param_1 + 0x1b0);
    sVar4 = *(short *)(param_1 + 0x22) * *(short *)(param_1 + 0x20);
    if (0 < sVar4) {
      do {
        if ((((byte)((ushort)*(undefined2 *)(local_8 + 8) >> 8) & 0xfe) != 0xe) ||
           (((byte)(puVar10[4] >> 8) & 0xfe) != 0xe)) {
          puVar1 = puVar10 + 3;
          bVar6 = (byte)*puVar1;
          if ((bVar6 & 0x20) == 0) {
            if (((DAT_00564d15 == '\0') || (DAT_004fbfb0 != 0)) ||
               ((10 < (*puVar10 & 0x1f) || ((&DAT_00535f0c)[(uint)(*puVar10 & 0x1f) * 0x2c] != 1))))
            {
              if (((char)puVar10[8] == '\0') || (uVar7 = puVar10[9], (uVar7 & 0x300) == 0)) {
LAB_00457231:
                if (((byte)(*puVar10 >> 8) & 0x1c) == 0x10) {
                  if (0x30 < sVar8) {
                    *(undefined1 *)(param_1 + 0x1a5) = 1;
                    return;
                  }
                  *(byte *)puVar1 = bVar6 | 0x20;
                  sVar8 = sVar8 + 1;
                }
                else if (((puVar10[1] & 0x4000) == 0) || ((puVar10[1] & 0x8000) == 0)) {
                  if ((bVar6 & 1) != 0) {
                    sVar9 = sVar8 + 1;
                    *(byte *)puVar1 = bVar6 | 0x20;
                    if (DAT_00560758 == '\0') {
                      sVar2 = *(short *)(param_1 + 0x20);
                      sVar3 = local_e % sVar2;
                      iVar12 = (int)sVar2;
                      bVar14 = sVar3 - iVar12 == -1;
                      bVar15 = (int)local_e < sVar4 - iVar12;
                      if (sVar2 <= local_e) {
                        sVar9 = sVar8 + 2;
                        *(byte *)(puVar10 + iVar12 * -0xe + 3) =
                             (byte)puVar10[iVar12 * -0xe + 3] | 0x20;
                        if (!bVar14) {
                          sVar9 = sVar8 + 3;
                          *(byte *)(puVar10 + *(short *)(param_1 + 0x20) * -0xe + 0x11) =
                               (byte)puVar10[*(short *)(param_1 + 0x20) * -0xe + 0x11] | 0x20;
                          goto LAB_00457331;
                        }
LAB_0045733e:
                        if (bVar14) goto LAB_0045735f;
                        if (bVar15) {
                          sVar9 = sVar9 + 1;
                          *(byte *)(puVar10 + *(short *)(param_1 + 0x20) * 0xe + 0x11) =
                               (byte)puVar10[*(short *)(param_1 + 0x20) * 0xe + 0x11] | 0x20;
                          goto LAB_0045735f;
                        }
                      }
                      else {
LAB_00457331:
                        if (!bVar14) {
                          *(byte *)(puVar10 + 0x11) = (byte)puVar10[0x11] | 0x20;
                          sVar9 = sVar9 + 1;
                          goto LAB_0045733e;
                        }
LAB_0045735f:
                        if (bVar15) {
                          sVar9 = sVar9 + 1;
                          *(byte *)(puVar10 + *(short *)(param_1 + 0x20) * 0xe + 3) =
                               (byte)puVar10[*(short *)(param_1 + 0x20) * 0xe + 3] | 0x20;
                        }
                      }
                      if (sVar3 != 0) {
                        if (bVar15) {
                          sVar9 = sVar9 + 1;
                          *(byte *)(puVar10 + *(short *)(param_1 + 0x20) * 0xe + -0xb) =
                               (byte)puVar10[*(short *)(param_1 + 0x20) * 0xe + -0xb] | 0x20;
                        }
                        *(byte *)(puVar10 + -0xb) = (byte)puVar10[-0xb] | 0x20;
                        sVar9 = sVar9 + 1;
                      }
                      if ((sVar3 != 0) && (sVar2 <= local_e)) {
                        *(byte *)(puVar10 + *(short *)(param_1 + 0x20) * -0xe + -0xb) =
                             (byte)puVar10[*(short *)(param_1 + 0x20) * -0xe + -0xb] | 0x20;
                        sVar9 = sVar9 + 1;
                      }
                    }
                    sVar8 = sVar9;
                    if (0x30 < sVar8) {
                      *(undefined1 *)(param_1 + 0x1a5) = 1;
                      return;
                    }
                  }
                  if (((byte)*puVar10 & 0x1f) == 0x15) {
                    if (0x30 < sVar8) {
                      *(undefined1 *)(param_1 + 0x1a5) = 1;
                      return;
                    }
                    *(byte *)puVar1 = (byte)*puVar1 | 0x20;
                    sVar8 = sVar8 + 1;
                  }
                  else {
                    bVar6 = ((byte)*puVar1 ^ local_8[6]) & 0x20 ^ local_8[6];
                    bVar15 = bVar6 == 0;
                    local_8[6] = bVar6;
                    iVar12 = 0x1c;
                    puVar11 = puVar10;
                    pcVar13 = local_8;
                    do {
                      if (iVar12 == 0) break;
                      iVar12 = iVar12 + -1;
                      bVar15 = (char)*puVar11 == *pcVar13;
                      puVar11 = (ushort *)((int)puVar11 + 1);
                      pcVar13 = pcVar13 + 1;
                    } while (bVar15);
                    if (!bVar15) {
                      if (0x30 < sVar8) {
                        *(undefined1 *)(param_1 + 0x1a5) = 1;
                        return;
                      }
                      *(byte *)puVar1 = (byte)*puVar1 | 0x20;
                      sVar8 = sVar8 + 1;
                    }
                  }
                }
                else {
                  if (0x30 < sVar8) {
                    *(undefined1 *)(param_1 + 0x1a5) = 1;
                    return;
                  }
                  *(byte *)puVar1 = bVar6 | 0x20;
                  sVar8 = sVar8 + 1;
                }
              }
              else if (((uVar7 & 0xfc00) == 0) ||
                      (((uVar5 = uVar7 & 0xf, uVar5 != 0 && (uVar5 != 3)) && (uVar5 != 0xb)))) {
                uVar7 = uVar7 & 0xf;
                if (((uVar7 != 8) && (uVar7 != 9)) && ((uVar7 != 0xc && (uVar7 != 0xd))))
                goto LAB_00457231;
                if (0x30 < sVar8) {
                  *(undefined1 *)(param_1 + 0x1a5) = 1;
                  return;
                }
                *(byte *)puVar1 = bVar6 | 0x20;
                sVar8 = sVar8 + 1;
              }
              else {
                if (0x30 < sVar8) {
                  *(undefined1 *)(param_1 + 0x1a5) = 1;
                  return;
                }
                *(byte *)puVar1 = bVar6 | 0x20;
                sVar8 = sVar8 + 1;
              }
            }
            else {
              if (0x30 < sVar8) {
                *(undefined1 *)(param_1 + 0x1a5) = 1;
                return;
              }
              *(byte *)puVar1 = bVar6 | 0x20;
              sVar8 = sVar8 + 1;
            }
          }
        }
        local_e = local_e + 1;
        puVar10 = puVar10 + 0xe;
        local_8 = local_8 + 0x1c;
        if (sVar4 <= local_e) {
          return;
        }
      } while( true );
    }
  }
  else {
    *(undefined1 *)(param_1 + 0x1a5) = 1;
  }
  return;
}

/* 00457500 | cMapDisplay_ConstructItemData | decompiled */
void __fastcall cMapDisplay_ConstructItemData(int param_1)

{
  short sVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  ushort uVar5;
  int iVar6;
  
  iVar4 = *(int *)(param_1 + 0x40);
  sVar3 = *(short *)(param_1 + 0x22) * *(short *)(param_1 + 0x20);
  if (0 < sVar3) {
    do {
      *(ushort *)(iVar4 + 4) = *(ushort *)(iVar4 + 4) & 0xffef;
      iVar4 = iVar4 + 0x1c;
      sVar3 = sVar3 + -1;
    } while (sVar3 != 0);
  }
  sVar3 = 0;
  if (0 < DAT_0055cb72) {
    do {
      iVar4 = (int)sVar3;
      if (((&DAT_0055cc24)[iVar4 * 0xd8] & 3) == 3) {
        sVar1 = (&DAT_0055cc1e)[iVar4 * 0x6c];
        if ((*(short *)(param_1 + 0x28) <= sVar1) && (sVar1 <= *(short *)(param_1 + 0x2c))) {
          sVar2 = (&DAT_0055cc20)[iVar4 * 0x6c];
          if ((*(short *)(param_1 + 0x2a) <= sVar2) && (sVar2 <= *(short *)(param_1 + 0x2e))) {
            iVar6 = ((int)(short)(sVar2 - *(short *)(param_1 + 0x2a)) *
                     (int)*(short *)(param_1 + 0x20) +
                    (int)(short)(sVar1 - *(short *)(param_1 + 0x28))) * 0x1c +
                    *(int *)(param_1 + 0x40);
            uVar5 = *(ushort *)(iVar6 + 4) | 0x10;
            *(ushort *)(iVar6 + 4) = uVar5;
            *(ushort *)(iVar6 + 4) =
                 ((ushort)((byte)(&DAT_0055cc24)[iVar4 * 0xd8] >> 2) << 5 ^ uVar5) & 0x7e0 ^ uVar5;
          }
        }
      }
      sVar3 = sVar3 + 1;
    } while (sVar3 < DAT_0055cb72);
  }
  return;
}

/* 004575e0 | cMapDisplay_ConstructArmyData | decompiled */
void __fastcall cMapDisplay_ConstructArmyData(int param_1)

{
  ushort uVar1;
  bool bVar2;
  byte bVar3;
  ushort uVar4;
  ushort uVar5;
  int iVar6;
  int iVar7;
  ushort *puVar8;
  int iVar9;
  short sVar10;
  short sVar11;
  short sStack_10;
  undefined1 local_e;
  short local_4;
  
  sVar10 = *(short *)(param_1 + 0x22) * *(short *)(param_1 + 0x20);
  puVar8 = *(ushort **)(param_1 + 0x40);
  if (0 < sVar10) {
    do {
      puVar8[1] = puVar8[1] & 0xbfff;
      bVar3 = (byte)puVar8[3] & 0x7f;
      *(byte *)(puVar8 + 3) = bVar3;
      *(byte *)(puVar8 + 3) = bVar3 | 0x10;
      uVar4 = *puVar8;
      *puVar8 = uVar4 & 0xbfff;
      *puVar8 = uVar4 & 0x3fff;
      *(byte *)((int)puVar8 + 7) = *(byte *)((int)puVar8 + 7) & 0xef;
      *(byte *)(puVar8 + 3) = (byte)puVar8[3] & 0xfe;
      uVar4 = puVar8[1];
      puVar8[1] = uVar4 & 0x7fff;
      puVar8[1] = uVar4 & 0x43ff;
      *(byte *)(puVar8 + 3) = (byte)puVar8[3] & 0xbf;
      sVar10 = sVar10 + -1;
      puVar8 = puVar8 + 0xe;
    } while (sVar10 != 0);
  }
  sStack_10 = 1;
  if (1 < DAT_0054fe50) {
    do {
      iVar6 = (int)sStack_10;
      iVar7 = iVar6 * 0x1c;
      if ((*(byte *)((int)&DAT_0054fe62 + iVar7 + 1) & 0x40) != 0) {
        if ((*(short *)(param_1 + 0x28) <= *(short *)(&DAT_0054fe52 + iVar7)) &&
           (*(short *)(&DAT_0054fe52 + iVar7) <= *(short *)(param_1 + 0x2c))) {
          sVar10 = *(short *)(&DAT_0054fe54 + iVar7);
          if ((*(short *)(param_1 + 0x2a) <= sVar10) && (sVar10 <= *(short *)(param_1 + 0x2e))) {
            uVar4 = ((&DAT_0054fe5e)[iVar6 * 0xe] & 0x1e0) >> 5;
            if (uVar4 < 8) {
              iVar9 = (int)(short)uVar4;
              if ((&DAT_0056ea90)[iVar9 * 0x278] != 0) {
                bVar2 = false;
                sVar11 = 0;
                if (0 < (short)(&DAT_0056eaa8)[iVar9 * 0x278]) {
                  do {
                    if (*(short *)(&DAT_0056ea94 + ((int)sVar11 + iVar9 * 0x278) * 2) == sStack_10)
                    {
                      bVar2 = true;
                      break;
                    }
                    sVar11 = sVar11 + 1;
                  } while (sVar11 < (short)(&DAT_0056eaa8)[iVar9 * 0x278]);
                }
                if (bVar2) {
                  iVar7 = ((int)(short)(sVar10 - *(short *)(param_1 + 0x2a)) *
                           (int)*(short *)(param_1 + 0x20) +
                          (int)(short)(*(short *)(&DAT_0054fe52 + iVar7) -
                                      *(short *)(param_1 + 0x28))) * 0x1c + *(int *)(param_1 + 0x40)
                  ;
                  uVar4 = *(ushort *)(iVar7 + 2);
                  if ((uVar4 & 0x3c00) == 0) {
                    *(ushort *)(iVar7 + 2) = uVar4 & 0xc7ff | 0x400;
                  }
                  goto LAB_00457ca8;
                }
              }
            }
            puVar8 = (ushort *)
                     (((int)(short)(*(short *)(&DAT_0054fe54 + iVar7) - *(short *)(param_1 + 0x2a))
                       * (int)*(short *)(param_1 + 0x20) +
                      (int)(short)(*(short *)(&DAT_0054fe52 + iVar7) - *(short *)(param_1 + 0x28)))
                      * 0x1c + *(int *)(param_1 + 0x40));
            uVar5 = (&DAT_0054fe5e)[iVar6 * 0xe] & 0x1f;
            if (uVar5 == 0x10) {
              uVar5 = (ushort)((byte)(&DAT_00556bb2)
                                     [(uint)(((&DAT_0054fe62)[iVar6 * 0xe] & 0x3f00) >> 8) * 0xb8]
                              >> 6) * 2 + 0x10 +
                      (ushort)(((&DAT_00556bb2)
                                [(uint)(((&DAT_0054fe62)[iVar6 * 0xe] & 0x3f00) >> 8) * 0xb8] & 0x20
                               ) >> 5);
              iVar9 = (uint)(((&DAT_0054fe5e)[iVar6 * 0xe] & 0x1e0) >> 5) * 0x10;
              if (((&DAT_0055edc4)[iVar9] != '\0') &&
                 (*(short *)(&DAT_0055edc6 + iVar9) == sStack_10)) {
                *(byte *)(puVar8 + 3) = (byte)puVar8[3] | 0x40;
              }
            }
            if ((*(ushort *)(&DAT_0054fe64 + iVar7) & 8) != 0) {
              uVar5 = 0xf;
            }
            local_e = (undefined1)uVar5;
            if ((*(ushort *)(&DAT_0054fe64 + iVar7) & 0x4000) == 0) {
              *(byte *)(puVar8 + 3) = (byte)puVar8[3] & 0xef;
            }
            if ((puVar8[4] & 1) == 0) {
              if ((((((byte)(*puVar8 >> 8) & 0x1c) == 0xc) &&
                   ((*(byte *)((int)puVar8 + 0xf) & 3) != 0)) && ((DAT_0053c38c._2_1_ & 4) == 0)) &&
                 ((uint)(((&DAT_0054fe5e)[iVar6 * 0xe] & 0x1e0) >> 5) != (int)DAT_00560b20)) {
                if ((puVar8[1] & 0x3c00) == 0) {
                  puVar8[1] = puVar8[1] & 0xc7ff | 0x400;
                }
              }
              else {
                uVar1 = puVar8[1];
                if ((uVar1 & 0x4000) == 0) {
                  puVar8[1] = uVar1 | 0x4000;
                  puVar8[2] = ((ushort)(&DAT_0054fe5e)[iVar6 * 0xe] >> 5 ^ puVar8[2]) & 0xf ^
                              puVar8[2];
                  uVar4 = puVar8[1] & 0xc7ff | 0x400;
                  puVar8[1] = uVar4;
                  uVar4 = ((&DAT_0054fe5e)[iVar6 * 0xe] << 5 ^ uVar4) & 0x3e0 ^ uVar4;
                  puVar8[1] = uVar4;
                  puVar8[1] = (uVar5 ^ uVar4) & 0x1f ^ uVar4;
                  if ((((&DAT_0054fe5d)[iVar7] & 2) == 0) || (((&DAT_0054fe64)[iVar7] & 8) != 0)) {
                    *(byte *)((int)puVar8 + 7) = *(byte *)((int)puVar8 + 7) & 0xef;
                  }
                  else {
                    *(byte *)((int)puVar8 + 7) = *(byte *)((int)puVar8 + 7) | 0x10;
                  }
                  if ((*(byte *)((int)&DAT_0054fe62 + iVar7 + 1) & 0x80) != 0) {
                    *(byte *)((int)puVar8 + 3) = *(byte *)((int)puVar8 + 3) | 0x80;
                  }
                  if ((puVar8[1] & 0x3e0) == 0x200) {
                    *(byte *)((int)puVar8 + 1) = *(byte *)((int)puVar8 + 1) | 0x40;
                    if (((puVar8[3] & 0x80) == 0) && (DAT_00560e52 == 5)) {
                      local_4 = 0;
                      do {
                        if (((&DAT_00536b30)[local_4 * 0x1f8] != '\0') &&
                           (sVar10 = 0, 0 < DAT_0055cb72)) {
                          do {
                            iVar7 = (int)sVar10;
                            iVar9 = _stricmp((char *)(&DAT_0055cc14 + iVar7 * 0x36),
                                             (&PTR_s_artwhite_004fc0c8)[local_4]);
                            if ((iVar9 == 0) &&
                               ((((&DAT_0055cc24)[iVar7 * 0xd8] & 3) == 1 &&
                                ((uint)(((&DAT_0054fe62)[iVar6 * 0xe] & 0x3f00) >> 8) ==
                                 (int)(short)(&DAT_0055cc22)[iVar7 * 0x6c])))) {
                              *(byte *)(puVar8 + 3) = (byte)puVar8[3] | 0x80;
                              break;
                            }
                            sVar10 = sVar10 + 1;
                          } while (sVar10 < DAT_0055cb72);
                        }
                        local_4 = local_4 + 1;
                      } while (local_4 < 8);
                    }
                  }
                  else if (uVar5 != 0xf) {
                    uVar4 = *puVar8;
                    *puVar8 = uVar4 & 0x7fff;
                    if ((&DAT_0053c4f0)
                        [((uint)((puVar8[1] & 0x3e0) >> 5) + (puVar8[2] & 0xf) * 0x10) * 0xfc] ==
                        '\x04') {
                      *puVar8 = uVar4 & 0x7fff | 0x8000;
                    }
                  }
                }
                else {
                  puVar8[1] = (uVar1 + 0x400 ^ uVar1) & 0x3c00 ^ uVar1;
                  iVar9 = GetDispPri(CONCAT22(sStack_10,uVar4));
                  uVar4 = puVar8[1];
                  if (*(short *)(iVar9 + (uint)((uVar4 & 0x3e0) >> 5) * 2) <
                      *(short *)(iVar9 + ((ushort)(&DAT_0054fe5e)[iVar6 * 0xe] & 0x1f) * 2)) {
                    uVar4 = ((&DAT_0054fe5e)[iVar6 * 0xe] << 5 ^ uVar4) & 0x3e0 ^ uVar4;
                    puVar8[1] = uVar4;
                    puVar8[1] = (uVar5 ^ uVar4) & 0x1f ^ uVar4;
                    if ((((&DAT_0054fe5d)[iVar7] & 2) == 0) || (((&DAT_0054fe64)[iVar7] & 8) != 0))
                    {
                      *(byte *)((int)puVar8 + 7) = *(byte *)((int)puVar8 + 7) & 0xef;
                    }
                    else {
                      *(byte *)((int)puVar8 + 7) = *(byte *)((int)puVar8 + 7) | 0x10;
                    }
                    if ((*(byte *)((int)&DAT_0054fe62 + iVar7 + 1) & 0x80) != 0) {
                      *(byte *)((int)puVar8 + 3) = *(byte *)((int)puVar8 + 3) | 0x80;
                    }
                    if (((puVar8[1] & 0x3e0) == 0x200) &&
                       (*(byte *)((int)puVar8 + 1) = *(byte *)((int)puVar8 + 1) | 0x40,
                       (puVar8[3] & 0x80) == 0)) {
                      local_4 = 0;
                      do {
                        if (((&DAT_00536b30)[local_4 * 0x1f8] != '\0') &&
                           (sVar10 = 0, 0 < DAT_0055cb72)) {
                          do {
                            iVar7 = (int)sVar10;
                            iVar9 = _stricmp((char *)(&DAT_0055cc14 + iVar7 * 0x36),
                                             (&PTR_s_artwhite_004fc0c8)[local_4]);
                            if ((iVar9 == 0) &&
                               ((((&DAT_0055cc24)[iVar7 * 0xd8] & 3) == 1 &&
                                ((uint)(((&DAT_0054fe62)[iVar6 * 0xe] & 0x3f00) >> 8) ==
                                 (int)(short)(&DAT_0055cc22)[iVar7 * 0x6c])))) {
                              *(byte *)(puVar8 + 3) = (byte)puVar8[3] | 0x80;
                              break;
                            }
                            sVar10 = sVar10 + 1;
                          } while (sVar10 < DAT_0055cb72);
                        }
                        local_4 = local_4 + 1;
                      } while (local_4 < 8);
                    }
                  }
                  if (uVar5 == 0xf) {
LAB_00457c9f:
                    *puVar8 = *puVar8 & 0x7fff;
                  }
                  else if (((&DAT_0054fe5e)[iVar6 * 0xe] & 0x1f) == 0x10) {
                    sVar10 = findHeroFly((uint)CONCAT12(local_e,sStack_10));
                    if (sVar10 == 2) {
                      *(byte *)((int)puVar8 + 1) = *(byte *)((int)puVar8 + 1) | 0x80;
                    }
                  }
                  else if ((&DAT_0053c4f0)
                           [((puVar8[2] & 0xf) * 0x10 + (uint)((&DAT_0054fe5e)[iVar6 * 0xe] & 0x1f))
                            * 0xfc] != '\x04') goto LAB_00457c9f;
                }
              }
            }
          }
        }
      }
LAB_00457ca8:
      sStack_10 = sStack_10 + 1;
    } while (sStack_10 < DAT_0054fe50);
  }
  return;
}

/* 00457cd0 | cMapDisplay_ConstructCurrArmyData | decompiled */
void __fastcall cMapDisplay_ConstructCurrArmyData(int param_1)

{
  int iVar1;
  char cVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  byte bVar12;
  uint uVar13;
  int iVar14;
  ushort uVar15;
  short sVar16;
  bool bVar17;
  short local_12;
  short local_4;
  
  iVar5 = xcDisplay_xGetCurrentView();
  local_12 = 0;
  do {
    iVar6 = (int)local_12;
    iVar14 = param_1 + iVar6 * 0x2c;
    *(undefined1 *)(iVar14 + 0x44) = 0;
    if (((iVar5 != 0xd) && ((&DAT_00536b30)[iVar6 * 0x1f8] != '\0')) &&
       ((&DAT_00536b31)[iVar6 * 0x1f8] != '\0')) {
      iVar10 = iVar6 * 0x4f0;
      sVar16 = (&DAT_0056ea90)[iVar6 * 0x278];
      if (sVar16 != 0) {
        iVar11 = (int)sVar16;
        sVar4 = *(short *)(&DAT_0054fe52 + iVar11 * 0x1c);
        iVar1 = iVar11 * 0x1c;
        if ((*(short *)(param_1 + 0x28) <= sVar4) && (sVar4 <= *(short *)(param_1 + 0x2c))) {
          sVar3 = *(short *)(&DAT_0054fe54 + iVar1);
          if ((*(short *)(param_1 + 0x2a) <= sVar3) &&
             ((sVar3 <= *(short *)(param_1 + 0x2e) &&
              ((*(byte *)(*(int *)(param_1 + 0x40) + 8 +
                         ((int)(short)(sVar3 - *(short *)(param_1 + 0x2a)) *
                          (int)*(short *)(param_1 + 0x20) +
                         (int)(short)(sVar4 - *(short *)(param_1 + 0x28))) * 0x1c) & 1) == 0)))) {
            *(undefined1 *)(iVar14 + 0x44) = 1;
            *(undefined *)(iVar14 + 0x5a) = (&DAT_0056eab8)[iVar10];
            *(undefined1 *)(iVar14 + 0x58) = 0;
            *(undefined1 *)(iVar14 + 0x59) = 0;
            *(undefined1 *)(iVar14 + 0x5b) = 0;
            *(undefined1 *)(iVar14 + 0x45) = 0;
            *(undefined1 *)(iVar14 + 0x5d) = 0;
            *(undefined1 *)(iVar14 + 0x5e) = 0;
            *(undefined1 *)(iVar14 + 0x5c) = 0;
            uVar15 = (&DAT_0054fe5e)[iVar11 * 0xe] & 0x1f;
            *(ushort *)(iVar14 + 0x52) = uVar15;
            *(ushort *)(iVar14 + 0x54) = uVar15;
            if (((byte)(&DAT_0054fe5e)[iVar11 * 0xe] & 0x1f) == 0x10) {
              sVar4 = uVar15 + (ushort)((byte)(&DAT_00556bb2)
                                              [(uint)(((&DAT_0054fe62)[iVar11 * 0xe] & 0x3f00) >> 8)
                                               * 0xb8] >> 6) * 2;
              *(short *)(iVar14 + 0x54) = sVar4;
              *(ushort *)(iVar14 + 0x54) =
                   (ushort)(((&DAT_00556bb2)
                             [(uint)(((&DAT_0054fe62)[iVar11 * 0xe] & 0x3f00) >> 8) * 0xb8] & 0x20)
                           >> 5) + sVar4;
              *(undefined1 *)(iVar14 + 0x58) = 1;
              if (((&DAT_0055edc4)[iVar6 * 0x10] != '\0') &&
                 (*(short *)(&DAT_0055edc6 + iVar6 * 0x10) == sVar16)) {
                *(undefined1 *)(iVar14 + 0x5c) = 1;
              }
            }
            if (((&DAT_0054fe64)[iVar1] & 8) != 0) {
              *(undefined2 *)(iVar14 + 0x54) = 0xf;
            }
            sVar16 = *(short *)(&DAT_0056eaac + iVar10);
            *(bool *)(iVar14 + 0x59) = sVar16 == 2;
            if (*(char *)(iVar14 + 0x58) != '\0') {
              if (sVar16 == 2) {
                *(undefined1 *)(iVar14 + 0x5b) = 1;
              }
              else {
                sVar16 = 0;
                if (0 < (short)(&DAT_0056eaa8)[iVar6 * 0x278]) {
                  do {
                    if ((&DAT_0056eab0)[iVar10 + sVar16] != '\0') {
                      *(undefined1 *)(iVar14 + 0x5b) = 1;
                    }
                    sVar16 = sVar16 + 1;
                  } while (sVar16 < (short)(&DAT_0056eaa8)[iVar6 * 0x278]);
                }
              }
              if (*(char *)(iVar14 + 0x5d) == '\0') {
                local_4 = 0;
                do {
                  if (((&DAT_00536b30)[local_4 * 0x1f8] != '\0') && (sVar16 = 0, 0 < DAT_0055cb72))
                  {
                    do {
                      iVar7 = (int)sVar16;
                      iVar8 = _stricmp((char *)(&DAT_0055cc14 + iVar7 * 0x36),
                                       (&PTR_s_artwhite_004fc0c8)[local_4]);
                      if ((iVar8 == 0) &&
                         ((((&DAT_0055cc24)[iVar7 * 0xd8] & 3) == 1 &&
                          ((uint)(((&DAT_0054fe62)[iVar11 * 0xe] & 0x3f00) >> 8) ==
                           (int)(short)(&DAT_0055cc22)[iVar7 * 0x6c])))) {
                        *(undefined1 *)(iVar14 + 0x5d) = 1;
                        break;
                      }
                      sVar16 = sVar16 + 1;
                    } while (sVar16 < DAT_0055cb72);
                  }
                  local_4 = local_4 + 1;
                } while (local_4 < 8);
              }
            }
            if ((*(byte *)((int)&DAT_0054fe62 + iVar1 + 1) & 0x80) != 0) {
              *(undefined1 *)(iVar14 + 0x45) = 1;
            }
            if ((((&DAT_0054fe5d)[iVar1] & 2) == 0) || (((&DAT_0054fe64)[iVar1] & 8) != 0)) {
              *(undefined1 *)(iVar14 + 0x5e) = 0;
            }
            else {
              *(undefined1 *)(iVar14 + 0x5e) = 1;
            }
            if (DAT_00560758 == '\0') {
              sVar16 = (&DAT_0056ef76)[iVar6 * 0x278];
              sVar4 = *(short *)(&DAT_0054fe52 + iVar1);
              if (sVar16 <= *(short *)(&DAT_0054fe52 + iVar1)) {
                sVar4 = sVar16;
              }
              *(short *)(iVar14 + 0x46) = sVar4 - *(short *)(param_1 + 0x28);
              sVar16 = (&DAT_0056ef78)[iVar6 * 0x278];
              sVar4 = *(short *)(&DAT_0054fe54 + iVar1);
              if (sVar16 <= *(short *)(&DAT_0054fe54 + iVar1)) {
                sVar4 = sVar16;
              }
              *(short *)(iVar14 + 0x48) = sVar4 - *(short *)(param_1 + 0x2a);
              sVar16 = (&DAT_0056ef76)[iVar6 * 0x278];
              sVar4 = *(short *)(&DAT_0054fe52 + iVar1);
              if (*(short *)(&DAT_0054fe52 + iVar1) <= sVar16) {
                sVar4 = sVar16;
              }
              *(short *)(iVar14 + 100) = sVar4 - *(short *)(param_1 + 0x28);
              sVar16 = (&DAT_0056ef78)[iVar6 * 0x278];
              sVar4 = *(short *)(&DAT_0054fe54 + iVar1);
              if (*(short *)(&DAT_0054fe54 + iVar1) <= sVar16) {
                sVar4 = sVar16;
              }
              *(short *)(iVar14 + 0x66) = sVar4 - *(short *)(param_1 + 0x2a);
            }
            else {
              *(short *)(iVar14 + 0x46) =
                   *(short *)(&DAT_0054fe52 + iVar1) - *(short *)(param_1 + 0x28);
              *(short *)(iVar14 + 0x48) =
                   *(short *)(&DAT_0054fe54 + iVar1) - *(short *)(param_1 + 0x2a);
              *(short *)(iVar14 + 100) = (&DAT_0056ef76)[iVar6 * 0x278] - *(short *)(param_1 + 0x28)
              ;
              *(short *)(iVar14 + 0x66) =
                   (&DAT_0056ef78)[iVar6 * 0x278] - *(short *)(param_1 + 0x2a);
            }
            *(short *)(iVar14 + 0x68) =
                 *(short *)(&DAT_0054fe52 + iVar1) - *(short *)(param_1 + 0x28);
            *(short *)(iVar14 + 0x6a) =
                 *(short *)(&DAT_0054fe54 + iVar1) - *(short *)(param_1 + 0x2a);
            *(short *)(iVar14 + 0x6c) = (&DAT_0056ef76)[iVar6 * 0x278] - *(short *)(param_1 + 0x28);
            *(short *)(iVar14 + 0x6e) = (&DAT_0056ef78)[iVar6 * 0x278] - *(short *)(param_1 + 0x2a);
            *(undefined2 *)(iVar14 + 0x56) = (&DAT_0056eaa8)[iVar6 * 0x278];
            *(ushort *)(iVar14 + 0x50) = (ushort)(byte)(&DAT_0056ef74)[iVar10];
            *(ushort *)(iVar14 + 0x4e) = (ushort)(byte)(&DAT_0056ef75)[iVar10];
            *(undefined4 *)(iVar14 + 0x60) = *(undefined4 *)(&DAT_0056ef7c + iVar10);
          }
        }
      }
    }
    local_12 = local_12 + 1;
  } while (local_12 < 8);
  if (DAT_00560758 == '\0') {
    local_12 = 0;
    do {
      iVar5 = param_1 + local_12 * 0x2c;
      if (*(char *)(iVar5 + 0x44) == '\0') goto LAB_0045826e;
      bVar17 = ((byte)((ushort)*(undefined2 *)
                                (&DAT_00503e5a +
                                ((int)*(short *)(iVar5 + 0x6c) + (int)*(short *)(param_1 + 0x28)) *
                                10 + (((int)*(short *)(iVar5 + 0x6e) +
                                      (int)*(short *)(param_1 + 0x2a)) * 10 << (DAT_00503e06 & 0x1f)
                                     )) >> 8) & 7) != 3;
      uVar9 = (int)*(short *)(iVar5 + 0x46) - (int)*(short *)(iVar5 + 100);
      uVar13 = (int)uVar9 >> 0x1f;
      if (((int)((uVar9 ^ uVar13) - uVar13) < 2) &&
         (uVar9 = (int)*(short *)(iVar5 + 0x48) - (int)*(short *)(iVar5 + 0x66),
         uVar13 = (int)uVar9 >> 0x1f, (int)((uVar9 ^ uVar13) - uVar13) < 2)) {
        if (((byte)((ushort)*(undefined2 *)
                             (&DAT_00503e5a +
                             ((int)*(short *)(iVar5 + 0x68) + (int)*(short *)(param_1 + 0x28)) * 10
                             + (((int)*(short *)(iVar5 + 0x6a) + (int)*(short *)(param_1 + 0x2a)) *
                                10 << (DAT_00503e06 & 0x1f))) >> 8) & 7) == 3) {
          if (bVar17) {
            cVar2 = *(char *)(iVar5 + 0x59);
            goto joined_r0x0045823c;
          }
        }
        else if (!bVar17) {
          cVar2 = *(char *)(iVar5 + 0x59);
joined_r0x0045823c:
          if (cVar2 == '\0') goto LAB_0045824c;
        }
      }
      else {
LAB_0045824c:
        *(short *)(iVar5 + 0x46) = *(short *)(iVar5 + 0x68);
        *(undefined2 *)(iVar5 + 0x48) = *(undefined2 *)(iVar5 + 0x6a);
        *(undefined2 *)(iVar5 + 0x6c) = *(undefined2 *)(iVar5 + 0x68);
        *(undefined2 *)(iVar5 + 0x6e) = *(undefined2 *)(iVar5 + 0x6a);
        *(undefined2 *)(iVar5 + 0x4e) = 0;
      }
LAB_0045826e:
      local_12 = local_12 + 1;
    } while (local_12 < 8);
  }
  sVar16 = 0;
  do {
    iVar5 = param_1 + sVar16 * 0x2c;
    if (*(char *)(iVar5 + 0x44) != '\0') {
      iVar6 = ((int)*(short *)(iVar5 + 0x48) * (int)*(short *)(param_1 + 0x20) +
              (int)*(short *)(iVar5 + 0x46)) * 0x1c + *(int *)(param_1 + 0x40);
      bVar12 = *(byte *)(iVar6 + 6) | 1;
      *(byte *)(iVar6 + 6) = bVar12;
      *(byte *)(iVar6 + 6) = ((char)sVar16 * '\x02' ^ bVar12) & 0xe ^ bVar12;
      uVar15 = *(ushort *)(iVar6 + 2);
      if (((uVar15 & 0x4000) != 0) && (*(short *)(iVar5 + 0x4e) == 0)) {
        *(ushort *)(iVar6 + 2) = uVar15 & 0xbfff;
        *(short *)(iVar5 + 0x56) = *(short *)(iVar5 + 0x56) + ((uVar15 & 0x3c00) >> 10);
      }
    }
    sVar16 = sVar16 + 1;
  } while (sVar16 < 8);
  sVar16 = 0;
  do {
    iVar5 = param_1 + sVar16 * 0x2c;
    if (*(char *)(iVar5 + 0x44) != '\0') {
      if (*(short *)(iVar5 + 0x68) == *(short *)(iVar5 + 0x6c)) {
        *(undefined2 *)(iVar5 + 0x4a) = 0;
      }
      else {
        if (*(short *)(iVar5 + 0x6c) < *(short *)(iVar5 + 0x68)) {
          sVar4 = *(short *)(iVar5 + 0x4e) * DAT_004fbfb8;
        }
        else {
          sVar4 = 0x30 - *(short *)(iVar5 + 0x4e) * DAT_004fbfb8;
        }
        *(short *)(iVar5 + 0x4a) = sVar4;
      }
      if (*(short *)(iVar5 + 0x6a) == *(short *)(iVar5 + 0x6e)) {
        *(undefined2 *)(iVar5 + 0x4c) = 0;
      }
      else {
        if (*(short *)(iVar5 + 0x6e) < *(short *)(iVar5 + 0x6a)) {
          sVar4 = *(short *)(iVar5 + 0x4e) * DAT_004fbfb8;
        }
        else {
          sVar4 = 0x30 - *(short *)(iVar5 + 0x4e) * DAT_004fbfb8;
        }
        *(short *)(iVar5 + 0x4c) = sVar4;
      }
    }
    sVar16 = sVar16 + 1;
  } while (sVar16 < 8);
  return;
}

/* 004583b0 | cMapDisplay_ConstructTerrainData | decompiled */
void __fastcall cMapDisplay_ConstructTerrainData(int param_1)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  short sVar4;
  short sVar5;
  ushort *puVar6;
  
  sVar5 = *(short *)(param_1 + 0x2a);
  puVar6 = *(ushort **)(param_1 + 0x40);
  if ((int)sVar5 < (int)*(short *)(param_1 + 0x22) + (int)sVar5) {
    do {
      sVar4 = *(short *)(param_1 + 0x28);
      iVar2 = (int)sVar4;
      puVar3 = (ushort *)(&DAT_00503e58 + iVar2 * 10 + (sVar5 * 10 << (DAT_00503e06 & 0x1f)));
      if (iVar2 < *(short *)(param_1 + 0x20) + iVar2) {
        do {
          uVar1 = (*puVar3 ^ *puVar6) & 0x1f ^ *puVar6;
          *puVar6 = uVar1;
          *puVar6 = (*puVar3 ^ uVar1) & 0x3e0 ^ uVar1;
          *(char *)(puVar6 + 5) = (char)puVar3[1];
          *puVar6 = (puVar3[1] >> 1 ^ *puVar6) & 0x2000 ^ *puVar6;
          puVar6[0xc] = *(short *)(param_1 + 0x28) + sVar4;
          puVar6[0xd] = *(short *)(param_1 + 0x2a) + sVar5;
          uVar1 = (puVar3[1] << 2 ^ *puVar6) & 0x1c00 ^ *puVar6;
          *puVar6 = uVar1;
          if ((uVar1 & 0x1c00) != 0) {
            puVar6[7] = puVar3[4];
          }
          if ((*puVar6 & 0x2000) != 0) {
            puVar6[6] = puVar3[3];
          }
          sVar4 = sVar4 + 1;
          puVar6 = puVar6 + 0xe;
          puVar3 = puVar3 + 5;
        } while ((int)sVar4 < (int)*(short *)(param_1 + 0x28) + (int)*(short *)(param_1 + 0x20));
      }
      sVar5 = sVar5 + 1;
    } while ((int)sVar5 < (int)*(short *)(param_1 + 0x2a) + (int)*(short *)(param_1 + 0x22));
  }
  return;
}

/* 004584d0 | cMapDisplay_ConstructHiddenData | decompiled */
void __fastcall cMapDisplay_ConstructHiddenData(int param_1)

{
  char cVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  short sVar5;
  int iVar6;
  undefined *puVar7;
  short sVar8;
  short local_2;
  
  iVar3 = xcDisplay_xGetCurrentView();
  sVar8 = *(short *)(param_1 + 0x2a);
  iVar4 = *(int *)(param_1 + 0x40);
  iVar6 = (int)*(short *)(param_1 + 0x22) + (int)sVar8;
  if (sVar8 < iVar6) {
    do {
      sVar5 = *(short *)(param_1 + 0x28);
      iVar6 = iVar4;
      if ((int)sVar5 < (int)*(short *)(param_1 + 0x20) + (int)sVar5) {
        do {
          uVar2 = *(ushort *)(iVar6 + 8);
          iVar4 = iVar6 + 0x1c;
          sVar5 = sVar5 + 1;
          *(ushort *)(iVar6 + 8) = uVar2 & 0xfeff;
          *(ushort *)(iVar6 + 8) = uVar2 & 0xfefe;
          *(ushort *)(iVar6 + 8) = *(ushort *)(iVar6 + 8) & 0x1ff;
          *(byte *)(iVar6 + 6) = *(byte *)(iVar6 + 6) & 0xdf;
          iVar6 = iVar4;
        } while ((int)sVar5 < (int)*(short *)(param_1 + 0x28) + (int)*(short *)(param_1 + 0x20));
      }
      sVar8 = sVar8 + 1;
      iVar6 = (int)*(short *)(param_1 + 0x2a) + (int)*(short *)(param_1 + 0x22);
    } while (sVar8 < iVar6);
  }
  if (iVar3 == 0xd) {
    local_2 = *(short *)(param_1 + 0x2a);
    iVar4 = *(int *)(param_1 + 0x40);
    if ((int)local_2 < (int)*(short *)(param_1 + 0x22) + (int)local_2) {
      do {
        iVar6 = CONCAT22((short)((uint)iVar6 >> 0x10),*(short *)(param_1 + 0x28));
        iVar3 = (int)*(short *)(param_1 + 0x28);
        puVar7 = &DAT_00503e58 + iVar3 * 10 + (local_2 * 10 << (DAT_00503e06 & 0x1f));
        if (iVar3 < *(short *)(param_1 + 0x20) + iVar3) {
          do {
            if ((puVar7[3] & 0x20) != 0) {
              sVar8 = cMapDisplay_GetFoggy(iVar6,local_2);
              cVar1 = (&DAT_004fbfc8)[sVar8];
              if (-1 < cVar1) {
                *(byte *)(iVar4 + 8) = *(byte *)(iVar4 + 8) | 1;
                *(ushort *)(iVar4 + 8) =
                     (cVar1 * 2 ^ *(ushort *)(iVar4 + 8)) & 0xfe ^ *(ushort *)(iVar4 + 8);
              }
            }
            sVar8 = (short)iVar6 + 1;
            iVar6 = CONCAT22((short)((uint)iVar6 >> 0x10),sVar8);
            iVar4 = iVar4 + 0x1c;
            puVar7 = puVar7 + 10;
          } while ((int)sVar8 < (int)*(short *)(param_1 + 0x28) + (int)*(short *)(param_1 + 0x20));
        }
        local_2 = local_2 + 1;
      } while ((int)local_2 < (int)*(short *)(param_1 + 0x2a) + (int)*(short *)(param_1 + 0x22));
    }
  }
  else if ((DAT_0053c38c._2_1_ & 0x20) != 0) {
    local_2 = *(short *)(param_1 + 0x2a);
    iVar4 = *(int *)(param_1 + 0x40);
    if ((int)local_2 < (int)*(short *)(param_1 + 0x22) + (int)local_2) {
      do {
        iVar6 = CONCAT22((short)((uint)iVar6 >> 0x10),*(short *)(param_1 + 0x28));
        iVar3 = (int)*(short *)(param_1 + 0x28);
        puVar7 = &DAT_00503e58 + iVar3 * 10 + (local_2 * 10 << (DAT_00503e06 & 0x1f));
        if (iVar3 < *(short *)(param_1 + 0x20) + iVar3) {
          do {
            if ((puVar7[3] & 0x20) != 0) {
              sVar8 = cMapDisplay_GetFoggy(iVar6,local_2);
              cVar1 = (&DAT_004fbfc8)[sVar8];
              if (-1 < cVar1) {
                *(byte *)(iVar4 + 8) = *(byte *)(iVar4 + 8) | 1;
                *(ushort *)(iVar4 + 8) =
                     (cVar1 * 2 ^ *(ushort *)(iVar4 + 8)) & 0xfe ^ *(ushort *)(iVar4 + 8);
              }
            }
            sVar8 = (short)iVar6 + 1;
            iVar6 = CONCAT22((short)((uint)iVar6 >> 0x10),sVar8);
            iVar4 = iVar4 + 0x1c;
            puVar7 = puVar7 + 10;
          } while ((int)sVar8 < (int)*(short *)(param_1 + 0x28) + (int)*(short *)(param_1 + 0x20));
        }
        local_2 = local_2 + 1;
      } while ((int)local_2 < (int)*(short *)(param_1 + 0x2a) + (int)*(short *)(param_1 + 0x22));
    }
  }
  if ((DAT_0053c38c._2_1_ & 0x10) != 0) {
    local_2 = *(short *)(param_1 + 0x2a);
    iVar4 = *(int *)(param_1 + 0x40);
    if ((int)local_2 < (int)*(short *)(param_1 + 0x22) + (int)local_2) {
      do {
        iVar6 = CONCAT22((short)((uint)iVar6 >> 0x10),*(short *)(param_1 + 0x28));
        iVar3 = (int)*(short *)(param_1 + 0x28);
        puVar7 = &DAT_00503e58 + iVar3 * 10 + (local_2 * 10 << (DAT_00503e06 & 0x1f));
        if (iVar3 < *(short *)(param_1 + 0x20) + iVar3) {
          do {
            if ((puVar7[3] & 0x10) == 0) {
              sVar8 = cMapDisplay_GetUnseen(iVar6,local_2,1);
              cVar1 = (&DAT_004fbfc8)[sVar8];
              if (-1 < cVar1) {
                *(byte *)(iVar4 + 9) = *(byte *)(iVar4 + 9) | 1;
                *(ushort *)(iVar4 + 8) = *(ushort *)(iVar4 + 8) & 0x1ff ^ (short)cVar1 << 9;
              }
            }
            sVar8 = (short)iVar6 + 1;
            iVar6 = CONCAT22((short)((uint)iVar6 >> 0x10),sVar8);
            iVar4 = iVar4 + 0x1c;
            puVar7 = puVar7 + 10;
          } while ((int)sVar8 < (int)*(short *)(param_1 + 0x28) + (int)*(short *)(param_1 + 0x20));
        }
        local_2 = local_2 + 1;
      } while ((int)local_2 < (int)*(short *)(param_1 + 0x2a) + (int)*(short *)(param_1 + 0x22));
    }
  }
  return;
}

/* 004587c0 | cMapDisplay_ConstructMovePathData | decompiled */
void __fastcall cMapDisplay_ConstructMovePathData(int param_1)

{
  ushort *puVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  byte bVar7;
  ushort uVar8;
  short sVar9;
  int iVar10;
  short *psVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  short sVar15;
  short sVar16;
  int iVar17;
  
  iVar10 = xcDisplay_xGetCurrentView();
  sVar15 = *(short *)(param_1 + 0x22) * *(short *)(param_1 + 0x20);
  iVar13 = *(int *)(param_1 + 0x40);
  if (0 < sVar15) {
    do {
      *(byte *)(iVar13 + 7) = *(byte *)(iVar13 + 7) & 0xf0;
      uVar8 = *(ushort *)(iVar13 + 4);
      *(ushort *)(iVar13 + 4) = uVar8 & 0x7fff;
      sVar15 = sVar15 + -1;
      *(ushort *)(iVar13 + 4) = uVar8 & 0x7ff;
      iVar13 = iVar13 + 0x1c;
    } while (sVar15 != 0);
  }
  if ((iVar10 != 0xd) && (iVar13 = (int)DAT_00537ce8, (&DAT_00536c12)[iVar13 * 0xfc] == -1)) {
    iVar10 = iVar13 * 0x4f0;
    if ((&DAT_0056ea90)[iVar13 * 0x278] != 0) {
      psVar11 = (short *)(&DAT_0056eabc + iVar10);
      if ((0 < *psVar11) && (sVar15 = *(short *)(&DAT_0056eaba + iVar10), sVar15 < *psVar11)) {
        sVar2 = *(short *)(param_1 + 0x2a);
        sVar3 = *(short *)(param_1 + 0x2e);
        sVar4 = *(short *)(param_1 + 0x28);
        sVar5 = *(short *)(param_1 + 0x2c);
        do {
          iVar12 = iVar13 * 0x13c + (int)sVar15;
          sVar6 = *(short *)(&DAT_0056eac4 + iVar12 * 4);
          iVar12 = iVar12 * 4;
          if ((((sVar4 <= sVar6) && (sVar6 <= sVar5)) &&
              (sVar9 = *(short *)(&DAT_0056eac6 + iVar12), sVar2 <= sVar9)) && (sVar9 <= sVar3)) {
            iVar14 = ((int)(short)(sVar9 - sVar2) * (int)*(short *)(param_1 + 0x20) +
                     (int)(short)(sVar6 - sVar4)) * 0x1c + *(int *)(param_1 + 0x40);
            if ((int)sVar15 < *psVar11 + -1) {
              sVar16 = *(short *)(&DAT_0056eaca + iVar12);
              if (*(short *)(&DAT_0056eac8 + iVar12) < sVar6) {
                if (sVar16 < sVar9) {
                  uVar8 = *(ushort *)(iVar14 + 4) & 0xc7ff | 0x4000;
                }
                else if (sVar9 == sVar16) {
                  uVar8 = *(ushort *)(iVar14 + 4) & 0xbfff | 0x3800;
                }
                else {
                  uVar8 = *(ushort *)(iVar14 + 4) & 0xb7ff | 0x3000;
                }
                goto LAB_004589f9;
              }
              if (sVar6 != *(short *)(&DAT_0056eac8 + iVar12)) {
                if (sVar16 < sVar9) {
                  uVar8 = *(ushort *)(iVar14 + 4) & 0x97ff | 0x1000;
                }
                else if (sVar9 == sVar16) {
                  uVar8 = *(ushort *)(iVar14 + 4) & 0x9fff | 0x1800;
                }
                else {
                  uVar8 = *(ushort *)(iVar14 + 4) & 0xa7ff | 0x2000;
                }
                goto LAB_004589f9;
              }
              if (sVar16 < sVar9) {
                uVar8 = *(ushort *)(iVar14 + 4) & 0x8fff | 0x800;
                goto LAB_004589f9;
              }
              puVar1 = (ushort *)(iVar14 + 4);
              if (sVar9 != sVar16) {
                uVar8 = *puVar1 & 0xafff | 0x2800;
                goto LAB_004589f9;
              }
              *puVar1 = *puVar1 & 0x87ff;
            }
            else {
              uVar8 = *(ushort *)(iVar14 + 4) & 0xcfff | 0x4800;
LAB_004589f9:
              *(ushort *)(iVar14 + 4) = uVar8;
            }
            sVar6 = *(short *)(&DAT_0056eac6 + iVar12);
            if (sVar15 < 1) {
              iVar17 = (short)(&DAT_0056ea90)[iVar13 * 0x278] * 0x1c;
              sVar9 = *(short *)(&DAT_0054fe52 + iVar17);
              sVar16 = *(short *)(&DAT_0054fe54 + iVar17);
            }
            else {
              sVar9 = *(short *)(&DAT_0056eac0 + iVar12);
              sVar16 = *(short *)(&DAT_0056eac2 + iVar12);
            }
            if (sVar9 < *(short *)(&DAT_0056eac4 + iVar12)) {
              if (sVar16 < sVar6) {
                bVar7 = *(byte *)(iVar14 + 7) & 0xf7 | 7;
              }
              else if (sVar16 == sVar6) {
                bVar7 = *(byte *)(iVar14 + 7) & 0xf6 | 6;
              }
              else {
                bVar7 = *(byte *)(iVar14 + 7) & 0xf5 | 5;
              }
LAB_00458a9e:
              *(byte *)(iVar14 + 7) = bVar7;
            }
            else {
              if (sVar9 != *(short *)(&DAT_0056eac4 + iVar12)) {
                if (sVar16 < sVar6) {
                  bVar7 = *(byte *)(iVar14 + 7) & 0xf1 | 1;
                }
                else if (sVar16 == sVar6) {
                  bVar7 = *(byte *)(iVar14 + 7) & 0xf2 | 2;
                }
                else {
                  bVar7 = *(byte *)(iVar14 + 7) & 0xf3 | 3;
                }
                goto LAB_00458a9e;
              }
              if (sVar16 < sVar6) {
                *(byte *)(iVar14 + 7) = *(byte *)(iVar14 + 7) & 0xf0;
              }
              else {
                if (sVar16 != sVar6) {
                  bVar7 = *(byte *)(iVar14 + 7) & 0xf4 | 4;
                  goto LAB_00458a9e;
                }
                *(byte *)(iVar14 + 7) = *(byte *)(iVar14 + 7) & 0xf0;
              }
            }
            *(ushort *)(iVar14 + 4) =
                 *(ushort *)(iVar14 + 4) & 0x7fff ^
                 (ushort)(sVar15 < *(short *)(&DAT_0056eabe + iVar10)) << 0xf;
          }
          sVar15 = sVar15 + 1;
        } while (sVar15 < *psVar11);
      }
    }
  }
  return;
}

/* 00458af0 | cMapDisplay_ConstructCityData | decompiled */
void __fastcall cMapDisplay_ConstructCityData(int param_1)

{
  ushort *puVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  bool bVar4;
  bool bVar5;
  short sVar6;
  short sVar7;
  ushort uVar8;
  int iVar9;
  undefined2 *puVar10;
  ushort uVar11;
  bool bVar12;
  bool bVar13;
  short local_e;
  
  sVar6 = *(short *)(param_1 + 0x22) * *(short *)(param_1 + 0x20);
  iVar9 = *(int *)(param_1 + 0x40);
  sVar7 = sVar6;
  if (0 < sVar6) {
    do {
      *(undefined1 *)(iVar9 + 0x10) = 0;
      iVar9 = iVar9 + 0x1c;
      sVar7 = sVar7 + -1;
    } while (sVar7 != 0);
  }
  local_e = 0;
  puVar10 = *(undefined2 **)(param_1 + 0x40);
  if (0 < sVar6) {
    do {
      sVar7 = *(short *)(param_1 + 0x20);
      bVar4 = sVar7 <= local_e;
      bVar12 = local_e % sVar7 != 0;
      bVar5 = (int)local_e < (int)sVar6 - (int)sVar7;
      bVar13 = (int)(local_e % sVar7) - (int)sVar7 != -1;
      if (((byte)((ushort)*puVar10 >> 8) & 0x1c) == 0xc) {
        switch(puVar10[7] & 7) {
        case 0:
          *(undefined1 *)(puVar10 + 8) = 1;
          uVar8 = (ushort)((puVar10[1] & 0x3c00) != 0) * 0x400;
          uVar11 = puVar10[9] & 0xfff5 | 5;
          puVar10[9] = uVar11;
          uVar11 = (puVar10[7] * 2 ^ uVar11) & 0xf0 ^ uVar11;
          puVar10[9] = uVar11;
          uVar11 = (puVar10[7] ^ uVar11) & 0x300 ^ uVar11;
          puVar10[9] = uVar11;
          puVar10[9] = uVar11 & 0x3ff ^ uVar8;
          *(byte *)(puVar10 + 10) = (byte)((ushort)puVar10[7] >> 10) & 3;
          uVar3 = puVar10[0xc];
          uVar2 = puVar10[0xd];
          if (bVar12) {
            *(undefined1 *)(puVar10 + -6) = 1;
            uVar11 = puVar10[-5] & 0xfff4 | 4;
            puVar10[-5] = uVar11;
            uVar11 = (puVar10[7] * 2 ^ uVar11) & 0xf0 ^ uVar11;
            puVar10[-5] = uVar11;
            uVar11 = (puVar10[7] ^ uVar11) & 0x300 ^ uVar11;
            puVar10[-5] = uVar11;
            puVar10[-5] = uVar11 & 0x3ff ^ uVar8;
            *(byte *)(puVar10 + -4) = (byte)((ushort)puVar10[7] >> 10) & 3;
            puVar10[-2] = uVar3;
            puVar10[-1] = uVar2;
          }
          iVar9 = (int)*(short *)(param_1 + 0x20);
          if ((bVar12) && (bVar4)) {
            *(undefined1 *)(puVar10 + iVar9 * -0xe + -6) = 1;
            uVar11 = puVar10[iVar9 * -0xe + -5] & 0xfff0;
            puVar10[iVar9 * -0xe + -5] = uVar11;
            uVar11 = (puVar10[7] * 2 ^ uVar11) & 0xf0 ^ uVar11;
            puVar10[iVar9 * -0xe + -5] = uVar11;
            uVar11 = (puVar10[7] ^ uVar11) & 0x300 ^ uVar11;
            puVar10[iVar9 * -0xe + -5] = uVar11;
            puVar10[iVar9 * -0xe + -5] = uVar11 & 0x3ff ^ uVar8;
            *(byte *)(puVar10 + iVar9 * -0xe + -4) = (byte)((ushort)puVar10[7] >> 10) & 3;
            puVar10[iVar9 * -0xe + -2] = uVar3;
            puVar10[iVar9 * -0xe + -1] = uVar2;
          }
          if (bVar4) {
            *(undefined1 *)(puVar10 + iVar9 * -0xe + 8) = 1;
            uVar11 = puVar10[iVar9 * -0xe + 9] & 0xfff1 | 1;
            puVar10[iVar9 * -0xe + 9] = uVar11;
            uVar11 = (puVar10[7] * 2 ^ uVar11) & 0xf0 ^ uVar11;
            puVar10[iVar9 * -0xe + 9] = uVar11;
            uVar11 = (puVar10[7] ^ uVar11) & 0x300 ^ uVar11;
            puVar10[iVar9 * -0xe + 9] = uVar11;
            puVar10[iVar9 * -0xe + 9] = uVar11 & 0x3ff ^ uVar8;
            *(byte *)(puVar10 + iVar9 * -0xe + 10) = (byte)((ushort)puVar10[7] >> 10) & 3;
            puVar10[iVar9 * -0xe + 0xc] = uVar3;
            puVar10[iVar9 * -0xe + 0xd] = uVar2;
          }
          break;
        case 1:
          *(undefined1 *)(puVar10 + 8) = 1;
          uVar8 = (ushort)((puVar10[1] & 0x3c00) != 0) * 0x400;
          uVar11 = puVar10[9] & 0xfff6 | 6;
          puVar10[9] = uVar11;
          uVar11 = (puVar10[7] * 2 ^ uVar11) & 0xf0 ^ uVar11;
          puVar10[9] = uVar11;
          uVar11 = (puVar10[7] ^ uVar11) & 0x300 ^ uVar11;
          puVar10[9] = uVar11;
          puVar10[9] = uVar11 & 0x3ff ^ uVar8;
          *(byte *)(puVar10 + 10) = (byte)((ushort)puVar10[7] >> 10) & 3;
          sVar7 = puVar10[0xc] + -1;
          puVar10[0xc] = sVar7;
          uVar3 = puVar10[0xd];
          if (bVar13) {
            *(undefined1 *)(puVar10 + 0x16) = 1;
            uVar11 = puVar10[0x17] & 0xfff7 | 7;
            puVar10[0x17] = uVar11;
            uVar11 = (puVar10[7] * 2 ^ uVar11) & 0xf0 ^ uVar11;
            puVar10[0x17] = uVar11;
            uVar11 = (puVar10[7] ^ uVar11) & 0x300 ^ uVar11;
            puVar10[0x17] = uVar11;
            puVar10[0x17] = uVar11 & 0x3ff ^ uVar8;
            *(byte *)(puVar10 + 0x18) = (byte)((ushort)puVar10[7] >> 10) & 3;
            puVar10[0x1a] = sVar7;
            puVar10[0x1b] = uVar3;
          }
          iVar9 = (int)*(short *)(param_1 + 0x20);
          if ((bVar13) && (bVar4)) {
            *(undefined1 *)(puVar10 + iVar9 * -0xe + 0x16) = 1;
            uVar11 = puVar10[iVar9 * -0xe + 0x17] & 0xfff3 | 3;
            puVar10[iVar9 * -0xe + 0x17] = uVar11;
            uVar11 = (puVar10[7] * 2 ^ uVar11) & 0xf0 ^ uVar11;
            puVar10[iVar9 * -0xe + 0x17] = uVar11;
            uVar11 = (puVar10[7] ^ uVar11) & 0x300 ^ uVar11;
            puVar10[iVar9 * -0xe + 0x17] = uVar11;
            puVar10[iVar9 * -0xe + 0x17] = uVar11 & 0x3ff ^ uVar8;
            *(byte *)(puVar10 + iVar9 * -0xe + 0x18) = (byte)((ushort)puVar10[7] >> 10) & 3;
            puVar10[iVar9 * -0xe + 0x1a] = sVar7;
            puVar10[iVar9 * -0xe + 0x1b] = uVar3;
          }
          if (bVar4) {
            *(undefined1 *)(puVar10 + iVar9 * -0xe + 8) = 1;
            uVar11 = puVar10[iVar9 * -0xe + 9] & 0xfff2 | 2;
            puVar10[iVar9 * -0xe + 9] = uVar11;
            uVar11 = (puVar10[7] * 2 ^ uVar11) & 0xf0 ^ uVar11;
            puVar10[iVar9 * -0xe + 9] = uVar11;
            uVar11 = (puVar10[7] ^ uVar11) & 0x300 ^ uVar11;
            puVar10[iVar9 * -0xe + 9] = uVar11;
            puVar10[iVar9 * -0xe + 9] = uVar11 & 0x3ff ^ uVar8;
            *(byte *)(puVar10 + iVar9 * -0xe + 10) = (byte)((ushort)puVar10[7] >> 10) & 3;
            puVar10[iVar9 * -0xe + 0xc] = sVar7;
            puVar10[iVar9 * -0xe + 0xd] = uVar3;
          }
          break;
        case 2:
          *(undefined1 *)(puVar10 + 8) = 1;
          uVar8 = (ushort)((puVar10[1] & 0x3c00) != 0) * 0x400;
          uVar11 = puVar10[9] & 0xfff9 | 9;
          puVar10[9] = uVar11;
          uVar11 = (puVar10[7] * 2 ^ uVar11) & 0xf0 ^ uVar11;
          puVar10[9] = uVar11;
          uVar11 = (puVar10[7] ^ uVar11) & 0x300 ^ uVar11;
          puVar10[9] = uVar11;
          puVar10[9] = uVar11 & 0x3ff ^ uVar8;
          *(byte *)(puVar10 + 10) = (byte)((ushort)puVar10[7] >> 10) & 3;
          sVar7 = puVar10[0xd] + -1;
          puVar10[0xd] = sVar7;
          uVar3 = puVar10[0xc];
          if (bVar12) {
            *(undefined1 *)(puVar10 + -6) = 1;
            puVar1 = puVar10 + -5;
            uVar11 = *puVar1 & 0xfff8 | 8;
            *puVar1 = uVar11;
            uVar11 = (puVar10[7] * 2 ^ uVar11) & 0xf0 ^ uVar11;
            *puVar1 = uVar11;
            uVar11 = (puVar10[7] ^ uVar11) & 0x300 ^ uVar11;
            *puVar1 = uVar11;
            *puVar1 = uVar11 & 0x3ff ^ uVar8;
            *(byte *)(puVar10 + -4) = (byte)((ushort)puVar10[7] >> 10) & 3;
            puVar10[-2] = uVar3;
            puVar10[-1] = sVar7;
          }
          iVar9 = (int)*(short *)(param_1 + 0x20);
          if ((bVar12) && (bVar5)) {
            *(undefined1 *)(puVar10 + iVar9 * 0xe + -6) = 1;
            uVar11 = puVar10[iVar9 * 0xe + -5] & 0xfffc | 0xc;
            puVar10[iVar9 * 0xe + -5] = uVar11;
            uVar11 = (puVar10[7] * 2 ^ uVar11) & 0xf0 ^ uVar11;
            puVar10[iVar9 * 0xe + -5] = uVar11;
            uVar11 = (puVar10[7] ^ uVar11) & 0x300 ^ uVar11;
            puVar10[iVar9 * 0xe + -5] = uVar11;
            puVar10[iVar9 * 0xe + -5] = uVar11 & 0x3ff ^ uVar8;
            *(byte *)(puVar10 + iVar9 * 0xe + -4) = (byte)((ushort)puVar10[7] >> 10) & 3;
            puVar10[iVar9 * 0xe + -2] = uVar3;
            puVar10[iVar9 * 0xe + -1] = sVar7;
          }
          if (bVar5) {
            *(undefined1 *)(puVar10 + iVar9 * 0xe + 8) = 1;
            uVar11 = puVar10[iVar9 * 0xe + 9] & 0xfffd | 0xd;
            puVar10[iVar9 * 0xe + 9] = uVar11;
            uVar11 = (puVar10[7] * 2 ^ uVar11) & 0xf0 ^ uVar11;
            puVar10[iVar9 * 0xe + 9] = uVar11;
            uVar11 = (puVar10[7] ^ uVar11) & 0x300 ^ uVar11;
            puVar10[iVar9 * 0xe + 9] = uVar11;
            puVar10[iVar9 * 0xe + 9] = uVar11 & 0x3ff ^ uVar8;
            *(byte *)(puVar10 + iVar9 * 0xe + 10) = (byte)((ushort)puVar10[7] >> 10) & 3;
            puVar10[iVar9 * 0xe + 0xc] = uVar3;
LAB_004593b3:
            (puVar10 + iVar9 * 0xe)[0xd] = sVar7;
          }
          break;
        case 3:
          *(undefined1 *)(puVar10 + 8) = 1;
          uVar8 = (ushort)((puVar10[1] & 0x3c00) != 0) * 0x400;
          uVar11 = puVar10[9] & 0xfffa | 10;
          puVar10[9] = uVar11;
          uVar11 = (puVar10[7] * 2 ^ uVar11) & 0xf0 ^ uVar11;
          puVar10[9] = uVar11;
          uVar11 = (puVar10[7] ^ uVar11) & 0x300 ^ uVar11;
          puVar10[9] = uVar11;
          puVar10[9] = uVar11 & 0x3ff ^ uVar8;
          *(byte *)(puVar10 + 10) = (byte)((ushort)puVar10[7] >> 10) & 3;
          puVar10[0xc] = puVar10[0xc] + -1;
          sVar7 = puVar10[0xd] + -1;
          puVar10[0xd] = sVar7;
          uVar3 = puVar10[0xc];
          if (bVar13) {
            *(undefined1 *)(puVar10 + 0x16) = 1;
            puVar1 = puVar10 + 0x17;
            uVar11 = *puVar1 & 0xfffb | 0xb;
            *puVar1 = uVar11;
            uVar11 = (puVar10[7] * 2 ^ uVar11) & 0xf0 ^ uVar11;
            *puVar1 = uVar11;
            uVar11 = (puVar10[7] ^ uVar11) & 0x300 ^ uVar11;
            *puVar1 = uVar11;
            *puVar1 = uVar11 & 0x3ff ^ uVar8;
            *(byte *)(puVar10 + 0x18) = (byte)((ushort)puVar10[7] >> 10) & 3;
            puVar10[0x1a] = uVar3;
            puVar10[0x1b] = sVar7;
          }
          iVar9 = (int)*(short *)(param_1 + 0x20);
          if ((bVar13) && (bVar5)) {
            *(undefined1 *)(puVar10 + iVar9 * 0xe + 0x16) = 1;
            uVar11 = puVar10[iVar9 * 0xe + 0x17] | 0xf;
            puVar10[iVar9 * 0xe + 0x17] = uVar11;
            uVar11 = (puVar10[7] * 2 ^ uVar11) & 0xf0 ^ uVar11;
            puVar10[iVar9 * 0xe + 0x17] = uVar11;
            uVar11 = (puVar10[7] ^ uVar11) & 0x300 ^ uVar11;
            puVar10[iVar9 * 0xe + 0x17] = uVar11;
            puVar10[iVar9 * 0xe + 0x17] = uVar11 & 0x3ff ^ uVar8;
            *(byte *)(puVar10 + iVar9 * 0xe + 0x18) = (byte)((ushort)puVar10[7] >> 10) & 3;
            puVar10[iVar9 * 0xe + 0x1a] = uVar3;
            puVar10[iVar9 * 0xe + 0x1b] = sVar7;
          }
          if (bVar5) {
            *(undefined1 *)(puVar10 + iVar9 * 0xe + 8) = 1;
            uVar11 = puVar10[iVar9 * 0xe + 9] & 0xfffe | 0xe;
            puVar10[iVar9 * 0xe + 9] = uVar11;
            uVar11 = (puVar10[7] * 2 ^ uVar11) & 0xf0 ^ uVar11;
            puVar10[iVar9 * 0xe + 9] = uVar11;
            uVar11 = (puVar10[7] ^ uVar11) & 0x300 ^ uVar11;
            puVar10[iVar9 * 0xe + 9] = uVar11;
            puVar10[iVar9 * 0xe + 9] = uVar11 & 0x3ff ^ uVar8;
            *(byte *)(puVar10 + iVar9 * 0xe + 10) = (byte)((ushort)puVar10[7] >> 10) & 3;
            puVar10[iVar9 * 0xe + 0xc] = uVar3;
            goto LAB_004593b3;
          }
        }
      }
      local_e = local_e + 1;
      puVar10 = puVar10 + 0xe;
    } while (local_e < sVar6);
  }
  return;
}

/* 004593f0 | cMapDisplay_ConstructRuinData | decompiled */
void __fastcall cMapDisplay_ConstructRuinData(int param_1)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  short sVar4;
  short sVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined2 *puVar10;
  bool bVar11;
  bool bVar12;
  short local_4;
  
  bVar2 = (byte)DAT_00560b20 & 0x1f;
  iVar9 = *(int *)(param_1 + 0x40);
  sVar4 = *(short *)(param_1 + 0x22) * *(short *)(param_1 + 0x20);
  sVar5 = sVar4;
  if (0 < sVar4) {
    do {
      *(undefined1 *)(iVar9 + 0x16) = 0;
      iVar9 = iVar9 + 0x1c;
      sVar5 = sVar5 + -1;
    } while (sVar5 != 0);
  }
  local_4 = 0;
  puVar10 = *(undefined2 **)(param_1 + 0x40);
  if (0 < sVar4) {
    do {
      if ((((byte)((ushort)*puVar10 >> 8) & 0x1c) == 8) && ((1 << bVar2 & puVar10[7] & 0xff) != 0))
      {
        sVar5 = *(short *)(param_1 + 0x20);
        bVar11 = local_4 % sVar5 != 0;
        bVar1 = (int)local_4 < (int)sVar4 - (int)sVar5;
        bVar12 = (int)(local_4 % sVar5) - (int)sVar5 != -1;
        *(undefined1 *)(puVar10 + 0xb) = 1;
        bVar3 = *(byte *)((int)puVar10 + 0x17) & 0xf4 | 4;
        *(byte *)((int)puVar10 + 0x17) = bVar3;
        bVar3 = ((char)((ushort)puVar10[7] >> 8) << 4 ^ bVar3) & 0x10 ^ bVar3;
        *(byte *)((int)puVar10 + 0x17) = bVar3;
        *(byte *)((int)puVar10 + 0x17) = bVar3 & 0x1f ^ (byte)((ushort)puVar10[7] >> 9) << 5;
        if (bVar11) {
          *(undefined1 *)(puVar10 + -3) = 1;
          bVar3 = *(byte *)((int)puVar10 + -5) & 0xf3 | 3;
          *(byte *)((int)puVar10 + -5) = bVar3;
          bVar3 = ((char)((ushort)puVar10[7] >> 8) << 4 ^ bVar3) & 0x10 ^ bVar3;
          *(byte *)((int)puVar10 + -5) = bVar3;
          *(byte *)((int)puVar10 + -5) = bVar3 & 0x1f ^ (byte)((ushort)puVar10[7] >> 9) << 5;
        }
        iVar9 = (int)*(short *)(param_1 + 0x20);
        iVar6 = iVar9 * -0x1c;
        if ((bVar11) && (sVar5 <= local_4)) {
          *(undefined1 *)(puVar10 + iVar9 * -0xe + -3) = 1;
          bVar3 = *(byte *)((int)puVar10 + iVar6 + -5) & 0xf0;
          *(byte *)((int)puVar10 + iVar6 + -5) = bVar3;
          bVar3 = ((char)((ushort)puVar10[7] >> 8) << 4 ^ bVar3) & 0x10 ^ bVar3;
          *(byte *)((int)puVar10 + iVar6 + -5) = bVar3;
          *(byte *)((int)puVar10 + iVar6 + -5) = bVar3 & 0x1f ^ (byte)((ushort)puVar10[7] >> 9) << 5
          ;
        }
        if (sVar5 <= local_4) {
          *(undefined1 *)(puVar10 + iVar9 * -0xe + 0xb) = 1;
          bVar3 = *(byte *)((int)puVar10 + iVar6 + 0x17) & 0xf1 | 1;
          *(byte *)((int)puVar10 + iVar6 + 0x17) = bVar3;
          bVar3 = ((char)((ushort)puVar10[7] >> 8) << 4 ^ bVar3) & 0x10 ^ bVar3;
          *(byte *)((int)puVar10 + iVar6 + 0x17) = bVar3;
          *(byte *)((int)puVar10 + iVar6 + 0x17) =
               bVar3 & 0x1f ^ (byte)((ushort)puVar10[7] >> 9) << 5;
          if (bVar12) {
            *(undefined1 *)(puVar10 + iVar9 * -0xe + 0x19) = 1;
            bVar3 = *(byte *)((int)puVar10 + iVar6 + 0x33) & 0xf2 | 2;
            *(byte *)((int)puVar10 + iVar6 + 0x33) = bVar3;
            bVar3 = ((char)((ushort)puVar10[7] >> 8) << 4 ^ bVar3) & 0x10 ^ bVar3;
            *(byte *)((int)puVar10 + iVar6 + 0x33) = bVar3;
            *(byte *)((int)puVar10 + iVar6 + 0x33) =
                 bVar3 & 0x1f ^ (byte)((ushort)puVar10[7] >> 9) << 5;
          }
        }
        iVar7 = (int)*(short *)(param_1 + 0x20);
        iVar6 = iVar7 * 0x1c + iVar6 + 0x1c;
        if (bVar12) {
          *(undefined1 *)(puVar10 + iVar9 * -0xe + iVar7 * 0xe + 0x19) = 1;
          bVar3 = *(byte *)((int)puVar10 + iVar6 + 0x17) & 0xf5 | 5;
          *(byte *)((int)puVar10 + iVar6 + 0x17) = bVar3;
          bVar3 = ((char)((ushort)puVar10[7] >> 8) << 4 ^ bVar3) & 0x10 ^ bVar3;
          *(byte *)((int)puVar10 + iVar6 + 0x17) = bVar3;
          *(byte *)((int)puVar10 + iVar6 + 0x17) =
               bVar3 & 0x1f ^ (byte)((ushort)puVar10[7] >> 9) << 5;
        }
        iVar8 = (int)*(short *)(param_1 + 0x20);
        iVar6 = iVar8 * 0x1c + iVar6;
        if ((bVar12) && (bVar1)) {
          *(undefined1 *)(puVar10 + iVar9 * -0xe + iVar7 * 0xe + iVar8 * 0xe + 0x19) = 1;
          bVar3 = *(byte *)((int)puVar10 + iVar6 + 0x17) & 0xf8 | 8;
          *(byte *)((int)puVar10 + iVar6 + 0x17) = bVar3;
          bVar3 = ((char)((ushort)puVar10[7] >> 8) << 4 ^ bVar3) & 0x10 ^ bVar3;
          *(byte *)((int)puVar10 + iVar6 + 0x17) = bVar3;
          *(byte *)((int)puVar10 + iVar6 + 0x17) =
               bVar3 & 0x1f ^ (byte)((ushort)puVar10[7] >> 9) << 5;
        }
        if (bVar1) {
          *(undefined1 *)(puVar10 + iVar9 * -0xe + iVar7 * 0xe + iVar8 * 0xe + 0xb) = 1;
          bVar3 = *(byte *)((int)puVar10 + iVar6 + -5) & 0xf7 | 7;
          *(byte *)((int)puVar10 + iVar6 + -5) = bVar3;
          bVar3 = ((char)((ushort)puVar10[7] >> 8) << 4 ^ bVar3) & 0x10 ^ bVar3;
          *(byte *)((int)puVar10 + iVar6 + -5) = bVar3;
          *(byte *)((int)puVar10 + iVar6 + -5) = bVar3 & 0x1f ^ (byte)((ushort)puVar10[7] >> 9) << 5
          ;
        }
        if ((bVar11) && (bVar1)) {
          *(undefined1 *)(puVar10 + iVar9 * -0xe + iVar7 * 0xe + iVar8 * 0xe + -3) = 1;
          bVar3 = *(byte *)((int)puVar10 + iVar6 + -0x21) & 0xf6 | 6;
          *(byte *)((int)puVar10 + iVar6 + -0x21) = bVar3;
          bVar3 = ((char)((ushort)puVar10[7] >> 8) << 4 ^ bVar3) & 0x10 ^ bVar3;
          *(byte *)((int)puVar10 + iVar6 + -0x21) = bVar3;
          *(byte *)((int)puVar10 + iVar6 + -0x21) =
               bVar3 & 0x1f ^ (byte)((ushort)puVar10[7] >> 9) << 5;
        }
      }
      local_4 = local_4 + 1;
      puVar10 = puVar10 + 0xe;
    } while (local_4 < sVar4);
  }
  return;
}

/* 00459790 | cMapDisplay_DrawData | decompiled */
void __fastcall cMapDisplay_DrawData(int param_1)

{
  uint3 uVar1;
  char cVar2;
  uint uVar3;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  undefined2 extraout_var_02;
  undefined2 extraout_var_03;
  int iVar4;
  byte bVar5;
  ushort uVar6;
  ushort uVar7;
  short sVar8;
  short sVar9;
  uint unaff_EBX;
  short sVar10;
  ushort *puVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  undefined2 uVar15;
  short local_10;
  short local_e;
  short local_c;
  short sStack_a;
  
  local_e = 0;
  uVar14 = *(uint *)(param_1 + 0x40);
  if (0 < *(short *)(param_1 + 0x22)) {
    do {
      sVar10 = 0;
      if (0 < *(short *)(param_1 + 0x20)) {
        unaff_EBX = 0;
        do {
          if ((*(char *)(param_1 + 0x1a5) != '\0') || ((*(byte *)(uVar14 + 6) & 0x20) != 0)) {
            if (((byte)((ushort)*(undefined2 *)(uVar14 + 8) >> 8) & 0xfe) != 0xe) {
              if ((((*(ushort *)(uVar14 + 2) & 0x4000) != 0) &&
                  ((*(byte *)(uVar14 + 6) & 0x10) != 0)) &&
                 ((*(ushort *)(uVar14 + 4) & 0xf) != (int)(short)DAT_00560b20)) {
                *(ushort *)(uVar14 + 2) = *(ushort *)(uVar14 + 2) & 0xbfff;
              }
              bVar5 = *(byte *)(uVar14 + 6);
              if ((bVar5 & 1) != 0) {
                uVar3 = (uint)((bVar5 & 0xe) >> 1);
                if ((*(char *)(uVar3 * 0x2c + 0x5a + param_1) != '\0') &&
                   ((int)(short)DAT_00560b20 != uVar3)) {
                  *(byte *)(uVar14 + 6) = bVar5 & 0xfe;
                }
              }
            }
          }
          sVar10 = sVar10 + 1;
          uVar14 = uVar14 + 0x1c;
        } while (sVar10 < *(short *)(param_1 + 0x20));
      }
      local_e = local_e + 1;
    } while (local_e < *(short *)(param_1 + 0x22));
  }
  local_e = 0;
  sStack_a = 0;
  puVar11 = *(ushort **)(param_1 + 0x40);
  if (0 < *(short *)(param_1 + 0x22)) {
    do {
      local_10 = 0;
      local_c = 0;
      if (0 < *(short *)(param_1 + 0x20)) {
        do {
          if (((*(char *)(param_1 + 0x1a5) != '\0') || ((puVar11[3] & 0x20) != 0)) &&
             (((byte)(puVar11[4] >> 8) & 0xfe) != 0xe)) {
            uVar7 = *puVar11;
            uVar15 = (undefined2)(unaff_EBX >> 0x10);
            if ((uVar7 & 0x1f) == 0x15) {
              unaff_EBX = CONCAT22(uVar15,((uVar7 & 0xe0) >> 5) * 0x30);
              uVar6 = *(short *)(param_1 + 0x28) + *(short *)(param_1 + 0x3c) + local_10 & 3;
LAB_00459a1f:
              sVar10 = uVar6 * 0x30;
            }
            else {
              if (10 < (uVar7 & 0x1f)) {
LAB_004599aa:
                iVar12 = ((int)local_10 + (int)*(short *)(param_1 + 0x28)) % 3;
                unaff_EBX = CONCAT22((short)((uint)iVar12 >> 0x10),
                                     ((short)iVar12 + (((uVar7 & 0x3e0) >> 5) % 6) * 3) * 0x30);
                uVar6 = (short)(((int)*(short *)(param_1 + 0x2a) + (int)local_e) % 3) +
                        ((uVar7 & 0x3e0) / 6 >> 5) * 3;
                goto LAB_00459a1f;
              }
              if ((&DAT_00535f0c)[(uVar7 & 0x1f) * 0x2c] == 1) {
                uVar6 = *(short *)(param_1 + 0x28) + *(short *)(param_1 + 0x2a) + local_10 + local_e
                        & 3;
                uVar14 = CONCAT22(uVar15,uVar7) & 0xffff00e0;
                unaff_EBX = CONCAT22((short)(uVar14 >> 0x10),((ushort)uVar14 >> 5) * 0x30);
                if (DAT_00564d15 == '\0') {
                  sVar10 = (((uVar7 & 0x300) >> 5) + uVar6 * 0x20) * 6;
                }
                else {
                  sVar10 = ((uVar6 + DAT_004fbfb4 & 3) * 0x20 + ((uVar7 & 0x300) >> 5)) * 6;
                }
              }
              else {
                if (10 < (uVar7 & 0x1f)) goto LAB_004599aa;
                uVar14 = CONCAT22(uVar15,uVar7) & 0xffff00e0;
                unaff_EBX = CONCAT22((short)(uVar14 >> 0x10),((ushort)uVar14 >> 5) * 0x30);
                sVar10 = ((uVar7 & 0x300) >> 5) * 6;
              }
            }
            uVar14 = (uint)local_c;
            xBlit((uVar7 & 0x1f) + 0xb,(int)(short)unaff_EBX,(int)sVar10,0x30,0x30,0x27,uVar14,
                  (int)sStack_a);
            uVar1 = CONCAT21(extraout_var,(char)(*puVar11 >> 8)) & 0xffff1c;
            uVar15 = (undefined2)(uVar1 >> 8);
            if ((char)uVar1 == '\x14') {
              unaff_EBX = (uint)(short)(((puVar11[7] & 0x300) >> 5) * 6);
              xTrans(0x77,((puVar11[7] & 0xe0) >> 5) * 0x30,unaff_EBX,0x30,0x30,0x27,uVar14,
                     (int)sStack_a);
              uVar15 = extraout_var_00;
            }
            uVar1 = CONCAT21(uVar15,(char)(*puVar11 >> 8)) & 0xffff1c;
            uVar15 = (undefined2)(uVar1 >> 8);
            if ((char)uVar1 == '\x04') {
              uVar7 = puVar11[7];
              unaff_EBX = (uint)(short)(((uVar7 & 0xe0) >> 5) * 0x30);
              xTrans((uVar7 & 0xf) + 0x21,unaff_EBX,((uVar7 & 0x300) >> 5) * 6,0x30,0x30,0x27,uVar14
                     ,(int)sStack_a);
              uVar15 = extraout_var_01;
            }
            uVar1 = CONCAT21(uVar15,(char)(*puVar11 >> 8)) & 0xffff1c;
            uVar15 = (undefined2)(uVar1 >> 8);
            if ((char)uVar1 == '\x10') {
              uVar7 = puVar11[7];
              if ((uVar7 & 8) == 0) {
                sVar10 = *(short *)(param_1 + 0x28);
                if ((uVar7 & 0x10) == 0) {
                  sVar10 = sVar10 + *(short *)(param_1 + 0x3e);
                }
                else {
LAB_00459b2b:
                  sVar10 = sVar10 + *(short *)(param_1 + 0x3c);
                }
              }
              else {
                sVar10 = *(short *)(param_1 + 0x28);
                if ((uVar7 & 0x20) != 0) goto LAB_00459b2b;
                sVar10 = sVar10 + *(short *)(param_1 + 0x3e);
              }
              uVar3 = ((uVar7 & 8) == 0) - 1 & 0xffff00c0;
              sVar10 = (short)uVar3 + (sVar10 + local_10 & 3U) * 0x30;
              unaff_EBX = CONCAT22((short)(uVar3 >> 0x10),sVar10);
              xTrans(0x50,(uVar7 & 7) * 0x30,sVar10,0x30,0x30,0x27,uVar14,(int)sStack_a);
              uVar15 = extraout_var_02;
            }
            if ((char)puVar11[0xb] != '\0') {
              cMapDisplay_DrawRuinSquare
                        (0x27,CONCAT22(sStack_a,local_c),CONCAT22(sStack_a,sStack_a),1,
                         (int)puVar11 + 0x17);
              uVar15 = extraout_var_03;
            }
            if ((char)puVar11[8] != '\0') {
              cMapDisplay_DrawCitySquare
                        (0x27,CONCAT22(sStack_a,local_c),CONCAT22(sStack_a,sStack_a),1,puVar11 + 9,
                         CONCAT22(uVar15,puVar11[0xc]));
            }
          }
          local_10 = local_10 + 1;
          puVar11 = puVar11 + 0xe;
          local_c = local_c + 0x30;
        } while (local_10 < *(short *)(param_1 + 0x20));
      }
      local_e = local_e + 1;
      sStack_a = sStack_a + 0x30;
    } while (local_e < *(short *)(param_1 + 0x22));
  }
  local_e = 0;
  sStack_a = 0;
  iVar12 = *(int *)(param_1 + 0x40);
  if (0 < *(short *)(param_1 + 0x22)) {
    do {
      local_10 = 0;
      local_c = 0;
      if (0 < *(short *)(param_1 + 0x20)) {
        do {
          if (((*(char *)(param_1 + 0x1a5) != '\0') || ((*(byte *)(iVar12 + 6) & 0x20) != 0)) &&
             (((byte)((ushort)*(undefined2 *)(iVar12 + 8) >> 8) & 0xfe) != 0xe)) {
            if ((*(ushort *)(iVar12 + 4) & 0x10) != 0) {
              uVar7 = (*(ushort *)(iVar12 + 4) & 0x7e0) >> 5;
              xTrans(0x53,(uVar7 & 7) << 5,(uVar7 & 0xfff8) << 2,0x20,0x20,0x27,local_c + 8,
                     sStack_a + 8);
            }
            uVar7 = *(ushort *)(iVar12 + 2);
            uVar15 = (undefined2)(uVar14 >> 0x10);
            uVar14 = CONCAT22(uVar15,uVar7);
            if (((uVar7 & 0x4000) != 0) && ((*(byte *)(iVar12 + 1) & 0x80) == 0)) {
              uVar14 = CONCAT22(uVar15,uVar7) & 0xffff001f;
              unaff_EBX = (uint)local_c;
              if ((*(byte *)(iVar12 + 7) & 0x10) == 0) {
                sVar10 = (*(ushort *)(iVar12 + 4) & 0xf) + 0x2f;
              }
              else {
                sVar10 = 0xa4;
              }
              xTrans(sVar10,(short)((uVar7 & 0x1f) % 0xc) * 0x30,
                     (short)((uVar7 & 0x1f) / 0xc) * 0x30,0x30,0x30,0x27,unaff_EBX,(int)sStack_a);
              if ((*(byte *)(iVar12 + 3) & 0x80) != 0) {
                xTrans(0x37,(*(ushort *)(param_1 + 0x3c) & 7) * 0x1e + 0x150,0x42,0x1e,0x1e,0x27,
                       local_c + 9,sStack_a + 0xc);
              }
            }
            if ((*(byte *)(iVar12 + 6) & 1) != 0) {
              uVar7 = (ushort)((*(byte *)(iVar12 + 6) & 0xe) >> 1);
              uVar14 = CONCAT22((short)(uVar14 >> 0x10),uVar7);
              iVar4 = (uint)uVar7 * 0x2c + param_1;
              if ((*(char *)(iVar4 + 0x59) == '\0') && (*(char *)(iVar4 + 0x5b) == '\0')) {
                iVar4 = (int)(short)uVar7;
                if (DAT_00560758 == '\0') {
                  sVar10 = *(short *)(iVar4 * 0x2c + 0x50 + param_1);
                  unaff_EBX = iVar4 * 0x2c + param_1;
                  cVar2 = isSideMoving(uVar14);
                  if ((cVar2 == '\0') && (DAT_00560b20 == uVar7)) {
                    sVar8 = 0x94;
                    if (3 < ((byte)*(undefined2 *)(param_1 + 0x3c) & 7)) {
                      sVar8 = 0xc5;
                    }
                  }
                  else {
                    uVar7 = (short)*(ushort *)(unaff_EBX + 0x4e) >> 0xf;
                    sVar8 = (((*(ushort *)(unaff_EBX + 0x4e) ^ uVar7) - uVar7 & 3 ^ uVar7) - uVar7)
                            * 0x31 + 1;
                  }
                  sVar9 = *(short *)(unaff_EBX + 0x48) * 0x30 + *(short *)(unaff_EBX + 0x4c);
                  uVar14 = (uint)(short)(*(short *)(unaff_EBX + 0x46) * 0x30 +
                                        *(short *)(unaff_EBX + 0x4a));
                  xTrans(*(undefined4 *)(unaff_EBX + 0x60),(int)(short)(sVar10 * 0x31 + 0x81),
                         (int)sVar8,0x30,0x30,0x27,uVar14,(int)sVar9);
                  if (*(char *)(unaff_EBX + 0x45) != '\0') {
                    uVar7 = *(ushort *)(param_1 + 0x3c);
                    uVar14 = uVar14 + 9;
                    uVar3 = uVar14;
                    goto LAB_00459f15;
                  }
                }
                else {
                  uVar14 = iVar4 * 0x2c + param_1;
                  sVar10 = (*(short *)(uVar14 + 0x54) % 0xc) * 0x30;
                  unaff_EBX = CONCAT22((short)(unaff_EBX >> 0x10),sVar10);
                  if (*(char *)(uVar14 + 0x5e) == '\0') {
                    iVar4 = iVar4 + 0x2f;
                    unaff_EBX = (uint)sVar10;
                  }
                  else {
                    iVar4 = 0xa4;
                  }
                  xTrans(iVar4,(int)sVar10,(int)(short)((*(short *)(uVar14 + 0x54) / 0xc) * 0x30),
                         0x30,0x30,0x27,(int)local_c,(int)sStack_a);
                  if (*(char *)(uVar14 + 0x45) != '\0') {
                    uVar7 = *(ushort *)(param_1 + 0x3c);
                    uVar3 = (int)local_c + 9;
                    sVar9 = sStack_a;
LAB_00459f15:
                    xTrans(0x37,(uVar7 & 7) * 0x1e + 0x150,0x42,0x1e,0x1e,0x27,uVar3,sVar9 + 0xc);
                  }
                }
              }
            }
          }
          local_10 = local_10 + 1;
          iVar12 = iVar12 + 0x1c;
          local_c = local_c + 0x30;
        } while (local_10 < *(short *)(param_1 + 0x20));
      }
      local_e = local_e + 1;
      sStack_a = sStack_a + 0x30;
    } while (local_e < *(short *)(param_1 + 0x22));
  }
  uVar3 = unaff_EBX & 0xffff0000;
  iVar12 = *(int *)(param_1 + 0x40);
  local_e = 0;
  if (0 < *(short *)(param_1 + 0x22)) {
    do {
      local_10 = 0;
      uVar14 = uVar14 & 0xffff0000;
      if (0 < *(short *)(param_1 + 0x20)) {
        do {
          if (((*(char *)(param_1 + 0x1a5) != '\0') || ((*(byte *)(iVar12 + 6) & 0x20) != 0)) &&
             (((byte)((ushort)*(undefined2 *)(iVar12 + 8) >> 8) & 0xfe) != 0xe)) {
            if ((*(byte *)(iVar12 + 1) & 0x20) != 0) {
              xTrans((*(ushort *)(iVar12 + 0xc) & 7) + 0x73,(*(ushort *)(iVar12 + 0xc) & 0x38) * 6,
                     ((*(ushort *)(iVar12 + 0xc) & 0xc0) >> 3) * 6,0x30,0x30,0x27,(int)(short)uVar14
                     ,(int)(short)uVar3);
            }
            if (*(char *)(iVar12 + 0x16) != '\0') {
              if (((&DAT_0055ac6d)[(uint)(*(byte *)(iVar12 + 0x17) >> 5) * 10] == '\0') ||
                 ((*(byte *)(iVar12 + 0x17) & 0x10) == 0)) {
                cMapDisplay_DrawRuinSquare(0x27,uVar14,uVar3,2,iVar12 + 0x17);
              }
            }
            if (*(char *)(iVar12 + 0x10) != '\0') {
              cMapDisplay_DrawCitySquare
                        (0x27,uVar14,uVar3,2,iVar12 + 0x12,*(undefined2 *)(iVar12 + 0x18));
            }
          }
          uVar14 = CONCAT22((short)(uVar14 >> 0x10),(short)uVar14 + 0x30);
          iVar12 = iVar12 + 0x1c;
          local_10 = local_10 + 1;
        } while (local_10 < *(short *)(param_1 + 0x20));
      }
      uVar3 = CONCAT22((short)(uVar3 >> 0x10),(short)uVar3 + 0x30);
      local_e = local_e + 1;
    } while (local_e < *(short *)(param_1 + 0x22));
  }
  local_e = 0;
  sStack_a = 0;
  puVar11 = *(ushort **)(param_1 + 0x40);
  if (0 < *(short *)(param_1 + 0x22)) {
    do {
      local_10 = 0;
      local_c = 0;
      if (0 < *(short *)(param_1 + 0x20)) {
        do {
          if (((*(char *)(param_1 + 0x1a5) != '\0') || ((puVar11[3] & 0x20) != 0)) &&
             (((byte)(puVar11[4] >> 8) & 0xfe) != 0xe)) {
            uVar7 = puVar11[1];
            if (((uVar7 & 0x4000) != 0) && ((*puVar11 & 0x8000) != 0)) {
              if ((*(byte *)((int)puVar11 + 7) & 0x10) == 0) {
                sVar10 = (puVar11[2] & 0xf) + 0x2f;
              }
              else {
                sVar10 = 0xa4;
              }
              xTrans(sVar10,(short)((uVar7 & 0x1f) % 0xc) * 0x30,
                     (short)((uVar7 & 0x1f) / 0xc) * 0x30,0x30,0x30,0x27,(int)local_c,(int)sStack_a)
              ;
              if ((*(byte *)((int)puVar11 + 3) & 0x80) != 0) {
                xTrans(0x37,(*(ushort *)(param_1 + 0x3c) & 7) * 0x1e + 0x150,0x42,0x1e,0x1e,0x27,
                       local_c + 9,sStack_a + 0xc);
              }
            }
            uVar7 = puVar11[2];
            if ((uVar7 & 0x7800) != 0) {
              sVar10 = 0;
              if ((uVar7 & 0x7800) != 0x4800) {
                sVar10 = ((uVar7 & 0x7800) >> 0xb) - 1;
              }
              if ((uVar7 & 0x7800) == 0x4800) {
                bVar5 = 0;
              }
              else {
                bVar5 = *(byte *)((int)puVar11 + 7) & 0xf;
              }
              if ((uVar7 & 0x8000) == 0) {
                sVar10 = sVar10 + 8;
              }
              xTrans(0xa3,(int)(short)(sVar10 << 5),(ushort)bVar5 << 5,0x20,0x20,0x27,local_c + 8,
                     sStack_a + 8);
            }
            iVar12 = CONCAT22((short)((uint)iVar12 >> 0x10),uVar7);
            if ((puVar11[1] & 0x4000) == 0) goto LAB_0045a3ad;
            iVar4 = (int)sStack_a;
            iVar13 = (int)local_c;
            xTrans((puVar11[2] & 0xf) + 0x5f,
                   (int)(short)(((puVar11[1] & 0x3c00) >> 10) * 0x12 + -0x11),
                   (int)(short)((-(ushort)((*puVar11 & 0x4000) == 0) & 0xffdc) + 0x25),0x11,0x11,
                   0x27,iVar13,iVar4);
            if ((*puVar11 & 0x8000) == 0) {
              if ((puVar11[3] & 0x40) == 0) {
                iVar12 = iVar13;
                if ((puVar11[3] & 0x80) != 0) {
                  iVar4 = iVar4 + 0xf;
                  sVar10 = (*(ushort *)(param_1 + 0x3c) & 3) * 8 + 0xb7;
                  goto LAB_0045a3a3;
                }
              }
              else {
                xTrans(0x38,0x3c,0x14,8,9,0x27,iVar13 + 4,iVar4 + 0xf);
                iVar12 = iVar13 + 4;
                if ((puVar11[3] & 0x80) != 0) {
                  iVar4 = iVar4 + 0x19;
                  sVar10 = (*(ushort *)(param_1 + 0x3c) & 3) * 8 + 0xb7;
                  goto LAB_0045a3a3;
                }
              }
            }
            else {
              uVar15 = 0x4f;
              if (((byte)*(undefined2 *)(param_1 + 0x3c) & 3) < 2) {
                uVar15 = 0x49;
              }
              iVar12 = iVar13 + 4;
              xTrans((puVar11[2] & 0xf) + 0x5f,0,uVar15,8,4,0x27,iVar12,iVar4 + 0xf);
              if ((puVar11[3] & 0x40) == 0) {
                if ((puVar11[3] & 0x80) != 0) {
                  iVar4 = iVar4 + 0x14;
                  sVar10 = (*(ushort *)(param_1 + 0x3c) & 3) * 8 + 0xb7;
                  goto LAB_0045a3a3;
                }
              }
              else {
                xTrans(0x38,0x3c,0x14,8,9,0x27,iVar12,iVar4 + 0x14);
                if ((puVar11[3] & 0x80) != 0) {
                  iVar4 = iVar4 + 0x1e;
                  sVar10 = (*(ushort *)(param_1 + 0x3c) & 3) * 8 + 0xb7;
LAB_0045a3a3:
                  xTrans(0x38,sVar10,0x15,8,9,0x27,iVar13 + 4,iVar4);
                  iVar12 = iVar13 + 4;
                }
              }
            }
LAB_0045a3ad:
            if (((byte)puVar11[3] & 1) != 0) {
              uVar7 = (ushort)(((byte)puVar11[3] & 0xe) >> 1);
              iVar12 = CONCAT22((short)((uint)iVar12 >> 0x10),uVar7);
              iVar4 = (uint)uVar7 * 0x2c + param_1;
              if ((*(char *)(iVar4 + 0x59) != '\0') || (*(char *)(iVar4 + 0x5b) != '\0')) {
                if (DAT_00560758 == '\0') {
                  iVar4 = (short)uVar7 * 0x2c + param_1;
                  sVar10 = *(short *)(iVar4 + 0x50);
                  cVar2 = isSideMoving(iVar12);
                  if ((cVar2 == '\0') && (DAT_00560b20 == uVar7)) {
                    sVar8 = 0x94;
                    if (3 < ((byte)*(undefined2 *)(param_1 + 0x3c) & 7)) {
                      sVar8 = 0xc5;
                    }
                  }
                  else {
                    sVar8 = 1;
                    if (*(short *)(iVar4 + 0x52) != 0x10) {
                      uVar7 = (short)*(ushort *)(iVar4 + 0x4e) >> 0xf;
                      sVar8 = (((*(ushort *)(iVar4 + 0x4e) ^ uVar7) - uVar7 & 3 ^ uVar7) - uVar7) *
                              0x31 + 1;
                    }
                  }
                  sVar9 = *(short *)(iVar4 + 0x48) * 0x30 + *(short *)(iVar4 + 0x4c);
                  iVar12 = (int)(short)(*(short *)(iVar4 + 0x46) * 0x30 + *(short *)(iVar4 + 0x4a));
                  xTrans(*(undefined4 *)(iVar4 + 0x60),(int)(short)(sVar10 * 0x31 + 0x81),(int)sVar8
                         ,0x30,0x30,0x27,iVar12,(int)sVar9);
                  if (*(char *)(iVar4 + 0x45) != '\0') {
                    uVar7 = *(ushort *)(param_1 + 0x3c);
                    iVar12 = iVar12 + 9;
                    iVar4 = iVar12;
                    goto LAB_0045a58e;
                  }
                }
                else {
                  iVar12 = (short)uVar7 * 0x2c + param_1;
                  if (*(char *)(iVar12 + 0x5e) == '\0') {
                    iVar4 = (short)uVar7 + 0x2f;
                  }
                  else {
                    iVar4 = 0xa4;
                  }
                  xTrans(iVar4,(int)(short)((*(short *)(iVar12 + 0x54) % 0xc) * 0x30),
                         (int)(short)((*(short *)(iVar12 + 0x54) / 0xc) * 0x30),0x30,0x30,0x27,
                         (int)local_c,(int)sStack_a);
                  if (*(char *)(iVar12 + 0x45) != '\0') {
                    uVar7 = *(ushort *)(param_1 + 0x3c);
                    iVar4 = local_c + 9;
                    sVar9 = sStack_a;
LAB_0045a58e:
                    xTrans(0x37,(uVar7 & 7) * 0x1e + 0x150,0x42,0x1e,0x1e,0x27,iVar4,sVar9 + 0xc);
                  }
                }
              }
            }
            if (((byte)puVar11[3] & 1) != 0) {
              uVar14 = (uint)(((byte)puVar11[3] & 0xe) >> 1);
              iVar4 = uVar14 * 0x2c + param_1;
              sVar10 = *(short *)(iVar4 + 0x56) * 0x12 + -0x11;
              if (((byte)*(undefined2 *)(param_1 + 0x3c) & 7) < 4) {
                sVar8 = (-(ushort)(*(char *)(iVar4 + 0x58) == '\0') & 0xffdc) + 0x25;
              }
              else {
                sVar8 = (-(ushort)(*(char *)(iVar4 + 0x58) == '\0') & 0xffdc) + 0x37;
              }
              if (DAT_00560758 == '\0') {
                sVar9 = *(short *)(iVar4 + 0x46) * 0x30 + *(short *)(iVar4 + 0x4a);
                iVar12 = (int)(short)(*(short *)(iVar4 + 0x48) * 0x30 + *(short *)(iVar4 + 0x4c));
                xTrans(uVar14 + 0x5f,(int)sVar10,(int)sVar8,0x11,0x11,0x27,(int)sVar9,iVar12);
                if (*(char *)(iVar4 + 0x59) == '\0') {
                  if (*(char *)(iVar4 + 0x5c) == '\0') {
                    if (*(char *)(iVar4 + 0x5d) != '\0') {
                      iVar12 = iVar12 + 0xf;
                      sVar10 = (*(ushort *)(param_1 + 0x3c) & 3) * 8 + 0xb7;
                      iVar13 = sVar9 + 4;
                      iVar4 = iVar12;
                      goto LAB_0045a91d;
                    }
                  }
                  else {
                    iVar13 = sVar9 + 4;
                    xTrans(0x38,0x3c,0x14,8,9,0x27,iVar13,iVar12 + 0xf);
                    if (*(char *)(iVar4 + 0x5d) != '\0') {
                      iVar12 = iVar12 + 0x19;
                      sVar10 = (*(ushort *)(param_1 + 0x3c) & 3) * 8 + 0xb7;
                      iVar4 = iVar12;
                      goto LAB_0045a91d;
                    }
                  }
                }
                else {
                  uVar15 = 0x4f;
                  if (((byte)*(undefined2 *)(param_1 + 0x3c) & 3) < 2) {
                    uVar15 = 0x49;
                  }
                  iVar13 = sVar9 + 4;
                  xTrans((puVar11[2] & 0xf) + 0x5f,0,uVar15,8,4,0x27,iVar13,iVar12 + 0xf);
                  if (*(char *)(iVar4 + 0x5c) == '\0') {
                    if (*(char *)(iVar4 + 0x5d) != '\0') {
                      iVar12 = iVar12 + 0x14;
                      sVar10 = (*(ushort *)(param_1 + 0x3c) & 3) * 8 + 0xb7;
                      iVar4 = iVar12;
                      goto LAB_0045a91d;
                    }
                  }
                  else {
                    xTrans(0x38,0x3c,0x14,8,9,0x27,iVar13,iVar12 + 0x14);
                    if (*(char *)(iVar4 + 0x5d) != '\0') {
                      iVar12 = iVar12 + 0x1e;
                      sVar10 = (*(ushort *)(param_1 + 0x3c) & 3) * 8 + 0xb7;
                      iVar4 = iVar12;
                      goto LAB_0045a91d;
                    }
                  }
                }
              }
              else {
                iVar12 = (int)local_c;
                xTrans(uVar14 + 0x5f,(int)sVar10,(int)sVar8,0x11,0x11,0x27,iVar12,(int)sStack_a);
                if (*(char *)(iVar4 + 0x59) == '\0') {
                  if (*(char *)(iVar4 + 0x5c) == '\0') {
                    if (*(char *)(iVar4 + 0x5d) != '\0') {
                      iVar12 = iVar12 + 4;
                      sVar10 = (*(ushort *)(param_1 + 0x3c) & 3) * 8 + 0xb7;
                      iVar13 = iVar12;
                      iVar4 = (int)sStack_a;
                      goto LAB_0045a91d;
                    }
                  }
                  else {
                    xTrans(0x38,0x3c,0x14,8,9,0x27,iVar12,(int)sStack_a);
                    if (*(char *)(iVar4 + 0x5d) != '\0') {
                      sVar10 = (*(ushort *)(param_1 + 0x3c) & 3) * 8 + 0xb7;
                      iVar12 = iVar12 + 4;
                      iVar13 = iVar12;
                      iVar4 = sStack_a + 5;
                      goto LAB_0045a91d;
                    }
                  }
                }
                else {
                  xTrans((puVar11[2] & 0xf) + 0x5f,0,0x49,8,8,0x27,iVar12,(int)sStack_a);
                  if (*(char *)(iVar4 + 0x5c) == '\0') {
                    if ((puVar11[3] & 0x80) != 0) {
                      sVar10 = (*(ushort *)(param_1 + 0x3c) & 3) * 8 + 0xb7;
                      iVar12 = iVar12 + 4;
                      iVar13 = iVar12;
                      iVar4 = sStack_a + 5;
                      goto LAB_0045a91d;
                    }
                  }
                  else {
                    xTrans(0x38,0x3c,0x14,8,9,0x27,iVar12,sStack_a + 5);
                    if ((puVar11[3] & 0x80) != 0) {
                      sVar10 = (*(ushort *)(param_1 + 0x3c) & 3) * 8 + 0xb7;
                      iVar12 = iVar12 + 4;
                      iVar13 = iVar12;
                      iVar4 = sStack_a + 0xf;
LAB_0045a91d:
                      xTrans(0x38,sVar10,0x15,8,9,0x27,iVar13,iVar4);
                    }
                  }
                }
              }
            }
          }
          local_10 = local_10 + 1;
          puVar11 = puVar11 + 0xe;
          local_c = local_c + 0x30;
        } while (local_10 < *(short *)(param_1 + 0x20));
      }
      local_e = local_e + 1;
      sStack_a = sStack_a + 0x30;
    } while (local_e < *(short *)(param_1 + 0x22));
  }
  iVar12 = *(int *)(param_1 + 0x40);
  local_e = 0;
  sStack_a = 0;
  if (0 < *(short *)(param_1 + 0x22)) {
    do {
      sVar10 = 0;
      sVar8 = 0;
      if (0 < *(short *)(param_1 + 0x20)) {
        do {
          if ((((*(char *)(param_1 + 0x1a5) != '\0') || ((*(byte *)(iVar12 + 6) & 0x20) != 0)) &&
              (uVar7 = *(ushort *)(iVar12 + 8), ((byte)(uVar7 >> 8) & 0xfe) != 0xe)) &&
             ((uVar7 & 1) != 0)) {
            xMaskDarken(0x48,((short)((uVar7 & 0xe) << 8) >> 9) * 0x31,
                        (int)(short)((((short)(uVar7 << 8) >> 0xc) + 2) * 0x31),0x30,0x30,0x27,
                        (int)sVar8,(int)sStack_a);
          }
          if (((*(char *)(param_1 + 0x1a5) != '\0') || ((*(byte *)(iVar12 + 6) & 0x20) != 0)) &&
             ((*(byte *)(iVar12 + 9) & 1) != 0)) {
            xTrans(0x48,((*(ushort *)(iVar12 + 8) & 0xe00) >> 9) * 0x31,
                   (int)(short)(((short)*(ushort *)(iVar12 + 8) >> 0xc) * 0x31),0x30,0x30,0x27,
                   (int)sVar8,(int)sStack_a);
          }
          sVar10 = sVar10 + 1;
          iVar12 = iVar12 + 0x1c;
          sVar8 = sVar8 + 0x30;
        } while (sVar10 < *(short *)(param_1 + 0x20));
      }
      local_e = local_e + 1;
      sStack_a = sStack_a + 0x30;
    } while (local_e < *(short *)(param_1 + 0x22));
  }
  return;
}

/* 0045aa80 | cMapDisplay_DrawCitySquare | decompiled */
void __thiscall
cMapDisplay_DrawCitySquare
          (uint param_1,undefined4 param_2,uint param_3,undefined2 param_4,short param_5,
          ushort *param_6,undefined2 param_7)

{
  ushort uVar1;
  bool bVar2;
  ushort uVar3;
  undefined4 in_EAX;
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
  uint uVar4;
  undefined2 extraout_var_18;
  undefined2 extraout_var_19;
  undefined2 extraout_var_20;
  char cVar5;
  undefined2 uVar7;
  undefined2 extraout_var_21;
  undefined2 uVar8;
  undefined2 extraout_var_22;
  uint uVar6;
  undefined2 extraout_var_23;
  undefined2 extraout_var_24;
  undefined2 extraout_var_25;
  undefined2 extraout_var_26;
  undefined2 extraout_var_27;
  undefined2 extraout_var_28;
  undefined2 extraout_var_29;
  undefined2 extraout_var_30;
  undefined2 extraout_var_31;
  undefined2 extraout_var_32;
  undefined2 extraout_var_33;
  undefined2 extraout_var_34;
  undefined2 extraout_var_35;
  undefined2 extraout_var_36;
  uint uVar9;
  bool bVar10;
  
  if ((param_5 == 1) || (param_1 = param_1 & 0xffffff00, param_5 == 0)) {
    param_1 = CONCAT31((int3)(param_1 >> 8),1);
  }
  if ((param_5 == 2) || (param_5 == 0)) {
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  uVar1 = *param_6;
  uVar4 = CONCAT22((short)((uint)in_EAX >> 0x10),uVar1) & 0xffff0300;
  if ((uVar1 & 0x300) == 0) {
    bVar2 = false;
  }
  bVar10 = (uVar1 & 0x300) == 0;
  uVar3 = (ushort)uVar4;
  uVar8 = (undefined2)(uVar4 >> 0x10);
  uVar7 = (undefined2)(param_1 >> 0x10);
  cVar5 = (char)param_1;
  switch(uVar1 & 0xf) {
  case 0:
    if ((cVar5 != '\0') && (bVar10)) {
      uVar4 = cMapDisplay_DrawCityElement
                        (param_2,param_3 & 0xffff,param_4,1,0,0,0x17,0x10,0x19,0x20,
                         CONCAT22(uVar7,(ushort)(byte)param_6[1]),CONCAT22(uVar8,uVar3 >> 8),0);
    }
    param_3 = param_3 & 0xffff;
    if (bVar2) {
      uVar4 = CONCAT22((short)(uVar4 >> 0x10),*param_6) & 0xffff0300;
      cMapDisplay_DrawCityElement
                (param_2,param_3,param_4,1,0,0,0x17,0x10,0x19,0x20,(char)param_6[1],
                 CONCAT22((short)(uVar4 >> 0x10),(ushort)uVar4 >> 8),0);
      uVar4 = CONCAT22(extraout_var_21,*param_6) & 0xffff0300;
      uVar8 = (undefined2)(uVar4 >> 0x10);
      cMapDisplay_DrawCityElement
                (param_2,param_3,param_4,6,0,0,0x1d,0x16,0x13,0x14,
                 CONCAT22(uVar8,(ushort)(byte)param_6[1]),*param_6 >> 10,
                 CONCAT22(uVar8,(ushort)uVar4 >> 8));
      uVar6 = CONCAT22(extraout_var_22,*param_6) & 0xffff0300;
      uVar8 = (undefined2)(uVar6 >> 0x10);
      uVar4 = CONCAT22(extraout_var,*param_6) & 0xffff00f0;
      cMapDisplay_DrawCityElement
                (param_2,param_3,param_4,5,0,0,0x17,0x10,0x19,0x20,
                 CONCAT22(uVar8,(ushort)(byte)param_6[1]),
                 CONCAT22((short)(uVar4 >> 0x10),(ushort)uVar4 >> 4),
                 CONCAT22(uVar8,(ushort)uVar6 >> 8));
      return;
    }
    break;
  case 1:
    if ((cVar5 != '\0') && (bVar10)) {
      uVar4 = cMapDisplay_DrawCityElement
                        (param_2,param_3 & 0xffff,param_4,1,0x19,0,0,0x10,0x30,0x20,
                         CONCAT22(uVar7,(ushort)(byte)param_6[1]),CONCAT22(uVar8,uVar3 >> 8),0);
    }
    param_3 = param_3 & 0xffff;
    if (bVar2) {
      uVar4 = CONCAT22((short)(uVar4 >> 0x10),*param_6) & 0xffff0300;
      cMapDisplay_DrawCityElement
                (param_2,param_3,param_4,1,0x19,0,0,0x10,0x30,0x20,(char)param_6[1],
                 CONCAT22((short)(uVar4 >> 0x10),(ushort)uVar4 >> 8),0);
      uVar4 = CONCAT22(extraout_var_23,*param_6) & 0xffff0300;
      uVar8 = (undefined2)(uVar4 >> 0x10);
      cMapDisplay_DrawCityElement
                (param_2,param_3,param_4,6,0xe,0,0,0x16,1,0x14,
                 CONCAT22(uVar8,(ushort)(byte)param_6[1]),*param_6 >> 10,
                 CONCAT22(uVar8,(ushort)uVar4 >> 8));
      uVar6 = CONCAT22(extraout_var_24,*param_6) & 0xffff0300;
      uVar8 = (undefined2)(uVar6 >> 0x10);
      uVar4 = CONCAT22(extraout_var_00,*param_6) & 0xffff00f0;
      cMapDisplay_DrawCityElement
                (param_2,param_3,param_4,5,0x19,0,0,0x10,0x30,0x20,
                 CONCAT22(uVar8,(ushort)(byte)param_6[1]),
                 CONCAT22((short)(uVar4 >> 0x10),(ushort)uVar4 >> 4),
                 CONCAT22(uVar8,(ushort)uVar6 >> 8));
      return;
    }
    break;
  case 2:
    if ((cVar5 != '\0') && (bVar10)) {
      uVar4 = cMapDisplay_DrawCityElement
                        (param_2,param_3 & 0xffff,param_4,1,0x49,0,0,0x10,0x30,0x20,
                         CONCAT22(uVar7,(ushort)(byte)param_6[1]),CONCAT22(uVar8,uVar3 >> 8),0);
    }
    param_3 = param_3 & 0xffff;
    if (bVar2) {
      uVar4 = CONCAT22((short)(uVar4 >> 0x10),*param_6) & 0xffff0300;
      cMapDisplay_DrawCityElement
                (param_2,param_3,param_4,1,0x49,0,0,0x10,0x30,0x20,(char)param_6[1],
                 CONCAT22((short)(uVar4 >> 0x10),(ushort)uVar4 >> 8),0);
      uVar4 = CONCAT22(extraout_var_25,*param_6) & 0xffff0300;
      uVar8 = (undefined2)(uVar4 >> 0x10);
      cMapDisplay_DrawCityElement
                (param_2,param_3,param_4,7,0,0,0x2b,0x16,5,0x14,
                 CONCAT22(uVar8,(ushort)(byte)param_6[1]),*param_6 >> 10,
                 CONCAT22(uVar8,(ushort)uVar4 >> 8));
      uVar6 = CONCAT22(extraout_var_26,*param_6) & 0xffff0300;
      uVar8 = (undefined2)(uVar6 >> 0x10);
      uVar4 = CONCAT22(extraout_var_01,*param_6) & 0xffff00f0;
      cMapDisplay_DrawCityElement
                (param_2,param_3,param_4,5,0x49,0,0,0x10,0x30,0x20,
                 CONCAT22(uVar8,(ushort)(byte)param_6[1]),
                 CONCAT22((short)(uVar4 >> 0x10),(ushort)uVar4 >> 4),
                 CONCAT22(uVar8,(ushort)uVar6 >> 8));
      return;
    }
    break;
  case 3:
    if ((cVar5 != '\0') && (bVar10)) {
      uVar4 = cMapDisplay_DrawCityElement
                        (param_2,param_3 & 0xffff,param_4,1,0x79,0,0,0x10,0x23,0x20,
                         CONCAT22(uVar7,(ushort)(byte)param_6[1]),CONCAT22(uVar8,uVar3 >> 8),0);
    }
    param_3 = param_3 & 0xffff;
    if (bVar2) {
      uVar4 = CONCAT22((short)(uVar4 >> 0x10),*param_6) & 0xffff0300;
      cMapDisplay_DrawCityElement
                (param_2,param_3,param_4,1,0x79,0,0,0x10,0x23,0x20,(char)param_6[1],
                 CONCAT22((short)(uVar4 >> 0x10),(ushort)uVar4 >> 8),0);
      uVar4 = CONCAT22(extraout_var_27,*param_6) & 0xffff0300;
      uVar8 = (undefined2)(uVar4 >> 0x10);
      cMapDisplay_DrawCityElement
                (param_2,param_3,param_4,7,5,0,0,0x16,0xf,0x14,
                 CONCAT22(uVar8,(ushort)(byte)param_6[1]),*param_6 >> 10,
                 CONCAT22(uVar8,(ushort)uVar4 >> 8));
      uVar6 = CONCAT22(extraout_var_28,*param_6) & 0xffff0300;
      uVar8 = (undefined2)(uVar6 >> 0x10);
      uVar4 = CONCAT22(extraout_var_02,*param_6) & 0xffff00f0;
      cMapDisplay_DrawCityElement
                (param_2,param_3,param_4,5,0x79,0,0,0x10,0x23,0x20,
                 CONCAT22(uVar8,(ushort)(byte)param_6[1]),
                 CONCAT22((short)(uVar4 >> 0x10),(ushort)uVar4 >> 4),
                 CONCAT22(uVar8,(ushort)uVar6 >> 8));
      return;
    }
    break;
  case 4:
    if (cVar5 != '\0') {
      uVar9 = param_3 & 0xffff;
      cMapDisplay_DrawCityElement
                (param_2,uVar9,param_4,1,0,0x20,0x17,0,0x19,0x18,
                 CONCAT22(uVar7,(ushort)(byte)param_6[1]),CONCAT22(uVar8,uVar3 >> 8),0);
      uVar6 = CONCAT22(extraout_var_29,*param_6) & 0xffff0300;
      uVar8 = (undefined2)(uVar6 >> 0x10);
      uVar4 = CONCAT22(extraout_var_03,*param_6) & 0xffff00f0;
      uVar4 = cMapDisplay_DrawCityElement
                        (param_2,uVar9,param_4,5,0,0x20,0x17,0,0x19,0x18,
                         CONCAT22(uVar8,(ushort)(byte)param_6[1]),
                         CONCAT22((short)(uVar4 >> 0x10),(ushort)uVar4 >> 4),
                         CONCAT22(uVar8,(ushort)uVar6 >> 8));
      if (bVar10) {
        uVar4 = CONCAT22((short)(uVar4 >> 0x10),*param_6) & 0xffff0300;
        uVar4 = cMapDisplay_DrawCityElement
                          (param_2,uVar9,param_4,2,0,0,0x17,0,0x19,0x30,(char)param_6[1],
                           CONCAT22((short)(uVar4 >> 0x10),(ushort)uVar4 >> 8),0);
      }
    }
    if ((bVar2) && (!bVar10)) {
      uVar4 = CONCAT22((short)(uVar4 >> 0x10),*param_6) & 0xffff0300;
      cMapDisplay_DrawCityElement
                (param_2,param_3 & 0xffff,param_4,2,0,0,0x17,0,0x19,0x30,(char)param_6[1],
                 CONCAT22((short)(uVar4 >> 0x10),(ushort)uVar4 >> 8),0);
      return;
    }
    break;
  case 5:
    if (cVar5 != '\0') {
      uVar9 = param_3 & 0xffff;
      cMapDisplay_DrawCityElement
                (param_2,uVar9,param_4,0,0,0,0,0,0x30,0x30,CONCAT22(uVar7,(ushort)(byte)param_6[1]),
                 CONCAT22(uVar8,uVar3 >> 8),0);
      uVar4 = CONCAT22(extraout_var_04,*param_6) & 0xffff0300;
      cMapDisplay_DrawCityElement
                (param_2,uVar9,param_4,1,0x19,0x20,0,0,0x30,0x18,(char)param_6[1],
                 CONCAT22((short)(uVar4 >> 0x10),(ushort)uVar4 >> 8),0);
      uVar6 = CONCAT22(extraout_var_30,*param_6) & 0xffff0300;
      uVar8 = (undefined2)(uVar6 >> 0x10);
      uVar4 = CONCAT22(extraout_var_05,*param_6) & 0xffff00f0;
      uVar4 = cMapDisplay_DrawCityElement
                        (param_2,uVar9,param_4,5,0x19,0x20,0,0,0x30,0x18,
                         CONCAT22(uVar8,(ushort)(byte)param_6[1]),
                         CONCAT22((short)(uVar4 >> 0x10),(ushort)uVar4 >> 4),
                         CONCAT22(uVar8,(ushort)uVar6 >> 8));
      if (bVar10) {
        uVar4 = CONCAT22((short)(uVar4 >> 0x10),*param_6) & 0xffff0300;
        uVar4 = cMapDisplay_DrawCityElement
                          (param_2,uVar9,param_4,2,0x19,0,0,0,0xb,0x30,(char)param_6[1],
                           CONCAT22((short)(uVar4 >> 0x10),(ushort)uVar4 >> 8),0);
      }
    }
    if ((bVar2) && (!bVar10)) {
      uVar4 = CONCAT22((short)(uVar4 >> 0x10),*param_6) & 0xffff0300;
      cMapDisplay_DrawCityElement
                (param_2,param_3 & 0xffff,param_4,2,0x19,0,0,0,0xb,0x30,(char)param_6[1],
                 CONCAT22((short)(uVar4 >> 0x10),(ushort)uVar4 >> 8),0);
      return;
    }
    break;
  case 6:
    if (cVar5 != '\0') {
      uVar9 = param_3 & 0xffff;
      cMapDisplay_DrawCityElement
                (param_2,uVar9,param_4,0,0x30,0,0,0,0x30,0x30,
                 CONCAT22(uVar7,(ushort)(byte)param_6[1]),CONCAT22(uVar8,uVar3 >> 8),0);
      uVar4 = CONCAT22(extraout_var_06,*param_6) & 0xffff0300;
      cMapDisplay_DrawCityElement
                (param_2,uVar9,param_4,1,0x49,0x20,0,0,0x30,0x18,(char)param_6[1],
                 CONCAT22((short)(uVar4 >> 0x10),(ushort)uVar4 >> 8),0);
      uVar6 = CONCAT22(extraout_var_31,*param_6) & 0xffff0300;
      uVar8 = (undefined2)(uVar6 >> 0x10);
      uVar4 = CONCAT22(extraout_var_07,*param_6) & 0xffff00f0;
      uVar4 = cMapDisplay_DrawCityElement
                        (param_2,uVar9,param_4,5,0x49,0x20,0,0,0x30,0x18,
                         CONCAT22(uVar8,(ushort)(byte)param_6[1]),
                         CONCAT22((short)(uVar4 >> 0x10),(ushort)uVar4 >> 4),
                         CONCAT22(uVar8,(ushort)uVar6 >> 8));
      if (bVar10) {
        uVar4 = CONCAT22((short)(uVar4 >> 0x10),*param_6) & 0xffff0300;
        uVar4 = cMapDisplay_DrawCityElement
                          (param_2,uVar9,param_4,3,0,0,0x29,0,7,0x30,(char)param_6[1],
                           CONCAT22((short)(uVar4 >> 0x10),(ushort)uVar4 >> 8),0);
      }
    }
    if ((bVar2) && (!bVar10)) {
      uVar4 = CONCAT22((short)(uVar4 >> 0x10),*param_6) & 0xffff0300;
      cMapDisplay_DrawCityElement
                (param_2,param_3 & 0xffff,param_4,3,0,0,0x29,0,7,0x30,(char)param_6[1],
                 CONCAT22((short)(uVar4 >> 0x10),(ushort)uVar4 >> 8),0);
      return;
    }
    break;
  case 7:
    if (cVar5 != '\0') {
      uVar9 = param_3 & 0xffff;
      cMapDisplay_DrawCityElement
                (param_2,uVar9,param_4,1,0x79,0x20,0,0,0x23,0x18,
                 CONCAT22(uVar7,(ushort)(byte)param_6[1]),CONCAT22(uVar8,uVar3 >> 8),0);
      uVar6 = CONCAT22(extraout_var_32,*param_6) & 0xffff0300;
      uVar8 = (undefined2)(uVar6 >> 0x10);
      uVar4 = CONCAT22(extraout_var_08,*param_6) & 0xffff00f0;
      uVar4 = cMapDisplay_DrawCityElement
                        (param_2,uVar9,param_4,5,0x79,0x20,0,0,0x23,0x18,
                         CONCAT22(uVar8,(ushort)(byte)param_6[1]),
                         CONCAT22((short)(uVar4 >> 0x10),(ushort)uVar4 >> 4),
                         CONCAT22(uVar8,(ushort)uVar6 >> 8));
      if (bVar10) {
        uVar4 = CONCAT22((short)(uVar4 >> 0x10),*param_6) & 0xffff0300;
        uVar4 = cMapDisplay_DrawCityElement
                          (param_2,uVar9,param_4,3,7,0,0,0,0x23,0x30,(char)param_6[1],
                           CONCAT22((short)(uVar4 >> 0x10),(ushort)uVar4 >> 8),0);
      }
    }
    if ((bVar2) && (!bVar10)) {
      uVar4 = CONCAT22((short)(uVar4 >> 0x10),*param_6) & 0xffff0300;
      cMapDisplay_DrawCityElement
                (param_2,param_3 & 0xffff,param_4,3,7,0,0,0,0x23,0x30,(char)param_6[1],
                 CONCAT22((short)(uVar4 >> 0x10),(ushort)uVar4 >> 8),0);
      return;
    }
    break;
  case 8:
    if ((cVar5 != '\0') && (bVar10)) {
      cMapDisplay_DrawCityElement
                (param_2,param_3 & 0xffff,param_4,2,0,0x30,0x17,0,0x19,0x30,
                 CONCAT22(uVar7,(ushort)(byte)param_6[1]),CONCAT22(uVar8,uVar3 >> 8),0);
      uVar4 = CONCAT22(extraout_var_09,*param_6) & 0xffff0300;
      uVar4 = cMapDisplay_DrawCityElement
                        (param_2,param_3 & 0xffff,param_4,4,0,0,0x17,0x16,0x19,0x1a,(char)param_6[1]
                         ,CONCAT22((short)(uVar4 >> 0x10),(ushort)uVar4 >> 8),0);
    }
    param_3 = param_3 & 0xffff;
    if ((bVar2) && (!bVar10)) {
      uVar4 = CONCAT22((short)(uVar4 >> 0x10),*param_6) & 0xffff0300;
      cMapDisplay_DrawCityElement
                (param_2,param_3,param_4,2,0,0x30,0x17,0,0x19,0x30,(char)param_6[1],
                 CONCAT22((short)(uVar4 >> 0x10),(ushort)uVar4 >> 8),0);
      uVar4 = CONCAT22(extraout_var_10,*param_6) & 0xffff0300;
      cMapDisplay_DrawCityElement
                (param_2,param_3,param_4,4,0,0,0x17,0x16,0x19,0x1a,(char)param_6[1],
                 CONCAT22((short)(uVar4 >> 0x10),(ushort)uVar4 >> 8),0);
      uVar4 = CONCAT22(extraout_var_11,*param_6) & 0xffff00f0;
      cMapDisplay_DrawCityElement
                (param_2,param_3,param_4,9,0,0,0x24,0x18,0xc,0x18,
                 CONCAT22(extraout_var_33,(ushort)(byte)param_6[1]),
                 CONCAT22((short)(uVar4 >> 0x10),(ushort)uVar4 >> 4),
                 CONCAT22(extraout_var_33,param_7));
      return;
    }
    break;
  case 9:
    if (cVar5 != '\0') {
      uVar6 = param_3 & 0xffff;
      uVar4 = cMapDisplay_DrawCityElement
                        (param_2,uVar6,param_4,0,0,0x30,0,0,0x30,0x30,
                         CONCAT22(uVar7,(ushort)(byte)param_6[1]),CONCAT22(uVar8,uVar3 >> 8),0);
      if (bVar10) {
        uVar4 = CONCAT22((short)(uVar4 >> 0x10),*param_6) & 0xffff0300;
        cMapDisplay_DrawCityElement
                  (param_2,uVar6,param_4,2,0x19,0x30,0,0,0xb,0x30,(char)param_6[1],
                   CONCAT22((short)(uVar4 >> 0x10),(ushort)uVar4 >> 8),0);
        uVar4 = CONCAT22(extraout_var_12,*param_6) & 0xffff0300;
        uVar4 = cMapDisplay_DrawCityElement
                          (param_2,uVar6,param_4,4,0x19,0,0,0x16,0x30,0x1a,(char)param_6[1],
                           CONCAT22((short)(uVar4 >> 0x10),(ushort)uVar4 >> 8),0);
      }
    }
    param_3 = param_3 & 0xffff;
    if ((bVar2) && (!bVar10)) {
      uVar4 = CONCAT22((short)(uVar4 >> 0x10),*param_6) & 0xffff0300;
      cMapDisplay_DrawCityElement
                (param_2,param_3,param_4,2,0x19,0x30,0,0,0xb,0x30,(char)param_6[1],
                 CONCAT22((short)(uVar4 >> 0x10),(ushort)uVar4 >> 8),0);
      uVar4 = CONCAT22(extraout_var_13,*param_6) & 0xffff0300;
      cMapDisplay_DrawCityElement
                (param_2,param_3,param_4,4,0x19,0,0,0x16,0x30,0x1a,(char)param_6[1],
                 CONCAT22((short)(uVar4 >> 0x10),(ushort)uVar4 >> 8),0);
      uVar4 = CONCAT22(extraout_var_14,*param_6) & 0xffff00f0;
      cMapDisplay_DrawCityElement
                (param_2,param_3,param_4,9,0xc,0,0,0x18,0x1c,0x18,
                 CONCAT22(extraout_var_34,(ushort)(byte)param_6[1]),
                 CONCAT22((short)(uVar4 >> 0x10),(ushort)uVar4 >> 4),
                 CONCAT22(extraout_var_34,param_7));
      return;
    }
    break;
  case 10:
    if (cVar5 != '\0') {
      uVar6 = param_3 & 0xffff;
      uVar4 = cMapDisplay_DrawCityElement
                        (param_2,uVar6,param_4,0,0x30,0x30,0,0,0x30,0x30,
                         CONCAT22(uVar7,(ushort)(byte)param_6[1]),CONCAT22(uVar8,uVar3 >> 8),0);
      if (bVar10) {
        uVar4 = CONCAT22((short)(uVar4 >> 0x10),*param_6) & 0xffff0300;
        cMapDisplay_DrawCityElement
                  (param_2,uVar6,param_4,3,0,0x30,0x29,0,7,0x30,(char)param_6[1],
                   CONCAT22((short)(uVar4 >> 0x10),(ushort)uVar4 >> 8),0);
        uVar4 = CONCAT22(extraout_var_15,*param_6) & 0xffff0300;
        uVar4 = cMapDisplay_DrawCityElement
                          (param_2,uVar6,param_4,4,0x49,0,0,0x16,0x30,0x1a,(char)param_6[1],
                           CONCAT22((short)(uVar4 >> 0x10),(ushort)uVar4 >> 8),0);
      }
    }
    param_3 = param_3 & 0xffff;
    if ((bVar2) && (!bVar10)) {
      uVar4 = CONCAT22((short)(uVar4 >> 0x10),*param_6) & 0xffff0300;
      cMapDisplay_DrawCityElement
                (param_2,param_3,param_4,3,0,0x30,0x29,0,7,0x30,(char)param_6[1],
                 CONCAT22((short)(uVar4 >> 0x10),(ushort)uVar4 >> 8),0);
      uVar4 = CONCAT22(extraout_var_16,*param_6) & 0xffff0300;
      cMapDisplay_DrawCityElement
                (param_2,param_3,param_4,4,0x49,0,0,0x16,0x30,0x1a,(char)param_6[1],
                 CONCAT22((short)(uVar4 >> 0x10),(ushort)uVar4 >> 8),0);
      uVar4 = CONCAT22(extraout_var_35,*param_6) & 0xffff0300;
      uVar8 = (undefined2)(uVar4 >> 0x10);
      cMapDisplay_DrawCityElement
                (param_2,param_3,param_4,8,0,0,0x2b,0x1c,5,0x14,
                 CONCAT22(uVar8,(ushort)(byte)param_6[1]),*param_6 >> 10,
                 CONCAT22(uVar8,(ushort)uVar4 >> 8));
      return;
    }
    break;
  case 0xb:
    if ((cVar5 != '\0') && (bVar10)) {
      cMapDisplay_DrawCityElement
                (param_2,param_3 & 0xffff,param_4,3,7,0x30,0,0,0x23,0x30,
                 CONCAT22(uVar7,(ushort)(byte)param_6[1]),CONCAT22(uVar8,uVar3 >> 8),0);
      uVar4 = CONCAT22(extraout_var_17,*param_6) & 0xffff0300;
      uVar4 = cMapDisplay_DrawCityElement
                        (param_2,param_3 & 0xffff,param_4,4,0x79,0,0,0x16,0x23,0x1a,(char)param_6[1]
                         ,CONCAT22((short)(uVar4 >> 0x10),(ushort)uVar4 >> 8),0);
    }
    param_3 = param_3 & 0xffff;
    if ((bVar2) && (!bVar10)) {
      uVar4 = CONCAT22((short)(uVar4 >> 0x10),*param_6) & 0xffff0300;
      cMapDisplay_DrawCityElement
                (param_2,param_3,param_4,3,7,0x30,0,0,0x23,0x30,(char)param_6[1],
                 CONCAT22((short)(uVar4 >> 0x10),(ushort)uVar4 >> 8),0);
      uVar4 = CONCAT22(extraout_var_18,*param_6) & 0xffff0300;
      cMapDisplay_DrawCityElement
                (param_2,param_3,param_4,4,0x79,0,0,0x16,0x23,0x1a,(char)param_6[1],
                 CONCAT22((short)(uVar4 >> 0x10),(ushort)uVar4 >> 8),0);
      uVar4 = CONCAT22(extraout_var_36,*param_6) & 0xffff0300;
      uVar8 = (undefined2)(uVar4 >> 0x10);
      cMapDisplay_DrawCityElement
                (param_2,param_3,param_4,8,5,0,0,0x1c,0xf,0x14,
                 CONCAT22(uVar8,(ushort)(byte)param_6[1]),*param_6 >> 10,
                 CONCAT22(uVar8,(ushort)uVar4 >> 8));
      return;
    }
    break;
  case 0xc:
    if (cVar5 != '\0') {
      cMapDisplay_DrawCityElement
                (param_2,param_3 & 0xffff,param_4,4,0,0x1a,0x17,0,0x19,0x1e,
                 CONCAT22(uVar7,(ushort)(byte)param_6[1]),CONCAT22(uVar8,uVar3 >> 8),0);
      uVar4 = CONCAT22(extraout_var_19,*param_6) & 0xffff00f0;
      cMapDisplay_DrawCityElement
                (param_2,param_3 & 0xffff,param_4,9,0,0x18,0x24,0,0xc,6,(char)param_6[1],
                 CONCAT22((short)(uVar4 >> 0x10),(ushort)uVar4 >> 4),
                 CONCAT22(extraout_var_19,param_7));
      return;
    }
    break;
  case 0xd:
    if (cVar5 != '\0') {
      cMapDisplay_DrawCityElement
                (param_2,param_3 & 0xffff,param_4,4,0x19,0x1a,0,0,0x30,0x1e,
                 CONCAT22(uVar7,(ushort)(byte)param_6[1]),CONCAT22(uVar8,uVar3 >> 8),0);
      uVar4 = CONCAT22(extraout_var_20,*param_6) & 0xffff00f0;
      cMapDisplay_DrawCityElement
                (param_2,param_3 & 0xffff,param_4,9,0xc,0x18,0,0,0x1c,6,(char)param_6[1],
                 CONCAT22((short)(uVar4 >> 0x10),(ushort)uVar4 >> 4),
                 CONCAT22(extraout_var_20,param_7));
      return;
    }
    break;
  case 0xe:
    if (cVar5 != '\0') {
      cMapDisplay_DrawCityElement
                (param_2,param_3,param_4,4,0x49,0x1a,0,0,0x30,0x1e,
                 CONCAT22(uVar7,(ushort)(byte)param_6[1]),CONCAT22(uVar8,uVar3 >> 8),0);
      return;
    }
    break;
  case 0xf:
    if (cVar5 != '\0') {
      cMapDisplay_DrawCityElement
                (param_2,param_3,param_4,4,0x79,0x1a,0,0,0x23,0x1e,
                 CONCAT22(uVar7,(ushort)(byte)param_6[1]),CONCAT22(uVar8,uVar3 >> 8),0);
    }
  }
  return;
}

/* 0045ba50 | cMapDisplay_DrawCityElement | decompiled */
void __thiscall
cMapDisplay_DrawCityElement
          (int param_1,undefined4 param_2,short param_3,short param_4,undefined2 param_5,
          short param_6,short param_7,short param_8,short param_9,short param_10,short param_11,
          short param_12,ushort param_13,short param_14)

{
  ushort uVar1;
  short sVar2;
  int iVar3;
  short local_4;
  
  param_3 = param_3 + param_8;
  param_4 = param_4 + param_9;
  iVar3 = param_12 + 0x29;
  switch(param_5) {
  case 0:
    sVar2 = local_4;
    switch(param_13) {
    case 0:
      local_4 = param_6 + 1;
      sVar2 = param_7 + 1;
      break;
    case 1:
    case 2:
      local_4 = param_6 + 0x172;
      sVar2 = param_7 + 0x146;
      break;
    case 3:
      local_4 = param_6 + 0x1d3;
      sVar2 = param_7 + 0x146;
    }
    xTrans(iVar3,(int)local_4,(int)sVar2,(int)param_10,(int)param_11,param_2,(int)param_3,
           (int)param_4);
    return;
  case 1:
    xTrans(iVar3,(int)(short)(param_13 * 0x9d + param_6 + 1),(int)(short)(param_7 + 0x62),
           (int)param_10,(int)param_11,param_2,(int)param_3,(int)param_4);
    return;
  case 2:
    xTrans(iVar3,(int)(short)(param_13 * 0x25 + param_6 + 0x62),(int)(short)(param_7 + 1),
           (int)param_10,(int)param_11,param_2,(int)param_3,(int)param_4);
    return;
  case 3:
    xTrans(iVar3,(int)(short)(param_13 * 0x2b + param_6 + 0xf6),(int)(short)(param_7 + 1),
           (int)param_10,(int)param_11,param_2,(int)param_3,(int)param_4);
    return;
  case 4:
    xTrans(iVar3,(int)(short)(param_13 * 0x9d + param_6 + 1),(int)(short)(param_7 + 0x9b),
           (int)param_10,(int)param_11,param_2,(int)param_3,(int)param_4);
    return;
  case 5:
    if ((short)param_13 < 8) {
      uVar1 = (short)param_13 >> 0xf;
      if (param_14 == 1) {
        if ((param_6 < 0x5f) && (0x36 < (int)param_6 + (int)param_10)) {
          if (param_6 < 0x37) {
            param_10 = param_6 + -0x37 + param_10;
            param_3 = (param_3 - param_6) + 0x37;
            param_6 = 0x37;
          }
          if (0x5e < (int)param_6 + (int)param_10) {
            param_10 = 0x5f - param_6;
          }
          xTrans(iVar3,(int)(short)((((param_13 ^ uVar1) - uVar1 & 3 ^ uVar1) - uVar1) * 0x9d +
                                    param_6 + -0x36),
                 (int)(short)((short)((int)((int)(short)param_13 +
                                           ((int)(short)param_13 >> 0x1f & 3U)) >> 2) * 0x39 +
                              param_7 + 0xd4),(int)param_10,(int)param_11,param_2,(int)param_3,
                 (int)param_4);
          return;
        }
      }
      else if (param_14 == 2) {
        if ((param_6 < 0x66) && (0x2f < (int)param_6 + (int)param_10)) {
          if (param_6 < 0x30) {
            param_10 = param_6 + -0x30 + param_10;
            param_3 = (param_3 - param_6) + 0x30;
            param_6 = 0x30;
          }
          if (0x65 < (int)param_6 + (int)param_10) {
            param_10 = 0x66 - param_6;
          }
          xTrans(iVar3,(int)(short)((((param_13 ^ uVar1) - uVar1 & 3 ^ uVar1) - uVar1) * 0x9d +
                                    param_6 + -6),
                 (int)(short)((short)((int)((int)(short)param_13 +
                                           ((int)(short)param_13 >> 0x1f & 3U)) >> 2) * 0x39 +
                              param_7 + 0xd4),(int)param_10,(int)param_11,param_2,(int)param_3,
                 (int)param_4);
          return;
        }
      }
      else {
        if (param_14 != 3) {
          return;
        }
        if ((param_6 < 0x69) && (0x2c < (int)param_6 + (int)param_10)) {
          if (param_6 < 0x2d) {
            param_10 = param_6 + -0x2d + param_10;
            param_3 = (param_3 - param_6) + 0x2d;
            param_6 = 0x2d;
          }
          if (0x68 < (int)param_6 + (int)param_10) {
            param_10 = 0x69 - param_6;
          }
          xTrans(iVar3,(int)(short)((((param_13 ^ uVar1) - uVar1 & 3 ^ uVar1) - uVar1) * 0x9d +
                                    param_6 + 0x34),
                 (int)(short)((short)((int)((int)(short)param_13 +
                                           ((int)(short)param_13 >> 0x1f & 3U)) >> 2) * 0x39 +
                              param_7 + 0xd4),(int)param_10,(int)param_11,param_2,(int)param_3,
                 (int)param_4);
          return;
        }
      }
    }
    break;
  case 6:
    if ((param_13 != 0) && (param_14 != 0)) {
      xTrans(iVar3,(int)(short)(param_14 * 0x3f + param_6 + 0x163),
             (int)(short)((*(ushort *)(param_1 + 0x3e) & 3) * 0x15 + param_7 + 1),(int)param_10,
             (int)param_11,param_2,(int)param_3,(int)param_4);
      return;
    }
    break;
  case 7:
    if ((param_13 != 0) && (param_14 != 0)) {
      xTrans(iVar3,(int)(short)(param_14 * 0x3f + param_6 + 0x178),
             (int)(short)((*(ushort *)(param_1 + 0x3e) & 3) * 0x15 + param_7 + 1),(int)param_10,
             (int)param_11,param_2,(int)param_3,(int)param_4);
      return;
    }
    break;
  case 8:
    if ((param_13 != 0) && (param_14 != 0)) {
      xTrans(iVar3,(int)(short)(param_14 * 0x3f + param_6 + 0x18d),
             (int)(short)((*(ushort *)(param_1 + 0x3e) & 3) * 0x15 + param_7 + 1),(int)param_10,
             (int)param_11,param_2,(int)param_3,(int)param_4);
      return;
    }
    break;
  case 9:
    xTrans(iVar3,(int)(short)(param_13 * 0x29 + param_6 + 1),
           (int)(short)(((ushort)((uint)((int)*(short *)(param_1 + 0x3c) + (int)param_14) >> 1) & 3)
                        * 0x1f + param_7 + 0x146),(int)param_10,(int)param_11,param_2,(int)param_3,
           (int)param_4);
  }
  return;
}

/* 0045c0e0 | cMapDisplay_DrawRuinSquare | decompiled */
void cMapDisplay_DrawRuinSquare
               (undefined4 param_1,short param_2,short param_3,short param_4,byte *param_5)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  short sVar4;
  
  if ((param_4 == 1) || (bVar2 = false, param_4 == 0)) {
    bVar2 = true;
  }
  if ((param_4 == 2) || (bVar3 = false, param_4 == 0)) {
    bVar3 = true;
  }
  bVar1 = *param_5;
  sVar4 = (ushort)(bVar1 >> 5) * 0x57;
  switch(bVar1 & 0xf) {
  case 0:
    if (bVar2) {
      xTrans(0x4f,sVar4 + 1,(int)(short)((-(ushort)((bVar1 & 0x10) == 0) & 0xffa7) + 0x5a),0xc,0x12,
             param_1,(int)(short)(param_2 + 0x24),(int)(short)(param_3 + 0x1e));
    }
    if (bVar3) {
      xTrans(0x4f,sVar4 + 1,0xb3,0xc,0x12,param_1,(int)(short)(param_2 + 0x24),
             (int)(short)(param_3 + 0x1e));
      return;
    }
    break;
  case 1:
    if (bVar2) {
      xTrans(0x4f,sVar4 + 0xe,(int)(short)((-(ushort)((bVar1 & 0x10) == 0) & 0xffa7) + 0x5a),0x30,
             0x12,param_1,(int)param_2,(int)(short)(param_3 + 0x1e));
    }
    if (bVar3) {
      xTrans(0x4f,sVar4 + 0xe,0xb3,0x30,0x12,param_1,(int)param_2,(int)(short)(param_3 + 0x1e));
      return;
    }
    break;
  case 2:
    if (bVar2) {
      xTrans(0x4f,sVar4 + 0x3f,(int)(short)((-(ushort)((bVar1 & 0x10) == 0) & 0xffa7) + 0x5a),0x18,
             0x12,param_1,(int)param_2,(int)(short)(param_3 + 0x1e));
    }
    if (bVar3) {
      xTrans(0x4f,sVar4 + 0x3f,0xb3,0x18,0x12,param_1,(int)param_2,(int)(short)(param_3 + 0x1e));
      return;
    }
    break;
  case 3:
    if (bVar2) {
      xTrans(0x4f,sVar4 + 1,(int)(short)((-(ushort)((bVar1 & 0x10) == 0) & 0xffa7) + 0x6d),0xc,0x30,
             param_1,(int)(short)(param_2 + 0x24),(int)param_3);
    }
    if (bVar3) {
      xTrans(0x4f,sVar4 + 1,0xc6,0xc,0x30,param_1,(int)(short)(param_2 + 0x24),(int)param_3);
      return;
    }
    break;
  case 4:
    if (bVar2) {
      xTrans(0x4f,sVar4 + 0xe,(int)(short)((-(ushort)((bVar1 & 0x10) == 0) & 0xffa7) + 0x6d),0x30,
             0x30,param_1,(int)param_2,(int)param_3);
    }
    if (bVar3) {
      xTrans(0x4f,sVar4 + 0xe,0xc6,0x30,0x30,param_1,(int)param_2,(int)param_3);
      return;
    }
    break;
  case 5:
    if (bVar2) {
      xTrans(0x4f,sVar4 + 0x3f,(int)(short)((-(ushort)((bVar1 & 0x10) == 0) & 0xffa7) + 0x6d),0x18,
             0x30,param_1,(int)param_2,(int)param_3);
    }
    if (bVar3) {
      xTrans(0x4f,sVar4 + 0x3f,0xc6,0x18,0x30,param_1,(int)param_2,(int)param_3);
      return;
    }
    break;
  case 6:
    if (bVar2) {
      xTrans(0x4f,sVar4 + 1,(int)(short)((-(ushort)((bVar1 & 0x10) == 0) & 0xffa7) + 0x9e),0xc,0x14,
             param_1,(int)(short)(param_2 + 0x24),(int)param_3);
    }
    if (bVar3) {
      xTrans(0x4f,sVar4 + 1,0xf7,0xc,0x14,param_1,(int)(short)(param_2 + 0x24),(int)param_3);
      return;
    }
    break;
  case 7:
    if (bVar2) {
      xTrans(0x4f,sVar4 + 0xe,(int)(short)((-(ushort)((bVar1 & 0x10) == 0) & 0xffa7) + 0x9e),0x30,
             0x14,param_1,(int)param_2,(int)param_3);
    }
    if (bVar3) {
      xTrans(0x4f,sVar4 + 0xe,0xf7,0x30,0x14,param_1,(int)param_2,(int)param_3);
      return;
    }
    break;
  case 8:
    if (bVar2) {
      xTrans(0x4f,sVar4 + 0x3f,(int)(short)((-(ushort)((bVar1 & 0x10) == 0) & 0xffa7) + 0x9e),0x18,
             0x14,param_1,(int)param_2,(int)param_3);
    }
    if (bVar3) {
      xTrans(0x4f,sVar4 + 0x3f,0xf7,0x18,0x14,param_1,(int)param_2,(int)param_3);
    }
  }
  return;
}

/* 0045c5d0 | cMapDisplay_DisplayData | decompiled */
void __fastcall cMapDisplay_DisplayData(int param_1)

{
  short sVar1;
  int iVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  undefined2 local_16;
  undefined2 local_14;
  undefined2 local_12;
  undefined2 local_10;
  undefined2 local_e;
  undefined2 local_c;
  
  iVar2 = xcBmapList_xGetBmap(0x27);
  if (iVar2 != 0) {
    if (*(char *)(param_1 + 0x1a5) != '\0') {
      xcBmap_xBlitScr((int)*(short *)(param_1 + 0x30),(int)*(short *)(param_1 + 0x32),
                      (int)*(short *)(param_1 + 0x14),(int)*(short *)(param_1 + 0x16),
                      (int)*(short *)(param_1 + 0x10),(int)*(short *)(param_1 + 0x12));
      return;
    }
    sVar1 = 0x60 - *(short *)(param_1 + 0x32);
    xcBmap_xBlitScr((int)*(short *)(param_1 + 0x30),(int)*(short *)(param_1 + 0x32),
                    (int)*(short *)(param_1 + 0x14),(int)sVar1,(int)*(short *)(param_1 + 0x10),
                    (int)*(short *)(param_1 + 0x12));
    local_10 = 0x60;
    local_e = 2;
    iVar2 = *(short *)(param_1 + 0x20) * 0x38 + *(int *)(param_1 + 0x40);
    local_12 = sVar1;
    if (2 < *(short *)(param_1 + 0x22) + -2) {
      do {
        sVar5 = -*(short *)(param_1 + 0x30);
        local_c = 0;
        local_14 = 0;
        if (0 < *(short *)(param_1 + 0x20)) {
          do {
            if ((*(byte *)(iVar2 + 6) & 0x20) != 0) {
              sVar4 = 0x30;
              if (sVar5 < 0) {
                sVar4 = sVar5 + 0x30;
                local_16 = 0;
                sVar3 = local_c - sVar5;
              }
              else {
                sVar3 = local_c;
                local_16 = sVar5;
                if ((int)*(short *)(param_1 + 0x14) <= sVar5 + 0x30) {
                  sVar4 = *(short *)(param_1 + 0x14) - sVar5;
                }
              }
              if (0 < sVar4) {
                xcBmap_xBlitScr((int)sVar3,(int)local_10,(int)sVar4,0x30,
                                (int)*(short *)(param_1 + 0x10) + (int)local_16,
                                (int)*(short *)(param_1 + 0x12) + (int)local_12);
              }
            }
            sVar5 = sVar5 + 0x30;
            iVar2 = iVar2 + 0x1c;
            local_14 = local_14 + 1;
            local_c = local_c + 0x30;
          } while (local_14 < *(short *)(param_1 + 0x20));
        }
        local_12 = local_12 + 0x30;
        local_10 = local_10 + 0x30;
        local_e = local_e + 1;
      } while ((int)local_e < *(short *)(param_1 + 0x22) + -2);
    }
    sVar1 = ((4 - *(short *)(param_1 + 0x22)) * 0x30 - sVar1) + *(short *)(param_1 + 0x16);
    xcBmap_xBlitScr((int)*(short *)(param_1 + 0x30),
                    (int)(short)((*(short *)(param_1 + 0x22) + -2) * 0x30),
                    (int)*(short *)(param_1 + 0x14),(int)sVar1,(int)*(short *)(param_1 + 0x10),
                    (int)(short)((*(short *)(param_1 + 0x12) - sVar1) + *(short *)(param_1 + 0x16)))
    ;
  }
  return;
}

/* 0045c7f0 | cMapDisplay_WhereIsMap | decompiled */
void __thiscall
cMapDisplay_WhereIsMap
          (int param_1,undefined2 *param_2,undefined2 *param_3,short *param_4,short *param_5,
          undefined2 *param_6,undefined2 *param_7)

{
  *param_2 = *(undefined2 *)(param_1 + 0x28);
  *param_3 = *(undefined2 *)(param_1 + 0x2a);
  *param_4 = (*(short *)(param_1 + 0x2c) - *(short *)(param_1 + 0x28)) + 1;
  *param_5 = (*(short *)(param_1 + 0x2e) - *(short *)(param_1 + 0x2a)) + 1;
  if (param_6 != (undefined2 *)0x0) {
    *param_6 = *(undefined2 *)(param_1 + 0x30);
  }
  if (param_7 != (undefined2 *)0x0) {
    *param_7 = *(undefined2 *)(param_1 + 0x32);
  }
  return;
}

/* 0045c850 | cMapDisplay_Size | decompiled */
void __thiscall cMapDisplay_Size(int param_1,undefined2 *param_2,undefined2 *param_3)

{
  *param_2 = *(undefined2 *)(param_1 + 0x18);
  *param_3 = *(undefined2 *)(param_1 + 0x1a);
  return;
}

/* 0045c870 | cMapDisplay_ConvertXY | decompiled */
void __thiscall
cMapDisplay_ConvertXY(int param_1,short param_2,short param_3,short *param_4,short *param_5)

{
  short sVar1;
  short sVar2;
  
  sVar1 = *(short *)(param_1 + 0x12);
  sVar2 = *(short *)(param_1 + 0x32);
  *param_4 = *(short *)(param_1 + 0x28) +
             (short)((param_2 - *(short *)(param_1 + 0x10)) + *(short *)(param_1 + 0x30)) / 0x30;
  *param_5 = *(short *)(param_1 + 0x2a) + (short)((param_3 - sVar1) + sVar2) / 0x30;
  return;
}

/* 0045c8d0 | cMapDisplay_WaitForRedraw | decompiled */
void __fastcall cMapDisplay_WaitForRedraw(int param_1)

{
  *(undefined4 *)(param_1 + 8) = 0;
  do {
    xcSage_xOneLoop(0);
  } while (*(int *)(param_1 + 8) == 0);
  return;
}

/* 0045c8f0 | cMapDisplay_GetFoggy | decompiled */
ushort cMapDisplay_GetFoggy(short param_1,short param_2)

{
  ushort uVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  
  sVar3 = 0;
  uVar1 = 0;
  do {
    sVar4 = (&DAT_004fc0e8)[sVar3] + param_1;
    sVar2 = (&DAT_004fc0f8)[sVar3] + param_2;
    if ((((sVar4 < 0) || (sVar2 < 0)) || (DAT_00503e00 <= sVar4)) ||
       ((DAT_00503e02 <= sVar2 ||
        (((&DAT_00503e5b)[sVar4 * 10 + (sVar2 * 10 << (DAT_00503e06 & 0x1f))] & 0x20) != 0)))) {
      uVar1 = uVar1 | 1 << ((byte)sVar3 & 0x1f);
    }
    sVar3 = sVar3 + 1;
  } while (sVar3 < 8);
  return uVar1;
}

/* 0045c980 | cMapDisplay_GetUnseen | decompiled */
ushort cMapDisplay_GetUnseen(short param_1,short param_2,char param_3)

{
  byte bVar1;
  int iVar2;
  ushort uVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  
  uVar3 = 0;
  sVar5 = 0;
  do {
    sVar6 = (&DAT_004fc108)[sVar5] + param_1;
    sVar4 = (&DAT_004fc118)[sVar5] + param_2;
    if ((((sVar6 < 0) || (sVar4 < 0)) || (DAT_00503e00 <= sVar6)) || (DAT_00503e02 <= sVar4)) {
LAB_0045c9f9:
      uVar3 = uVar3 | 1 << ((byte)sVar5 & 0x1f);
    }
    else {
      iVar2 = sVar6 * 10 + (sVar4 * 10 << (DAT_00503e06 & 0x1f));
      if (param_3 == '\0') {
        bVar1 = (&DAT_00503e58)[iVar2 + 3] & 8;
      }
      else {
        bVar1 = (&DAT_00503e58)[iVar2 + 3] & 0x10;
      }
      if (bVar1 == 0) goto LAB_0045c9f9;
    }
    sVar5 = sVar5 + 1;
    if (7 < sVar5) {
      return uVar3;
    }
  } while( true );
}

/* 0045ca20 | cMapDisplay_HaveSeen | decompiled */
char cMapDisplay_HaveSeen(short param_1,short param_2)

{
  short sVar1;
  
  if (((&DAT_00503e5b)[param_1 * 10 + (param_2 * 10 << (DAT_00503e06 & 0x1f))] & 0x10) != 0) {
    return '\x01';
  }
  sVar1 = cMapDisplay_GetUnseen(param_1,param_2,1);
  return '\x01' - ((&DAT_004fbfc8)[sVar1] == '\a');
}

/* 0045ca80 | drawArmy | decompiled */
void drawArmy(short param_1,short param_2,ushort param_3,short param_4,int param_5,int param_6,
             short param_7,char param_8,char param_9,char param_10,char param_11,char param_12,
             char param_13)

{
  ushort uVar1;
  bool bVar2;
  bool bVar3;
  short sVar4;
  int iVar5;
  ushort uVar6;
  ushort uVar7;
  ushort uVar8;
  int local_4;
  
  bVar3 = false;
  bVar2 = true;
  if (param_4 == -1) {
    if (param_3 == 0xfd66) {
      bVar2 = false;
      uVar6 = (ushort)local_4;
      goto LAB_0045cb75;
    }
    iVar5 = (int)(short)param_3;
    uVar6 = (&DAT_0054fe5e)[iVar5 * 0xe] & 0x1f;
    if (uVar6 == 0x10) {
      uVar6 = (ushort)(((&DAT_00556bb2)[(uint)(((&DAT_0054fe62)[iVar5 * 0xe] & 0x3f00) >> 8) * 0xb8]
                       & 0x20) >> 5) +
              (ushort)((byte)(&DAT_00556bb2)
                             [(uint)(((&DAT_0054fe62)[iVar5 * 0xe] & 0x3f00) >> 8) * 0xb8] >> 6) * 2
              + 0x10;
    }
    bVar3 = true;
    local_4 = (short)(((&DAT_0054fe5e)[iVar5 * 0xe] & 0x1e0) >> 5) + 0x2f;
    if (((&DAT_0054fe5d)[iVar5 * 0x1c] & 2) == 0) goto LAB_0045cb75;
  }
  else {
    local_4 = param_4 + 0x2f;
    uVar6 = param_3;
    if (param_3 == 0xfd66) {
      bVar2 = false;
      goto LAB_0045cb75;
    }
    if (-1 < (short)param_3) goto LAB_0045cb75;
    uVar6 = -param_3 - 1;
  }
  local_4 = 0xa4;
LAB_0045cb75:
  if (((((param_8 != '\0') || (param_9 != '\0')) || (param_10 != '\0')) ||
      ((param_11 != '\0' || (param_12 != '\0')))) || (param_13 != '\0')) {
    bVar3 = true;
  }
  if (param_5 != -1) {
    xDrawImageData(param_5,(int)param_1,(int)param_2);
  }
  uVar8 = 0;
  if (bVar2) {
    if (param_6 == 0) {
      if (param_7 == -1) {
        xTransScr(local_4,((short)uVar6 % 0xc) * 0x30,((short)uVar6 / 0xc) * 0x30,0x30,0x30,
                  (int)param_1,(int)param_2);
      }
      else if (param_7 == 0) {
        xTransScrDarken(local_4,((short)uVar6 % 0xc) * 0x30,((short)uVar6 / 0xc) * 0x30,0x30,0x30,
                        (int)param_1,(int)param_2);
      }
      else if (param_7 == 1) {
        xTransScrLighten(local_4,((short)uVar6 % 0xc) * 0x30,((short)uVar6 / 0xc) * 0x30,0x30,0x30,
                         (int)param_1,(int)param_2);
      }
      if (bVar3) {
        if ((param_8 != '\0') ||
           ((param_4 == -1 && (((&DAT_0054fe64)[(short)param_3 * 0x1c] & 7) != 0)))) {
          if (param_4 == -1) {
            uVar6 = *(ushort *)(&DAT_0054fe64 + (short)param_3 * 0x1c) & 7;
          }
          else {
            uVar6 = (ushort)param_8;
          }
          uVar7 = uVar8;
          if (0 < (short)uVar6) {
            do {
              uVar1 = (short)uVar7 >> 0xf;
              uVar8 = uVar7 + 1;
              xTransScr(0x38,0,0x14,8,8,
                        (int)(short)((((uVar7 ^ uVar1) - uVar1 & 1 ^ uVar1) - uVar1) * 9 + param_1 +
                                    3),(int)(short)(((short)uVar7 / 2) * 9 + param_2 + 3));
              uVar6 = uVar6 - 1;
              uVar7 = uVar8;
            } while (uVar6 != 0);
          }
        }
        if ((param_9 != '\0') ||
           ((param_4 == -1 && (((&DAT_0054fe65)[(short)param_3 * 0x1c] & 0x20) != 0)))) {
          uVar7 = (short)uVar8 >> 0xf;
          uVar6 = uVar8 ^ uVar7;
          sVar4 = (short)uVar8 / 2;
          uVar8 = uVar8 + 1;
          xTransScr(0x38,8,0x14,8,8,
                    (int)(short)(((uVar6 - uVar7 & 1 ^ uVar7) - uVar7) * 9 + param_1 + 3),
                    (int)(short)(sVar4 * 9 + param_2 + 3));
        }
        if ((param_10 != '\0') ||
           ((param_4 == -1 && (((&DAT_0054fe65)[(short)param_3 * 0x1c] & 0x10) != 0)))) {
          uVar7 = (short)uVar8 >> 0xf;
          uVar6 = uVar8 ^ uVar7;
          sVar4 = (short)uVar8 / 2;
          uVar8 = uVar8 + 1;
          xTransScr(0x38,0x10,0x14,8,8,
                    (int)(short)(((uVar6 - uVar7 & 1 ^ uVar7) - uVar7) * 9 + param_1 + 3),
                    (int)(short)(sVar4 * 9 + param_2 + 3));
        }
        if ((param_11 != '\0') ||
           ((param_4 == -1 && (((&DAT_0054fe65)[(short)param_3 * 0x1c] & 8) != 0)))) {
          uVar7 = (short)uVar8 >> 0xf;
          uVar6 = uVar8 ^ uVar7;
          sVar4 = (short)uVar8 / 2;
          uVar8 = uVar8 + 1;
          xTransScr(0x38,0x18,0x14,8,8,
                    (int)(short)(((uVar6 - uVar7 & 1 ^ uVar7) - uVar7) * 9 + param_1 + 3),
                    (int)(short)(sVar4 * 9 + param_2 + 3));
        }
        if ((param_12 != '\0') ||
           ((param_4 == -1 && (((&DAT_0054fe65)[(short)param_3 * 0x1c] & 0x40) != 0)))) {
          uVar7 = (short)uVar8 >> 0xf;
          uVar6 = uVar8 ^ uVar7;
          sVar4 = (short)uVar8 / 2;
          uVar8 = uVar8 + 1;
          xTransScr(0x38,0x20,0x14,8,8,
                    (int)(short)(((uVar6 - uVar7 & 1 ^ uVar7) - uVar7) * 9 + param_1 + 3),
                    (int)(short)(sVar4 * 9 + param_2 + 3));
        }
        if ((param_13 != '\0') ||
           ((param_4 == -1 && (((&DAT_0054fe65)[(short)param_3 * 0x1c] & 0x80) != 0)))) {
          uVar6 = (short)uVar8 >> 0xf;
          xTransScr(0x38,0x45,0x14,8,8,
                    (int)(short)((((uVar8 ^ uVar6) - uVar6 & 1 ^ uVar6) - uVar6) * 9 + param_1 + 3),
                    (int)(short)(((short)uVar8 / 2) * 9 + param_2 + 3));
        }
      }
    }
    else {
      if (param_7 == -1) {
        xTrans(local_4,((short)uVar6 % 0xc) * 0x30,((short)uVar6 / 0xc) * 0x30,0x30,0x30,param_6,
               (int)param_1,(int)param_2);
      }
      else if (param_7 == 0) {
        xTransDarken(local_4,((short)uVar6 % 0xc) * 0x30,((short)uVar6 / 0xc) * 0x30,0x30,0x30,
                     param_6,(int)param_1,(int)param_2);
      }
      else if (param_7 == 1) {
        xTransLighten(local_4,((short)uVar6 % 0xc) * 0x30,((short)uVar6 / 0xc) * 0x30,0x30,0x30,
                      param_6,(int)param_1,(int)param_2);
      }
      if (bVar3) {
        if ((param_8 != '\0') ||
           ((param_4 == -1 && (((&DAT_0054fe64)[(short)param_3 * 0x1c] & 7) != 0)))) {
          if (param_4 == -1) {
            uVar6 = *(ushort *)(&DAT_0054fe64 + (short)param_3 * 0x1c) & 7;
          }
          else {
            uVar6 = (ushort)param_8;
          }
          uVar7 = uVar8;
          if (0 < (short)uVar6) {
            do {
              uVar1 = (short)uVar7 >> 0xf;
              uVar8 = uVar7 + 1;
              xTrans(0x38,0,0x14,8,8,param_6,
                     (int)(short)((((uVar7 ^ uVar1) - uVar1 & 1 ^ uVar1) - uVar1) * 9 + param_1 + 3)
                     ,(int)(short)(((short)uVar7 / 2) * 9 + param_2 + 3));
              uVar6 = uVar6 - 1;
              uVar7 = uVar8;
            } while (uVar6 != 0);
          }
        }
        if ((param_9 != '\0') ||
           ((param_4 == -1 && (((&DAT_0054fe65)[(short)param_3 * 0x1c] & 0x20) != 0)))) {
          uVar7 = (short)uVar8 >> 0xf;
          uVar6 = uVar8 ^ uVar7;
          sVar4 = (short)uVar8 / 2;
          uVar8 = uVar8 + 1;
          xTrans(0x38,8,0x14,8,8,param_6,
                 (int)(short)(((uVar6 - uVar7 & 1 ^ uVar7) - uVar7) * 9 + param_1 + 3),
                 (int)(short)(sVar4 * 9 + param_2 + 3));
        }
        if ((param_10 != '\0') ||
           ((param_4 == -1 && (((&DAT_0054fe65)[(short)param_3 * 0x1c] & 0x10) != 0)))) {
          uVar7 = (short)uVar8 >> 0xf;
          uVar6 = uVar8 ^ uVar7;
          sVar4 = (short)uVar8 / 2;
          uVar8 = uVar8 + 1;
          xTrans(0x38,0x10,0x14,8,8,param_6,
                 (int)(short)(((uVar6 - uVar7 & 1 ^ uVar7) - uVar7) * 9 + param_1 + 3),
                 (int)(short)(sVar4 * 9 + param_2 + 3));
        }
        if ((param_11 != '\0') ||
           ((param_4 == -1 && (((&DAT_0054fe65)[(short)param_3 * 0x1c] & 8) != 0)))) {
          uVar7 = (short)uVar8 >> 0xf;
          uVar6 = uVar8 ^ uVar7;
          sVar4 = (short)uVar8 / 2;
          uVar8 = uVar8 + 1;
          xTrans(0x38,0x18,0x14,8,8,param_6,
                 (int)(short)(((uVar6 - uVar7 & 1 ^ uVar7) - uVar7) * 9 + param_1 + 3),
                 (int)(short)(sVar4 * 9 + param_2 + 3));
        }
        if ((param_12 != '\0') ||
           ((param_4 == -1 && (((&DAT_0054fe65)[(short)param_3 * 0x1c] & 0x40) != 0)))) {
          uVar7 = (short)uVar8 >> 0xf;
          uVar6 = uVar8 ^ uVar7;
          sVar4 = (short)uVar8 / 2;
          uVar8 = uVar8 + 1;
          xTrans(0x38,0x20,0x14,8,8,param_6,
                 (int)(short)(((uVar6 - uVar7 & 1 ^ uVar7) - uVar7) * 9 + param_1 + 3),
                 (int)(short)(sVar4 * 9 + param_2 + 3));
        }
        if ((param_13 != '\0') ||
           ((param_4 == -1 && (((&DAT_0054fe65)[(short)param_3 * 0x1c] & 0x80) != 0)))) {
          uVar6 = (short)uVar8 >> 0xf;
          xTrans(0x38,0x45,0x14,8,8,param_6,
                 (int)(short)((((uVar8 ^ uVar6) - uVar6 & 1 ^ uVar6) - uVar6) * 9 + param_1 + 3),
                 (int)(short)(((short)uVar8 / 2) * 9 + param_2 + 3));
          return;
        }
      }
    }
  }
  return;
}

/* 0045d3c0 | cMapDisplay_DirtyAll | decompiled */
void __fastcall cMapDisplay_DirtyAll(int param_1)

{
  *(undefined1 *)(param_1 + 0x1a4) = 1;
  return;
}

/* 0045d3d0 | cMapDisplay_ScrollableArea | decompiled */
int __thiscall
cMapDisplay_ScrollableArea(int param_1,short param_2,short param_3,short *param_4,short *param_5)

{
  uint3 uVar1;
  short sVar2;
  short sVar3;
  
  sVar2 = 0;
  sVar3 = 0;
  *param_4 = 0;
  *param_5 = 0;
  if (*(short *)(param_1 + 0x34) < 1) {
    if ((int)param_2 < *(short *)(param_1 + 0x10) + 0xc) goto LAB_0045d41d;
  }
  else if ((int)param_2 < *(short *)(param_1 + 0x34) * 0x30 + (int)*(short *)(param_1 + 0x10)) {
LAB_0045d41d:
    sVar2 = -1;
  }
  if (*(short *)(param_1 + 0x36) < 1) {
    if ((int)*(short *)(param_1 + 0x14) + (int)*(short *)(param_1 + 0x10) + -0xc < (int)param_2)
    goto LAB_0045d460;
  }
  else if ((int)*(short *)(param_1 + 0x14) + *(short *)(param_1 + 0x36) * -0x30 +
           (int)*(short *)(param_1 + 0x10) < (int)param_2) {
LAB_0045d460:
    sVar2 = sVar2 + 1;
  }
  if (*(short *)(param_1 + 0x38) < 1) {
    if ((int)param_3 < *(short *)(param_1 + 0x12) + 0xc) goto LAB_0045d495;
  }
  else if ((int)param_3 < *(short *)(param_1 + 0x38) * 0x30 + (int)*(short *)(param_1 + 0x12)) {
LAB_0045d495:
    sVar3 = -1;
  }
  if (*(short *)(param_1 + 0x3a) < 1) {
    if ((int)param_3 <= (int)*(short *)(param_1 + 0x16) + (int)*(short *)(param_1 + 0x12) + -0xc)
    goto LAB_0045d4d6;
  }
  else if ((int)param_3 <=
           (int)*(short *)(param_1 + 0x16) + *(short *)(param_1 + 0x3a) * -0x30 +
           (int)*(short *)(param_1 + 0x12)) goto LAB_0045d4d6;
  sVar3 = sVar3 + 1;
LAB_0045d4d6:
  *param_4 = sVar2;
  *param_5 = sVar3;
  uVar1 = (uint3)(char)((ushort)param_3 >> 8);
  if ((sVar2 == 0) && (sVar3 == 0)) {
    return (uint)uVar1 << 8;
  }
  return CONCAT31(uVar1,1);
}

/* 0045d500 | requestCentre | decompiled */
char requestCentre(short param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  short sVar1;
  short sVar2;
  int iVar3;
  char cVar4;
  
  cVar4 = '\0';
  switch(DAT_00560e4d - 1) {
  case 0:
    break;
  case 1:
joined_r0x0045d589:
    if (DAT_00560b20 != param_1) goto switchD_0045d511_default;
    break;
  case 2:
    sVar1 = cMapDisplay_GetFoggy(param_2,param_3);
    sVar2 = cMapDisplay_GetUnseen(param_2,param_3,1);
    if ((-1 < (char)(&DAT_004fbfc8)[sVar1]) || (sVar2 == 0xff)) goto switchD_0045d511_default;
    break;
  case 3:
    if ((&DAT_00536b32)[param_1 * 0x1f8] == '\0') goto joined_r0x0045d589;
    break;
  default:
    goto switchD_0045d511_default;
  }
  cVar4 = '\x01';
switchD_0045d511_default:
  if ((cVar4 != '\0') && (param_4 == '\0')) {
    cMapDisplay_Centre(param_2,param_3,0,0);
    iVar3 = xcDisplay_xGetCurrentView();
    if (iVar3 == 10) {
      cStratDisplay_Redraw(1,0xffffffff,0xffffffff);
    }
  }
  return cVar4;
}

/* 0045d5f0 | openString | decompiled */
uint openString(int param_1,int param_2,int param_3,char *param_4,short param_5)

{
  char cVar1;
  short sVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  
  DAT_00569740._0_1_ = 0;
  if (param_4 != (char *)0x0) {
    uVar3 = 0xffffffff;
    pcVar5 = param_4;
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
    pcVar6 = (char *)&DAT_00569740;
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
  xcDisplay_xOpenDialog
            (4,stringEvent,stringLegal,stringCursor,0,0,0xffffffff,0xffffffff,0xffffffff,0);
  xcDisplay_xDropShadow();
  if (param_1 != 0) {
    xSetStrv(1,param_1);
  }
  if (param_2 != 0) {
    xSetStrv(2,param_2);
  }
  if (param_3 != 0) {
    xSetStrv(4,param_3);
  }
  if (0x40 < param_5) {
    param_5 = 0x40;
  }
  if (0 < param_5) {
    xSetStreMaxChars(3,param_5);
  }
  if (param_4 != (char *)0x0) {
    xSetStre(3,param_4);
  }
  draw_string(1);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  sVar2 = xcSage_xMainLoop();
  return (sVar2 == -3) - 1 & 0x569740;
}

/* 0045d700 | stringEvent | decompiled */
undefined4 stringEvent(short *param_1)

{
  short sVar1;
  undefined1 auStack_60 [32];
  undefined1 auStack_40 [64];
  
  sVar1 = *param_1;
  if (sVar1 != 3) {
    if (sVar1 != 6) {
      if (sVar1 != 0xe) {
        return 0;
      }
      xcDisplay_xGetViewObj(*(undefined4 *)(param_1 + 2));
      xcButton_xGetHelp(auStack_60,auStack_40);
      openHelp(auStack_60,auStack_40,*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8));
    }
    return 0;
  }
  if (*(int *)(param_1 + 2) == 5) {
    xGetStre(3,&DAT_00569740);
    xcDisplay_xCloseDialog();
    return 0xfffe;
  }
  if (*(int *)(param_1 + 2) != 6) {
    return 0;
  }
  xcDisplay_xCloseDialog();
  return 0xfffd;
}

/* 0045d7c0 | stringLegal | decompiled */
void stringLegal(void)

{
  xSetButton(3,0);
  xSetButton(5,0);
  xSetButton(6,0);
  xcDisplay_xRefresh();
  return;
}

/* 0045d7f0 | stringCursor | decompiled */
void stringCursor(undefined4 param_1,undefined4 param_2)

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

/* 0045d900 | draw_string | decompiled */
void draw_string(void)

{
  xActivateStre(3);
  return;
}

/* 0045d910 | openGameRulesDialog | decompiled */
void openGameRulesDialog(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = &DAT_005694d0;
  puVar3 = &DAT_00569788;
  for (iVar1 = 0x2e; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  initializeGameRuleDefaults(&DAT_00569840);
  xcDisplay_xOpenDialog
            (0x84,gameRulesDialogEvent,&LAB_0045da60,gameRulesDialogCursor,gameRulesDialogPrePost,
             drawGameRulesListRow,0xffffffff,0xffffffff,0xffffffff,0);
  populateGameRulesList(1);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  return;
}

/* 0045d990 | gameRulesDialogEvent | decompiled */
uint gameRulesDialogEvent(short *param_1)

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
  case 0xe:
    xcDisplay_xGetViewObj(*(undefined4 *)(param_1 + 2));
    xcButton_xGetHelp(local_60,local_40);
    uVar1 = openHelp(local_60,local_40,*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8));
  }
  return uVar1 & 0xffff0000;
}

/* 0045da80 | gameRulesDialogCursor | decompiled */
void gameRulesDialogCursor(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  
  if ((DAT_004ff7a0 != '\0') && (cVar1 = checkCountdownCursor(), cVar1 != '\0')) {
    return;
  }
  iVar2 = xGetButtonAt(param_1,param_2,2);
  if (iVar2 != 0) {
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

/* 0045dba0 | gameRulesDialogPrePost | decompiled */
void gameRulesDialogPrePost(short param_1)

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

/* 0045dbe0 | drawGameRulesListRow | decompiled */
void drawGameRulesListRow(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  int iVar2;
  undefined4 uVar3;
  
  if (param_1 == 6) {
    iVar2 = param_4 * 0x10;
    cVar1 = *(&PTR_s__HEROES__004fc190)[param_4 * 4];
    if (cVar1 != '\0') {
      if (cVar1 == '[') {
        xSetFont(1,0xf,0,0,0);
        xStringL(param_2,param_3,(&PTR_s__HEROES__004fc190)[param_4 * 4]);
        return;
      }
      cVar1 = gameRuleValuesEqual(*(undefined4 *)(&DAT_004fc194 + iVar2),
                                  *(undefined4 *)(&DAT_004fc198 + iVar2),
                                  CONCAT22((short)((uint)(&PTR_s__HEROES__004fc190)[param_4 * 4] >>
                                                  0x10),*(undefined2 *)(&DAT_004fc19c + iVar2)));
      if (cVar1 == '\0') {
        uVar3 = 0x46;
      }
      else {
        uVar3 = 0x1b;
      }
      xSetFont(1,uVar3,0,0,0);
      xStringL(param_2,param_3,(&PTR_s__HEROES__004fc190)[param_4 * 4]);
      drawFormattedGameRuleValue
                (CONCAT22(extraout_var,(short)param_2 + 0xb9),param_3,
                 *(undefined4 *)(&DAT_004fc194 + iVar2),
                 CONCAT22(extraout_var,*(undefined2 *)(&DAT_004fc19c + iVar2)));
      drawFormattedGameRuleValue
                ((short)param_2 + 0x136,param_3,*(undefined4 *)(&DAT_004fc198 + iVar2),
                 CONCAT22(extraout_var_00,*(undefined2 *)(&DAT_004fc19c + iVar2)));
    }
  }
  return;
}

/* 0045dcd0 | gameRuleValuesEqual | decompiled */
bool gameRuleValuesEqual(short *param_1,short *param_2,undefined2 param_3)

{
  bool bVar1;
  
  bVar1 = true;
  switch(param_3) {
  case 0:
    return *param_2 == *param_1;
  case 1:
    return (char)*param_2 == (char)*param_1;
  case 2:
    if ((*param_2 == *param_1) && (param_2[1] == param_1[1])) {
      return true;
    }
    return false;
  case 3:
    return *param_2 == *param_1;
  case 4:
    if (((*param_2 == *param_1) && (param_2[1] == param_1[1])) && (param_2[2] == param_1[2])) {
      return true;
    }
    bVar1 = false;
  }
  return bVar1;
}

/* 0045dd90 | drawFormattedGameRuleValue | decompiled */
void drawFormattedGameRuleValue(short param_1,short param_2,short *param_3,ushort param_4)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  char local_100 [256];
  
  local_100[0] = '\0';
  if (param_4 < 5) {
    switch(param_4) {
    case 0:
      iVar1 = (int)*param_3;
      pcVar2 = (char *)xcText_xGet(0x1d5,0);
      sprintf(local_100,pcVar2,iVar1);
      break;
    case 1:
      pcVar2 = (char *)xcText_xGet(0x1d2,CONCAT22((short)param_4 >> 0xf,(short)(char)*param_3));
      sprintf(local_100,pcVar2);
      break;
    case 2:
      iVar1 = (int)param_3[1];
      iVar3 = (int)*param_3;
      pcVar2 = (char *)xcText_xGet(0x1d4,0);
      sprintf(local_100,pcVar2,iVar3,iVar1);
      break;
    case 3:
      pcVar2 = (char *)xcText_xGet(0x1d1,CONCAT22((short)param_4 >> 0xf,*param_3));
      sprintf(local_100,pcVar2);
      break;
    case 4:
      iVar1 = (int)param_3[2];
      iVar4 = (int)param_3[1];
      iVar3 = (int)*param_3;
      pcVar2 = (char *)xcText_xGet(0x1d3,0);
      sprintf(local_100,pcVar2,iVar3,iVar4,iVar1);
    }
  }
  xStringL((int)param_1,(int)param_2,local_100);
  return;
}

/* 0045dee0 | populateGameRulesList | decompiled */
void populateGameRulesList(int param_1)

{
  int *piVar1;
  
  if (param_1 != 0) {
    piVar1 = (int *)xcDisplay_xGetViewObj(6);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))();
      xcListboxGfx_xAddDataList(0x57);
    }
  }
  return;
}

/* 0045df10 | openStakinf | decompiled */
void openStakinf(undefined4 param_1,undefined4 param_2,short param_3)

{
  short sVar1;
  ushort uVar2;
  undefined *puVar3;
  int local_8;
  int local_4;
  
  local_4 = -1;
  local_8 = -1;
  sVar1 = cTurn_GetCurrentPlayer();
  DAT_00569904 = param_3;
  uVar2 = (&DAT_0054fe5e)[(short)(&DAT_00571788)[param_3] * 0xe] & 0x1f;
  if (uVar2 == 0x10) {
    openHstkinf(param_1,param_2,param_3);
    return;
  }
  if (((&DAT_0054fe5d)[(short)(&DAT_00571788)[param_3] * 0x1c] & 2) == 0) {
    puVar3 = &DAT_0053c410 + (sVar1 * 0x10 + (uint)uVar2) * 0xfc;
  }
  else {
    puVar3 = &DAT_00568448 + (uint)uVar2 * 0xfc;
  }
  xSetBmapName(0x2e,puVar3 + 0x90,2);
  DAT_005698f8 = 0;
  DAT_005698fc = 0;
  if ((-1 < (short)param_1) && (-1 < (short)param_2)) {
    xGetDialogCentreCoords(0x21,(int)(short)param_1,(int)(short)param_2,&local_4,&local_8);
  }
  xcDisplay_xOpenDialog
            (0x21,stakinfEvent,stakinfLegal,stakinfCursor,stakinfPrePost,stakinfDraw,local_4,local_8
             ,0xffffffff,0);
  local_4 = (int)(short)param_1;
  local_8 = (int)(short)param_2;
  xcDisplay_xModifyForOffsetNeg_int_Ptr_int_Ptr(&local_4,&local_8);
  draw_stakinf(1,local_4,local_8,puVar3);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  return;
}

/* 0045e090 | stakinfEvent | decompiled */
uint stakinfEvent(short *param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uVar1 = (int)*param_1 - 1;
  switch(*param_1) {
  case 1:
    DAT_005698f8 = 1;
    uVar1 = draw_stakinf(0,*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8),0);
    return uVar1 & 0xffff0000;
  case 4:
    DAT_005698f8 = 1;
    return uVar1 & 0xffff0000;
  case 5:
    if (*(int *)(param_1 + 2) != 0x13) {
      uVar1 = xcDisplay_xCloseDialog();
      return uVar1 & 0xffff0000;
    }
    uVar1 = xScreenCapture();
    return uVar1 & 0xffff0000;
  case 10:
    uVar1 = checkCountdown();
    return uVar1 & 0xffff0000;
  case 0xc:
    uVar1 = Stakinf_doAction(*(undefined4 *)(param_1 + 2));
    return uVar1 & 0xffff0000;
  case 0x13:
  case 0x14:
    if (*(int *)(param_1 + 2) != 0) goto switchD_0045e0ad_caseD_2;
  case 0xf:
    uStack_4 = *(undefined4 *)(param_1 + 6);
    uStack_8 = *(undefined4 *)(param_1 + 8);
    xcDisplay_xModifyForOffsetNeg_int_Ptr_int_Ptr(&uStack_4,&uStack_8);
    uVar1 = xGetButtonAt(uStack_4,uStack_8,2);
    if (DAT_005698f8 != '\0') {
      iVar2 = xcDisplay_xGetViewObj(uVar1);
      if (iVar2 == 0) {
        uVar1 = xcDisplay_xCloseDialog();
        return uVar1 & 0xffff0000;
      }
      if (*(short *)(iVar2 + 0x2c) == 2) {
        uVar1 = xcDisplay_xCloseDialog();
        return uVar1 & 0xffff0000;
      }
      uVar1 = Stakinf_doAction(uVar1);
      return uVar1 & 0xffff0000;
    }
    DAT_005698f8 = '\x01';
  default:
switchD_0045e0ad_caseD_2:
    return uVar1 & 0xffff0000;
  }
}

/* 0045e220 | stakinfLegal | decompiled */
void stakinfLegal(void)

{
  char local_8;
  char local_7;
  char local_6;
  char local_5;
  char local_4;
  char local_3;
  
  getPossibleStackinfCommands(&local_8);
  xSetButton(9,-(uint)(local_8 == '\0') & 0xffff0002);
  xSetButton(10,-(uint)(local_7 == '\0') & 0xffff0002);
  xSetButton(0xb,-(uint)(local_6 == '\0') & 0xffff0002);
  xSetButton(0xc,-(uint)(local_5 == '\0') & 0xffff0002);
  xSetButton(0xd,-(uint)(local_4 == '\0') & 0xffff0002);
  xSetButton(0xe,-(uint)(local_3 == '\0') & 0xffff0002);
  xcDisplay_xRefresh();
  return;
}

/* 0045e2d0 | stakinfCursor | decompiled */
void stakinfCursor(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 local_60 [16];
  undefined1 local_20 [32];
  
  cVar1 = checkCountdownCursor();
  if (cVar1 == '\0') {
    iVar2 = xGetButtonAt(param_1,param_2,2);
    if (iVar2 != 0) {
      if (iVar2 != DAT_005698fc) {
        if (DAT_005698fc != 0) {
          xMarkButton(DAT_005698fc);
        }
        if ((iVar2 < 9) || (0xe < iVar2)) {
          xMarkButton(DAT_005698fc);
          DAT_005698fc = 0;
          puVar3 = &DAT_004f90bc;
        }
        else {
          DAT_005698fc = iVar2;
          xMarkButton(iVar2);
          xcDisplay_xGetViewObj(DAT_005698fc);
          xcButton_xGetHelp(local_20,local_60);
          xSetStrvColor(0x15,0xf,10,0xffffffff);
          puVar3 = local_60;
        }
        xSetStrv(0x15,puVar3);
        xcDisplay_xRefresh();
      }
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
    iVar2 = xGetButtonAt(param_1,param_2,0);
    if (DAT_005698fc != 0) {
      xMarkButton(DAT_005698fc);
      DAT_005698fc = 0;
      xSetStrv(0x15,&DAT_004f90bc);
      xcDisplay_xRefresh();
    }
    if (iVar2 != 0) {
      xcDisplay_xGetViewObj(iVar2);
      xcButton_xGetHelp(local_20,local_60);
      xSetStrvColor(0x15,0x90,10,0xffffffff);
      xSetStrv(0x15,local_60);
      xcDisplay_xRefresh();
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

/* 0045e540 | stakinfPrePost | decompiled */
void stakinfPrePost(short param_1)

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

/* 0045e580 | stakinfDraw | decompiled */
void stakinfDraw(int param_1,undefined4 param_2,undefined4 param_3)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  undefined1 local_c [3];
  char local_9;
  char local_8;
  
  sVar1 = (&DAT_00571788)[DAT_00569904];
  findArmyStats(sVar1,0,local_c);
  switch(param_1) {
  case 1:
    drawFrame128_ImageId(0x3f,param_2,param_3);
    return;
  case 9:
    drawIconicButton(0,param_2,param_3,DAT_005698fc == param_1,param_1);
    return;
  case 10:
    drawIconicButton(1,param_2,param_3,DAT_005698fc == param_1,param_1);
    return;
  case 0xb:
    drawIconicButton(2,param_2,param_3,DAT_005698fc == param_1,param_1);
    return;
  case 0xc:
    drawIconicButton(3,param_2,param_3,DAT_005698fc == param_1,param_1);
    return;
  case 0xd:
    drawIconicButton(4,param_2,param_3,DAT_005698fc == param_1,param_1);
    return;
  case 0xe:
    drawIconicButton(5,param_2,param_3,DAT_005698fc == param_1,param_1);
    return;
  case 0xf:
    uVar2 = CONCAT22((short)((uint)(sVar1 * 7) >> 0x10),(&DAT_0054fe5e)[sVar1 * 0xe]) & 0xffff1e00;
    drawNumberBox(param_2,param_3,CONCAT22((short)(uVar2 >> 0x10),(ushort)uVar2 >> 9),0,0,1);
    return;
  case 0x10:
    drawNumberBox(param_2,param_3,CONCAT22(sVar1 >> 0xf,(&DAT_0054fe62)[sVar1 * 0xe]) & 0xffff007f,0
                  ,0,1);
    return;
  case 0x11:
    drawNumberBox(param_2,param_3,
                  CONCAT22((short)((uint)(sVar1 * 7) >> 0x10),
                           (ushort)(&DAT_0054fe5e)[sVar1 * 0xe] >> 0xd),0,0,1);
    return;
  case 0x12:
    iVar3 = (uint)(((&DAT_0054fe5e)[sVar1 * 0xe] & 0x1e00) >> 9) - (int)(short)local_9;
    drawNumberBox(param_2,param_3,(short)local_9,1,0,CONCAT31((int3)((uint)iVar3 >> 8),iVar3 != 0));
    return;
  case 0x13:
    iVar3 = (uint)((ushort)(&DAT_0054fe5e)[sVar1 * 0xe] >> 0xd) - (int)(short)local_8;
    drawNumberBox(param_2,param_3,(short)local_8,1,0,CONCAT31((int3)((uint)iVar3 >> 8),iVar3 != 0));
    return;
  case 0x14:
    uVar2 = CONCAT22((short)((uint)(sVar1 * 7) >> 0x10),(&DAT_0054fe60)[sVar1 * 0xe]) & 0xffff7f00;
    drawNumberBox(param_2,param_3,CONCAT22((short)(uVar2 >> 0x10),(ushort)uVar2 >> 8),1,0,1);
  }
  return;
}

/* 0045e8a0 | draw_stakinf | decompiled */
void draw_stakinf(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  undefined2 uVar2;
  undefined1 *puVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  undefined4 uVar8;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined1 local_34 [8];
  char local_2c [32];
  undefined1 local_c [12];
  
  cTurn_GetCurrentPlayer();
  uVar2 = (&DAT_00571788)[DAT_00569904];
  if (param_4 != 0) {
    DAT_00569900 = param_4;
  }
  if (DAT_00569900 == 0) {
    return;
  }
  getPossibleStackinfCommands(local_34);
  if (param_1 == 0) goto LAB_0045ea19;
  findArmyStats(uVar2,0,local_c);
  xSetStrv(2,DAT_00569900);
  switch(*(undefined1 *)(DAT_00569900 + 0xe0)) {
  case 0:
    uVar8 = 0xb;
    goto LAB_0045e948;
  case 1:
    puVar3 = &DAT_005368e9;
    break;
  case 2:
    puVar3 = &DAT_00536909;
    break;
  case 3:
    puVar3 = &DAT_00536929;
    break;
  case 4:
    uVar8 = 0xc;
LAB_0045e948:
    puVar3 = (undefined1 *)xcText_xGet(uVar8,0);
    break;
  default:
    goto switchD_0045e922_default;
  }
  xSetStrv(6,puVar3);
switchD_0045e922_default:
  local_44 = *(undefined4 *)(DAT_00569900 + 0xe6);
  local_40 = *(undefined4 *)(DAT_00569900 + 0xea);
  local_3c = *(undefined4 *)(DAT_00569900 + 0xee);
  local_38 = *(undefined4 *)(DAT_00569900 + 0xf2);
  if ((short)local_44 == 0) {
    pcVar4 = (char *)xcText_xGet(0xe,0);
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
    pcVar7 = local_2c;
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
  }
  else {
    getPowerName(&local_44,1,local_2c);
  }
  xSetStrv(8,local_2c);
  getCombatBonus(DAT_00569900 + 0xd6,*(undefined1 *)(DAT_00569900 + 0xdf),local_2c,0);
  xSetStrv(7,local_2c);
LAB_0045ea19:
  xcDisplay_xRefresh();
  return;
}

/* 0045ea40 | Stakinf_doAction | decompiled */
void Stakinf_doAction(undefined4 param_1)

{
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  undefined4 uVar1;
  
  switch(param_1) {
  case 9:
    xcDisplay_xCloseDialog();
    doArmy(CONCAT22(extraout_var,DAT_00569904));
    return;
  case 10:
    xcDisplay_xCloseDialog();
    doArmy(CONCAT22(extraout_var_00,DAT_00569904));
    return;
  case 0xb:
    xcDisplay_xCloseDialog();
    doArmyGroup(CONCAT22(extraout_var_01,DAT_00569904));
    return;
  case 0xc:
    xcDisplay_xCloseDialog();
    uVar1 = cTurn_GetCurrentPlayer();
    ccDeselect(uVar1);
    return;
  case 0xd:
    xcDisplay_xCloseDialog();
    doGroup(1,0);
    return;
  case 0xe:
    xcDisplay_xCloseDialog();
    doGroup(0,1);
    return;
  default:
    xcDisplay_xCloseDialog();
    return;
  }
}

/* 0045eb10 | getPossibleStackinfCommands | decompiled */
void getPossibleStackinfCommands(undefined1 *param_1)

{
  bool bVar1;
  char cVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  
  sVar3 = cTurn_GetCurrentPlayer();
  bVar1 = false;
  sVar4 = 0;
  sVar3 = (&DAT_0056ea90)[sVar3 * 0x278];
  cVar2 = '\0';
  if (sVar3 != 0) {
    bVar1 = true;
    if (0 < DAT_005717c2) {
      do {
        if ((&DAT_00571798)[sVar4] != DAT_00571798) {
          bVar1 = false;
          break;
        }
        sVar4 = sVar4 + 1;
      } while (sVar4 < DAT_005717c2);
    }
    sVar4 = 1;
    sVar5 = 1;
    if (1 < DAT_005717c2) {
      do {
        if (*(short *)(sVar5 * 2 + 0x571796) == (&DAT_00571798)[sVar5]) {
          sVar4 = 0;
          break;
        }
        sVar5 = sVar5 + 1;
      } while (sVar5 < DAT_005717c2);
    }
    cVar2 = (&DAT_005717a8)[DAT_00569904];
    if ((sVar3 != 0) && (cVar2 == '\0')) {
      *param_1 = 1;
      goto LAB_0045ebd1;
    }
  }
  *param_1 = 0;
LAB_0045ebd1:
  if (((sVar3 == 0) || (cVar2 == '\0')) || (DAT_005717c2 < 2)) {
    param_1[1] = 0;
  }
  else {
    param_1[1] = 1;
  }
  if ((sVar3 == 0) || (cVar2 != '\0')) {
    param_1[2] = 0;
  }
  else {
    param_1[2] = 1;
  }
  param_1[3] = '\x01' - (sVar3 == 0);
  if ((sVar3 == 0) || (bVar1)) {
    param_1[4] = 0;
  }
  else {
    param_1[4] = 1;
  }
  if ((sVar3 != 0) && (sVar4 == 0)) {
    param_1[5] = 1;
    return;
  }
  param_1[5] = 0;
  return;
}

/* 0045ec40 | getPossibleQuest | decompiled */
undefined4
getPossibleQuest(ushort param_1,ushort param_2,undefined4 *param_3,uint param_4,short param_5)

{
  short sVar1;
  short sVar2;
  short sVar3;
  bool bVar4;
  bool bVar5;
  ushort uVar6;
  char cVar7;
  short sVar8;
  short sVar9;
  ushort uVar10;
  undefined2 uVar11;
  short sVar12;
  int iVar13;
  int iVar14;
  ushort uVar15;
  uint extraout_ECX;
  uint extraout_ECX_00;
  ushort uVar16;
  short sVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  undefined4 unaff_ESI;
  short local_220;
  byte local_21e;
  short sStack_218;
  short sStack_216;
  int local_214;
  undefined4 local_210;
  undefined4 local_20c;
  int local_208;
  short asStack_200 [256];
  
  sVar1 = sStack_216;
  local_220 = 0;
  uVar18 = CONCAT22((short)((uint)unaff_ESI >> 0x10),param_2);
  bVar5 = false;
  local_214 = (uint)param_1 << 0x10;
  local_214 = CONCAT31(local_214._1_3_,1);
  local_210 = 0;
  local_20c = 0;
  uVar21 = (short)param_1 * 0x1c;
  local_208 = (uint)param_2 << 0x10;
  if (((*(byte *)((int)&DAT_0054fe62 + uVar21 + 1) & 0x40) != 0) &&
     (((byte)(&DAT_0054fe5e)[(short)param_1 * 0xe] & 0x1f) == 0x10)) {
    uVar19 = (uint)(((&DAT_0054fe5e)[(short)param_1 * 0xe] & 0x1e0) >> 5);
    if ((uVar19 == (int)(short)DAT_00537ce8) &&
       ((&DAT_0055edc4)[(short)DAT_00537ce8 * 0x10] == '\0')) {
      if ((param_2 == 0) && (DAT_00569507 == '\0')) {
        return 0;
      }
      if ((param_2 == 1) && (DAT_00569508 == '\0')) {
        return 0;
      }
      if ((param_2 == 2) && (DAT_00569509 == '\0')) {
        return 0;
      }
      sVar2 = *(short *)(&DAT_0054fe52 + uVar21);
      sVar3 = *(short *)(&DAT_0054fe54 + uVar21);
      sVar8 = getCityAt(CONCAT22(sStack_218,sVar2),CONCAT22(sVar2,sVar3));
      uVar6 = DAT_00537ce8;
      if (5 < (uint)(int)(short)param_2) {
        return 0;
      }
      sStack_216 = (short)DAT_00537ce8 >> 0xf;
      sVar9 = sStack_216;
      local_21e = (byte)DAT_00537ce8;
      sStack_216 = sVar1;
      switch((int)(short)param_2) {
      case 0:
        do {
          sVar1 = local_220 + 1;
          if (99 < local_220) break;
          uVar11 = xDice(1,8,0xffffffff);
          uVar15 = (ushort)(uVar18 >> 0x10);
          uVar10 = (ushort)(uVar21 >> 0x10);
          switch(uVar11) {
          case 0:
            sVar9 = 0;
            if (0 < param_5) {
              do {
                if (*(short *)(param_4 + sVar9 * 2) == 1) break;
                sVar9 = sVar9 + 1;
              } while (sVar9 < param_5);
              if (sVar9 < param_5) break;
            }
            uVar18 = (uint)uVar15 << 0x10;
            sVar9 = 0;
            if (0 < DAT_00537e2a) {
              uVar21 = (uint)(short)uVar6;
              do {
                iVar14 = (int)sVar9;
                if (((byte)(&DAT_00537ed1)[iVar14 * 0xde] == uVar21) && (sVar8 != sVar9)) {
                  uVar19 = (int)(short)(&DAT_00537e2e)[iVar14 * 0x6f] - (int)sVar3 >> 0x1f;
                  iVar13 = ((int)(short)(&DAT_00537e2e)[iVar14 * 0x6f] - (int)sVar3 ^ uVar19) -
                           uVar19;
                  uVar19 = (int)(short)(&DAT_00537e2c)[iVar14 * 0x6f] - (int)sVar2 >> 0x1f;
                  iVar14 = ((int)(short)(&DAT_00537e2c)[iVar14 * 0x6f] - (int)sVar2 ^ uVar19) -
                           uVar19;
                  if (iVar13 <= iVar14) {
                    iVar13 = iVar14;
                  }
                  if (((int)(short)iVar13 <= DAT_0056950a * 4 + 0x22) &&
                     (DAT_0056950a * 3 + 2 <= (int)(short)iVar13)) {
                    sVar12 = (short)uVar18;
                    uVar18 = CONCAT22((short)(uVar18 >> 0x10),sVar12 + 1);
                    asStack_200[sVar12] = sVar9;
                  }
                }
                sVar9 = sVar9 + 1;
              } while (sVar9 < DAT_00537e2a);
            }
            if (0 < (short)uVar18) {
              local_210._0_2_ = 1;
              uVar19 = uVar18;
LAB_00460591:
              sVar9 = xDice(1,uVar19,0xffffffff);
              local_210 = CONCAT22(asStack_200[sVar9],(undefined2)local_210);
              goto LAB_004605a8;
            }
            break;
          case 1:
            sVar9 = 0;
            if (0 < param_5) {
              do {
                if (*(short *)(param_4 + sVar9 * 2) == 3) break;
                sVar9 = sVar9 + 1;
              } while (sVar9 < param_5);
              if (sVar9 < param_5) break;
            }
            local_210 = CONCAT22(local_210._2_2_,3);
            uVar11 = xDice(1,400,200);
            local_20c = CONCAT22(uVar11,(undefined2)local_20c);
LAB_004605a8:
            bVar5 = true;
            break;
          case 2:
            sVar9 = 0;
            if (0 < param_5) {
              do {
                if (*(short *)(param_4 + sVar9 * 2) == 4) break;
                sVar9 = sVar9 + 1;
              } while (sVar9 < param_5);
              if (sVar9 < param_5) break;
            }
            uVar18 = (uint)uVar15 << 0x10;
            uVar21 = uVar21 & 0xffff0000;
            bVar4 = 0 < DAT_00558872;
            while (sVar9 = (short)uVar18, bVar4) {
              sVar12 = (short)uVar21;
              iVar14 = (int)sVar12;
              if (((&DAT_00558909)[iVar14 * 0xb8] == '\0') &&
                 ((1 << (local_21e & 0x1f) & (uint)(byte)(&DAT_0055890f)[iVar14 * 0xb8]) != 0)) {
                uVar19 = (int)(short)(&DAT_00558876)[iVar14 * 0x5c] - (int)sVar3 >> 0x1f;
                iVar13 = ((int)(short)(&DAT_00558876)[iVar14 * 0x5c] - (int)sVar3 ^ uVar19) - uVar19
                ;
                uVar19 = (int)(short)(&DAT_00558874)[iVar14 * 0x5c] - (int)sVar2 >> 0x1f;
                iVar14 = ((int)(short)(&DAT_00558874)[iVar14 * 0x5c] - (int)sVar2 ^ uVar19) - uVar19
                ;
                if (iVar13 <= iVar14) {
                  iVar13 = iVar14;
                }
                if (((int)(short)iVar13 <= DAT_0056950a * 3 + 0xe) &&
                   (DAT_0056950a * 3 + 2 <= (int)(short)iVar13)) {
                  uVar18 = CONCAT22((short)(uVar18 >> 0x10),sVar9 + 1);
                  asStack_200[sVar9] = sVar12;
                }
              }
              uVar21 = CONCAT22((short)(uVar21 >> 0x10),sVar12 + 1);
              bVar4 = (short)(sVar12 + 1) < DAT_00558872;
            }
            if (0 < sVar9) {
              local_210._0_2_ = 4;
              uVar19 = uVar18;
              goto LAB_00460591;
            }
            break;
          case 3:
            sVar9 = 0;
            if (0 < param_5) {
              do {
                if (*(short *)(param_4 + sVar9 * 2) == 2) break;
                sVar9 = sVar9 + 1;
              } while (sVar9 < param_5);
              if (sVar9 < param_5) break;
            }
            uVar21 = (uint)uVar10 << 0x10;
            sVar9 = 0;
            if (0 < DAT_00537e2a) {
              uVar18 = (uint)(short)uVar6;
              do {
                iVar14 = (int)sVar9;
                if (((ushort)(byte)(&DAT_00537ed1)[iVar14 * 0xde] != uVar18) &&
                   (cVar7 = isSideEnemy(CONCAT22((short)((uint)(iVar14 * 0x25) >> 0x10),
                                                 (ushort)(byte)(&DAT_00537ed1)[iVar14 * 0xde])),
                   cVar7 != '\0')) {
                  uVar19 = (int)(short)(&DAT_00537e2e)[iVar14 * 0x6f] - (int)sVar3 >> 0x1f;
                  iVar13 = ((int)(short)(&DAT_00537e2e)[iVar14 * 0x6f] - (int)sVar3 ^ uVar19) -
                           uVar19;
                  uVar19 = (int)(short)(&DAT_00537e2c)[iVar14 * 0x6f] - (int)sVar2 >> 0x1f;
                  iVar14 = ((int)(short)(&DAT_00537e2c)[iVar14 * 0x6f] - (int)sVar2 ^ uVar19) -
                           uVar19;
                  if (iVar13 <= iVar14) {
                    iVar13 = iVar14;
                  }
                  if (((int)(short)iVar13 <= DAT_0056950a * 3 + 0xe) &&
                     (DAT_0056950a * 3 + 2 <= (int)(short)iVar13)) {
                    sVar12 = (short)uVar21;
                    uVar21 = CONCAT22((short)(uVar21 >> 0x10),sVar12 + 1);
                    asStack_200[sVar12] = sVar9;
                  }
                }
                sVar9 = sVar9 + 1;
              } while (sVar9 < DAT_00537e2a);
            }
            if (0 < (short)uVar21) {
              local_210._0_2_ = 2;
              uVar19 = uVar21;
              goto LAB_00460591;
            }
            break;
          case 4:
            sVar9 = 0;
            if (0 < param_5) {
              do {
                if (*(short *)(param_4 + sVar9 * 2) == 0xc) break;
                sVar9 = sVar9 + 1;
              } while (sVar9 < param_5);
              if (sVar9 < param_5) break;
            }
            uVar18 = (uint)uVar15 << 0x10;
            uVar21 = (uint)uVar10 << 0x10;
            if (0 < DAT_0054fe50) {
              do {
                sVar9 = (short)uVar18;
                if (0xff < sVar9) break;
                sVar12 = (short)uVar21;
                iVar13 = (int)sVar12;
                iVar14 = iVar13 * 0x1c;
                if ((*(byte *)((int)&DAT_0054fe62 + iVar14 + 1) & 0x40) != 0) {
                  uVar15 = (&DAT_0054fe5e)[iVar13 * 0xe];
                  uVar19 = CONCAT31((int3)(CONCAT22((short)((uint)(iVar13 * 7) >> 0x10),uVar15) >> 8
                                          ),(char)uVar15) & 0xffffff1f;
                  if ((byte)uVar19 < 8) {
                    uVar10 = (uVar15 & 0x1e0) >> 5;
                    if ((((int)(short)uVar6 != (uint)uVar10) && ((uVar15 & 0x1e0) != 0x100)) &&
                       (cVar7 = isSideEnemy(CONCAT22((short)(uVar19 >> 0x10),uVar10)), cVar7 != '\0'
                       )) {
                      uVar19 = (int)*(short *)(&DAT_0054fe54 + iVar14) - (int)sVar3 >> 0x1f;
                      iVar13 = ((int)*(short *)(&DAT_0054fe54 + iVar14) - (int)sVar3 ^ uVar19) -
                               uVar19;
                      uVar19 = (int)*(short *)(&DAT_0054fe52 + iVar14) - (int)sVar2 >> 0x1f;
                      iVar14 = ((int)*(short *)(&DAT_0054fe52 + iVar14) - (int)sVar2 ^ uVar19) -
                               uVar19;
                      if (iVar13 <= iVar14) {
                        iVar13 = iVar14;
                      }
                      if ((int)(short)iVar13 <= DAT_0056950a * 3 + 0xe) {
                        uVar18 = CONCAT22((short)(uVar18 >> 0x10),sVar9 + 1);
                        asStack_200[sVar9] = sVar12;
                      }
                    }
                  }
                }
                uVar21 = CONCAT22((short)(uVar21 >> 0x10),sVar12 + 1);
              } while ((short)(sVar12 + 1) < DAT_0054fe50);
            }
            if (0 < (short)uVar18) {
              sVar9 = xDice(1,uVar18,0xffffffff);
              local_210 = CONCAT22((&DAT_0054fe5e)[asStack_200[sVar9] * 0xe],0xc) & 0x1fffff;
              local_20c = CONCAT22(1,((&DAT_0054fe5e)[asStack_200[sVar9] * 0xe] & 0x1e0) >> 5);
              goto LAB_004605a8;
            }
            break;
          case 5:
            sVar9 = 0;
            uVar19 = extraout_ECX_00;
            if (0 < param_5) {
              do {
                if (*(short *)(param_4 + sVar9 * 2) == 6) break;
                sVar9 = sVar9 + 1;
              } while (sVar9 < param_5);
              uVar19 = param_4;
              if (sVar9 < param_5) break;
            }
            uVar19 = uVar19 & 0xffff0000;
            uVar18 = (uint)uVar15 << 0x10;
            if (0 < DAT_0055acb4) {
              uVar21 = DAT_0056950a * 3;
              do {
                sVar9 = (short)uVar18;
                uVar20 = (int)(short)(&DAT_0055acb8)[sVar9 * 0x4b] - (int)sVar3 >> 0x1f;
                iVar14 = ((int)(short)(&DAT_0055acb8)[sVar9 * 0x4b] - (int)sVar3 ^ uVar20) - uVar20;
                uVar20 = (int)(short)(&DAT_0055acb6)[sVar9 * 0x4b] - (int)sVar2 >> 0x1f;
                iVar13 = ((int)(short)(&DAT_0055acb6)[sVar9 * 0x4b] - (int)sVar2 ^ uVar20) - uVar20;
                if (iVar14 <= iVar13) {
                  iVar14 = iVar13;
                }
                if (((int)(short)iVar14 <= (int)(uVar21 + 0xe)) &&
                   ((int)(uVar21 + 2) <= (int)(short)iVar14)) {
                  sVar12 = (short)uVar19;
                  uVar19 = CONCAT22((short)(uVar19 >> 0x10),sVar12 + 1);
                  asStack_200[sVar12] = sVar9;
                }
                uVar18 = CONCAT22((short)(uVar18 >> 0x10),sVar9 + 1);
              } while ((short)(sVar9 + 1) < DAT_0055acb4);
            }
            if (0 < (short)uVar19) {
              local_210._0_2_ = 6;
              goto LAB_00460591;
            }
            break;
          case 6:
            sVar9 = 0;
            if (0 < param_5) {
              do {
                if (*(short *)(param_4 + sVar9 * 2) == 7) break;
                sVar9 = sVar9 + 1;
              } while (sVar9 < param_5);
              if (sVar9 < param_5) break;
            }
            uVar18 = (uint)uVar15 << 0x10;
            uVar21 = (uint)uVar10 << 0x10;
            if (0 < DAT_00537e2a) {
              do {
                sVar9 = (short)uVar21;
                iVar14 = (int)sVar9;
                if ((((uint)(ushort)(byte)(&DAT_00537ed1)[iVar14 * 0xde] != (int)(short)uVar6) &&
                    (cVar7 = isSideEnemy(CONCAT22((short)((uint)(iVar14 * 0x6f) >> 0x10),
                                                  (ushort)(byte)(&DAT_00537ed1)[iVar14 * 0xde])),
                    cVar7 != '\0')) && ((&DAT_00537ed0)[iVar14 * 0xde] != '\0')) {
                  uVar19 = (int)(short)(&DAT_00537e2e)[iVar14 * 0x6f] - (int)sVar3 >> 0x1f;
                  iVar13 = ((int)(short)(&DAT_00537e2e)[iVar14 * 0x6f] - (int)sVar3 ^ uVar19) -
                           uVar19;
                  uVar19 = (int)(short)(&DAT_00537e2c)[iVar14 * 0x6f] - (int)sVar2 >> 0x1f;
                  iVar14 = ((int)(short)(&DAT_00537e2c)[iVar14 * 0x6f] - (int)sVar2 ^ uVar19) -
                           uVar19;
                  if (iVar13 <= iVar14) {
                    iVar13 = iVar14;
                  }
                  sVar12 = countDefenders(uVar21);
                  if (((int)(short)iVar13 <= DAT_0056950a * 3 + 0xe) &&
                     ((int)sVar12 <= DAT_0056950a + 1)) {
                    sVar12 = (short)uVar18;
                    uVar18 = CONCAT22((short)(uVar18 >> 0x10),sVar12 + 1);
                    asStack_200[sVar12] = sVar9;
                  }
                }
                uVar21 = CONCAT22((short)(uVar21 >> 0x10),sVar9 + 1);
              } while ((short)(sVar9 + 1) < DAT_00537e2a);
            }
            if (0 < (short)uVar18) {
              local_210._0_2_ = 7;
              uVar19 = uVar18;
              goto LAB_00460591;
            }
            break;
          case 7:
            sVar9 = 0;
            if (0 < param_5) {
              do {
                if (*(short *)(param_4 + sVar9 * 2) == 8) break;
                sVar9 = sVar9 + 1;
              } while (sVar9 < param_5);
              if (sVar9 < param_5) break;
            }
            if (((DAT_0053c393 & 6) != 0) && (sVar9 = xDice(1,100,0), 0x31 < sVar9)) {
              uVar18 = (uint)uVar15 << 0x10;
              uVar21 = (uint)uVar10 << 0x10;
              if (0 < DAT_00537e2a) {
                do {
                  sVar9 = (short)uVar21;
                  iVar14 = (int)sVar9;
                  if ((((uint)(ushort)(byte)(&DAT_00537ed1)[iVar14 * 0xde] != (int)(short)uVar6) &&
                      (cVar7 = isSideEnemy(CONCAT22((short)((uint)(iVar14 * 0x6f) >> 0x10),
                                                    (ushort)(byte)(&DAT_00537ed1)[iVar14 * 0xde])),
                      cVar7 != '\0')) && ((&DAT_00537ed0)[iVar14 * 0xde] != '\0')) {
                    uVar19 = (int)(short)(&DAT_00537e2e)[iVar14 * 0x6f] - (int)sVar3 >> 0x1f;
                    iVar13 = ((int)(short)(&DAT_00537e2e)[iVar14 * 0x6f] - (int)sVar3 ^ uVar19) -
                             uVar19;
                    uVar19 = (int)(short)(&DAT_00537e2c)[iVar14 * 0x6f] - (int)sVar2 >> 0x1f;
                    iVar14 = ((int)(short)(&DAT_00537e2c)[iVar14 * 0x6f] - (int)sVar2 ^ uVar19) -
                             uVar19;
                    if (iVar13 <= iVar14) {
                      iVar13 = iVar14;
                    }
                    sVar12 = countDefenders(uVar21);
                    if (((int)(short)iVar13 <= DAT_0056950a * 3 + 0xe) &&
                       ((int)sVar12 <= DAT_0056950a + 1)) {
                      sVar12 = (short)uVar18;
                      uVar18 = CONCAT22((short)(uVar18 >> 0x10),sVar12 + 1);
                      asStack_200[sVar12] = sVar9;
                    }
                  }
                  uVar21 = CONCAT22((short)(uVar21 >> 0x10),sVar9 + 1);
                } while ((short)(sVar9 + 1) < DAT_00537e2a);
              }
              if (0 < (short)uVar18) {
                local_210._0_2_ = 8;
                uVar19 = uVar18;
                goto LAB_00460591;
              }
            }
          }
          local_220 = sVar1;
        } while (!bVar5);
        if (99 < sVar1) {
          return 0;
        }
        break;
      case 1:
        do {
          sVar1 = local_220 + 1;
          if (99 < local_220) break;
          uVar11 = xDice(1,8,0xffffffff);
          uVar15 = (ushort)(uVar18 >> 0x10);
          uVar10 = (ushort)(uVar21 >> 0x10);
          switch(uVar11) {
          case 0:
            sVar8 = 0;
            if (0 < param_5) {
              do {
                if (*(short *)(param_4 + sVar8 * 2) == 7) break;
                sVar8 = sVar8 + 1;
              } while (sVar8 < param_5);
              if (sVar8 < param_5) break;
            }
            uVar18 = uVar18 & 0xffff0000;
            uVar21 = (uint)uVar10 << 0x10;
            if (0 < DAT_00537e2a) {
              do {
                sVar8 = (short)uVar21;
                iVar14 = (int)sVar8;
                if ((((uint)(ushort)(byte)(&DAT_00537ed1)[iVar14 * 0xde] != (int)(short)uVar6) &&
                    (cVar7 = isSideEnemy(CONCAT22((short)((uint)(iVar14 * 0x25) >> 0x10),
                                                  (ushort)(byte)(&DAT_00537ed1)[iVar14 * 0xde])),
                    cVar7 != '\0')) && ((&DAT_00537ed0)[iVar14 * 0xde] != '\0')) {
                  uVar19 = (int)(short)(&DAT_00537e2e)[iVar14 * 0x6f] - (int)sVar3 >> 0x1f;
                  iVar13 = ((int)(short)(&DAT_00537e2e)[iVar14 * 0x6f] - (int)sVar3 ^ uVar19) -
                           uVar19;
                  uVar19 = (int)(short)(&DAT_00537e2c)[iVar14 * 0x6f] - (int)sVar2 >> 0x1f;
                  iVar14 = ((int)(short)(&DAT_00537e2c)[iVar14 * 0x6f] - (int)sVar2 ^ uVar19) -
                           uVar19;
                  if (iVar13 <= iVar14) {
                    iVar13 = iVar14;
                  }
                  sVar9 = countDefenders(uVar21);
                  iVar14 = (int)DAT_0056950a;
                  if ((((int)(short)iVar13 <= iVar14 * 4 + 0x17) &&
                      (iVar14 * 3 + 2 <= (int)(short)iVar13)) && ((int)sVar9 <= iVar14 * 2 + 2)) {
                    sVar9 = (short)uVar18;
                    uVar18 = CONCAT22((short)(uVar18 >> 0x10),sVar9 + 1);
                    asStack_200[sVar9] = sVar8;
                  }
                }
                uVar21 = CONCAT22((short)(uVar21 >> 0x10),sVar8 + 1);
              } while ((short)(sVar8 + 1) < DAT_00537e2a);
            }
            if (0 < (short)uVar18) {
              sVar8 = xDice(1,uVar18,0xffffffff);
              local_210 = CONCAT22(asStack_200[sVar8],7);
              goto LAB_00460f9b;
            }
            break;
          case 1:
            sVar8 = 0;
            if (0 < param_5) {
              do {
                if (*(short *)(param_4 + sVar8 * 2) == 8) break;
                sVar8 = sVar8 + 1;
              } while (sVar8 < param_5);
              if (sVar8 < param_5) break;
            }
            if ((DAT_0053c393 & 6) != 0) {
              uVar18 = (uint)uVar15 << 0x10;
              uVar21 = (uint)uVar10 << 0x10;
              if (0 < DAT_00537e2a) {
                do {
                  sVar8 = (short)uVar21;
                  iVar14 = (int)sVar8;
                  if ((((uint)(ushort)(byte)(&DAT_00537ed1)[iVar14 * 0xde] != (int)(short)uVar6) &&
                      (cVar7 = isSideEnemy(CONCAT22((short)((uint)(iVar14 * 0x6f) >> 0x10),
                                                    (ushort)(byte)(&DAT_00537ed1)[iVar14 * 0xde])),
                      cVar7 != '\0')) && ((&DAT_00537ed0)[iVar14 * 0xde] != '\0')) {
                    uVar19 = (int)(short)(&DAT_00537e2e)[iVar14 * 0x6f] - (int)sVar3 >> 0x1f;
                    iVar13 = ((int)(short)(&DAT_00537e2e)[iVar14 * 0x6f] - (int)sVar3 ^ uVar19) -
                             uVar19;
                    uVar19 = (int)(short)(&DAT_00537e2c)[iVar14 * 0x6f] - (int)sVar2 >> 0x1f;
                    iVar14 = ((int)(short)(&DAT_00537e2c)[iVar14 * 0x6f] - (int)sVar2 ^ uVar19) -
                             uVar19;
                    if (iVar13 <= iVar14) {
                      iVar13 = iVar14;
                    }
                    sVar9 = countDefenders(uVar21);
                    iVar14 = (int)DAT_0056950a;
                    if ((((int)(short)iVar13 <= iVar14 * 4 + 0x17) &&
                        (iVar14 * 3 + 2 <= (int)(short)iVar13)) && ((int)sVar9 <= iVar14 * 2 + 2)) {
                      sVar9 = (short)uVar18;
                      uVar18 = CONCAT22((short)(uVar18 >> 0x10),sVar9 + 1);
                      asStack_200[sVar9] = sVar8;
                    }
                  }
                  uVar21 = CONCAT22((short)(uVar21 >> 0x10),sVar8 + 1);
                } while ((short)(sVar8 + 1) < DAT_00537e2a);
              }
              if (0 < (short)uVar18) {
                sVar8 = xDice(1,uVar18,0xffffffff);
                local_210 = CONCAT22(asStack_200[sVar8],8);
                goto LAB_00460f9b;
              }
            }
            break;
          case 2:
            sVar8 = 0;
            if (0 < param_5) {
              do {
                if (*(short *)(param_4 + sVar8 * 2) == 3) break;
                sVar8 = sVar8 + 1;
              } while (sVar8 < param_5);
              if (sVar8 < param_5) break;
            }
            local_210 = CONCAT22(local_210._2_2_,3);
            uVar11 = xDice(1,600,600);
            local_20c = CONCAT22(uVar11,(undefined2)local_20c);
LAB_00460f9b:
            bVar5 = true;
            break;
          case 3:
            sVar8 = 0;
            if (0 < param_5) {
              do {
                if (*(short *)(param_4 + sVar8 * 2) == 5) break;
                sVar8 = sVar8 + 1;
              } while (sVar8 < param_5);
              if (sVar8 < param_5) break;
            }
            uVar21 = (uint)uVar10 << 0x10;
            uVar18 = (uint)uVar15 << 0x10;
            if (0 < DAT_0054fe50) {
              do {
                sVar8 = (short)uVar21;
                if (0xff < sVar8) break;
                sVar9 = (short)uVar18;
                iVar13 = (int)sVar9;
                iVar14 = iVar13 * 0x1c;
                if ((*(byte *)((int)&DAT_0054fe62 + iVar14 + 1) & 0x40) != 0) {
                  uVar15 = ((&DAT_0054fe5e)[iVar13 * 0xe] & 0x1e0) >> 5;
                  if ((((int)(short)uVar6 != (uint)uVar15) &&
                      (((&DAT_0054fe5e)[iVar13 * 0xe] & 0x1e0) != 0x100)) &&
                     (cVar7 = isSideEnemy(CONCAT22((short)((uint)(iVar13 * 7) >> 0x10),uVar15)),
                     cVar7 != '\0')) {
                    uVar19 = (int)*(short *)(&DAT_0054fe54 + iVar14) - (int)sVar3 >> 0x1f;
                    iVar13 = ((int)*(short *)(&DAT_0054fe54 + iVar14) - (int)sVar3 ^ uVar19) -
                             uVar19;
                    uVar19 = (int)*(short *)(&DAT_0054fe52 + iVar14) - (int)sVar2 >> 0x1f;
                    iVar14 = ((int)*(short *)(&DAT_0054fe52 + iVar14) - (int)sVar2 ^ uVar19) -
                             uVar19;
                    if (iVar13 <= iVar14) {
                      iVar13 = iVar14;
                    }
                    if ((int)(short)iVar13 <= DAT_0056950a * 4 + 0x17) {
                      uVar21 = CONCAT22((short)(uVar21 >> 0x10),sVar8 + 1);
                      asStack_200[sVar8] = sVar9;
                    }
                  }
                }
                uVar18 = CONCAT22((short)(uVar18 >> 0x10),sVar9 + 1);
              } while ((short)(sVar9 + 1) < DAT_0054fe50);
            }
            if (0 < (short)uVar21) {
              sVar8 = xDice(1,uVar21,0xffffffff);
              sVar8 = asStack_200[sVar8];
              uVar18 = CONCAT22((short)(uVar18 >> 0x10),sVar8);
              uVar21 = uVar21 & 0xffff0000;
              sVar9 = xDice(1,10,10);
              sVar12 = 1;
              if (1 < DAT_0054fe50) {
                do {
                  iVar14 = sVar12 * 0x1c;
                  if ((((*(byte *)((int)&DAT_0054fe62 + iVar14 + 1) & 0x40) != 0) &&
                      ((((&DAT_0054fe5e)[sVar8 * 0xe] ^ (&DAT_0054fe5e)[sVar12 * 0xe]) & 0x1e0) == 0
                      )) && (-1 < *(short *)(&DAT_0054fe52 + iVar14))) {
                    uVar21 = CONCAT22((short)(uVar21 >> 0x10),(short)uVar21 + 1);
                  }
                  sVar12 = sVar12 + 1;
                } while (sVar12 < DAT_0054fe50);
              }
              if (sVar9 <= (short)uVar21) {
                local_210 = 5;
                goto LAB_00460f7f;
              }
            }
            break;
          case 4:
            sVar8 = 0;
            if (0 < param_5) {
              do {
                if (*(short *)(param_4 + sVar8 * 2) == 4) break;
                sVar8 = sVar8 + 1;
              } while (sVar8 < param_5);
              if (sVar8 < param_5) break;
            }
            uVar21 = (uint)uVar10 << 0x10;
            uVar18 = (uint)uVar15 << 0x10;
            bVar4 = 0 < DAT_00558872;
            while (sVar8 = (short)uVar21, bVar4) {
              sVar9 = (short)uVar18;
              iVar14 = (int)sVar9;
              if (((&DAT_00558909)[iVar14 * 0xb8] == '\0') &&
                 ((1 << (local_21e & 0x1f) & (uint)(byte)(&DAT_0055890f)[iVar14 * 0xb8]) != 0)) {
                uVar19 = (int)(short)(&DAT_00558876)[iVar14 * 0x5c] - (int)sVar3 >> 0x1f;
                iVar13 = ((int)(short)(&DAT_00558876)[iVar14 * 0x5c] - (int)sVar3 ^ uVar19) - uVar19
                ;
                uVar19 = (int)(short)(&DAT_00558874)[iVar14 * 0x5c] - (int)sVar2 >> 0x1f;
                iVar14 = ((int)(short)(&DAT_00558874)[iVar14 * 0x5c] - (int)sVar2 ^ uVar19) - uVar19
                ;
                if (iVar13 <= iVar14) {
                  iVar13 = iVar14;
                }
                if (((int)(short)iVar13 <= DAT_0056950a * 4 + 0x22) &&
                   (DAT_0056950a * 3 + 0xe <= (int)(short)iVar13)) {
                  uVar21 = CONCAT22((short)(uVar21 >> 0x10),sVar8 + 1);
                  asStack_200[sVar8] = sVar9;
                }
              }
              uVar18 = CONCAT22((short)(uVar18 >> 0x10),sVar9 + 1);
              bVar4 = (short)(sVar9 + 1) < DAT_00558872;
            }
            if (0 < sVar8) {
              sVar8 = xDice(1,uVar21,0xffffffff);
              local_210 = CONCAT22(asStack_200[sVar8],4);
              goto LAB_00460f9b;
            }
            break;
          case 5:
            sVar8 = 0;
            if (0 < param_5) {
              do {
                if (*(short *)(param_4 + sVar8 * 2) == 9) break;
                sVar8 = sVar8 + 1;
              } while (sVar8 < param_5);
              if (sVar8 < param_5) break;
            }
            uVar18 = (uint)uVar15 << 0x10;
            sVar8 = 0;
            if (0 < DAT_0055cb72) {
              do {
                iVar14 = (int)sVar8;
                sVar9 = (&DAT_0055cc22)[iVar14 * 0x6c];
                uVar21 = CONCAT22((short)(uVar21 >> 0x10),sVar9);
                if ((((&DAT_0055cc24)[iVar14 * 0xd8] & 3) == 2) &&
                   ((byte)(&DAT_0055cc26)[iVar14 * 0xd8] < 3)) {
                  uVar21 = (int)(short)(&DAT_00558876)[sVar9 * 0x5c] - (int)sVar3 >> 0x1f;
                  uVar21 = ((int)(short)(&DAT_00558876)[sVar9 * 0x5c] - (int)sVar3 ^ uVar21) -
                           uVar21;
                  uVar19 = (int)(short)(&DAT_00558874)[sVar9 * 0x5c] - (int)sVar2 >> 0x1f;
                  uVar19 = ((int)(short)(&DAT_00558874)[sVar9 * 0x5c] - (int)sVar2 ^ uVar19) -
                           uVar19;
                  if ((int)uVar21 <= (int)uVar19) {
                    uVar21 = uVar19;
                  }
                  if (((int)(short)uVar21 <= DAT_0056950a * 4 + 0x17) &&
                     (DAT_0056950a * 3 + 2 <= (int)(short)uVar21)) {
                    sVar9 = (short)uVar18;
                    uVar18 = CONCAT22((short)(uVar18 >> 0x10),sVar9 + 1);
                    asStack_200[sVar9] = sVar8;
                  }
                }
                sVar8 = sVar8 + 1;
              } while (sVar8 < DAT_0055cb72);
            }
            if (0 < (short)uVar18) {
              sVar8 = xDice(1,uVar18,0xffffffff);
              local_210 = CONCAT22(asStack_200[sVar8],9);
              goto LAB_00460f9b;
            }
            break;
          case 6:
            sVar8 = 0;
            if (0 < param_5) {
              do {
                if (*(short *)(param_4 + sVar8 * 2) == 10) break;
                sVar8 = sVar8 + 1;
              } while (sVar8 < param_5);
              if (sVar8 < param_5) break;
            }
            if ((DAT_0053c393 & 6) != 0) {
              uVar21 = (uint)uVar10 << 0x10;
              uVar18 = (uint)uVar15 << 0x10;
              if (0 < DAT_0055acb4) {
                do {
                  sVar8 = (short)uVar18;
                  iVar14 = (int)sVar8;
                  if (((&DAT_0055ad4b)[iVar14 * 0x96] == '\0') &&
                     ((sVar9 = getSiteCity(uVar18), sVar9 < 0 ||
                      (cVar7 = isSideEnemy(CONCAT22((short)((uint)(sVar9 * 9) >> 0x10),
                                                    (ushort)(byte)(&DAT_00537ed1)[sVar9 * 0xde])),
                      cVar7 != '\0')))) {
                    uVar19 = (int)(short)(&DAT_0055acb8)[iVar14 * 0x4b] - (int)sVar3 >> 0x1f;
                    iVar13 = ((int)(short)(&DAT_0055acb8)[iVar14 * 0x4b] - (int)sVar3 ^ uVar19) -
                             uVar19;
                    uVar19 = (int)(short)(&DAT_0055acb6)[iVar14 * 0x4b] - (int)sVar2 >> 0x1f;
                    iVar14 = ((int)(short)(&DAT_0055acb6)[iVar14 * 0x4b] - (int)sVar2 ^ uVar19) -
                             uVar19;
                    if (iVar13 <= iVar14) {
                      iVar13 = iVar14;
                    }
                    if ((DAT_0056950a * 3 + 0xe <= (int)(short)iVar13) &&
                       ((int)(short)iVar13 <= DAT_0056950a * 4 + 0x22)) {
                      sVar9 = (short)uVar21;
                      uVar21 = CONCAT22((short)(uVar21 >> 0x10),sVar9 + 1);
                      asStack_200[sVar9] = sVar8;
                    }
                  }
                  uVar18 = CONCAT22((short)(uVar18 >> 0x10),sVar8 + 1);
                } while ((short)(sVar8 + 1) < DAT_0055acb4);
              }
              if (0 < (short)uVar21) {
                sVar8 = xDice(1,uVar21,0xffffffff);
                local_210 = CONCAT22(asStack_200[sVar8],10);
                goto LAB_00460f9b;
              }
            }
            break;
          case 7:
            sVar8 = 0;
            if (0 < param_5) {
              do {
                if (*(short *)(param_4 + sVar8 * 2) == 0xb) break;
                sVar8 = sVar8 + 1;
              } while (sVar8 < param_5);
              if (sVar8 < param_5) break;
            }
            uVar21 = (uint)uVar10 << 0x10;
            uVar18 = (uint)uVar15 << 0x10;
            if (0 < DAT_0054fe50) {
              do {
                sVar8 = (short)uVar21;
                if (0xff < sVar8) break;
                sVar9 = (short)uVar18;
                iVar13 = (int)sVar9;
                iVar14 = iVar13 * 0x1c;
                if ((*(byte *)((int)&DAT_0054fe62 + iVar14 + 1) & 0x40) != 0) {
                  uVar15 = (&DAT_0054fe5e)[iVar13 * 0xe];
                  uVar19 = CONCAT31((int3)(CONCAT22((short)((uint)(iVar13 * 7) >> 0x10),uVar15) >> 8
                                          ),(char)uVar15) & 0xffffff1f;
                  if ((char)uVar19 == '\x10') {
                    uVar10 = (uVar15 & 0x1e0) >> 5;
                    if ((((int)(short)uVar6 != (uint)uVar10) && ((uVar15 & 0x1e0) != 0x100)) &&
                       ((-1 < *(short *)(&DAT_0054fe52 + iVar14) &&
                        ((-1 < *(short *)(&DAT_0054fe54 + iVar14) &&
                         (cVar7 = isSideEnemy(CONCAT22((short)(uVar19 >> 0x10),uVar10)),
                         cVar7 != '\0')))))) {
                      uVar19 = (int)*(short *)(&DAT_0054fe54 + iVar14) - (int)sVar3 >> 0x1f;
                      iVar13 = ((int)*(short *)(&DAT_0054fe54 + iVar14) - (int)sVar3 ^ uVar19) -
                               uVar19;
                      uVar19 = (int)*(short *)(&DAT_0054fe52 + iVar14) - (int)sVar2 >> 0x1f;
                      iVar14 = ((int)*(short *)(&DAT_0054fe52 + iVar14) - (int)sVar2 ^ uVar19) -
                               uVar19;
                      if (iVar13 <= iVar14) {
                        iVar13 = iVar14;
                      }
                      if ((int)(short)iVar13 <= DAT_0056950a * 4 + 0x17) {
                        uVar21 = CONCAT22((short)(uVar21 >> 0x10),sVar8 + 1);
                        asStack_200[sVar8] = sVar9;
                      }
                    }
                  }
                }
                uVar18 = CONCAT22((short)(uVar18 >> 0x10),sVar9 + 1);
              } while ((short)(sVar9 + 1) < DAT_0054fe50);
            }
            if (0 < (short)uVar21) {
              sVar8 = xDice(1,uVar21,0xffffffff);
              sVar9 = 1;
              sVar8 = asStack_200[sVar8];
              local_210 = CONCAT22(sVar8,0xb);
LAB_00460f7f:
              local_20c = CONCAT22(sVar9,((&DAT_0054fe5e)[sVar8 * 0xe] & 0x1e0) >> 5);
              goto LAB_00460f9b;
            }
          }
          local_220 = sVar1;
        } while (!bVar5);
        if (99 < sVar1) {
          return 0;
        }
        break;
      case 2:
        do {
          sVar1 = local_220 + 1;
          if (99 < local_220) break;
          uVar11 = xDice(1,6,0xffffffff);
          uVar16 = (ushort)(uVar21 >> 0x10);
          uVar10 = (ushort)(uVar18 >> 0x10);
          uVar15 = (ushort)(uVar19 >> 0x10);
          switch(uVar11) {
          case 0:
            sVar8 = 0;
            if (0 < param_5) {
              do {
                if (*(short *)(param_4 + sVar8 * 2) == 7) break;
                sVar8 = sVar8 + 1;
              } while (sVar8 < param_5);
              if (sVar8 < param_5) break;
            }
            uVar21 = (uint)uVar16 << 0x10;
            uVar18 = uVar18 & 0xffff0000;
            if (0 < DAT_00537e2a) {
              do {
                sVar8 = (short)uVar18;
                iVar14 = (int)sVar8;
                uVar19 = iVar14 * 0xde;
                if ((((uint)(ushort)(byte)(&DAT_00537ed1)[iVar14 * 0xde] != (int)(short)uVar6) &&
                    (cVar7 = isSideEnemy(CONCAT22((short)((uint)(iVar14 * 0x25) >> 0x10),
                                                  (ushort)(byte)(&DAT_00537ed1)[iVar14 * 0xde])),
                    cVar7 != '\0')) && ((&DAT_00537ed0)[uVar19] != '\0')) {
                  uVar19 = (int)(short)(&DAT_00537e2e)[iVar14 * 0x6f] - (int)sVar3 >> 0x1f;
                  iVar13 = ((int)(short)(&DAT_00537e2e)[iVar14 * 0x6f] - (int)sVar3 ^ uVar19) -
                           uVar19;
                  uVar19 = (int)(short)(&DAT_00537e2c)[iVar14 * 0x6f] - (int)sVar2 >> 0x1f;
                  iVar14 = ((int)(short)(&DAT_00537e2c)[iVar14 * 0x6f] - (int)sVar2 ^ uVar19) -
                           uVar19;
                  if (iVar13 <= iVar14) {
                    iVar13 = iVar14;
                  }
                  sVar12 = countDefenders(uVar18);
                  uVar19 = DAT_0056950a * 4 + 0x17;
                  if (((int)uVar19 <= (int)(short)iVar13) && (DAT_0056950a * 2 + 2 <= (int)sVar12))
                  {
                    sVar12 = (short)uVar21;
                    uVar21 = CONCAT22((short)(uVar21 >> 0x10),sVar12 + 1);
                    asStack_200[sVar12] = sVar8;
                  }
                }
                uVar18 = CONCAT22((short)(uVar18 >> 0x10),sVar8 + 1);
                sStack_216 = sVar9;
              } while ((short)(sVar8 + 1) < DAT_00537e2a);
            }
            if (0 < (short)uVar21) {
              sVar8 = xDice(1,uVar21,0xffffffff);
              local_210 = CONCAT22(asStack_200[sVar8],7);
LAB_0045fd6a:
              bVar5 = true;
            }
            break;
          case 1:
            sVar8 = 0;
            if (0 < param_5) {
              do {
                if (*(short *)(param_4 + sVar8 * 2) == 8) break;
                sVar8 = sVar8 + 1;
              } while (sVar8 < param_5);
              if (sVar8 < param_5) break;
            }
            if ((DAT_0053c393 & 6) != 0) {
              uVar21 = (uint)uVar16 << 0x10;
              uVar18 = (uint)uVar10 << 0x10;
              if (0 < DAT_00537e2a) {
                do {
                  sVar8 = (short)uVar18;
                  iVar14 = (int)sVar8;
                  uVar19 = iVar14 * 0xde;
                  if ((((uint)(ushort)(byte)(&DAT_00537ed1)[uVar19] != (int)(short)uVar6) &&
                      (cVar7 = isSideEnemy(CONCAT22((short)((uint)(iVar14 * 0x6f) >> 0x10),
                                                    (ushort)(byte)(&DAT_00537ed1)[uVar19])),
                      cVar7 != '\0')) && ((&DAT_00537ed0)[uVar19] != '\0')) {
                    uVar19 = (int)(short)(&DAT_00537e2e)[iVar14 * 0x6f] - (int)sVar3 >> 0x1f;
                    iVar13 = ((int)(short)(&DAT_00537e2e)[iVar14 * 0x6f] - (int)sVar3 ^ uVar19) -
                             uVar19;
                    uVar19 = (int)(short)(&DAT_00537e2c)[iVar14 * 0x6f] - (int)sVar2 >> 0x1f;
                    iVar14 = ((int)(short)(&DAT_00537e2c)[iVar14 * 0x6f] - (int)sVar2 ^ uVar19) -
                             uVar19;
                    if (iVar13 <= iVar14) {
                      iVar13 = iVar14;
                    }
                    sVar12 = countDefenders(uVar18);
                    uVar19 = DAT_0056950a * 4 + 0x17;
                    if (((int)uVar19 <= (int)(short)iVar13) && (DAT_0056950a * 2 + 2 <= (int)sVar12)
                       ) {
                      sVar12 = (short)uVar21;
                      uVar21 = CONCAT22((short)(uVar21 >> 0x10),sVar12 + 1);
                      asStack_200[sVar12] = sVar8;
                    }
                  }
                  uVar18 = CONCAT22((short)(uVar18 >> 0x10),sVar8 + 1);
                  sStack_216 = sVar9;
                } while ((short)(sVar8 + 1) < DAT_00537e2a);
              }
              if (0 < (short)uVar21) {
                sVar8 = xDice(1,uVar21,0xffffffff);
                local_210 = CONCAT22(asStack_200[sVar8],8);
                goto LAB_0045fd6a;
              }
            }
            break;
          case 2:
            sVar8 = 0;
            if (0 < param_5) {
              do {
                if (*(short *)(param_4 + sVar8 * 2) == 9) break;
                sVar8 = sVar8 + 1;
              } while (sVar8 < param_5);
              if (sVar8 < param_5) break;
            }
            uVar21 = (uint)uVar16 << 0x10;
            uVar18 = (uint)uVar10 << 0x10;
            if (0 < DAT_0055cb72) {
              uVar19 = 0;
              do {
                sVar8 = (short)uVar18;
                if (((&DAT_0055cc24)[sVar8 * 0xd8] & 3) == 1) {
                  sVar12 = 1;
                  if (1 < DAT_0054fe50) {
                    do {
                      if (((((&DAT_0054fe62)[sVar12 * 0xe] & 0x4000) != 0) &&
                          (((byte)(&DAT_0054fe5e)[sVar12 * 0xe] & 0x1f) == 0x10)) &&
                         ((uint)(((&DAT_0054fe62)[sVar12 * 0xe] & 0x3f00) >> 8) ==
                          (int)(short)(&DAT_0055cc22)[sVar8 * 0x6c])) break;
                      sVar12 = sVar12 + 1;
                    } while (sVar12 < DAT_0054fe50);
                  }
                  if (DAT_0054fe50 <= sVar12) break;
                  iVar14 = sVar12 * 0x1c;
                  uVar20 = CONCAT22(sVar12 >> 0xf,(&DAT_0054fe5e)[sVar12 * 0xe]) & 0xffff01e0;
                  cVar7 = isSideEnemy(CONCAT22((short)(uVar20 >> 0x10),(ushort)uVar20 >> 5));
                  if (((cVar7 != '\0') && (-1 < *(short *)(&DAT_0054fe52 + iVar14))) &&
                     (-1 < *(short *)(&DAT_0054fe54 + iVar14))) {
                    uVar22 = (int)*(short *)(&DAT_0054fe54 + iVar14) - (int)sVar3;
                    uVar20 = (int)uVar22 >> 0x1f;
                    iVar13 = (uVar22 ^ uVar20) - uVar20;
                    uVar20 = (int)*(short *)(&DAT_0054fe52 + iVar14) - (int)sVar2;
                    uVar22 = (int)uVar20 >> 0x1f;
                    iVar14 = (uVar20 ^ uVar22) - uVar22;
                    if (iVar13 <= iVar14) {
                      iVar13 = iVar14;
                    }
                    if (DAT_0056950a * 3 + 0xe <= (int)(short)iVar13) {
                      sVar12 = (short)uVar21;
                      uVar21 = CONCAT22((short)(uVar21 >> 0x10),sVar12 + 1);
                      asStack_200[sVar12] = sVar8;
                    }
                  }
                }
                uVar18 = CONCAT22((short)(uVar18 >> 0x10),sVar8 + 1);
              } while ((short)(sVar8 + 1) < DAT_0055cb72);
            }
            if (0 < (short)uVar21) {
              sVar8 = xDice(1,uVar21,0xffffffff);
              local_210 = CONCAT22(asStack_200[sVar8],9);
              goto LAB_0045fd6a;
            }
            break;
          case 3:
            sVar8 = 0;
            if (0 < param_5) {
              do {
                if (*(short *)(param_4 + sVar8 * 2) == 0xc) break;
                sVar8 = sVar8 + 1;
              } while (sVar8 < param_5);
              if (sVar8 < param_5) break;
            }
            uVar19 = (uint)uVar15 << 0x10;
            uVar21 = (uint)uVar16 << 0x10;
            if (0 < DAT_0054fe50) {
              uVar18 = 0;
              do {
                sVar8 = (short)uVar19;
                if (0xff < sVar8) break;
                sVar12 = (short)uVar21;
                iVar14 = (int)sVar12;
                if (((&DAT_0054fe62)[iVar14 * 0xe] & 0x4000) != 0) {
                  uVar20 = CONCAT22((short)((uint)(iVar14 * 0x1c) >> 0x10),
                                    (&DAT_0054fe5e)[iVar14 * 0xe]) & 0xffff001f;
                  uVar15 = (ushort)uVar20;
                  if ((7 < uVar15) && (uVar15 < 5)) {
                    uVar10 = (&DAT_0054fe5e)[iVar14 * 0xe] & 0x1e0;
                    uVar15 = uVar10 >> 5;
                    if (((int)(short)uVar6 != (uint)uVar15) &&
                       ((uVar10 != 0x100 &&
                        (cVar7 = isSideEnemy(CONCAT22((short)(uVar20 >> 0x10),uVar15)),
                        cVar7 != '\0')))) {
                      uVar19 = CONCAT22((short)(uVar19 >> 0x10),sVar8 + 1);
                      asStack_200[sVar8] = sVar12;
                    }
                  }
                }
                uVar21 = CONCAT22((short)(uVar21 >> 0x10),sVar12 + 1);
              } while ((short)(sVar12 + 1) < DAT_0054fe50);
            }
            if (0 < (short)uVar19) {
              sVar8 = xDice(1,uVar19,0xffffffff);
              sVar8 = asStack_200[sVar8];
              uVar18 = CONCAT22((short)(uVar18 >> 0x10),sVar8);
              sVar12 = xDice(2,4,0);
              uVar15 = (&DAT_0054fe5e)[sVar8 * 0xe];
              local_210 = CONCAT22(uVar15,0xc) & 0x1fffff;
LAB_0045fd5d:
              local_20c = CONCAT22(sVar12,(uVar15 & 0x1e0) >> 5);
              goto LAB_0045fd6a;
            }
            break;
          case 4:
            sVar8 = 0;
            if (0 < param_5) {
              do {
                if (*(short *)(param_4 + sVar8 * 2) == 0xb) break;
                sVar8 = sVar8 + 1;
              } while (sVar8 < param_5);
              if (sVar8 < param_5) break;
            }
            sStack_218 = 0;
            uVar18 = (uint)uVar10 << 0x10;
            if (0 < DAT_0054fe50) {
              do {
                if (0xff < sStack_218) break;
                sVar8 = (short)uVar18;
                iVar14 = (int)sVar8;
                uVar15 = (&DAT_0054fe62)[iVar14 * 0xe];
                uVar11 = (undefined2)(uVar19 >> 0x10);
                uVar19 = CONCAT22(uVar11,uVar15);
                uVar21 = iVar14 * 0x1c;
                if (((uVar15 & 0x4000) != 0) &&
                   (((byte)(&DAT_0054fe5e)[iVar14 * 0xe] & 0x1f) == 0x10)) {
                  uVar10 = (&DAT_0054fe5e)[iVar14 * 0xe] & 0x1e0;
                  uVar16 = uVar10 >> 5;
                  if (((int)(short)uVar6 != (uint)uVar16) &&
                     ((((uVar10 != 0x100 && (-1 < *(short *)(&DAT_0054fe52 + uVar21))) &&
                       (-1 < *(short *)(&DAT_0054fe54 + uVar21))) &&
                      ((uVar19 = CONCAT22(uVar11,uVar15) & 0xffff3f00, uVar15 = (ushort)uVar19 >> 8,
                       uVar19 = CONCAT22((short)(uVar19 >> 0x10),uVar15),
                       2 < ((&DAT_00556bb2)[(uint)uVar15 * 0xb8] & 0xf) &&
                       (cVar7 = isSideEnemy(uVar16), cVar7 != '\0')))))) {
                    uVar19 = (int)*(short *)(&DAT_0054fe54 + uVar21) - (int)sVar3 >> 0x1f;
                    uVar19 = ((int)*(short *)(&DAT_0054fe54 + uVar21) - (int)sVar3 ^ uVar19) -
                             uVar19;
                    uVar20 = (int)*(short *)(&DAT_0054fe52 + uVar21) - (int)sVar2 >> 0x1f;
                    uVar20 = ((int)*(short *)(&DAT_0054fe52 + uVar21) - (int)sVar2 ^ uVar20) -
                             uVar20;
                    if ((int)uVar19 <= (int)uVar20) {
                      uVar19 = uVar20;
                    }
                    if (DAT_0056950a * 3 + 0xe <= (int)(short)uVar19) {
                      iVar14 = (int)sStack_218;
                      sStack_218 = sStack_218 + 1;
                      asStack_200[iVar14] = sVar8;
                    }
                  }
                }
                uVar18 = CONCAT22((short)(uVar18 >> 0x10),sVar8 + 1);
              } while ((short)(sVar8 + 1) < DAT_0054fe50);
            }
            if (0 < sStack_218) {
              sVar8 = xDice(1,CONCAT22(sStack_216,sStack_218),0xffffffff);
              sVar12 = 1;
              sVar8 = asStack_200[sVar8];
              local_210 = CONCAT22(sVar8,0xb);
LAB_0045fd4e:
              uVar15 = (&DAT_0054fe5e)[sVar8 * 0xe];
              goto LAB_0045fd5d;
            }
            break;
          case 5:
            sVar8 = 0;
            if (0 < param_5) {
              do {
                if (*(short *)(param_4 + sVar8 * 2) == 5) break;
                sVar8 = sVar8 + 1;
              } while (sVar8 < param_5);
              if (sVar8 < param_5) break;
            }
            uVar19 = (uint)uVar15 << 0x10;
            uVar18 = CONCAT22(uVar10,1);
            if (1 < DAT_0054fe50) {
              uVar21 = 0;
              do {
                sVar8 = (short)uVar19;
                if (0xff < sVar8) break;
                sVar12 = (short)uVar18;
                if (((&DAT_0054fe62)[sVar12 * 0xe] & 0x4000) != 0) {
                  uVar15 = ((&DAT_0054fe5e)[sVar12 * 0xe] & 0x1e0) >> 5;
                  if ((((int)(short)uVar6 != (uint)uVar15) &&
                      (((&DAT_0054fe5e)[sVar12 * 0xe] & 0x1e0) != 0x100)) &&
                     (cVar7 = isSideEnemy(CONCAT22(sVar12 >> 0xf,uVar15)), cVar7 != '\0')) {
                    uVar19 = CONCAT22((short)(uVar19 >> 0x10),sVar8 + 1);
                    asStack_200[sVar8] = sVar12;
                  }
                }
                uVar18 = CONCAT22((short)(uVar18 >> 0x10),sVar12 + 1);
              } while ((short)(sVar12 + 1) < DAT_0054fe50);
            }
            if (0 < (short)uVar19) {
              sVar8 = xDice(1,uVar19,0xffffffff);
              sVar8 = asStack_200[sVar8];
              uVar18 = CONCAT22((short)(uVar18 >> 0x10),sVar8);
              uVar21 = uVar21 & 0xffff0000;
              sVar12 = xDice(1,0x14,0x14);
              sVar17 = 1;
              if (1 < DAT_0054fe50) {
                do {
                  uVar19 = sVar17 * 0x1c;
                  if ((((*(byte *)((int)&DAT_0054fe62 + uVar19 + 1) & 0x40) != 0) &&
                      ((((&DAT_0054fe5e)[sVar8 * 0xe] ^ (&DAT_0054fe5e)[sVar17 * 0xe]) & 0x1e0) == 0
                      )) && (-1 < *(short *)(&DAT_0054fe52 + uVar19))) {
                    uVar21 = CONCAT22((short)(uVar21 >> 0x10),(short)uVar21 + 1);
                  }
                  sVar17 = sVar17 + 1;
                } while (sVar17 < DAT_0054fe50);
              }
              if (sVar12 <= (short)uVar21) {
                local_210 = 5;
                goto LAB_0045fd4e;
              }
            }
          }
          local_220 = sVar1;
        } while (!bVar5);
        if (99 < sVar1) {
          return 0;
        }
        break;
      case 3:
        do {
          sVar1 = local_220 + 1;
          if (99 < local_220) break;
          sVar9 = xDice(1,1,0xffffffff);
          if (sVar9 == 0) {
            sVar9 = 0;
            uVar21 = extraout_ECX;
            if (0 < param_5) {
              do {
                if (*(short *)(param_4 + sVar9 * 2) == 1) break;
                sVar9 = sVar9 + 1;
              } while (sVar9 < param_5);
              uVar21 = param_4;
              if (sVar9 < param_5) goto LAB_0045eed0;
            }
            uVar21 = uVar21 & 0xffff0000;
            sVar9 = 0;
            if (0 < DAT_00537e2a) {
              do {
                iVar14 = (int)sVar9;
                if (((byte)(&DAT_00537ed1)[iVar14 * 0xde] == uVar6) && (sVar8 != sVar9)) {
                  uVar18 = (int)(short)(&DAT_00537e2e)[iVar14 * 0x6f] - (int)sVar3 >> 0x1f;
                  iVar13 = ((int)(short)(&DAT_00537e2e)[iVar14 * 0x6f] - (int)sVar3 ^ uVar18) -
                           uVar18;
                  uVar18 = (int)(short)(&DAT_00537e2c)[iVar14 * 0x6f] - (int)sVar2 >> 0x1f;
                  iVar14 = ((int)(short)(&DAT_00537e2c)[iVar14 * 0x6f] - (int)sVar2 ^ uVar18) -
                           uVar18;
                  if (iVar13 <= iVar14) {
                    iVar13 = iVar14;
                  }
                  if (((int)(short)iVar13 <= DAT_0056950a * 4 + 0x22) &&
                     (DAT_0056950a * 3 + 2 <= (int)(short)iVar13)) {
                    sVar12 = (short)uVar21;
                    uVar21 = CONCAT22((short)(uVar21 >> 0x10),sVar12 + 1);
                    asStack_200[sVar12] = sVar9;
                  }
                }
                sVar9 = sVar9 + 1;
              } while (sVar9 < DAT_00537e2a);
            }
            if (0 < (short)uVar21) {
              sVar9 = xDice(1,uVar21,0xffffffff);
              bVar5 = true;
              local_210 = CONCAT22(asStack_200[sVar9],1);
            }
          }
LAB_0045eed0:
          local_220 = sVar1;
        } while (!bVar5);
        if (99 < sVar1) {
          return 0;
        }
        break;
      case 4:
        do {
          sVar1 = local_220 + 1;
          if (99 < local_220) break;
          sVar8 = xDice(1,1,0xffffffff);
          if (sVar8 == 0) {
            sVar8 = 0;
            if (0 < param_5) {
              do {
                if (*(short *)(param_4 + sVar8 * 2) == 7) break;
                sVar8 = sVar8 + 1;
              } while (sVar8 < param_5);
              if (sVar8 < param_5) goto LAB_0045f061;
            }
            uVar18 = uVar18 & 0xffff0000;
            uVar21 = uVar21 & 0xffff0000;
            if (0 < DAT_00537e2a) {
              do {
                sVar8 = (short)uVar21;
                iVar14 = (int)sVar8;
                if ((((uint)(ushort)(byte)(&DAT_00537ed1)[iVar14 * 0xde] != (int)(short)uVar6) &&
                    (cVar7 = isSideEnemy(CONCAT22((short)((uint)(iVar14 * 0x25) >> 0x10),
                                                  (ushort)(byte)(&DAT_00537ed1)[iVar14 * 0xde])),
                    cVar7 != '\0')) && ((&DAT_00537ed0)[iVar14 * 0xde] != '\0')) {
                  uVar19 = (int)(short)(&DAT_00537e2e)[iVar14 * 0x6f] - (int)sVar3 >> 0x1f;
                  iVar13 = ((int)(short)(&DAT_00537e2e)[iVar14 * 0x6f] - (int)sVar3 ^ uVar19) -
                           uVar19;
                  uVar19 = (int)(short)(&DAT_00537e2c)[iVar14 * 0x6f] - (int)sVar2 >> 0x1f;
                  iVar14 = ((int)(short)(&DAT_00537e2c)[iVar14 * 0x6f] - (int)sVar2 ^ uVar19) -
                           uVar19;
                  if (iVar13 <= iVar14) {
                    iVar13 = iVar14;
                  }
                  sVar9 = countDefenders(uVar21);
                  iVar14 = (int)DAT_0056950a;
                  if ((((int)(short)iVar13 <= iVar14 * 4 + 0x17) &&
                      (iVar14 * 3 + 2 <= (int)(short)iVar13)) && ((int)sVar9 <= iVar14 * 2 + 2)) {
                    sVar9 = (short)uVar18;
                    uVar18 = CONCAT22((short)(uVar18 >> 0x10),sVar9 + 1);
                    asStack_200[sVar9] = sVar8;
                  }
                }
                uVar21 = CONCAT22((short)(uVar21 >> 0x10),sVar8 + 1);
              } while ((short)(sVar8 + 1) < DAT_00537e2a);
            }
            if (0 < (short)uVar18) {
              sVar8 = xDice(1,uVar18,0xffffffff);
              bVar5 = true;
              local_210 = CONCAT22(asStack_200[sVar8],7);
            }
          }
LAB_0045f061:
          local_220 = sVar1;
        } while (!bVar5);
        if (99 < sVar1) {
          return 0;
        }
        break;
      case 5:
        do {
          sVar1 = local_220 + 1;
          if (99 < local_220) break;
          sVar8 = xDice(1,3,0xffffffff);
          uVar15 = (ushort)(uVar18 >> 0x10);
          uVar10 = (ushort)(uVar21 >> 0x10);
          if (sVar8 == 0) {
            sVar8 = 0;
            if (0 < param_5) {
              do {
                if (*(short *)(param_4 + sVar8 * 2) == 7) break;
                sVar8 = sVar8 + 1;
              } while (sVar8 < param_5);
              if (sVar8 < param_5) goto LAB_0045f4be;
            }
            uVar18 = (uint)uVar15 << 0x10;
            uVar21 = (uint)uVar10 << 0x10;
            if (0 < DAT_00537e2a) {
              do {
                sVar8 = (short)uVar21;
                iVar14 = (int)sVar8;
                if ((((uint)(ushort)(byte)(&DAT_00537ed1)[iVar14 * 0xde] != (int)(short)uVar6) &&
                    (cVar7 = isSideEnemy(CONCAT22((short)((uint)(iVar14 * 0x6f) >> 0x10),
                                                  (ushort)(byte)(&DAT_00537ed1)[iVar14 * 0xde])),
                    cVar7 != '\0')) && ((&DAT_00537ed0)[iVar14 * 0xde] != '\0')) {
                  uVar19 = (int)(short)(&DAT_00537e2e)[iVar14 * 0x6f] - (int)sVar3 >> 0x1f;
                  iVar13 = ((int)(short)(&DAT_00537e2e)[iVar14 * 0x6f] - (int)sVar3 ^ uVar19) -
                           uVar19;
                  uVar19 = (int)(short)(&DAT_00537e2c)[iVar14 * 0x6f] - (int)sVar2 >> 0x1f;
                  iVar14 = ((int)(short)(&DAT_00537e2c)[iVar14 * 0x6f] - (int)sVar2 ^ uVar19) -
                           uVar19;
                  if (iVar13 <= iVar14) {
                    iVar13 = iVar14;
                  }
                  sVar9 = countDefenders(uVar21);
                  if ((DAT_0056950a * 4 + 0x17 <= (int)(short)iVar13) &&
                     (DAT_0056950a * 2 + 2 <= (int)sVar9)) {
                    sVar9 = (short)uVar18;
                    uVar18 = CONCAT22((short)(uVar18 >> 0x10),sVar9 + 1);
                    asStack_200[sVar9] = sVar8;
                  }
                }
                uVar21 = CONCAT22((short)(uVar21 >> 0x10),sVar8 + 1);
              } while ((short)(sVar8 + 1) < DAT_00537e2a);
            }
            if (0 < (short)uVar18) {
              sVar8 = xDice(1,uVar18,0xffffffff);
              bVar5 = true;
              local_210 = CONCAT22(asStack_200[sVar8],7);
            }
          }
          else if (sVar8 == 1) {
            sVar8 = 0;
            if (0 < param_5) {
              do {
                if (*(short *)(param_4 + sVar8 * 2) == 8) break;
                sVar8 = sVar8 + 1;
              } while (sVar8 < param_5);
              if (sVar8 < param_5) goto LAB_0045f4be;
            }
            if ((DAT_0053c393 & 6) != 0) {
              uVar21 = (uint)uVar10 << 0x10;
              uVar18 = (uint)uVar15 << 0x10;
              if (0 < DAT_00537e2a) {
                do {
                  sVar8 = (short)uVar18;
                  iVar14 = (int)sVar8;
                  if ((((uint)(ushort)(byte)(&DAT_00537ed1)[iVar14 * 0xde] != (int)(short)uVar6) &&
                      (cVar7 = isSideEnemy(CONCAT22((short)((uint)(iVar14 * 0x25) >> 0x10),
                                                    (ushort)(byte)(&DAT_00537ed1)[iVar14 * 0xde])),
                      cVar7 != '\0')) && ((&DAT_00537ed0)[iVar14 * 0xde] != '\0')) {
                    uVar19 = (int)(short)(&DAT_00537e2e)[iVar14 * 0x6f] - (int)sVar3 >> 0x1f;
                    iVar13 = ((int)(short)(&DAT_00537e2e)[iVar14 * 0x6f] - (int)sVar3 ^ uVar19) -
                             uVar19;
                    uVar19 = (int)(short)(&DAT_00537e2c)[iVar14 * 0x6f] - (int)sVar2 >> 0x1f;
                    iVar14 = ((int)(short)(&DAT_00537e2c)[iVar14 * 0x6f] - (int)sVar2 ^ uVar19) -
                             uVar19;
                    if (iVar13 <= iVar14) {
                      iVar13 = iVar14;
                    }
                    sVar9 = countDefenders(uVar18);
                    if ((DAT_0056950a * 4 + 0x17 <= (int)(short)iVar13) &&
                       (DAT_0056950a * 2 + 2 <= (int)sVar9)) {
                      sVar9 = (short)uVar21;
                      uVar21 = CONCAT22((short)(uVar21 >> 0x10),sVar9 + 1);
                      asStack_200[sVar9] = sVar8;
                    }
                  }
                  uVar18 = CONCAT22((short)(uVar18 >> 0x10),sVar8 + 1);
                } while ((short)(sVar8 + 1) < DAT_00537e2a);
              }
              if (0 < (short)uVar21) {
                sVar8 = xDice(1,uVar21,0xffffffff);
                bVar5 = true;
                local_210 = CONCAT22(asStack_200[sVar8],8);
              }
            }
          }
          else if (sVar8 == 2) {
            sVar8 = 0;
            if (0 < param_5) {
              do {
                if (*(short *)(param_4 + sVar8 * 2) == 0xb) break;
                sVar8 = sVar8 + 1;
              } while (sVar8 < param_5);
              if (sVar8 < param_5) goto LAB_0045f4be;
            }
            uVar21 = (uint)uVar10 << 0x10;
            uVar18 = (uint)uVar15 << 0x10;
            if (0 < DAT_0054fe50) {
              do {
                sVar8 = (short)uVar21;
                if (0xff < sVar8) break;
                sVar9 = (short)uVar18;
                iVar13 = (int)sVar9;
                iVar14 = iVar13 * 0x1c;
                if ((*(byte *)((int)&DAT_0054fe62 + iVar14 + 1) & 0x40) != 0) {
                  uVar15 = (&DAT_0054fe5e)[iVar13 * 0xe];
                  uVar19 = CONCAT31((int3)(CONCAT22((short)((uint)(iVar13 * 7) >> 0x10),uVar15) >> 8
                                          ),(char)uVar15) & 0xffffff1f;
                  if ((char)uVar19 == '\x10') {
                    uVar10 = (uVar15 & 0x1e0) >> 5;
                    if (((((int)(short)uVar6 != (uint)uVar10) && ((uVar15 & 0x1e0) != 0x100)) &&
                        (-1 < *(short *)(&DAT_0054fe52 + iVar14))) &&
                       ((-1 < *(short *)(&DAT_0054fe54 + iVar14) &&
                        (cVar7 = isSideEnemy(CONCAT22((short)(uVar19 >> 0x10),uVar10)),
                        cVar7 != '\0')))) {
                      uVar19 = (int)*(short *)(&DAT_0054fe54 + iVar14) - (int)sVar3 >> 0x1f;
                      iVar13 = ((int)*(short *)(&DAT_0054fe54 + iVar14) - (int)sVar3 ^ uVar19) -
                               uVar19;
                      uVar19 = (int)*(short *)(&DAT_0054fe52 + iVar14) - (int)sVar2 >> 0x1f;
                      iVar14 = ((int)*(short *)(&DAT_0054fe52 + iVar14) - (int)sVar2 ^ uVar19) -
                               uVar19;
                      if (iVar13 <= iVar14) {
                        iVar13 = iVar14;
                      }
                      if (DAT_0056950a * 3 + 0xe <= (int)(short)iVar13) {
                        uVar21 = CONCAT22((short)(uVar21 >> 0x10),sVar8 + 1);
                        asStack_200[sVar8] = sVar9;
                      }
                    }
                  }
                }
                uVar18 = CONCAT22((short)(uVar18 >> 0x10),sVar9 + 1);
              } while ((short)(sVar9 + 1) < DAT_0054fe50);
            }
            if (0 < (short)uVar21) {
              sVar8 = xDice(1,uVar21,0xffffffff);
              local_210 = CONCAT22(asStack_200[sVar8],0xb);
              bVar5 = true;
              local_20c = CONCAT22(1,((&DAT_0054fe5e)[asStack_200[sVar8] * 0xe] & 0x1e0) >> 5);
            }
          }
LAB_0045f4be:
          local_220 = sVar1;
        } while (!bVar5);
        if (99 < sVar1) {
          return 0;
        }
      }
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = local_214;
        param_3[1] = local_210;
        param_3[2] = local_20c;
        param_3[3] = local_208;
      }
      return 1;
    }
  }
  return 0;
}

