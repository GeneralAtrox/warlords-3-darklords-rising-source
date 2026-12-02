/* Ghidra decompiler listing, Darklords Rising 1.00. Function names and types may be inferred. See functions.tsv. */
/* 00450220 | draw_herolst | decompiled */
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
  
  sVar7 = DAT_00560880[*DAT_00560880 + 2];
  uVar2 = (&DAT_005482d6)[sVar7 * 0xe];
  iVar6 = (int)(short)(((&DAT_005482da)[sVar7 * 0xe] & 0x3f00) >> 8);
  bVar1 = (&DAT_0054f02a)[iVar6 * 0xb8];
  iVar6 = iVar6 * 0xb8;
  getHeroPower(sVar7,1,local_10);
  xMarkIcon(0x26);
  xMarkIcon(0x27);
  xMarkIcon(0x2a);
  xMarkIcon(0x29);
  xMarkIcon(0x28);
  sVar7 = 0;
  cBigStratDisplay_SetMode(0x13,*DAT_00560880);
  xMarkIcon(0x10);
  do {
    iVar3 = (int)sVar7;
    sVar7 = sVar7 + 1;
    xMarkIcon(iVar3 + 2);
  } while (sVar7 < 8);
  xSetStrv(1,&DAT_0054f02c + iVar6);
  uVar4 = (uint)((&DAT_0054f02a)[iVar6] & 0xf);
  iVar3 = (short)((uVar2 & 0x1e0) >> 5) * 4;
  xSetStrvf(0x18,s__s___d__004f20dc,
            &DAT_0053d757 +
            ((short)(ushort)((bVar1 & 0x20) >> 5) * 0xb + uVar4) * 0x20 +
            ((uint)((byte)(&DAT_0054f02a)[iVar6] >> 6) + iVar3) * 0x564,uVar4 + 1);
  xSetStrvf(0x25,&DAT_004f279c,
            &DAT_0053d648 + ((uint)((byte)(&DAT_0054f02a)[iVar6] >> 6) + iVar3) * 0x564);
  iVar3 = (int)DAT_00560880[1];
  iVar6 = *DAT_00560880 + 1;
  uVar5 = xcText_xGet(0x15,0);
  xSetStrvf(0x19,uVar5,iVar6,iVar3);
  xcDisplay_xRefresh();
  return;
}

/* 004503e0 | findHeroes | decompiled */
void findHeroes(void)

{
  int iVar1;
  char cVar2;
  int iVar3;
  short sVar4;
  
  sVar4 = 1;
  *(undefined2 *)(DAT_00560880 + 2) = 0;
  if (1 < DAT_005482c8) {
    do {
      iVar3 = (int)sVar4;
      iVar1 = iVar3 * 0x1c;
      if (((((byte)(&DAT_005482d6)[iVar3 * 0xe] & 0x1f) == 0x10) &&
          (((&DAT_005482da)[iVar3 * 0xe] & 0x4000) != 0)) &&
         ((uint)(((&DAT_005482d6)[iVar3 * 0xe] & 0x1e0) >> 5) == (int)DAT_00530160)) {
        *(undefined2 *)(DAT_00560880 + 0x10 + *(short *)(DAT_00560880 + 2) * 4) =
             *(undefined2 *)(&DAT_005482ca + iVar1);
        *(undefined2 *)(DAT_00560880 + 0x12 + *(short *)(DAT_00560880 + 2) * 4) =
             *(undefined2 *)(&DAT_005482cc + iVar1);
        if (*(short *)(&DAT_005482ca + iVar1) < 0) {
          cVar2 = (&DAT_005482d4)[iVar1];
          *(undefined2 *)(DAT_00560880 + 0x10 + *(short *)(DAT_00560880 + 2) * 4) =
               (&DAT_005302a4)[cVar2 * 0x6f];
          *(undefined2 *)(DAT_00560880 + 0x12 + *(short *)(DAT_00560880 + 2) * 4) =
               (&DAT_005302a6)[cVar2 * 0x6f];
        }
        *(short *)(DAT_00560880 + 4 + *(short *)(DAT_00560880 + 2) * 2) = sVar4;
        *(short *)(DAT_00560880 + 2) = *(short *)(DAT_00560880 + 2) + 1;
      }
      sVar4 = sVar4 + 1;
    } while (sVar4 < DAT_005482c8);
  }
  return;
}

/* 00450510 | findNearest | decompiled */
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
  iVar5 = DAT_00560880;
  if (0 < *(short *)(DAT_00560880 + 2)) {
    do {
      iVar5 = sVar6 * 4 + DAT_00560880;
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
    } while (sVar6 < *(short *)(DAT_00560880 + 2));
  }
  return CONCAT22((short)((uint)iVar5 >> 0x10),local_a);
}

/* 004505a0 | applyListInfo | decompiled */
void applyListInfo(void)

{
  int *piVar1;
  
  piVar1 = (int *)xcDisplay_xGetViewObj(10);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))();
    xcListbox_xSetTop(0);
    xcListboxGfx_xAddDataList(*(undefined2 *)(DAT_00560880 + 0x8c));
  }
  piVar1 = (int *)xcDisplay_xGetViewObj(0xb);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))();
    xcListbox_xSetTop(0);
    xcListboxGfx_xAddDataList(*(undefined2 *)(DAT_00560880 + 0x3a));
  }
  return;
}

/* 00450610 | setupListInfo | decompiled */
void setupListInfo(void)

{
  short sVar1;
  short sVar2;
  ushort uVar3;
  int iVar4;
  short sVar5;
  short sVar6;
  short local_2;
  
  sVar5 = DAT_00560880[*DAT_00560880 + 2];
  iVar4 = sVar5 * 0x1c;
  sVar1 = *(short *)(&DAT_005482ca + iVar4);
  sVar2 = *(short *)(&DAT_005482cc + iVar4);
  uVar3 = (&DAT_005482da)[sVar5 * 0xe];
  if ((sVar1 < 0) || (sVar2 < 0)) {
    DAT_00560880[0x15] = sVar5;
    DAT_00560880[0x14] = 1;
  }
  else {
    findArmy(sVar1,sVar2,&local_2);
    sortFindGroup(_local_2,0);
    sVar5 = 0;
    if (0 < local_2) {
      do {
        sVar6 = sVar5 + 1;
        DAT_00560880[sVar5 + 0x15] = (&DAT_00568040)[sVar5];
        sVar5 = sVar6;
      } while (sVar6 < local_2);
    }
    DAT_00560880[0x14] = local_2;
  }
  sVar5 = 0;
  DAT_00560880[0x6f] = 0;
  DAT_00560880[0x46] = 0;
  DAT_00560880[0x70] = -1;
  if (0 < DAT_00554fea) {
    do {
      if ((((&DAT_0055509c)[sVar5 * 0xd8] & 3) == 1) &&
         ((&DAT_0055509a)[sVar5 * 0x6c] == (uVar3 & 0x3f00) >> 8)) {
        DAT_00560880[DAT_00560880[0x46] + 0x47] = sVar5;
        DAT_00560880[0x46] = DAT_00560880[0x46] + 1;
      }
      sVar5 = sVar5 + 1;
    } while (sVar5 < DAT_00554fea);
  }
  sVar5 = 0;
  DAT_00560880[0x71] = -1;
  DAT_00560880[0x1d] = 0;
  if (((-1 < sVar1) && (-1 < sVar2)) && (0 < DAT_00554fea)) {
    do {
      iVar4 = (int)sVar5;
      if (((((&DAT_0055509c)[iVar4 * 0xd8] & 3) == 3) && ((&DAT_00555096)[iVar4 * 0x6c] == sVar1))
         && ((&DAT_00555098)[iVar4 * 0x6c] == sVar2)) {
        DAT_00560880[DAT_00560880[0x1d] + 0x1e] = sVar5;
        DAT_00560880[0x1d] = DAT_00560880[0x1d] + 1;
      }
      sVar5 = sVar5 + 1;
    } while (sVar5 < DAT_00554fea);
  }
  return;
}

/* 004507d0 | msgTakeItem | decompiled */
void msgTakeItem(short param_1,undefined4 param_2)

{
  bool bVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  int iVar8;
  uint uVar9;
  short asStackY_10010 [32748];
  short local_10 [8];
  
  invalidateUndo();
  iVar3 = (int)(short)param_2;
  iVar4 = iVar3 * 0xd8;
  sVar7 = 1;
  (&DAT_0055509c)[iVar4] = (&DAT_0055509c)[iVar4] & 0xfd | 1;
  (&DAT_0055509a)[iVar3 * 0x6c] = param_1;
  sVar6 = -1;
  if (1 < DAT_005482c8) {
    do {
      if (((((&DAT_005482da)[sVar7 * 0xe] & 0x4000) != 0) &&
          (((byte)(&DAT_005482d6)[sVar7 * 0xe] & 0x1f) == 0x10)) &&
         (sVar6 = sVar7, (uint)(((&DAT_005482da)[sVar7 * 0xe] & 0x3f00) >> 8) == (int)param_1))
      break;
      sVar7 = sVar7 + 1;
      sVar6 = -1;
    } while (sVar7 < DAT_005482c8);
  }
  bVar1 = false;
  if (-1 < sVar6) {
    sVar7 = 0;
    iVar8 = 0;
    do {
      if ((&DAT_005550a4)[sVar7 * 8 + iVar3 * 0x6c] == 0x10) {
        bVar1 = true;
        break;
      }
      sVar7 = sVar7 + 1;
    } while (sVar7 < 2);
    if (bVar1) {
      iVar3 = (int)sVar6;
      iVar8 = iVar3 * 0x1c;
      sVar7 = countArmy(CONCAT22((short)((uint)iVar4 >> 0x10),
                                 *(undefined2 *)(&DAT_005482ca + iVar3 * 0x1c)),
                        CONCAT22((short)((uint)(iVar3 * 7) >> 0x10),
                                 *(undefined2 *)(&DAT_005482cc + iVar8)),local_10);
      sVar5 = 0;
      if (0 < sVar7) {
        do {
          iVar4 = (int)sVar5;
          sVar5 = sVar5 + 1;
          *(ushort *)(&DAT_005482dc + local_10[iVar4] * 0x1c) =
               *(ushort *)(&DAT_005482dc + local_10[iVar4] * 0x1c) | 0x4000;
        } while (sVar5 < sVar7);
      }
      uVar2 = ((&DAT_005482d6)[iVar3 * 0xe] & 0x1e0) >> 5;
      if ((*(short *)(&DAT_005658c2 + (short)uVar2 * 0x4f0) == sVar6) && (uVar2 == DAT_00530160)) {
        cInfoDisplay_ForceRedraw();
      }
    }
    uVar9 = CONCAT22((short)((uint)iVar8 >> 0x10),(&DAT_005482d6)[sVar6 * 0xe]) & 0xffff01e0;
    uVar2 = (ushort)uVar9 >> 5;
    if (((&DAT_005658c0)[(uint)uVar2 * 0x278] != 0) && ((&DAT_0052f08a)[(uint)uVar2 * 0xfc] == -1))
    {
      msgSelectForce(CONCAT22((short)(uVar9 >> 0x10),uVar2),(&DAT_005658c0)[(uint)uVar2 * 0x278],1,0
                     ,1,0);
    }
    checkQuests(1,sVar6,0,0,param_2,1);
    iVar4 = xcDisplay_xGetCurrentView();
    if ((iVar4 == 0x16) && (DAT_00560880[*DAT_00560880 + 2] == sVar6)) {
      setupListInfo();
      applyListInfo();
      draw_herolst(0);
      xcDisplay_xLegalFn();
      xcDisplay_xRefresh();
    }
  }
  return;
}

/* 004509f0 | msgDropItem | decompiled */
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
  (&DAT_0055509c)[iVar8] = (&DAT_0055509c)[iVar8] | 3;
  (&DAT_00555096)[iVar5 * 0x6c] = param_3;
  (&DAT_00555098)[iVar5 * 0x6c] = param_4;
  sVar2 = local_6;
  if (1 < DAT_005482c8) {
    do {
      if ((((byte)(&DAT_005482d6)[sVar11 * 0xe] & 0x1f) == 0x10) &&
         (sVar2 = sVar11, (uint)(((&DAT_005482da)[sVar11 * 0xe] & 0x3f00) >> 8) == (int)param_1))
      break;
      sVar11 = sVar11 + 1;
      sVar2 = local_6;
    } while (sVar11 < DAT_005482c8);
  }
  local_6 = sVar2;
  if (-1 < local_6) {
    iVar6 = (int)local_6;
    iVar7 = iVar6 * 0x1c;
    uVar10 = CONCAT22(local_6 >> 0xf,(&DAT_005482d6)[iVar6 * 0xe]) & 0xffff01e0;
    uVar9 = (ushort)uVar10 >> 5;
    sVar2 = (&DAT_005658c0)[(uint)uVar9 * 0x278];
    if (((sVar2 != 0) &&
        (*(short *)(&DAT_005482ca + sVar2 * 0x1c) == *(short *)(&DAT_005482ca + iVar7))) &&
       (*(short *)(&DAT_005482cc + sVar2 * 0x1c) == *(short *)(&DAT_005482cc + iVar7))) {
      msgSelectForce(CONCAT22((short)(uVar10 >> 0x10),uVar9),sVar2,1,0,0,0);
    }
    uVar9 = *(ushort *)(&DAT_004fc2d0 + param_3 * 10 + (param_4 * 10 << (DAT_004fc27e & 0x1f)));
    if ((((&DAT_0052e384)[(uVar9 & 0x1f) * 0x2c] == 1) &&
        (((byte)(*(ushort *)
                  ((int)(&DAT_004fc2d0 + param_3 * 10 + (param_4 * 10 << (DAT_004fc27e & 0x1f))) + 2
                  ) >> 8) & 7) != 1)) && ((uVar9 & 0x4000) == 0)) {
      (&DAT_0055509c)[iVar8] = (&DAT_0055509c)[iVar8] & 0xfc;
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
          sVar13 = sVar2 + *(short *)(&DAT_004f43e8 + sVar3 * 2) * sVar4;
          sVar3 = sVar11 + *(short *)(&DAT_004f43f8 + sVar3 * 2) * sVar4;
          sVar2 = param_3;
          sVar11 = param_4;
          if (((-1 < sVar13) && ((int)sVar13 <= DAT_004fc278 + -1)) &&
             ((-1 < sVar3 &&
              (((((int)sVar3 <= DAT_004fc27a + -1 &&
                 (sVar4 = (&DAT_0052e384)
                          [(*(ushort *)
                             (&DAT_004fc2d0 + sVar13 * 10 + (sVar3 * 10 << (DAT_004fc27e & 0x1f))) &
                           0x1f) * 0x2c], sVar2 = sVar13, sVar11 = sVar3, sVar4 != 1)) &&
                (sVar4 != 5)) && (sVar4 != 4)))))) {
            (&DAT_0055509c)[iVar8] = (&DAT_0055509c)[iVar8] | 3;
            (&DAT_00555096)[iVar5 * 0x6c] = sVar13;
            bVar1 = true;
            (&DAT_00555098)[iVar5 * 0x6c] = sVar3;
          }
        } while (!bVar1);
      }
    }
    iVar8 = xcDisplay_xGetCurrentView();
    if ((iVar8 == 0x16) && (DAT_00560880[*DAT_00560880 + 2] == local_6)) {
      if (((*(byte *)((int)&DAT_005482da + iVar7 + 1) & 0x40) != 0) &&
         (((byte)(&DAT_005482d6)[iVar6 * 0xe] & 0x1f) == 0x10)) {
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

/* 00450d10 | msgAddHeroXP | decompiled */
void msgAddHeroXP(short param_1,short param_2)

{
  param_2 = *(short *)(&DAT_0054f03c + (uint)(((&DAT_005482da)[param_1 * 0xe] & 0x3f00) >> 8) * 0xb8
                      ) + param_2;
  if (0x3ff < param_2) {
    param_2 = 0x400;
  }
  if (param_2 < 1) {
    param_2 = 0;
  }
  *(short *)(&DAT_0054f03c + (uint)(((&DAT_005482da)[param_1 * 0xe] & 0x3f00) >> 8) * 0xb8) =
       param_2;
  return;
}

/* 00450d60 | msgNotifyHerolst | decompiled */
void msgNotifyHerolst(short param_1,short param_2)

{
  short sVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  short sVar5;
  undefined4 uVar6;
  
  DAT_0056088c = 1;
  DAT_00560884 = param_1;
  DAT_00560888 = param_2;
  iVar3 = xcDisplay_xGetCurrentView();
  if (iVar3 == 0x16) {
    DAT_0056088c = 0;
    sVar1 = *DAT_00560880;
    if ((*(short *)(&DAT_005482ca + DAT_00560880[sVar1 + 2] * 0x1c) == param_1) &&
       (*(short *)(&DAT_005482cc + DAT_00560880[sVar1 + 2] * 0x1c) == param_2)) {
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
    if (0 < DAT_00560880[1]) {
      do {
        if ((DAT_00560880[sVar5 * 2 + 8] == param_1) && (DAT_00560880[sVar5 * 2 + 9] == param_2)) {
          bVar2 = true;
          break;
        }
        sVar5 = sVar5 + 1;
      } while (sVar5 < DAT_00560880[1]);
    }
    if (bVar2) {
      if (sVar5 < sVar1) {
        *DAT_00560880 = sVar1 + -1;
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

/* 00450e80 | checkToPickupItem | decompiled */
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
    if (0 < DAT_00554fea) {
      do {
        iVar2 = (int)(short)uVar7;
        if (((((&DAT_0055509c)[iVar2 * 0xd8] & 3) == 3) &&
            ((&DAT_00555096)[iVar2 * 0x6c] == param_1)) &&
           ((&DAT_00555098)[iVar2 * 0x6c] == param_2)) {
          iVar4 = (int)param_3;
          uVar3 = CONCAT22(param_3 >> 0xf,(&DAT_005482da)[iVar4 * 0xe]) & 0xffff3f00;
          msgTakeItem(CONCAT22((short)(uVar3 >> 0x10),(ushort)uVar3 >> 8),uVar7);
          if ((uint)(((&DAT_005482d6)[iVar4 * 0xe] & 0x1e0) >> 5) == (int)DAT_00558f98) {
            puVar5 = &DAT_00554fec + iVar2 * 0xd8;
            bVar1 = true;
            puVar8 = &DAT_0054f02c + (uint)(((&DAT_005482da)[iVar4 * 0xe] & 0x3f00) >> 8) * 0xb8;
            _Format = (char *)xcText_xGet(0x131,0);
            sprintf(local_50,_Format,puVar8,puVar5);
            writeScreenMessage(local_50,0x14);
          }
        }
        sVar6 = (short)uVar7 + 1;
        uVar7 = CONCAT22((short)(uVar7 >> 0x10),sVar6);
      } while (sVar6 < DAT_00554fea);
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

/* 00450fd0 | compiler_startup_theApp | decompiled */
void compiler_startup_theApp(void)

{
  compiler_initialize_theApp();
  compiler_register_cleanup_theApp();
  return;
}

/* 00450fe0 | compiler_initialize_theApp | decompiled */
void compiler_initialize_theApp(void)

{
  CMfcdemoApp_ctor();
  return;
}

/* 00450ff0 | compiler_register_cleanup_theApp | decompiled */
void compiler_register_cleanup_theApp(void)

{
  _atexit(compiler_cleanup_theApp);
  return;
}

/* 00451000 | compiler_cleanup_theApp | decompiled */
void compiler_cleanup_theApp(void)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  puStack_c = &LAB_00451031;
  local_8 = 0xffffffff;
  *unaff_FS_OFFSET = &local_10;
  compiler_cleanup_theApp_call_mfc_destructor();
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 0045103b | compiler_cleanup_theApp_call_mfc_destructor | decompiled */
void compiler_cleanup_theApp_call_mfc_destructor(void)

{
  Ordinal_721();
  return;
}

/* 00451050 | Sage4SingleDocTemplate | decompiled */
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
  puStack_c = &LAB_004510bc;
  *unaff_FS_OFFSET = &local_10;
  iVar1 = Ordinal_729(0x6c);
  local_8 = 0;
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = Ordinal_469(0x80,&PTR_s_CMfcdemoDoc_004f97a8,&PTR_s_CMainFrame_004f97d8,
                        &PTR_s_CMfcdemoView_004f9640);
  }
  *unaff_FS_OFFSET = local_10;
  return uVar2;
}

/* 004510e0 | SageInit | decompiled */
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
  puStack_c = &LAB_0045120f;
  *unaff_FS_OFFSET = &local_10;
  iVar2 = xGetDiskFreeSpace(&DAT_004f4454);
  iVar3 = xGetDiskFreeSpace(0);
  DAT_004f442c = iVar2 < 3000000;
  DAT_004f4430 = iVar3 < 1000000;
  if (((bool)DAT_004f442c) || ((bool)DAT_004f4430)) {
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
  puVar4 = (undefined4 *)&DAT_0052efa8;
  for (iVar2 = 0xb625; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  initializeGameRuleDefaults(0);
  actOnSwitches();
  detectCD();
  sVar1 = xcComm_xOpen(s_NET_INI_004f444c,UpdateComms,openConnectionWindow);
  if (sVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    exit(0);
  }
  *unaff_FS_OFFSET = local_10;
  DAT_004f9214 = 1;
  DAT_004fc264 = 0xffffffff;
  return 1;
}

/* 00451207 | compiler_SageInit_destroy_warning_caption | decompiled */
void compiler_SageInit_destroy_warning_caption(void)

{
  Ordinal_706();
  return;
}

/* 00451219 | compiler_SageInit_destroy_warning_text | decompiled */
void compiler_SageInit_destroy_warning_text(void)

{
  Ordinal_706();
  return;
}

/* 00451400 | SageEnd | decompiled */
undefined4 SageEnd(void)

{
  xcText_xClose();
  return 1;
}

/* 00451b12 | compiler_unwind_SageEnd_xcFile_dtor_state0 | decompiled */
void compiler_unwind_SageEnd_xcFile_dtor_state0(void)

{
  xcFile_dtor();
  return;
}

/* 00451b80 | myQuitFn | decompiled */
undefined4 myQuitFn(void)

{
  if (DAT_004f4448 != '\0') {
    xcDisplay_xCloseAllDialogs();
    xcComm_xClose();
    return 1;
  }
  return 0;
}

/* 00451bd0 | actOnSwitches | decompiled */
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

/* 00451c90 | initScript | decompiled */
void initScript(void)

{
  DAT_00560958 = 0;
  DAT_00560959 = 0;
  DAT_0056095a = 0;
  DAT_0056097e = 0x28;
  DAT_0056095b = 0;
  DAT_00560982 = 0x28;
  DAT_0056095c._0_1_ = 0;
  DAT_0056097c = 5;
  DAT_00560980 = 1;
  DAT_00560984 = xDice(1,30000,0);
  DAT_00560988 = 0;
  DAT_00560989 = 0;
  DAT_0056098a = 0;
  DAT_0056098e = 0xffff;
  DAT_0056098b = 0;
  DAT_0056098c = 0;
  DAT_00560990 = 0;
  DAT_00560992 = 1;
  DAT_00560993 = 1;
  DAT_00560994 = 1;
  DAT_00560995 = 1;
  DAT_00560991 = 0;
  DAT_00560998 = 0;
  DAT_00560996 = 1;
  DAT_00560997 = 1;
  DAT_00560999 = 1;
  DAT_0056099a = 1;
  DAT_0056099b = 1;
  DAT_0056099c = 1;
  DAT_00560986 = 0x50;
  DAT_0056099e = 1;
  DAT_005609a0 = 0;
  DAT_005609a9 = 0;
  DAT_005609a2 = 0;
  DAT_005609ca = 0;
  DAT_005609a4 = 0xffff;
  DAT_005609a8 = 0;
  DAT_005609a6 = 0;
  DAT_005609aa = 0;
  DAT_005609cc = 0xffff;
  return;
}

/* 00451dc0 | doSwitch | decompiled */
void doSwitch(int param_1,ushort *param_2)

{
  char cVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  ushort uVar6;
  short sVar7;
  char *pcVar8;
  char *pcVar9;
  char local_40 [64];
  
  uVar2 = *param_2;
  uVar6 = uVar2 + 1;
  iVar3 = tolower((int)*(char *)((short)uVar2 + param_1));
  DAT_00560958 = 1;
  switch((char)iVar3) {
  case 'a':
    DAT_00560959 = 1;
    break;
  case 'b':
    DAT_00560998 = '\x01' - (*(char *)((short)uVar6 + param_1) == '0');
    break;
  case 'c':
    DAT_00560997 = '\x01' - (*(char *)((short)uVar6 + param_1) == '0');
    break;
  case 'd':
    DAT_00560993 = '\x01' - (*(char *)((short)uVar6 + param_1) == '0');
    break;
  case 'e':
    DAT_0056098b = '\x01' - (*(char *)((short)uVar6 + param_1) == '0');
    break;
  case 'f':
    DAT_00560991 = '\x01' - (*(char *)((short)uVar6 + param_1) == '0');
    break;
  case 'g':
    if (*(char *)((short)uVar6 + param_1) == '1') {
      DAT_005609a4 = 1;
    }
    else if (*(char *)((short)uVar6 + param_1) == '2') {
      DAT_005609a4 = 0;
    }
    else {
      DAT_005609a4 = 0xffff;
    }
    break;
  case 'h':
    DAT_00560990 = '\x01' - (*(char *)((short)uVar6 + param_1) == '0');
    break;
  case 'i':
    DAT_00560994 = '\x01' - (*(char *)((short)uVar6 + param_1) == '0');
    break;
  case 'j':
    iVar3 = (int)(short)uVar6;
    uVar6 = uVar2 + 3;
    DAT_005609a6 = *(char *)((short)(uVar2 + 2) + param_1) + -0x30 +
                   (*(char *)(iVar3 + param_1) + -0x30) * 10;
    goto switchD_00451dfc_caseD_79;
  case 'k':
    DAT_00560995 = '\x01' - (*(char *)((short)uVar6 + param_1) == '0');
    break;
  case 'l':
    iVar3 = (int)(short)uVar6;
    uVar6 = uVar2 + 3;
    DAT_005609a2 = *(char *)((short)(uVar2 + 2) + param_1) + -0x30 +
                   (*(char *)(iVar3 + param_1) + -0x30) * 10;
    goto switchD_00451dfc_caseD_79;
  case 'm':
    iVar3 = _strnicmp((char *)(param_1 + (short)uVar6),s_player_004f45fc,6);
    if (iVar3 == 0) {
      iVar3 = -1;
      DAT_005609a8 = 1;
      pcVar8 = s_player_004f45fc;
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar8 + 1;
      } while (cVar1 != '\0');
      uVar6 = (~(ushort)iVar3 - 1) + uVar6;
      goto switchD_00451dfc_caseD_79;
    }
    DAT_0056099a = '\x01' - (*(char *)(param_1 + (short)uVar6) == '0');
    break;
  case 'n':
    pcVar8 = (char *)((short)uVar6 + param_1);
    iVar3 = _strnicmp(pcVar8,&DAT_004f45f4,5);
    if (iVar3 == 0) {
      uVar4 = 0xffffffff;
      DAT_005609a9 = 1;
      pcVar8 = &DAT_004f45f4;
      do {
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar8 + 1;
      } while (cVar1 != '\0');
      uVar4 = (~uVar4 - 1) + (uint)uVar6;
      uVar6 = (ushort)uVar4;
      sVar7 = 0;
      cVar1 = *(char *)((short)uVar6 + param_1);
      while (cVar1 != '\0') {
        uVar6 = (ushort)uVar4;
        iVar3 = (int)(short)uVar6;
        if (*(char *)(iVar3 + param_1) == '\"') break;
        uVar6 = uVar6 + 1;
        uVar4 = (uint)uVar6;
        (&DAT_005609aa)[sVar7] = *(char *)(iVar3 + param_1);
        sVar7 = sVar7 + 1;
        (&DAT_005609aa)[sVar7] = 0;
        cVar1 = *(char *)((short)uVar6 + param_1);
      }
    }
    else {
      iVar3 = _strnicmp(pcVar8,s_overs_004f45ec,5);
      if (iVar3 == 0) {
        iVar3 = -1;
        DAT_005609ca = 1;
        pcVar8 = s_overs_004f45ec;
        do {
          if (iVar3 == 0) break;
          iVar3 = iVar3 + -1;
          cVar1 = *pcVar8;
          pcVar8 = pcVar8 + 1;
        } while (cVar1 != '\0');
        uVar6 = (~(ushort)iVar3 - 1) + uVar6;
        goto switchD_00451dfc_caseD_79;
      }
      iVar3 = _strnicmp(pcVar8,s_osound_004f45e4,6);
      if (iVar3 == 0) {
        xTurnSoundOff();
        iVar3 = -1;
        pcVar8 = s_osound_004f45e4;
        do {
          if (iVar3 == 0) break;
          iVar3 = iVar3 + -1;
          cVar1 = *pcVar8;
          pcVar8 = pcVar8 + 1;
        } while (cVar1 != '\0');
        uVar6 = (~(ushort)iVar3 - 1) + uVar6;
        goto switchD_00451dfc_caseD_79;
      }
      DAT_00560999 = '\x01' - (*pcVar8 == '0');
    }
    break;
  case 'o':
    cVar1 = *(char *)((short)uVar6 + param_1);
    if (cVar1 == '0') {
      DAT_0056098e = 0;
    }
    else if (cVar1 == '2') {
      DAT_0056098e = 2;
    }
    else if (cVar1 == '3') {
      DAT_0056098e = 3;
    }
    else if (cVar1 == '4') {
      DAT_0056098e = 4;
    }
    else {
      DAT_0056098e = 1;
    }
    break;
  case 'p':
    DAT_00560992 = '\x01' - (*(char *)((short)uVar6 + param_1) == '0');
    break;
  case 'q':
    DAT_0056099c = '\x01' - (*(char *)((short)uVar6 + param_1) == '0');
    break;
  case 'r':
    iVar3 = (int)(short)uVar6;
    uVar6 = uVar2 + 2;
    switch(*(undefined1 *)(iVar3 + param_1)) {
    case 99:
      iVar3 = (int)(short)uVar6;
      uVar6 = uVar2 + 4;
      DAT_00560986 = *(char *)((short)(uVar2 + 3) + param_1) + -0x30 +
                     (*(char *)(iVar3 + param_1) + -0x30) * 10;
      break;
    case 100:
      iVar3 = (int)(short)uVar6;
      uVar6 = uVar2 + 7;
      DAT_00560984 = *(char *)((short)(uVar2 + 3) + param_1) * 1000 +
                     *(char *)(iVar3 + param_1) * 10000 +
                     (*(char *)((short)(uVar2 + 4) + param_1) + -0x30) * 100 +
                     (*(char *)((short)(uVar2 + 5) + param_1) + -0x30) * 10 +
                     *(char *)((short)(uVar2 + 6) + param_1) + -0xeb0;
      break;
    case 0x65:
      DAT_00560989 = '\x01' - (*(char *)((short)uVar6 + param_1) == '0');
      goto LAB_004525bc;
    case 0x68:
      DAT_0056098a = 1;
      goto LAB_004525bc;
    case 0x69:
      iVar3 = (int)(short)uVar6;
      uVar6 = uVar2 + 3;
      DAT_00560980 = *(char *)(iVar3 + param_1) + -0x30;
      break;
    case 0x6d:
      DAT_0056095a = 1;
      goto LAB_004525bc;
    case 0x72:
      iVar3 = (int)(short)uVar6;
      uVar6 = uVar2 + 4;
      DAT_0056097e = *(char *)((short)(uVar2 + 3) + param_1) + -0x30 +
                     (*(char *)(iVar3 + param_1) + -0x30) * 10;
      break;
    case 0x73:
      cVar1 = *(char *)((short)uVar6 + param_1);
      if (cVar1 == '0') {
        DAT_0056097c = 0;
      }
      else if (cVar1 == '1') {
        DAT_0056097c = 1;
      }
      else if (cVar1 == '2') {
        DAT_0056097c = 2;
      }
      else if (cVar1 == '3') {
        DAT_0056097c = 3;
      }
      else if (cVar1 == '4') {
        DAT_0056097c = 4;
      }
      else {
        DAT_0056097c = 5;
      }
      goto LAB_004525bc;
    case 0x74:
      iVar3 = (int)(short)uVar6;
      uVar6 = uVar2 + 4;
      DAT_00560982 = *(char *)((short)(uVar2 + 3) + param_1) + -0x30 +
                     (*(char *)(iVar3 + param_1) + -0x30) * 10;
      break;
    case 0x75:
      iVar3 = _strnicmp((char *)((short)uVar6 + param_1),&DAT_004f45dc,4);
      if (iVar3 == 0) {
        uVar4 = 0xffffffff;
        pcVar8 = &DAT_004f45dc;
        do {
          if (uVar4 == 0) break;
          uVar4 = uVar4 - 1;
          cVar1 = *pcVar8;
          pcVar8 = pcVar8 + 1;
        } while (cVar1 != '\0');
        sVar7 = 0;
        uVar4 = (~uVar4 - 1) + (uint)uVar6;
        uVar6 = (ushort)uVar4;
        local_40[0] = '\0';
        cVar1 = *(char *)((short)uVar6 + param_1);
        while (cVar1 != '\0') {
          uVar6 = (ushort)uVar4;
          if (*(char *)((short)uVar6 + param_1) == ' ') break;
          iVar3 = (int)sVar7;
          sVar7 = sVar7 + 1;
          local_40[iVar3] = *(char *)((short)uVar6 + param_1);
          local_40[sVar7] = '\0';
          if (0x3f < sVar7) break;
          uVar6 = uVar6 + 1;
          uVar4 = (uint)uVar6;
          cVar1 = *(char *)((short)uVar6 + param_1);
        }
        loadGameRulesFromFile(local_40);
      }
      break;
    case 0x76:
      DAT_00560988 = '\x01' - (*(char *)((short)uVar6 + param_1) == '0');
      goto LAB_004525bc;
    }
    goto switchD_00451dfc_caseD_79;
  case 's':
    iVar3 = _strnicmp((char *)((short)uVar6 + param_1),&DAT_004f45d4,4);
    if (iVar3 != 0) {
      uVar6 = uVar2 + 2;
      sVar7 = 0;
      local_40[0] = '\0';
      DAT_0056095b = 1;
      cVar1 = *(char *)((short)uVar6 + param_1);
      while (cVar1 != '\"') {
        iVar3 = (int)sVar7;
        sVar7 = sVar7 + 1;
        local_40[iVar3] = *(char *)((short)uVar6 + param_1);
        local_40[sVar7] = '\0';
        if (0x3f < sVar7) break;
        uVar6 = uVar6 + 1;
        cVar1 = *(char *)((short)uVar6 + param_1);
      }
      uVar4 = 0xffffffff;
      pcVar8 = local_40;
      do {
        pcVar9 = pcVar8;
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        pcVar9 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar9;
      } while (cVar1 != '\0');
      uVar4 = ~uVar4;
      pcVar8 = pcVar9 + -uVar4;
      pcVar9 = (char *)&DAT_0056095c;
      for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pcVar9 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        pcVar9 = pcVar9 + 1;
      }
      goto switchD_00451dfc_caseD_79;
    }
    iVar3 = -1;
    pcVar8 = &DAT_004f45d4;
    do {
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar8 + 1;
    } while (cVar1 != '\0');
    uVar6 = (~(ushort)iVar3 - 1) + uVar6;
    DAT_005609cc = *(char *)((short)uVar6 + param_1) + -0x30;
    break;
  case 't':
    iVar3 = _strnicmp((char *)((short)uVar6 + param_1),s_imeout__004f45cc,7);
    if (iVar3 == 0) {
      iVar3 = -1;
      pcVar8 = s_imeout__004f45cc;
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar8 + 1;
      } while (cVar1 != '\0');
      sVar7 = (~(ushort)iVar3 - 1) + uVar6;
      uVar6 = sVar7 + 1;
      sVar7 = (short)*(char *)(sVar7 + param_1);
      cVar1 = *(char *)((short)uVar6 + param_1);
      while (((DAT_004f4440 = sVar7 + -0x30, cVar1 != '\0' &&
              (cVar1 = *(char *)((short)uVar6 + param_1), '/' < cVar1)) && (cVar1 < ':'))) {
        sVar7 = DAT_004f4440 * 10 + (short)cVar1;
        uVar6 = uVar6 + 1;
        cVar1 = *(char *)((short)uVar6 + param_1);
      }
      goto switchD_00451dfc_caseD_79;
    }
    DAT_00560996 = '\x01' - (*(char *)((short)uVar6 + param_1) == '0');
    break;
  case 'u':
    DAT_0056099b = '\x01' - (*(char *)((short)uVar6 + param_1) == '0');
    break;
  case 'v':
    cVar1 = *(char *)((short)uVar6 + param_1);
    if (cVar1 == 'C') {
      DAT_005609a0 = 1;
    }
    else if (cVar1 == 'V') {
      DAT_005609a0 = 2;
    }
    else if (cVar1 == 'G') {
      DAT_005609a0 = 3;
    }
    else {
      DAT_005609a0 = 0;
    }
    break;
  case 'w':
    iVar3 = _strnicmp((char *)((short)uVar6 + param_1),s_incurs_004f45c4,6);
    if (iVar3 == 0) {
      iVar3 = -1;
      pcVar8 = s_incurs_004f45c4;
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar8 + 1;
      } while (cVar1 != '\0');
      DAT_004f4444 = 1;
      uVar6 = (~(ushort)iVar3 - 1) + uVar6;
    }
    goto switchD_00451dfc_caseD_79;
  case 'x':
    if (*(char *)((short)uVar6 + param_1) == '0') {
      DAT_0056099e = 0;
    }
    else if (*(char *)((short)uVar6 + param_1) == '2') {
      DAT_0056099e = 2;
    }
    else {
      DAT_0056099e = 1;
    }
    break;
  default:
    goto switchD_00451dfc_caseD_79;
  case 'z':
    DAT_0056098c = '\x01' - (*(char *)((short)uVar6 + param_1) == '0');
  }
LAB_004525bc:
  uVar6 = uVar6 + 1;
switchD_00451dfc_caseD_79:
  *param_2 = uVar6;
  return;
}

/* 00452680 | initializeGameRuleDefaults | decompiled */
void initializeGameRuleDefaults(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    param_1 = &DAT_00560a50;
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

/* 004528d0 | loadGameRulesFromFile | decompiled */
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
  puStack_c = &LAB_004535cf;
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
  DAT_00560a50._0_1_ = 1;
  cVar1 = readTypedGameRuleValue(local_124,s_HEROES_004f4b38,s_FirstHeroCost_004f4b40,4,0x560a52);
  if (cVar1 != '\0') {
    cVar1 = readTypedGameRuleValue
                      (local_124,s_HEROES_004f4b38,s_NextHeroCost_004f4b28,4,&DAT_00560a58);
    if (cVar1 != '\0') {
      cVar1 = readTypedGameRuleValue
                        (local_124,s_HEROES_004f4b38,s_FirstHeroChance_004f4b18,0,&DAT_00560a5e);
      if (cVar1 != '\0') {
        cVar1 = readTypedGameRuleValue
                          (local_124,s_HEROES_004f4b38,s_FirstHeroMultiplayerChance_004f4afc,0,
                           &DAT_00560a60);
        if (cVar1 != '\0') {
          cVar1 = readTypedGameRuleValue
                            (local_124,s_HEROES_004f4b38,s_NextHeroChance_004f4aec,0,&DAT_00560a62);
          if (cVar1 != '\0') {
            cVar1 = readTypedGameRuleValue
                              (local_124,s_HEROES_004f4b38,s_NextHeroMultiplayerChance_004f4ad0,0,
                               &DAT_00560a64);
            if (cVar1 != '\0') {
              cVar1 = readTypedGameRuleValue
                                (local_124,s_HEROES_004f4b38,s_BonusHeroesIfNone_004f4abc,1,
                                 &DAT_00560a66);
              if (cVar1 != '\0') {
                cVar1 = readTypedGameRuleValue
                                  (local_124,s_HEROES_004f4b38,s_BonusHeroesIfNoneTurn_004f4aa4,0,
                                   &DAT_00560a68);
                if (cVar1 != '\0') {
                  cVar1 = readTypedGameRuleValue
                                    (local_124,s_HEROES_004f4b38,
                                     s_ExtraBonusHeroesIfNoneMultiplaye_004f4a80,1,&DAT_00560a6a);
                  if (cVar1 != '\0') {
                    cVar1 = readTypedGameRuleValue
                                      (local_124,s_HEROES_004f4b38,s_InitialHeroes_004f4a70,1,
                                       &DAT_00560a6b);
                    if (cVar1 != '\0') {
                      cVar1 = readTypedGameRuleValue
                                        (local_124,s_HEROES_004f4b38,s_InitialType1Heroes_004f4a5c,1
                                         ,&DAT_00560a6c);
                      if (cVar1 != '\0') {
                        cVar1 = readTypedGameRuleValue
                                          (local_124,s_HEROES_004f4b38,s_SubsequentHeroes_004f4a48,1
                                           ,&DAT_00560a6d);
                        if (cVar1 != '\0') {
                          cVar1 = readTypedGameRuleValue
                                            (local_124,s_HEROES_004f4b38,s_MaxHeroesPerSide_004f4a34
                                             ,0,&DAT_00560a6e);
                          if (cVar1 != '\0') {
                            cVar1 = readTypedGameRuleValue
                                              (local_124,s_HEROES_004f4b38,s_XPForBlessing_004f4a24,
                                               0,&DAT_00560a70);
                            if (cVar1 != '\0') {
                              cVar1 = readTypedGameRuleValue
                                                (local_124,s_HEROES_004f4b38,
                                                 s_XPForEasyQuest_004f4a14,0,&DAT_00560a72);
                              if (cVar1 != '\0') {
                                cVar1 = readTypedGameRuleValue
                                                  (local_124,s_HEROES_004f4b38,
                                                   s_XPForAverageQuest_004f4a00,0,&DAT_00560a74);
                                if (cVar1 != '\0') {
                                  cVar1 = readTypedGameRuleValue
                                                    (local_124,s_HEROES_004f4b38,
                                                     s_XPForHardQuest_004f49f0,0,&DAT_00560a76);
                                  if (cVar1 != '\0') {
                                    cVar1 = readTypedGameRuleValue
                                                      (local_124,s_HEROES_004f4b38,
                                                       s_XPForVictoryInCity_004f49dc,0,&DAT_00560a78
                                                      );
                                    if (cVar1 != '\0') {
                                      cVar1 = readTypedGameRuleValue
                                                        (local_124,s_HEROES_004f4b38,
                                                         s_XPForVictoryInOpen_004f49c8,0,
                                                         &DAT_00560a7a);
                                      if (cVar1 != '\0') {
                                        cVar1 = readTypedGameRuleValue
                                                          (local_124,s_HEROES_004f4b38,
                                                           s_XPForDefence_004f49b8,0,&DAT_00560a7c);
                                        if (cVar1 != '\0') {
                                          cVar1 = readTypedGameRuleValue
                                                            (local_124,s_HEROES_004f4b38,
                                                             s_XPForSearching_004f49a8,0,
                                                             &DAT_00560a7e);
                                          if (cVar1 != '\0') {
                                            cVar1 = readTypedGameRuleValue
                                                              (local_124,s_ALLIES_004f4990,
                                                               s_NewHeroAllies_004f4998,1,
                                                               &DAT_00560a80);
                                            if (cVar1 != '\0') {
                                              cVar1 = readTypedGameRuleValue
                                                                (local_124,s_ALLIES_004f4990,
                                                                 s_HeroAllyNumbers_004f4980,3,
                                                                 &DAT_00560a82);
                                              if (cVar1 != '\0') {
                                                cVar1 = readTypedGameRuleValue
                                                                  (local_124,s_ALLIES_004f4990,
                                                                   s_HeroAllyQuality_004f4970,3,
                                                                   &DAT_00560a84);
                                                if (cVar1 != '\0') {
                                                  cVar1 = readTypedGameRuleValue
                                                                    (local_124,s_ALLIES_004f4990,
                                                                     s_FirstHeroAllies_004f4960,1,
                                                                     &DAT_00560a86);
                                                  if (cVar1 != '\0') {
                                                    cVar1 = readTypedGameRuleValue
                                                                      (local_124,s_QUESTS_004f494c,
                                                                       s_EasyQuests_004f4954,1,
                                                                       &DAT_00560a87);
                                                    if (cVar1 != '\0') {
                                                      cVar1 = readTypedGameRuleValue
                                                                        (local_124,s_QUESTS_004f494c
                                                                         ,s_AverageQuests_004f493c,1
                                                                         ,&DAT_00560a88);
                                                      if (cVar1 != '\0') {
                                                        cVar1 = readTypedGameRuleValue
                                                                          (local_124,
                                                                           s_QUESTS_004f494c,
                                                                           s_HardQuests_004f4930,1,
                                                                           &DAT_00560a89);
                                                        if (cVar1 != '\0') {
                                                          cVar1 = readTypedGameRuleValue
                                                                            (local_124,
                                                                             s_QUESTS_004f494c,
                                                                                                                                                          
                                                  s_QuestDifficulty_004f4920,3,&DAT_00560a8a);
                                                  if (cVar1 != '\0') {
                                                    cVar1 = readTypedGameRuleValue
                                                                      (local_124,s_QUESTS_004f494c,
                                                                       s_QuestGenerosity_004f4910,3,
                                                                       &DAT_00560a8c);
                                                    if (cVar1 != '\0') {
                                                      cVar1 = readTypedGameRuleValue
                                                                        (local_124,
                                                                         s_BUILDING_004f48f8,
                                                                         s_BuildCity_004f4904,0,
                                                                         &DAT_00560a8e);
                                                      if (cVar1 != '\0') {
                                                        cVar1 = readTypedGameRuleValue
                                                                          (local_124,
                                                                           s_BUILDING_004f48f8,
                                                                           s_BuildSite_004f48ec,0,
                                                                           &DAT_00560a90);
                                                        if (cVar1 != '\0') {
                                                          cVar1 = readTypedGameRuleValue
                                                                            (local_124,
                                                                             s_BUILDING_004f48f8,
                                                                             s_BuildLevel2_004f48e0,
                                                                             0,&DAT_00560a92);
                                                          if (cVar1 != '\0') {
                                                            cVar1 = readTypedGameRuleValue
                                                                              (local_124,
                                                                               s_BUILDING_004f48f8,
                                                                                                                                                              
                                                  s_BuildLevel3_004f48d4,0,&DAT_00560a94);
                                                  if (cVar1 != '\0') {
                                                    cVar1 = readTypedGameRuleValue
                                                                      (local_124,s_ARMYSETS_004f48b8
                                                                       ,s_ArmySetPoints_004f48c4,0,
                                                                       &DAT_00560a96);
                                                    if (cVar1 != '\0') {
                                                      cVar1 = readTypedGameRuleValue
                                                                        (local_124,
                                                                         s_ARMYSETS_004f48b8,
                                                                                                                                                  
                                                  s_ArmySetSlotLimits_004f48a4,1,&DAT_00560a98);
                                                  if (cVar1 != '\0') {
                                                    cVar1 = readTypedGameRuleValue
                                                                      (local_124,s_COMBAT_004f488c,
                                                                       s_FinalBonusLimit_004f4894,2,
                                                                       &DAT_00560a9a);
                                                    if (cVar1 != '\0') {
                                                      cVar1 = readTypedGameRuleValue
                                                                        (local_124,s_COMBAT_004f488c
                                                                         ,s_MoraleFearLimit_004f487c
                                                                         ,2,&DAT_00560a9e);
                                                      if (cVar1 != '\0') {
                                                        cVar1 = readTypedGameRuleValue
                                                                          (local_124,
                                                                           s_COMBAT_004f488c,
                                                                                                                                                      
                                                  s_LeadershipChaosLimit_004f4864,2,&DAT_00560aa2);
                                                  if (cVar1 != '\0') {
                                                    cVar1 = readTypedGameRuleValue
                                                                      (local_124,s_COMBAT_004f488c,
                                                                       s_FortifySiegeLimit_004f4850,
                                                                       2,&DAT_00560aa6);
                                                    if (cVar1 != '\0') {
                                                      cVar1 = readTypedGameRuleValue
                                                                        (local_124,s_COMBAT_004f488c
                                                                         ,
                                                  s_BaseDiseaseChance_004f483c,0,&DAT_00560aaa);
                                                  if (cVar1 != '\0') {
                                                    cVar1 = readTypedGameRuleValue
                                                                      (local_124,s_COMBAT_004f488c,
                                                                       s_BasePoisonChance_004f4828,0
                                                                       ,&DAT_00560aac);
                                                    if (cVar1 != '\0') {
                                                      cVar1 = readTypedGameRuleValue
                                                                        (local_124,s_COMBAT_004f488c
                                                                         ,
                                                  s_BaseParalyzationChance_004f4810,0,&DAT_00560aae)
                                                  ;
                                                  if (cVar1 != '\0') {
                                                    cVar1 = readTypedGameRuleValue
                                                                      (local_124,s_COMBAT_004f488c,
                                                                       s_BaseCurseChance_004f4800,0,
                                                                       &DAT_00560ab0);
                                                    if (cVar1 != '\0') {
                                                      cVar1 = readTypedGameRuleValue
                                                                        (local_124,s_COMBAT_004f488c
                                                                         ,
                                                  s_BaseAssassinationChance_004f47e8,0,&DAT_00560ab2
                                                  );
                                                  if (cVar1 != '\0') {
                                                    cVar1 = readTypedGameRuleValue
                                                                      (local_124,s_COMBAT_004f488c,
                                                                                                                                              
                                                  s_BaseLightningChance_004f47d4,0,&DAT_00560ab4);
                                                  if (cVar1 != '\0') {
                                                    cVar1 = readTypedGameRuleValue
                                                                      (local_124,s_COMBAT_004f488c,
                                                                       s_BaseAcidChance_004f47c4,0,
                                                                       &DAT_00560ab6);
                                                    if (cVar1 != '\0') {
                                                      cVar1 = readTypedGameRuleValue
                                                                        (local_124,s_COMBAT_004f488c
                                                                         ,s_BaseMedalChance_004f47b4
                                                                         ,0,&DAT_00560ab8);
                                                      if (cVar1 != '\0') {
                                                        cVar1 = readTypedGameRuleValue
                                                                          (local_124,
                                                                           s_COMBAT_004f488c,
                                                                                                                                                      
                                                  s_MedalsForRegulars_004f47a0,1,&DAT_00560aba);
                                                  if (cVar1 != '\0') {
                                                    cVar1 = readTypedGameRuleValue
                                                                      (local_124,s_COMBAT_004f488c,
                                                                       s_MedalsForMercs_004f4790,1,
                                                                       &DAT_00560abb);
                                                    if (cVar1 != '\0') {
                                                      cVar1 = readTypedGameRuleValue
                                                                        (local_124,s_COMBAT_004f488c
                                                                         ,s_MedalsForAllies_004f4780
                                                                         ,1,&DAT_00560abc);
                                                      if (cVar1 != '\0') {
                                                        cVar1 = readTypedGameRuleValue
                                                                          (local_124,
                                                                           s_COMBAT_004f488c,
                                                                           s_MedalDice1_004f4774,0,
                                                                           &DAT_00560abe);
                                                        if (cVar1 != '\0') {
                                                          cVar1 = readTypedGameRuleValue
                                                                            (local_124,
                                                                             s_COMBAT_004f488c,
                                                                             s_MedalDice2_004f4768,0
                                                                             ,&DAT_00560ac0);
                                                          if (cVar1 != '\0') {
                                                            cVar1 = readTypedGameRuleValue
                                                                              (local_124,
                                                                               s_COMBAT_004f488c,
                                                                               s_MedalDice3_004f475c
                                                                               ,0,&DAT_00560ac2);
                                                            if (cVar1 != '\0') {
                                                              cVar1 = readTypedGameRuleValue
                                                                                (local_124,
                                                                                 s_COMBAT_004f488c,
                                                                                                                                                                  
                                                  s_MedalDice4_004f4750,0,&DAT_00560ac4);
                                                  if (cVar1 != '\0') {
                                                    cVar1 = readTypedGameRuleValue
                                                                      (local_124,
                                                                       s_SEARCHING_004f4730,
                                                                       s_GuardianDifficulty_004f473c
                                                                       ,3,&DAT_00560ac6);
                                                    if (cVar1 != '\0') {
                                                      cVar1 = readTypedGameRuleValue
                                                                        (local_124,
                                                                         s_SEARCHING_004f4730,
                                                                                                                                                  
                                                  s_EarlyBaseSuccessChance_004f4718,0,&DAT_00560ac8)
                                                  ;
                                                  if (cVar1 != '\0') {
                                                    cVar1 = readTypedGameRuleValue
                                                                      (local_124,
                                                                       s_SEARCHING_004f4730,
                                                                                                                                              
                                                  s_EarlyBaseSuccessTurn_004f4700,0,&DAT_00560aca);
                                                  if (cVar1 != '\0') {
                                                    cVar1 = readTypedGameRuleValue
                                                                      (local_124,
                                                                       s_SEARCHING_004f4730,
                                                                       s_BaseSuccessChance_004f46ec,
                                                                       0,&DAT_00560acc);
                                                    if (cVar1 != '\0') {
                                                      cVar1 = readTypedGameRuleValue
                                                                        (local_124,
                                                                         s_SEARCHING_004f4730,
                                                                         s_RuinGoldNormal_004f46dc,4
                                                                         ,&DAT_00560ace);
                                                      if (cVar1 != '\0') {
                                                        cVar1 = readTypedGameRuleValue
                                                                          (local_124,
                                                                           s_SEARCHING_004f4730,
                                                                           s_RuinGoldAGrade_004f46cc
                                                                           ,4,&DAT_00560ad4);
                                                        if (cVar1 != '\0') {
                                                          cVar1 = readTypedGameRuleValue
                                                                            (local_124,
                                                                             s_SEARCHING_004f4730,
                                                                                                                                                          
                                                  s_RuinManaNormal_004f46bc,4,&DAT_00560ada);
                                                  if (cVar1 != '\0') {
                                                    cVar1 = readTypedGameRuleValue
                                                                      (local_124,
                                                                       s_SEARCHING_004f4730,
                                                                       s_RuinManaAGrade_004f46ac,4,
                                                                       &DAT_00560ae0);
                                                    if (cVar1 != '\0') {
                                                      cVar1 = readTypedGameRuleValue
                                                                        (local_124,
                                                                         s_SEARCHING_004f4730,
                                                                         s_RuinAlliesNormal_004f4698
                                                                         ,4,&DAT_00560ae6);
                                                      if (cVar1 != '\0') {
                                                        cVar1 = readTypedGameRuleValue
                                                                          (local_124,
                                                                           s_SEARCHING_004f4730,
                                                                                                                                                      
                                                  s_RuinAlliesAGrade_004f4684,4,&DAT_00560aec);
                                                  if (cVar1 != '\0') {
                                                    cVar1 = readTypedGameRuleValue
                                                                      (local_124,
                                                                       s_SEARCHING_004f4730,
                                                                       s_RuinSageGemValue_004f4670,4
                                                                       ,&DAT_00560af2);
                                                    if (cVar1 != '\0') {
                                                      cVar1 = readTypedGameRuleValue
                                                                        (local_124,
                                                                         s_SEARCHING_004f4730,
                                                                         s_RuinSageMapSize_004f4660,
                                                                         3,&DAT_00560af8);
                                                      if (cVar1 != '\0') {
                                                        cVar1 = readTypedGameRuleValue
                                                                          (local_124,
                                                                           s_MERCENARIES_004f4644,
                                                                           s_BaseMercChance_004f4650
                                                                           ,0,&DAT_00560afa);
                                                        if (cVar1 != '\0') {
                                                          cVar1 = readTypedGameRuleValue
                                                                            (local_124,
                                                                             s_MERCENARIES_004f4644,
                                                                                                                                                          
                                                  s_FreeMercChance_004f4634,0,&DAT_00560afc);
                                                  if (cVar1 != '\0') {
                                                    cVar1 = readTypedGameRuleValue
                                                                      (local_124,
                                                                       s_MERCENARIES_004f4644,
                                                                       s_BaseMercNumber_004f4624,4,
                                                                       &DAT_00560afe);
                                                    if (cVar1 != '\0') {
                                                      cVar1 = readTypedGameRuleValue
                                                                        (local_124,
                                                                         s_MERCENARIES_004f4644,
                                                                         s_BaseMercQuality_004f4614,
                                                                         3,&DAT_00560b04);
                                                      if (cVar1 != '\0') {
                                                        cVar1 = readTypedGameRuleValue
                                                                          (local_124,
                                                                           s_MERCENARIES_004f4644,
                                                                           s_BaseMercPrice_004f4604,
                                                                           3,&DAT_00560b06);
                                                        if (cVar1 != '\0') {
                                                          if (4 < DAT_00560a6e) {
                                                            DAT_00560a6e = 5;
                                                          }
                                                          if (DAT_00560a6e < 1) {
                                                            DAT_00560a6e = 0;
                                                          }
                                                          if (-1 < DAT_00560a9a) {
                                                            DAT_00560a9a = 0;
                                                          }
                                                          if (DAT_00560a9a < -9) {
                                                            DAT_00560a9a = -10;
                                                          }
                                                          if (9 < DAT_00560a9c) {
                                                            DAT_00560a9c = 10;
                                                          }
                                                          if (DAT_00560a9c < 1) {
                                                            DAT_00560a9c = 0;
                                                          }
                                                          if (-1 < DAT_00560aa2) {
                                                            DAT_00560aa2 = 0;
                                                          }
                                                          if (DAT_00560aa2 < -9) {
                                                            DAT_00560aa2 = -10;
                                                          }
                                                          if (9 < DAT_00560aa4) {
                                                            DAT_00560aa4 = 10;
                                                          }
                                                          if (DAT_00560aa4 < 1) {
                                                            DAT_00560aa4 = 0;
                                                          }
                                                          if (-1 < DAT_00560a9e) {
                                                            DAT_00560a9e = 0;
                                                          }
                                                          if (DAT_00560a9e < -9) {
                                                            DAT_00560a9e = -10;
                                                          }
                                                          if (9 < DAT_00560aa0) {
                                                            DAT_00560aa0 = 10;
                                                          }
                                                          if (DAT_00560aa0 < 1) {
                                                            DAT_00560aa0 = 0;
                                                          }
                                                          if (-1 < DAT_00560aa6) {
                                                            DAT_00560aa6 = 0;
                                                          }
                                                          if (DAT_00560aa6 < -9) {
                                                            DAT_00560aa6 = -10;
                                                          }
                                                          if (9 < DAT_00560aa8) {
                                                            DAT_00560aa8 = 10;
                                                          }
                                                          if (DAT_00560aa8 < 1) {
                                                            DAT_00560aa8 = 0;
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

/* 004535d9 | compiler_loadGameRulesFromFile_destroy_local_xcTextFile | decompiled */
void compiler_loadGameRulesFromFile_destroy_local_xcTextFile(void)

{
  xcTextFile_dtor();
  return;
}

/* 004535f0 | readTypedGameRuleValue | decompiled */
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
        sscanf(pcVar6,&DAT_004f2090,param_5);
        break;
      case 1:
        iVar4 = _strnicmp(pcVar6,&DAT_004f4b98,2);
        if (iVar4 == 0) {
          *(undefined1 *)param_5 = 1;
        }
        else {
          iVar4 = _strnicmp(pcVar6,&DAT_004f4b94,3);
          if (iVar4 == 0) {
            *(undefined1 *)param_5 = 0;
          }
          else {
            iVar4 = _strnicmp(pcVar6,&DAT_004f4b90,3);
            if (iVar4 == 0) {
              *(undefined1 *)param_5 = 1;
            }
            else {
              iVar4 = _strnicmp(pcVar6,&DAT_004f4b8c,2);
              if (iVar4 == 0) {
                *(undefined1 *)param_5 = 0;
              }
            }
          }
        }
        break;
      case 2:
        sscanf(pcVar6,s__d__d_004f4b84,param_5,param_5 + 1);
        break;
      case 3:
        iVar4 = _strnicmp(pcVar6,s_VeryLow_004f4b7c,8);
        if (iVar4 == 0) {
          *param_5 = 0;
        }
        else {
          iVar4 = _strnicmp(pcVar6,&DAT_004f4b78,4);
          if (iVar4 == 0) {
            *param_5 = 1;
          }
          else {
            iVar4 = _strnicmp(pcVar6,s_Average_004f4b70,7);
            if (iVar4 == 0) {
              *param_5 = 2;
            }
            else {
              iVar4 = _strnicmp(pcVar6,&DAT_004f4b68,4);
              if (iVar4 == 0) {
                *param_5 = 3;
              }
              else {
                iVar4 = _strnicmp(pcVar6,s_VeryHigh_004f4b5c,8);
                if (iVar4 == 0) {
                  *param_5 = 4;
                }
              }
            }
          }
        }
        break;
      case 4:
        sscanf(pcVar6,s__dd_d__d_004f4b50,param_5,param_5 + 1,param_5 + 2);
      }
      return 1;
    }
  } while( true );
}

/* 00453930 | handleChatCheatPhrase | decompiled */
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
  puStack_c = &LAB_0045483f;
  *unaff_FS_OFFSET = &local_10;
  if ((param_1 != (char *)0x0) && (*param_1 != '\0')) {
    uVar11 = unaff_ESI & 0xffff0000;
    sVar18 = 0;
    local_1a = -1;
    cStack_19 = -1;
    do {
      if (((&DAT_0052efa9)[sVar18 * 0x1f8] != '\0') && ((&DAT_0052f08a)[sVar18 * 0xfc] == -1)) {
        uVar11 = CONCAT22((short)(uVar11 >> 0x10),(short)uVar11 + 1);
        local_1a = (char)sVar18;
        cStack_19 = (char)((ushort)sVar18 >> 8);
      }
      sVar18 = sVar18 + 1;
    } while (sVar18 < 8);
    sVar18 = xCommPlayerNumber();
    if ((((sVar18 < 2) && ((DAT_00534804._3_1_ & 1) == 0)) && ((short)uVar11 == 1)) &&
       (-1 < cStack_19)) {
      iVar5 = _stricmp(param_1,s_If_I_were_a_rich_man_004f4cf8);
      if (iVar5 == 0) {
        msgAdjustGold(CONCAT22(uStack_18,CONCAT11(cStack_19,local_1a)),10000);
      }
      else {
        iVar5 = _stricmp(param_1,s_Call_me_Conan_004f4ce8);
        if (iVar5 == 0) {
          sVar18 = 1;
          if (1 < DAT_005482c8) {
            do {
              iVar5 = (int)sVar18;
              if ((*(byte *)((int)&DAT_005482da + iVar5 * 0x1c + 1) & 0x40) != 0) {
                uVar4 = (&DAT_005482d6)[iVar5 * 0xe];
                uVar11 = (uint)CONCAT11(cStack_19,local_1a);
                if (((uVar4 & 0x1e0) >> 5 == uVar11) && (((byte)uVar4 & 0x1f) == 0x10)) {
                  uVar14 = (uVar4 & 0x1e00) >> 9;
                  if ((byte)((uVar4 & 0x1e00) >> 9) < 10) {
                    uVar14 = 9;
                  }
                  uVar14 = (uVar14 << 9 ^ uVar4) & 0x1e00 ^ uVar4;
                  uVar4 = uVar4 >> 0xd;
                  (&DAT_005482d6)[iVar5 * 0xe] = uVar14;
                  if ((byte)(uVar14 >> 0xd) < 5) {
                    uVar4 = 4;
                  }
                  (&DAT_005482d6)[iVar5 * 0xe] = uVar14 & 0x1fff ^ uVar4 << 0xd;
                  uVar4 = (&DAT_005482da)[iVar5 * 0xe];
                  uVar14 = uVar4 & 0x7f;
                  if ((byte)uVar14 < 0x33) {
                    uVar14 = 0x32;
                  }
                  (&DAT_005482da)[iVar5 * 0xe] = (uVar14 ^ uVar4) & 0x7f ^ uVar4;
                  uVar4 = (&DAT_005482d8)[iVar5 * 0xe];
                  uVar14 = (uVar4 & 0x7f00) >> 8;
                  if ((byte)((uVar4 & 0x7f00) >> 8) < 0x33) {
                    uVar14 = 0x32;
                  }
                  (&DAT_005482d8)[iVar5 * 0xe] = (uVar14 << 8 ^ uVar4) & 0x7f00 ^ uVar4;
                  sVar19 = *(short *)(&DAT_0054f040 +
                                     (uint)(((&DAT_005482da)[iVar5 * 0xe] & 0x3f00) >> 8) * 0xb8);
                  if (sVar19 <= DAT_00558be4) {
                    sVar19 = DAT_00558be4;
                  }
                  *(short *)(&DAT_0054f040 +
                            (uint)(((&DAT_005482da)[iVar5 * 0xe] & 0x3f00) >> 8) * 0xb8) = sVar19;
                  if (sVar18 == (&DAT_005658c0)[uVar11 * 0x278]) {
                    msgSelectForce(CONCAT22(uStack_18,CONCAT11(cStack_19,local_1a)),
                                   CONCAT22((short)(uVar11 * 0x4f0 >> 0x10),
                                            (&DAT_005658c0)[uVar11 * 0x278]),1,0,1,0);
                  }
                }
              }
              sVar18 = sVar18 + 1;
            } while (sVar18 < DAT_005482c8);
          }
          cInfoDisplay_ForceRedraw();
          cInfoDisplay_Redraw();
        }
        else {
          iVar5 = _stricmp(param_1,s_I_am_lazy_004f4cdc);
          uVar4 = (ushort)(uVar11 >> 0x10);
          if (iVar5 == 0) {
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
            cVar1 = local_1a;
            iVar5 = (uint)uVar4 << 0x10;
            if (0 < DAT_005302a2) {
              do {
                sVar18 = (short)iVar5;
                uVar11 = sVar18 * 0xde;
                if ((&DAT_00530349)[sVar18 * 0xde] != cVar1) {
                  (&DAT_00530349)[uVar11] = cVar1;
                  setNewCityOwner(iVar5,CONCAT22(uStack_18,CONCAT11(cStack_19,local_1a)));
                  (&DAT_0053037d)[uVar11] = 1;
                  (&DAT_0053037f)[uVar11] = 0;
                  (&DAT_00530380)[uVar11] = 0;
                  uVar11 = uVar11 & 0xffff0000;
                  msgCityProduction(iVar5,0xffffffff);
                  msgCityVector(iVar5,0xffffffff);
                  if (0 < DAT_005302a2) {
                    do {
                      if ((char)(&DAT_0053037e)[(short)uVar11 * 0xde] == sVar18) {
                        msgCityVector(uVar11,0xffffffff);
                      }
                      sVar19 = (short)uVar11 + 1;
                      uVar11 = CONCAT22((short)(uVar11 >> 0x10),sVar19);
                    } while (sVar19 < DAT_005302a2);
                  }
                }
                iVar5 = CONCAT22((short)((uint)iVar5 >> 0x10),sVar18 + 1);
              } while ((short)(sVar18 + 1) < DAT_005302a2);
            }
            sVar18 = 1;
            if (1 < DAT_005482c8) {
              do {
                iVar5 = (int)sVar18;
                if ((((&DAT_005482da)[iVar5 * 0xe] & 0x4000) != 0) &&
                   ((uint)(((&DAT_005482d6)[iVar5 * 0xe] & 0x1e0) >> 5) !=
                    (int)CONCAT11(cStack_19,local_1a))) {
                  (&DAT_005482da)[iVar5 * 0xe] = (&DAT_005482da)[iVar5 * 0xe] & 0xbfff;
                }
                sVar18 = sVar18 + 1;
              } while (sVar18 < DAT_005482c8);
            }
            recalcMap();
            setRedoInitMovement();
            cStratDisplay_ForceMode(0x16,0xffffffff);
            cStratDisplay_Redraw(1,0xffffffff,0xffffffff);
          }
          else {
            iVar5 = _stricmp(param_1,s_Show_me_the_mana_004f4cc8);
            if (iVar5 == 0) {
              iVar5 = (int)CONCAT11(cStack_19,local_1a);
              iVar12 = iVar5 * 0x1f8;
              iVar6 = *(short *)(&DAT_0052f088 + iVar12) + 0x14;
              if (0xf9 < iVar6) {
                iVar6 = 0xfa;
              }
              *(short *)(&DAT_0052f088 + iVar12) = (short)iVar6;
              iVar6 = *(short *)(&DAT_0052f086 + iVar12) + 0x14;
              if (0xf9 < iVar6) {
                iVar6 = 0xfa;
              }
              *(short *)(&DAT_0052f086 + iVar12) = (short)iVar6;
              iVar6 = (short)(&DAT_0052f19e)[iVar5 * 0xfc] + 0x14;
              if (0xf9 < iVar6) {
                iVar6 = 0xfa;
              }
              (&DAT_0052f19e)[iVar5 * 0xfc] = (short)iVar6;
              cInfoDisplay_ForceRedraw();
              cInfoDisplay_Redraw();
            }
            else {
              iVar5 = _stricmp(param_1,s_On_a_clear_day_004f4cb8);
              if (iVar5 == 0) {
                DAT_00534804._2_1_ = DAT_00534804._2_1_ & 0xdf;
              }
              else {
                iVar5 = _stricmp(param_1,s_But_now_I_can_see_004f4ca4);
                if (iVar5 == 0) {
                  DAT_00534804._2_1_ = DAT_00534804._2_1_ & 0xef;
                  cStratDisplay_ForceMode(0x16,0xffffffff);
                  cStratDisplay_Redraw(1,0xffffffff,0xffffffff);
                }
                else {
                  iVar5 = _stricmp(param_1,s_There_can_be_only_one_004f4c8c);
                  if (iVar5 == 0) {
                    sVar18 = 1;
                    if (1 < DAT_005482c8) {
                      do {
                        if (((((&DAT_005482da)[sVar18 * 0xe] & 0x4000) != 0) &&
                            ((uint)(((&DAT_005482d6)[sVar18 * 0xe] & 0x1e0) >> 5) ==
                             (int)CONCAT11(cStack_19,local_1a))) &&
                           (((byte)(&DAT_005482d6)[sVar18 * 0xe] & 0x1f) == 0x10)) {
                          *(undefined2 *)
                           (&DAT_0054f03c +
                           (uint)(((&DAT_005482da)[sVar18 * 0xe] & 0x3f00) >> 8) * 0xb8) = 1000;
                        }
                        sVar18 = sVar18 + 1;
                      } while (sVar18 < DAT_005482c8);
                    }
                  }
                  else {
                    iVar5 = _stricmp(param_1,s_Run_spot_run_004f4c7c);
                    if (iVar5 == 0) {
                      sVar18 = 1;
                      if (1 < DAT_005482c8) {
                        do {
                          iVar5 = (int)sVar18;
                          if ((((&DAT_005482da)[iVar5 * 0xe] & 0x4000) != 0) &&
                             ((uint)(((&DAT_005482d6)[iVar5 * 0xe] & 0x1e0) >> 5) ==
                              (int)CONCAT11(cStack_19,local_1a))) {
                            (&DAT_005482d8)[iVar5 * 0xe] =
                                 (&DAT_005482d8)[iVar5 * 0xe] & 0xe3ff | 0x6300;
                          }
                          sVar18 = sVar18 + 1;
                        } while (sVar18 < DAT_005482c8);
                      }
                      if ((&DAT_005658c0)[CONCAT11(cStack_19,local_1a) * 0x278] != 0) {
                        msgSelectForce(CONCAT22(uStack_18,CONCAT11(cStack_19,local_1a)),
                                       CONCAT22((short)cStack_19 >> 7,
                                                (&DAT_005658c0)
                                                [CONCAT11(cStack_19,local_1a) * 0x278]),1,0,1,0);
                      }
                      cInfoDisplay_ForceRedraw();
                      cInfoDisplay_Redraw();
                    }
                    else {
                      iVar5 = _stricmp(param_1,s_Dragon_rush_004f4c70);
                      if (iVar5 == 0) {
                        local_16 = 8;
                        local_14 = (char *)(int)CONCAT11(cStack_19,local_1a);
                        sVar18 = 0;
                        if (0 < (short)(&DAT_00534854)[(int)local_14]) {
                          local_16 = 8;
                          do {
                            if ((byte)(&DAT_00534922)
                                      [((int)(short)local_16 + (int)local_14 * 0x10) * 0xfc] <=
                                *(byte *)(((int)sVar18 + (int)local_14 * 0x10) * 0xfc + 0x535102)) {
                              local_16 = sVar18 + 8;
                            }
                            sVar18 = sVar18 + 1;
                          } while (sVar18 < (short)(&DAT_00534854)[(int)local_14]);
                        }
                        sVar18 = 1;
                        if (1 < DAT_005482c8) {
                          do {
                            iVar5 = (int)sVar18;
                            if ((((*(byte *)((int)&DAT_005482da + iVar5 * 0x1c + 1) & 0x40) != 0) &&
                                (uVar4 = (&DAT_005482d6)[iVar5 * 0xe],
                                (char *)(uint)((uVar4 & 0x1e0) >> 5) == local_14)) &&
                               (((byte)uVar4 & 0x1f) != 0x10)) {
                              uVar4 = (local_16 ^ uVar4) & 0x1f ^ uVar4;
                              (&DAT_005482d6)[iVar5 * 0xe] = uVar4;
                              iVar6 = ((int)(short)local_16 + (int)local_14 * 0x10) * 0xfc;
                              uVar4 = ((ushort)(byte)(&DAT_00534922)[iVar6] << 9 ^ uVar4) & 0x1e00 ^
                                      uVar4;
                              (&DAT_005482d6)[iVar5 * 0xe] = uVar4;
                              (&DAT_005482d6)[iVar5 * 0xe] =
                                   uVar4 & 0x1fff ^ (ushort)(byte)(&DAT_00534924)[iVar6] << 0xd;
                              (&DAT_005482da)[iVar5 * 0xe] =
                                   ((ushort)(byte)(&DAT_00534923)[iVar6] ^
                                   (&DAT_005482da)[iVar5 * 0xe]) & 0x7f ^
                                   (&DAT_005482da)[iVar5 * 0xe];
                              (&DAT_005482d8)[iVar5 * 0xe] =
                                   ((ushort)(byte)(&DAT_00534927)[iVar6] * 2 ^
                                   (&DAT_005482d8)[iVar5 * 0xe]) & 0xe ^
                                   (&DAT_005482d8)[iVar5 * 0xe];
                            }
                            sVar18 = sVar18 + 1;
                          } while (sVar18 < DAT_005482c8);
                        }
                        if ((&DAT_005658c0)[(int)local_14 * 0x278] != 0) {
                          msgSelectForce(CONCAT22(uStack_18,CONCAT11(cStack_19,local_1a)),
                                         CONCAT22((short)((uint)((int)local_14 * 0x4f0) >> 0x10),
                                                  (&DAT_005658c0)[(int)local_14 * 0x278]),1,0,1,0);
                        }
                        cInfoDisplay_ForceRedraw();
                        cInfoDisplay_Redraw();
                      }
                      else {
                        iVar5 = _stricmp(param_1,s_King_of_the_castle_004f4c5c);
                        cVar1 = local_1a;
                        if (iVar5 == 0) {
                          iVar5 = (uint)uVar4 << 0x10;
                          if (0 < DAT_005302a2) {
                            do {
                              if ((&DAT_00530349)[(short)iVar5 * 0xde] == cVar1) {
                                msgBuild(iVar5,3,0);
                              }
                              sVar18 = (short)iVar5 + 1;
                              iVar5 = CONCAT22((short)((uint)iVar5 >> 0x10),sVar18);
                            } while (sVar18 < DAT_005302a2);
                          }
                        }
                        else {
                          iVar5 = _stricmp(param_1,s_Purple_Heart_004f4c4c);
                          if (iVar5 == 0) {
                            sVar18 = 1;
                            if (1 < DAT_005482c8) {
                              do {
                                iVar5 = (int)sVar18;
                                if (((((&DAT_005482da)[iVar5 * 0xe] & 0x4000) != 0) &&
                                    ((uint)(((&DAT_005482d6)[iVar5 * 0xe] & 0x1e0) >> 5) ==
                                     (int)CONCAT11(cStack_19,local_1a))) &&
                                   (((byte)(&DAT_005482d6)[iVar5 * 0xe] & 0x1f) != 0x10)) {
                                  uVar4 = *(ushort *)(&DAT_005482dc + iVar5 * 0x1c);
                                  bVar3 = ((byte)uVar4 & 7) + 1;
                                  if (3 < bVar3) {
                                    bVar3 = 4;
                                  }
                                  *(ushort *)(&DAT_005482dc + iVar5 * 0x1c) =
                                       (bVar3 ^ uVar4) & 7 ^ uVar4;
                                }
                                sVar18 = sVar18 + 1;
                              } while (sVar18 < DAT_005482c8);
                            }
                            if ((&DAT_005658c0)[CONCAT11(cStack_19,local_1a) * 0x278] != 0) {
                              msgSelectForce(CONCAT22(uStack_18,CONCAT11(cStack_19,local_1a)),
                                             CONCAT22((short)cStack_19 >> 7,
                                                      (&DAT_005658c0)
                                                      [CONCAT11(cStack_19,local_1a) * 0x278]),1,0,1,
                                             0);
                            }
                            cInfoDisplay_ForceRedraw();
                            cInfoDisplay_Redraw();
                          }
                          else {
                            iVar5 = _stricmp(param_1,s_Target_Practice_004f4c3c);
                            if (iVar5 == 0) {
                              iVar5 = (int)CONCAT11(cStack_19,local_1a);
                              sVar18 = 0;
                              if (0 < (short)(&DAT_00534830)[iVar5]) {
                                do {
                                  iVar6 = ((int)sVar18 + iVar5 * 0x10) * 0xfc;
                                  if ((*(short *)(&DAT_0053496e + iVar6) == 0x1e) &&
                                     (sVar19 = *(short *)(&DAT_00534970 + iVar6),
                                     *(short *)(&DAT_00534970 + iVar6) = sVar19 * 10,
                                     100 < (short)(sVar19 * 10))) {
                                    *(undefined2 *)(&DAT_00534970 + iVar6) = 100;
                                  }
                                  sVar18 = sVar18 + 1;
                                } while (sVar18 < (short)(&DAT_00534830)[iVar5]);
                              }
                              sVar18 = 0;
                              if (0 < (short)(&DAT_00534854)[iVar5]) {
                                do {
                                  iVar6 = ((int)sVar18 + iVar5 * 0x10) * 0xfc;
                                  if ((*(short *)(iVar6 + 0x53514e) == 0x1e) &&
                                     (sVar19 = *(short *)(iVar6 + 0x535150) * 10,
                                     *(short *)(iVar6 + 0x535150) = sVar19, 100 < sVar19)) {
                                    *(undefined2 *)(iVar6 + 0x535150) = 100;
                                  }
                                  sVar18 = sVar18 + 1;
                                } while (sVar18 < (short)(&DAT_00534854)[iVar5]);
                              }
                              sVar18 = 0;
                              if (0 < (short)(&DAT_00534842)[iVar5]) {
                                do {
                                  iVar6 = ((int)sVar18 + iVar5 * 0x10) * 0xfc;
                                  if ((*(short *)(iVar6 + 0x53553e) == 0x1e) &&
                                     (sVar19 = *(short *)(iVar6 + 0x535540) * 10,
                                     *(short *)(iVar6 + 0x535540) = sVar19, 100 < sVar19)) {
                                    *(undefined2 *)(iVar6 + 0x535540) = 100;
                                  }
                                  sVar18 = sVar18 + 1;
                                } while (sVar18 < (short)(&DAT_00534842)[iVar5]);
                              }
                            }
                            else {
                              iVar5 = _stricmp(param_1,s_Hiho_hiho_004f4c30);
                              if (iVar5 == 0) {
                                sVar18 = 0;
                                uVar11 = (uint)CONCAT11(cStack_19,local_1a);
                                if (0 < (short)(&DAT_00534830)[uVar11]) {
                                  do {
                                    iVar5 = (int)sVar18;
                                    sVar18 = sVar18 + 1;
                                    (&DAT_00534925)[(iVar5 + uVar11 * 0x10) * 0xfc] = 1;
                                  } while (sVar18 < (short)(&DAT_00534830)[uVar11]);
                                }
                                sVar18 = 0;
                                if (0 < DAT_005302a2) {
                                  do {
                                    iVar5 = sVar18 * 0xde;
                                    if (((byte)(&DAT_00530349)[iVar5] == uVar11) &&
                                       (1 < (byte)(&DAT_0053037c)[iVar5])) {
                                      (&DAT_0053037c)[iVar5] = 1;
                                    }
                                    sVar18 = sVar18 + 1;
                                  } while (sVar18 < DAT_005302a2);
                                }
                              }
                              else {
                                iVar5 = _stricmp(param_1,s_Free_free_free_004f4c20);
                                if (iVar5 == 0) {
                                  uVar11 = (uint)CONCAT11(cStack_19,local_1a);
                                  sVar18 = 0;
                                  if (0 < (short)(&DAT_00534830)[uVar11]) {
                                    do {
                                      iVar5 = (int)sVar18;
                                      sVar18 = sVar18 + 1;
                                      (&DAT_00534926)[(iVar5 + uVar11 * 0x10) * 0xfc] = 0;
                                    } while (sVar18 < (short)(&DAT_00534830)[uVar11]);
                                  }
                                  sVar18 = 0;
                                  if (0 < (short)(&DAT_00534854)[uVar11]) {
                                    do {
                                      iVar5 = (int)sVar18;
                                      sVar18 = sVar18 + 1;
                                      *(undefined1 *)((iVar5 + uVar11 * 0x10) * 0xfc + 0x535106) = 0
                                      ;
                                    } while (sVar18 < (short)(&DAT_00534854)[uVar11]);
                                  }
                                  sVar18 = 0;
                                  if (0 < (short)(&DAT_00534842)[uVar11]) {
                                    do {
                                      iVar5 = (int)sVar18;
                                      sVar18 = sVar18 + 1;
                                      *(undefined1 *)((iVar5 + uVar11 * 0x10) * 0xfc + 0x5354f6) = 0
                                      ;
                                    } while (sVar18 < (short)(&DAT_00534842)[uVar11]);
                                  }
                                  sVar18 = 1;
                                  if (1 < DAT_005482c8) {
                                    do {
                                      iVar5 = (int)sVar18;
                                      if ((((&DAT_005482da)[iVar5 * 0xe] & 0x4000) != 0) &&
                                         (((&DAT_005482d6)[iVar5 * 0xe] & 0x1e0) >> 5 == uVar11)) {
                                        (&DAT_005482d8)[iVar5 * 0xe] =
                                             (&DAT_005482d8)[iVar5 * 0xe] & 0xff0f;
                                      }
                                      sVar18 = sVar18 + 1;
                                    } while (sVar18 < DAT_005482c8);
                                  }
                                }
                                else {
                                  iVar5 = _stricmp(param_1,s_Lord_of_the_mana_004f4c0c);
                                  if (iVar5 == 0) {
                                    sVar18 = 0;
                                    if (0 < DAT_005302a2) {
                                      do {
                                        iVar5 = sVar18 * 0xde;
                                        if ((&DAT_0053034d)[iVar5] == '\0') {
                                          (&DAT_0053034d)[iVar5] = 1;
                                          (&DAT_0053034c)[iVar5] = 2;
                                        }
                                        sVar18 = sVar18 + 1;
                                      } while (sVar18 < DAT_005302a2);
                                    }
                                  }
                                  else {
                                    iVar5 = _stricmp(param_1,s_Just_for_grant_004f4bfc);
                                    if (iVar5 == 0) {
                                      xcFile_ctor_void();
                                      local_8 = 0;
                                      iVar5 = xcFile_xOpen_char_Ptr_short_long
                                                        (s_DATA_EGG_DAT_004f4bec,1,0);
                                      if (iVar5 != 0) {
                                        xcFile_xRead(local_14c,0xfc);
                                        xcFile_xClose();
                                        local_14 = (char *)(int)CONCAT11(cStack_19,local_1a);
                                        psVar9 = &DAT_00534830 + (int)local_14;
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
                                                      (&DAT_00534888 + (sVar18 + local_2c) * 0xfc);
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
                                        if (1 < DAT_005482c8) {
                                          do {
                                            iVar5 = (int)sVar18;
                                            if ((((*(byte *)((int)&DAT_005482da + iVar5 * 0x1c + 1)
                                                  & 0x40) != 0) &&
                                                (uVar4 = (&DAT_005482d6)[iVar5 * 0xe],
                                                (char *)(uint)((uVar4 & 0x1e0) >> 5) == local_14))
                                               && (((byte)uVar4 & 0x1f) < 8)) {
                                              (&DAT_005482d6)[iVar5 * 0xe] =
                                                   ((ushort)local_b2 << 9 ^ uVar4) & 0x1e00 ^ uVar4;
                                              (&DAT_005482da)[iVar5 * 0xe] =
                                                   ((&DAT_005482da)[iVar5 * 0xe] ^ (ushort)local_b1)
                                                   & 0x7f ^ (&DAT_005482da)[iVar5 * 0xe];
                                              (&DAT_005482d8)[iVar5 * 0xe] =
                                                   ((ushort)local_b1 << 8 ^
                                                   (&DAT_005482d8)[iVar5 * 0xe]) & 0x7f00 ^
                                                   (&DAT_005482d8)[iVar5 * 0xe];
                                              (&DAT_005482d6)[iVar5 * 0xe] =
                                                   (&DAT_005482d6)[iVar5 * 0xe] & 0x1fff ^
                                                   (ushort)local_b0 << 0xd;
                                              (&DAT_005482d8)[iVar5 * 0xe] =
                                                   ((ushort)local_ad * 2 ^
                                                   (&DAT_005482d8)[iVar5 * 0xe]) & 0xe ^
                                                   (&DAT_005482d8)[iVar5 * 0xe];
                                            }
                                            sVar18 = sVar18 + 1;
                                          } while (sVar18 < DAT_005482c8);
                                        }
                                      }
                                      if ((&DAT_005658c0)[CONCAT11(cStack_19,local_1a) * 0x278] != 0
                                         ) {
                                        msgSelectForce(CONCAT22(uStack_18,
                                                                CONCAT11(cStack_19,local_1a)),
                                                       CONCAT22((short)((uint)(CONCAT11(cStack_19,
                                                                                        local_1a) *
                                                                              0x4f0) >> 0x10),
                                                                (&DAT_005658c0)
                                                                [CONCAT11(cStack_19,local_1a) *
                                                                 0x278]),1,0,1,0);
                                      }
                                      local_8 = 0xffffffff;
                                      compiler_handleChatCheatPhrase_destroy_local_xcFile();
                                    }
                                    else {
                                      iVar5 = _stricmp(param_1,s_Not_easy_being_green_004f4bd4);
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
                                        if (0 < DAT_0052e348) {
                                          do {
                                            if ((((&DAT_0052e384)[sVar18 * 0x2c] == 1) &&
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
                                          } while (sVar18 < DAT_0052e348);
                                        }
                                      }
                                      else {
                                        iVar5 = _stricmp(param_1,s_Name_that_tune_004f4bc4);
                                        if (iVar5 == 0) {
                                          playMusic(9,0xffffffff,0);
                                        }
                                        else {
                                          iVar5 = _strnicmp(param_1,s_Learn_Spell_004f4bb8,0xb);
                                          if (iVar5 == 0) {
                                            psVar9 = (short *)(&DAT_005658c2 +
                                                              CONCAT11(cStack_19,local_1a) * 0x4f0);
                                            uStack_18 = SUB42(psVar9,0);
                                            local_16._0_1_ = (undefined1)((uint)psVar9 >> 0x10);
                                            local_16._1_1_ = (undefined1)((uint)psVar9 >> 0x18);
                                            if (*psVar9 != 0) {
                                              local_14 = param_1 + 0xc;
                                              cStack_19 = '\0';
                                              pcVar10 = (char *)xFileFindFirst(
                                                  s_SPELL___SPL_004f4bac);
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
                                            iVar5 = _stricmp(param_1,s_Burn_baby_burn_004f4b9c);
                                            if ((iVar5 == 0) &&
                                               (iVar5 = (uint)uVar4 << 0x10, 0 < DAT_0055312c)) {
                                              do {
                                                if ((&DAT_005531c3)[(short)iVar5 * 0x96] == '\0') {
                                                  msgRazeSite(iVar5,8);
                                                }
                                                sVar18 = (short)iVar5 + 1;
                                                iVar5 = CONCAT22((short)((uint)iVar5 >> 0x10),sVar18
                                                                );
                                              } while (sVar18 < DAT_0055312c);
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

/* 00454849 | compiler_handleChatCheatPhrase_destroy_local_xcFile | decompiled */
void compiler_handleChatCheatPhrase_destroy_local_xcFile(void)

{
  xcFile_dtor();
  return;
}

/* 00454b50 | compiler_startup_gMapDisplay | decompiled */
void compiler_startup_gMapDisplay(void)

{
  compiler_initialize_gMapDisplay();
  compiler_register_cleanup_gMapDisplay();
  return;
}

/* 00454b60 | compiler_initialize_gMapDisplay | decompiled */
void compiler_initialize_gMapDisplay(void)

{
  cMapDisplay_ctor();
  return;
}

/* 00454b70 | compiler_register_cleanup_gMapDisplay | decompiled */
void compiler_register_cleanup_gMapDisplay(void)

{
  _atexit(compiler_cleanup_gMapDisplay);
  return;
}

/* 00454b80 | compiler_cleanup_gMapDisplay | decompiled */
void compiler_cleanup_gMapDisplay(void)

{
  cMapDisplay_dtor();
  return;
}

/* 00454b90 | cMapDisplay_ctor | decompiled */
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

/* 00454bf0 | cMapDisplay_dtor | decompiled */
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

/* 00454c20 | cMapDisplay_Init | decompiled */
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

/* 00454de0 | cMapDisplay_Save | decompiled */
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

/* 00454f10 | cMapDisplay_Load | decompiled */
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
  if (DAT_004f9138 == 0x280) {
    uVar7 = 0x1e0;
    uVar6 = 0x210;
  }
  else if (DAT_004f9138 == 800) {
    uVar7 = 0x240;
    uVar6 = 0x240;
  }
  else {
    if (DAT_004f9138 != 0x400) goto LAB_004550b7;
    uVar7 = 0x300;
    uVar6 = 0x330;
  }
  cMapDisplay_Init(0,0,uVar6,uVar7,drawMainFrame);
LAB_004550b7:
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

/* 00455100 | cMapDisplay_SetIgnore | decompiled */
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

/* 00455130 | cMapDisplay_OnScreen | decompiled */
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

/* 004551c0 | cMapDisplay_NearScreen | decompiled */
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

/* 00455200 | cMapDisplay_Centre | decompiled */
void __thiscall
cMapDisplay_Centre(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5)

{
  if (*(int *)(param_1 + 4) != 0) {
    cMapDisplay_MoveCentre(param_2,param_3,param_4,param_5);
  }
  return;
}

/* 00455230 | cMapDisplay_Slide | decompiled */
void __thiscall
cMapDisplay_Slide(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  if (*(int *)(param_1 + 4) != 0) {
    cMapDisplay_MoveSlide(param_2,param_3,param_4,param_5);
  }
  return;
}

/* 00455260 | cMapDisplay_MoveCentre | decompiled */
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

/* 004553a0 | cMapDisplay_MoveSlide | decompiled */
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

/* 00455480 | cMapDisplay_MoveLeftTop | decompiled */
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
    if ((int)(short)(DAT_004fc278 + -1) <=
        ((int)*(short *)(param_1 + 0x14) + (int)param_4) / 0x30 + (int)param_2) {
      sVar1 = *(short *)(param_1 + 0x1c);
      param_4 = 0;
      param_2 = ((DAT_004fc278 + -1) - (ushort)(0 < sVar1)) - *(short *)(param_1 + 0x18);
      if (0 < sVar1) {
        param_4 = 0x30 - sVar1;
      }
    }
    if ((int)(short)(DAT_004fc27a + -1) <=
        ((int)*(short *)(param_1 + 0x16) + (int)param_5) / 0x30 + (int)param_3) {
      sVar1 = *(short *)(param_1 + 0x1e);
      param_5 = 0;
      param_3 = ((DAT_004fc27a + -1) - (ushort)(0 < sVar1)) - *(short *)(param_1 + 0x1a);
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

/* 004555d0 | cMapDisplay_Redraw | decompiled */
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
    DAT_004f4d10 = (short)((DAT_004f4d10 + 1) % 3);
    if (DAT_004f4d10 == 0) {
      uVar1 = (ushort)(DAT_004f4d14 + 1 >> 0x1f);
      DAT_004f4d14 = (((ushort)(DAT_004f4d14 + 1) ^ uVar1) - uVar1 & 3 ^ uVar1) - uVar1;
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

/* 00455780 | cMapDisplay_CheckForDirt | decompiled */
void __fastcall cMapDisplay_CheckForDirt(int param_1)

{
  ushort *puVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  ushort uVar5;
  byte bVar6;
  ushort uVar7;
  ushort *puVar8;
  short sVar9;
  short sVar10;
  int iVar11;
  ushort *puVar12;
  char *pcVar13;
  bool bVar14;
  bool bVar15;
  short local_12;
  char *local_c;
  
  if (*(char *)(param_1 + 0x1a4) != '\0') {
    *(undefined1 *)(param_1 + 0x1a4) = 0;
    *(undefined1 *)(param_1 + 0x1a5) = 1;
    return;
  }
  if ((((*(short *)(param_1 + 0x28) == *(short *)(param_1 + 0x1a6)) &&
       (*(short *)(param_1 + 0x2a) == *(short *)(param_1 + 0x1a8))) &&
      (*(short *)(param_1 + 0x30) == *(short *)(param_1 + 0x1aa))) &&
     (*(short *)(param_1 + 0x32) == *(short *)(param_1 + 0x1ac))) {
    sVar9 = 0;
    puVar8 = *(ushort **)(param_1 + 0x40);
    local_12 = 0;
    local_c = *(char **)(param_1 + 0x1b0);
    sVar4 = *(short *)(param_1 + 0x22) * *(short *)(param_1 + 0x20);
    if (0 < sVar4) {
      do {
        if ((((byte)((ushort)*(undefined2 *)(local_c + 8) >> 8) & 0xfe) != 0xe) ||
           (((byte)(puVar8[4] >> 8) & 0xfe) != 0xe)) {
          puVar1 = puVar8 + 3;
          bVar6 = (byte)*puVar1;
          if ((bVar6 & 0x20) == 0) {
            if (((DAT_0055d16d == '\0') || (DAT_004f4d10 != 0)) ||
               ((10 < (*puVar8 & 0x1f) || ((&DAT_0052e384)[(uint)(*puVar8 & 0x1f) * 0x2c] != 1)))) {
              if (((char)puVar8[8] == '\0') || (uVar7 = puVar8[9], (uVar7 & 0x300) == 0)) {
LAB_00455920:
                if (((byte)(*puVar8 >> 8) & 0x1c) == 0x10) {
                  if (0x30 < sVar9) {
                    *(undefined1 *)(param_1 + 0x1a5) = 1;
                    return;
                  }
                  *(byte *)puVar1 = bVar6 | 0x20;
                  sVar9 = sVar9 + 1;
                }
                else if (((puVar8[1] & 0x4000) == 0) || ((puVar8[1] & 0x8000) == 0)) {
                  if ((bVar6 & 1) != 0) {
                    sVar10 = sVar9 + 1;
                    *(byte *)puVar1 = bVar6 | 0x20;
                    if (DAT_00558bd0 == '\0') {
                      sVar2 = *(short *)(param_1 + 0x20);
                      iVar11 = (int)sVar2;
                      sVar3 = local_12 % sVar2;
                      bVar14 = sVar3 - iVar11 == -1;
                      bVar15 = (int)local_12 < sVar4 - iVar11;
                      if (sVar2 <= local_12) {
                        sVar10 = sVar9 + 2;
                        *(byte *)(puVar8 + iVar11 * -0xe + 3) =
                             (byte)puVar8[iVar11 * -0xe + 3] | 0x20;
                        if (!bVar14) {
                          sVar10 = sVar9 + 3;
                          *(byte *)(puVar8 + *(short *)(param_1 + 0x20) * -0xe + 0x11) =
                               (byte)puVar8[*(short *)(param_1 + 0x20) * -0xe + 0x11] | 0x20;
                          goto LAB_00455a2a;
                        }
LAB_00455a34:
                        if (bVar14) goto LAB_00455a55;
                        if (bVar15) {
                          sVar10 = sVar10 + 1;
                          *(byte *)(puVar8 + *(short *)(param_1 + 0x20) * 0xe + 0x11) =
                               (byte)puVar8[*(short *)(param_1 + 0x20) * 0xe + 0x11] | 0x20;
                          goto LAB_00455a55;
                        }
                      }
                      else {
LAB_00455a2a:
                        if (!bVar14) {
                          *(byte *)(puVar8 + 0x11) = (byte)puVar8[0x11] | 0x20;
                          sVar10 = sVar10 + 1;
                          goto LAB_00455a34;
                        }
LAB_00455a55:
                        if (bVar15) {
                          sVar10 = sVar10 + 1;
                          *(byte *)(puVar8 + *(short *)(param_1 + 0x20) * 0xe + 3) =
                               (byte)puVar8[*(short *)(param_1 + 0x20) * 0xe + 3] | 0x20;
                        }
                      }
                      if (sVar3 != 0) {
                        if (bVar15) {
                          sVar10 = sVar10 + 1;
                          *(byte *)(puVar8 + *(short *)(param_1 + 0x20) * 0xe + -0xb) =
                               (byte)puVar8[*(short *)(param_1 + 0x20) * 0xe + -0xb] | 0x20;
                        }
                        *(byte *)(puVar8 + -0xb) = (byte)puVar8[-0xb] | 0x20;
                        sVar10 = sVar10 + 1;
                      }
                      if ((sVar3 != 0) && (sVar2 <= local_12)) {
                        *(byte *)(puVar8 + *(short *)(param_1 + 0x20) * -0xe + -0xb) =
                             (byte)puVar8[*(short *)(param_1 + 0x20) * -0xe + -0xb] | 0x20;
                        sVar10 = sVar10 + 1;
                      }
                    }
                    sVar9 = sVar10;
                    if (0x30 < sVar9) {
                      *(undefined1 *)(param_1 + 0x1a5) = 1;
                      return;
                    }
                  }
                  if (((byte)*puVar8 & 0x1f) == 0x15) {
                    if (0x30 < sVar9) {
                      *(undefined1 *)(param_1 + 0x1a5) = 1;
                      return;
                    }
                    *(byte *)puVar1 = (byte)*puVar1 | 0x20;
                    sVar9 = sVar9 + 1;
                  }
                  else {
                    bVar6 = ((byte)*puVar1 ^ local_c[6]) & 0x20 ^ local_c[6];
                    bVar15 = bVar6 == 0;
                    local_c[6] = bVar6;
                    iVar11 = 0x1c;
                    puVar12 = puVar8;
                    pcVar13 = local_c;
                    do {
                      if (iVar11 == 0) break;
                      iVar11 = iVar11 + -1;
                      bVar15 = (char)*puVar12 == *pcVar13;
                      puVar12 = (ushort *)((int)puVar12 + 1);
                      pcVar13 = pcVar13 + 1;
                    } while (bVar15);
                    if (!bVar15) {
                      if (0x30 < sVar9) {
                        *(undefined1 *)(param_1 + 0x1a5) = 1;
                        return;
                      }
                      *(byte *)puVar1 = (byte)*puVar1 | 0x20;
                      sVar9 = sVar9 + 1;
                    }
                  }
                }
                else {
                  if (0x30 < sVar9) {
                    *(undefined1 *)(param_1 + 0x1a5) = 1;
                    return;
                  }
                  *(byte *)puVar1 = bVar6 | 0x20;
                  sVar9 = sVar9 + 1;
                }
              }
              else if (((uVar7 & 0xfc00) == 0) ||
                      (((uVar5 = uVar7 & 0xf, uVar5 != 0 && (uVar5 != 3)) && (uVar5 != 0xb)))) {
                uVar7 = uVar7 & 0xf;
                if (((uVar7 != 8) && (uVar7 != 9)) && ((uVar7 != 0xc && (uVar7 != 0xd))))
                goto LAB_00455920;
                if (0x30 < sVar9) {
                  *(undefined1 *)(param_1 + 0x1a5) = 1;
                  return;
                }
                *(byte *)puVar1 = bVar6 | 0x20;
                sVar9 = sVar9 + 1;
              }
              else {
                if (0x30 < sVar9) {
                  *(undefined1 *)(param_1 + 0x1a5) = 1;
                  return;
                }
                *(byte *)puVar1 = bVar6 | 0x20;
                sVar9 = sVar9 + 1;
              }
            }
            else {
              if (0x30 < sVar9) {
                *(undefined1 *)(param_1 + 0x1a5) = 1;
                return;
              }
              *(byte *)puVar1 = bVar6 | 0x20;
              sVar9 = sVar9 + 1;
            }
          }
        }
        local_12 = local_12 + 1;
        puVar8 = puVar8 + 0xe;
        local_c = local_c + 0x1c;
        if (sVar4 <= local_12) {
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

/* 00455c00 | cMapDisplay_ConstructItemData | decompiled */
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
  if (0 < DAT_00554fea) {
    do {
      iVar4 = (int)sVar3;
      if (((&DAT_0055509c)[iVar4 * 0xd8] & 3) == 3) {
        sVar1 = (&DAT_00555096)[iVar4 * 0x6c];
        if ((*(short *)(param_1 + 0x28) <= sVar1) && (sVar1 <= *(short *)(param_1 + 0x2c))) {
          sVar2 = (&DAT_00555098)[iVar4 * 0x6c];
          if ((*(short *)(param_1 + 0x2a) <= sVar2) && (sVar2 <= *(short *)(param_1 + 0x2e))) {
            iVar6 = ((int)(short)(sVar2 - *(short *)(param_1 + 0x2a)) *
                     (int)*(short *)(param_1 + 0x20) +
                    (int)(short)(sVar1 - *(short *)(param_1 + 0x28))) * 0x1c +
                    *(int *)(param_1 + 0x40);
            uVar5 = *(ushort *)(iVar6 + 4) | 0x10;
            *(ushort *)(iVar6 + 4) = uVar5;
            *(ushort *)(iVar6 + 4) =
                 ((ushort)((byte)(&DAT_0055509c)[iVar4 * 0xd8] >> 2) << 5 ^ uVar5) & 0x7e0 ^ uVar5;
          }
        }
      }
      sVar3 = sVar3 + 1;
    } while (sVar3 < DAT_00554fea);
  }
  return;
}

/* 00455ce0 | cMapDisplay_ConstructArmyData | decompiled */
void __fastcall cMapDisplay_ConstructArmyData(int param_1)

{
  bool bVar1;
  byte bVar2;
  ushort uVar3;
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
      bVar2 = (byte)puVar8[3] & 0x7f;
      *(byte *)(puVar8 + 3) = bVar2;
      *(byte *)(puVar8 + 3) = bVar2 | 0x10;
      uVar3 = *puVar8;
      *puVar8 = uVar3 & 0xbfff;
      *puVar8 = uVar3 & 0x3fff;
      *(byte *)(puVar8 + 3) = (byte)puVar8[3] & 0xfe;
      uVar3 = puVar8[1];
      puVar8[1] = uVar3 & 0x7fff;
      puVar8[1] = uVar3 & 0x43ff;
      *(byte *)(puVar8 + 3) = (byte)puVar8[3] & 0xbf;
      sVar10 = sVar10 + -1;
      puVar8 = puVar8 + 0xe;
    } while (sVar10 != 0);
  }
  sStack_10 = 1;
  if (1 < DAT_005482c8) {
    do {
      iVar6 = (int)sStack_10;
      iVar7 = iVar6 * 0x1c;
      if ((*(byte *)((int)&DAT_005482da + iVar7 + 1) & 0x40) != 0) {
        if ((*(short *)(param_1 + 0x28) <= *(short *)(&DAT_005482ca + iVar7)) &&
           (*(short *)(&DAT_005482ca + iVar7) <= *(short *)(param_1 + 0x2c))) {
          sVar10 = *(short *)(&DAT_005482cc + iVar7);
          if ((*(short *)(param_1 + 0x2a) <= sVar10) && (sVar10 <= *(short *)(param_1 + 0x2e))) {
            uVar3 = ((&DAT_005482d6)[iVar6 * 0xe] & 0x1e0) >> 5;
            if (uVar3 < 8) {
              iVar9 = (int)(short)uVar3;
              if ((&DAT_005658c0)[iVar9 * 0x278] != 0) {
                bVar1 = false;
                sVar11 = 0;
                if (0 < (short)(&DAT_005658d8)[iVar9 * 0x278]) {
                  do {
                    if (*(short *)(&DAT_005658c4 + ((int)sVar11 + iVar9 * 0x278) * 2) == sStack_10)
                    {
                      bVar1 = true;
                      break;
                    }
                    sVar11 = sVar11 + 1;
                  } while (sVar11 < (short)(&DAT_005658d8)[iVar9 * 0x278]);
                }
                if (bVar1) {
                  iVar7 = ((int)(short)(sVar10 - *(short *)(param_1 + 0x2a)) *
                           (int)*(short *)(param_1 + 0x20) +
                          (int)(short)(*(short *)(&DAT_005482ca + iVar7) -
                                      *(short *)(param_1 + 0x28))) * 0x1c + *(int *)(param_1 + 0x40)
                  ;
                  uVar3 = *(ushort *)(iVar7 + 2);
                  if ((uVar3 & 0x3c00) == 0) {
                    *(ushort *)(iVar7 + 2) = uVar3 & 0xc7ff | 0x400;
                  }
                  goto LAB_0045635c;
                }
              }
            }
            puVar8 = (ushort *)
                     (((int)(short)(*(short *)(&DAT_005482cc + iVar7) - *(short *)(param_1 + 0x2a))
                       * (int)*(short *)(param_1 + 0x20) +
                      (int)(short)(*(short *)(&DAT_005482ca + iVar7) - *(short *)(param_1 + 0x28)))
                      * 0x1c + *(int *)(param_1 + 0x40));
            uVar4 = (&DAT_005482d6)[iVar6 * 0xe] & 0x1f;
            if (uVar4 == 0x10) {
              uVar4 = (ushort)((byte)(&DAT_0054f02a)
                                     [(uint)(((&DAT_005482da)[iVar6 * 0xe] & 0x3f00) >> 8) * 0xb8]
                              >> 6) * 2 + 0x10 +
                      (ushort)(((&DAT_0054f02a)
                                [(uint)(((&DAT_005482da)[iVar6 * 0xe] & 0x3f00) >> 8) * 0xb8] & 0x20
                               ) >> 5);
              iVar9 = (uint)(((&DAT_005482d6)[iVar6 * 0xe] & 0x1e0) >> 5) * 0x10;
              if (((&DAT_0055723c)[iVar9] != '\0') &&
                 (*(short *)(&DAT_0055723e + iVar9) == sStack_10)) {
                *(byte *)(puVar8 + 3) = (byte)puVar8[3] | 0x40;
              }
            }
            if ((*(ushort *)(&DAT_005482dc + iVar7) & 8) != 0) {
              uVar4 = 0xf;
            }
            local_e = (undefined1)uVar4;
            if ((*(ushort *)(&DAT_005482dc + iVar7) & 0x4000) == 0) {
              *(byte *)(puVar8 + 3) = (byte)puVar8[3] & 0xef;
            }
            if ((puVar8[4] & 1) == 0) {
              if (((((byte)(*puVar8 >> 8) & 0x1c) == 0xc) && ((DAT_00534804._2_1_ & 4) == 0)) &&
                 ((uint)(((&DAT_005482d6)[iVar6 * 0xe] & 0x1e0) >> 5) != (int)DAT_00558f98)) {
                if ((puVar8[1] & 0x3c00) == 0) {
                  puVar8[1] = puVar8[1] & 0xc7ff | 0x400;
                }
              }
              else {
                uVar5 = puVar8[1];
                if ((uVar5 & 0x4000) == 0) {
                  puVar8[1] = uVar5 | 0x4000;
                  puVar8[2] = ((ushort)(&DAT_005482d6)[iVar6 * 0xe] >> 5 ^ puVar8[2]) & 0xf ^
                              puVar8[2];
                  uVar3 = puVar8[1] & 0xc7ff | 0x400;
                  puVar8[1] = uVar3;
                  uVar3 = ((&DAT_005482d6)[iVar6 * 0xe] << 5 ^ uVar3) & 0x3e0 ^ uVar3;
                  uVar5 = (uVar4 ^ uVar3) & 0x1f ^ uVar3;
                  puVar8[1] = uVar3;
                  puVar8[1] = uVar5;
                  if ((*(byte *)((int)&DAT_005482da + iVar7 + 1) & 0x80) != 0) {
                    puVar8[1] = uVar5 | 0x8000;
                  }
                  if ((puVar8[1] & 0x3e0) == 0x200) {
                    *(byte *)((int)puVar8 + 1) = *(byte *)((int)puVar8 + 1) | 0x40;
                    if (((puVar8[3] & 0x80) == 0) && (DAT_005592ca == 5)) {
                      local_4 = 0;
                      do {
                        if (((&DAT_0052efa8)[local_4 * 0x1f8] != '\0') &&
                           (sVar10 = 0, 0 < DAT_00554fea)) {
                          do {
                            iVar7 = (int)sVar10;
                            iVar9 = _stricmp((char *)(&DAT_0055508c + iVar7 * 0x36),
                                             (&PTR_s_artwhite_004f4e28)[local_4]);
                            if ((iVar9 == 0) &&
                               ((((&DAT_0055509c)[iVar7 * 0xd8] & 3) == 1 &&
                                ((uint)(((&DAT_005482da)[iVar6 * 0xe] & 0x3f00) >> 8) ==
                                 (int)(short)(&DAT_0055509a)[iVar7 * 0x6c])))) {
                              *(byte *)(puVar8 + 3) = (byte)puVar8[3] | 0x80;
                              break;
                            }
                            sVar10 = sVar10 + 1;
                          } while (sVar10 < DAT_00554fea);
                        }
                        local_4 = local_4 + 1;
                      } while (local_4 < 8);
                    }
                  }
                  else if (uVar4 != 0xf) {
                    uVar3 = *puVar8;
                    *puVar8 = uVar3 & 0x7fff;
                    if ((&DAT_00534968)
                        [((uint)((puVar8[1] & 0x3e0) >> 5) + (puVar8[2] & 0xf) * 0x10) * 0xfc] ==
                        '\x04') {
                      *puVar8 = uVar3 & 0x7fff | 0x8000;
                    }
                  }
                }
                else {
                  puVar8[1] = (uVar5 + 0x400 ^ uVar5) & 0x3c00 ^ uVar5;
                  iVar9 = GetDispPri(CONCAT22(sStack_10,uVar3));
                  uVar3 = puVar8[1];
                  if (*(short *)(iVar9 + (uint)((uVar3 & 0x3e0) >> 5) * 2) <
                      *(short *)(iVar9 + ((ushort)(&DAT_005482d6)[iVar6 * 0xe] & 0x1f) * 2)) {
                    uVar3 = ((&DAT_005482d6)[iVar6 * 0xe] << 5 ^ uVar3) & 0x3e0 ^ uVar3;
                    uVar5 = (uVar4 ^ uVar3) & 0x1f ^ uVar3;
                    puVar8[1] = uVar3;
                    puVar8[1] = uVar5;
                    if ((*(byte *)((int)&DAT_005482da + iVar7 + 1) & 0x80) != 0) {
                      puVar8[1] = uVar5 | 0x8000;
                    }
                    if (((puVar8[1] & 0x3e0) == 0x200) &&
                       (*(byte *)((int)puVar8 + 1) = *(byte *)((int)puVar8 + 1) | 0x40,
                       (puVar8[3] & 0x80) == 0)) {
                      local_4 = 0;
                      do {
                        if (((&DAT_0052efa8)[local_4 * 0x1f8] != '\0') &&
                           (sVar10 = 0, 0 < DAT_00554fea)) {
                          do {
                            iVar7 = (int)sVar10;
                            iVar9 = _stricmp((char *)(&DAT_0055508c + iVar7 * 0x36),
                                             (&PTR_s_artwhite_004f4e28)[local_4]);
                            if ((iVar9 == 0) &&
                               ((((&DAT_0055509c)[iVar7 * 0xd8] & 3) == 1 &&
                                ((uint)(((&DAT_005482da)[iVar6 * 0xe] & 0x3f00) >> 8) ==
                                 (int)(short)(&DAT_0055509a)[iVar7 * 0x6c])))) {
                              *(byte *)(puVar8 + 3) = (byte)puVar8[3] | 0x80;
                              break;
                            }
                            sVar10 = sVar10 + 1;
                          } while (sVar10 < DAT_00554fea);
                        }
                        local_4 = local_4 + 1;
                      } while (local_4 < 8);
                    }
                  }
                  if (uVar4 == 0xf) {
LAB_00456353:
                    *puVar8 = *puVar8 & 0x7fff;
                  }
                  else if (((&DAT_005482d6)[iVar6 * 0xe] & 0x1f) == 0x10) {
                    sVar10 = findHeroFly((uint)CONCAT12(local_e,sStack_10));
                    if (sVar10 == 2) {
                      *(byte *)((int)puVar8 + 1) = *(byte *)((int)puVar8 + 1) | 0x80;
                    }
                  }
                  else if ((&DAT_00534968)
                           [((puVar8[2] & 0xf) * 0x10 + (uint)((&DAT_005482d6)[iVar6 * 0xe] & 0x1f))
                            * 0xfc] != '\x04') goto LAB_00456353;
                }
              }
            }
          }
        }
      }
LAB_0045635c:
      sStack_10 = sStack_10 + 1;
    } while (sStack_10 < DAT_005482c8);
  }
  return;
}

/* 00456380 | cMapDisplay_ConstructCurrArmyData | decompiled */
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
  short sVar14;
  int iVar15;
  ushort uVar16;
  bool bVar17;
  short local_12;
  short local_4;
  
  iVar5 = xcDisplay_xGetCurrentView();
  local_12 = 0;
  do {
    iVar6 = (int)local_12;
    iVar15 = param_1 + iVar6 * 0x2c;
    *(undefined1 *)(iVar15 + 0x44) = 0;
    if (((iVar5 != 0xd) && ((&DAT_0052efa8)[iVar6 * 0x1f8] != '\0')) &&
       ((&DAT_0052efa9)[iVar6 * 0x1f8] != '\0')) {
      iVar10 = iVar6 * 0x4f0;
      sVar14 = (&DAT_005658c0)[iVar6 * 0x278];
      if (sVar14 != 0) {
        iVar11 = (int)sVar14;
        sVar4 = *(short *)(&DAT_005482ca + iVar11 * 0x1c);
        iVar1 = iVar11 * 0x1c;
        if ((*(short *)(param_1 + 0x28) <= sVar4) && (sVar4 <= *(short *)(param_1 + 0x2c))) {
          sVar3 = *(short *)(&DAT_005482cc + iVar1);
          if ((*(short *)(param_1 + 0x2a) <= sVar3) &&
             ((sVar3 <= *(short *)(param_1 + 0x2e) &&
              ((*(byte *)(*(int *)(param_1 + 0x40) + 8 +
                         ((int)(short)(sVar3 - *(short *)(param_1 + 0x2a)) *
                          (int)*(short *)(param_1 + 0x20) +
                         (int)(short)(sVar4 - *(short *)(param_1 + 0x28))) * 0x1c) & 1) == 0)))) {
            *(undefined1 *)(iVar15 + 0x44) = 1;
            *(undefined *)(iVar15 + 0x5a) = (&DAT_005658e8)[iVar10];
            *(undefined1 *)(iVar15 + 0x58) = 0;
            *(undefined1 *)(iVar15 + 0x59) = 0;
            *(undefined1 *)(iVar15 + 0x5b) = 0;
            *(undefined1 *)(iVar15 + 0x45) = 0;
            *(undefined1 *)(iVar15 + 0x5d) = 0;
            *(undefined1 *)(iVar15 + 0x5c) = 0;
            uVar16 = (&DAT_005482d6)[iVar11 * 0xe] & 0x1f;
            *(ushort *)(iVar15 + 0x52) = uVar16;
            *(ushort *)(iVar15 + 0x54) = uVar16;
            if (((byte)(&DAT_005482d6)[iVar11 * 0xe] & 0x1f) == 0x10) {
              sVar4 = uVar16 + (ushort)((byte)(&DAT_0054f02a)
                                              [(uint)(((&DAT_005482da)[iVar11 * 0xe] & 0x3f00) >> 8)
                                               * 0xb8] >> 6) * 2;
              *(short *)(iVar15 + 0x54) = sVar4;
              *(ushort *)(iVar15 + 0x54) =
                   (ushort)(((&DAT_0054f02a)
                             [(uint)(((&DAT_005482da)[iVar11 * 0xe] & 0x3f00) >> 8) * 0xb8] & 0x20)
                           >> 5) + sVar4;
              *(undefined1 *)(iVar15 + 0x58) = 1;
              if (((&DAT_0055723c)[iVar6 * 0x10] != '\0') &&
                 (*(short *)(&DAT_0055723e + iVar6 * 0x10) == sVar14)) {
                *(undefined1 *)(iVar15 + 0x5c) = 1;
              }
            }
            if (((&DAT_005482dc)[iVar1] & 8) != 0) {
              *(undefined2 *)(iVar15 + 0x54) = 0xf;
            }
            sVar14 = *(short *)(&DAT_005658dc + iVar10);
            *(bool *)(iVar15 + 0x59) = sVar14 == 2;
            if (*(char *)(iVar15 + 0x58) != '\0') {
              if (sVar14 == 2) {
                *(undefined1 *)(iVar15 + 0x5b) = 1;
              }
              else {
                sVar14 = 0;
                if (0 < (short)(&DAT_005658d8)[iVar6 * 0x278]) {
                  do {
                    if ((&DAT_005658e0)[iVar10 + sVar14] != '\0') {
                      *(undefined1 *)(iVar15 + 0x5b) = 1;
                    }
                    sVar14 = sVar14 + 1;
                  } while (sVar14 < (short)(&DAT_005658d8)[iVar6 * 0x278]);
                }
              }
              if (*(char *)(iVar15 + 0x5d) == '\0') {
                local_4 = 0;
                do {
                  if (((&DAT_0052efa8)[local_4 * 0x1f8] != '\0') && (sVar14 = 0, 0 < DAT_00554fea))
                  {
                    do {
                      iVar7 = (int)sVar14;
                      iVar8 = _stricmp((char *)(&DAT_0055508c + iVar7 * 0x36),
                                       (&PTR_s_artwhite_004f4e28)[local_4]);
                      if ((iVar8 == 0) &&
                         ((((&DAT_0055509c)[iVar7 * 0xd8] & 3) == 1 &&
                          ((uint)(((&DAT_005482da)[iVar11 * 0xe] & 0x3f00) >> 8) ==
                           (int)(short)(&DAT_0055509a)[iVar7 * 0x6c])))) {
                        *(undefined1 *)(iVar15 + 0x5d) = 1;
                        break;
                      }
                      sVar14 = sVar14 + 1;
                    } while (sVar14 < DAT_00554fea);
                  }
                  local_4 = local_4 + 1;
                } while (local_4 < 8);
              }
            }
            if ((*(byte *)((int)&DAT_005482da + iVar1 + 1) & 0x80) != 0) {
              *(undefined1 *)(iVar15 + 0x45) = 1;
            }
            if (DAT_00558bd0 == '\0') {
              sVar14 = (&DAT_00565da6)[iVar6 * 0x278];
              if (*(short *)(&DAT_005482ca + iVar1) <= sVar14) {
                sVar14 = *(short *)(&DAT_005482ca + iVar1);
              }
              *(short *)(iVar15 + 0x46) = sVar14 - *(short *)(param_1 + 0x28);
              sVar14 = (&DAT_00565da8)[iVar6 * 0x278];
              if (*(short *)(&DAT_005482cc + iVar1) <= sVar14) {
                sVar14 = *(short *)(&DAT_005482cc + iVar1);
              }
              *(short *)(iVar15 + 0x48) = sVar14 - *(short *)(param_1 + 0x2a);
              sVar14 = (&DAT_00565da6)[iVar6 * 0x278];
              if (sVar14 <= *(short *)(&DAT_005482ca + iVar1)) {
                sVar14 = *(short *)(&DAT_005482ca + iVar1);
              }
              *(short *)(iVar15 + 100) = sVar14 - *(short *)(param_1 + 0x28);
              sVar14 = (&DAT_00565da8)[iVar6 * 0x278];
              if (sVar14 <= *(short *)(&DAT_005482cc + iVar1)) {
                sVar14 = *(short *)(&DAT_005482cc + iVar1);
              }
              *(short *)(iVar15 + 0x66) = sVar14 - *(short *)(param_1 + 0x2a);
            }
            else {
              *(short *)(iVar15 + 0x46) =
                   *(short *)(&DAT_005482ca + iVar1) - *(short *)(param_1 + 0x28);
              *(short *)(iVar15 + 0x48) =
                   *(short *)(&DAT_005482cc + iVar1) - *(short *)(param_1 + 0x2a);
              *(short *)(iVar15 + 100) = (&DAT_00565da6)[iVar6 * 0x278] - *(short *)(param_1 + 0x28)
              ;
              *(short *)(iVar15 + 0x66) =
                   (&DAT_00565da8)[iVar6 * 0x278] - *(short *)(param_1 + 0x2a);
            }
            *(short *)(iVar15 + 0x68) =
                 *(short *)(&DAT_005482ca + iVar1) - *(short *)(param_1 + 0x28);
            *(short *)(iVar15 + 0x6a) =
                 *(short *)(&DAT_005482cc + iVar1) - *(short *)(param_1 + 0x2a);
            *(short *)(iVar15 + 0x6c) = (&DAT_00565da6)[iVar6 * 0x278] - *(short *)(param_1 + 0x28);
            *(short *)(iVar15 + 0x6e) = (&DAT_00565da8)[iVar6 * 0x278] - *(short *)(param_1 + 0x2a);
            *(undefined2 *)(iVar15 + 0x56) = (&DAT_005658d8)[iVar6 * 0x278];
            *(ushort *)(iVar15 + 0x50) = (ushort)(byte)(&DAT_00565da4)[iVar10];
            *(ushort *)(iVar15 + 0x4e) = (ushort)(byte)(&DAT_00565da5)[iVar10];
            *(undefined4 *)(iVar15 + 0x60) = *(undefined4 *)(&DAT_00565dac + iVar10);
          }
        }
      }
    }
    local_12 = local_12 + 1;
  } while (local_12 < 8);
  if (DAT_00558bd0 == '\0') {
    local_12 = 0;
    do {
      iVar5 = param_1 + local_12 * 0x2c;
      if (*(char *)(iVar5 + 0x44) == '\0') goto LAB_004568fe;
      bVar17 = ((byte)((ushort)*(undefined2 *)
                                (&DAT_004fc2d2 +
                                ((int)*(short *)(iVar5 + 0x6c) + (int)*(short *)(param_1 + 0x28)) *
                                10 + (((int)*(short *)(iVar5 + 0x6e) +
                                      (int)*(short *)(param_1 + 0x2a)) * 10 << (DAT_004fc27e & 0x1f)
                                     )) >> 8) & 7) != 3;
      uVar9 = (int)*(short *)(iVar5 + 0x46) - (int)*(short *)(iVar5 + 100);
      uVar13 = (int)uVar9 >> 0x1f;
      if (((int)((uVar9 ^ uVar13) - uVar13) < 2) &&
         (uVar9 = (int)*(short *)(iVar5 + 0x48) - (int)*(short *)(iVar5 + 0x66),
         uVar13 = (int)uVar9 >> 0x1f, (int)((uVar9 ^ uVar13) - uVar13) < 2)) {
        if (((byte)((ushort)*(undefined2 *)
                             (&DAT_004fc2d2 +
                             ((int)*(short *)(iVar5 + 0x68) + (int)*(short *)(param_1 + 0x28)) * 10
                             + (((int)*(short *)(iVar5 + 0x6a) + (int)*(short *)(param_1 + 0x2a)) *
                                10 << (DAT_004fc27e & 0x1f))) >> 8) & 7) == 3) {
          if (bVar17) {
            cVar2 = *(char *)(iVar5 + 0x59);
            goto joined_r0x004568cc;
          }
        }
        else if (!bVar17) {
          cVar2 = *(char *)(iVar5 + 0x59);
joined_r0x004568cc:
          if (cVar2 == '\0') goto LAB_004568dc;
        }
      }
      else {
LAB_004568dc:
        *(short *)(iVar5 + 0x46) = *(short *)(iVar5 + 0x68);
        *(undefined2 *)(iVar5 + 0x48) = *(undefined2 *)(iVar5 + 0x6a);
        *(undefined2 *)(iVar5 + 0x6c) = *(undefined2 *)(iVar5 + 0x68);
        *(undefined2 *)(iVar5 + 0x6e) = *(undefined2 *)(iVar5 + 0x6a);
        *(undefined2 *)(iVar5 + 0x4e) = 0;
      }
LAB_004568fe:
      local_12 = local_12 + 1;
    } while (local_12 < 8);
  }
  sVar14 = 0;
  do {
    iVar5 = param_1 + sVar14 * 0x2c;
    if (*(char *)(iVar5 + 0x44) != '\0') {
      iVar6 = ((int)*(short *)(iVar5 + 0x48) * (int)*(short *)(param_1 + 0x20) +
              (int)*(short *)(iVar5 + 0x46)) * 0x1c + *(int *)(param_1 + 0x40);
      bVar12 = *(byte *)(iVar6 + 6) | 1;
      *(byte *)(iVar6 + 6) = bVar12;
      *(byte *)(iVar6 + 6) = ((char)sVar14 * '\x02' ^ bVar12) & 0xe ^ bVar12;
      uVar16 = *(ushort *)(iVar6 + 2);
      if (((uVar16 & 0x4000) != 0) && (*(short *)(iVar5 + 0x4e) == 0)) {
        *(ushort *)(iVar6 + 2) = uVar16 & 0xbfff;
        *(short *)(iVar5 + 0x56) = *(short *)(iVar5 + 0x56) + ((uVar16 & 0x3c00) >> 10);
      }
    }
    sVar14 = sVar14 + 1;
  } while (sVar14 < 8);
  sVar14 = 0;
  do {
    iVar5 = sVar14 * 0x2c + param_1;
    if (*(char *)(iVar5 + 0x44) != '\0') {
      if (*(short *)(iVar5 + 0x68) == *(short *)(iVar5 + 0x6c)) {
        *(undefined2 *)(iVar5 + 0x4a) = 0;
      }
      else if (*(short *)(iVar5 + 0x6c) < *(short *)(iVar5 + 0x68)) {
        *(short *)(iVar5 + 0x4a) = *(short *)(iVar5 + 0x4e) * DAT_004f4d18;
      }
      else {
        *(short *)(iVar5 + 0x4a) = 0x30 - *(short *)(iVar5 + 0x4e) * DAT_004f4d18;
      }
      if (*(short *)(iVar5 + 0x6a) == *(short *)(iVar5 + 0x6e)) {
        *(undefined2 *)(iVar5 + 0x4c) = 0;
      }
      else {
        if (*(short *)(iVar5 + 0x6e) < *(short *)(iVar5 + 0x6a)) {
          sVar4 = *(short *)(iVar5 + 0x4e) * DAT_004f4d18;
        }
        else {
          sVar4 = 0x30 - *(short *)(iVar5 + 0x4e) * DAT_004f4d18;
        }
        *(short *)(iVar5 + 0x4c) = sVar4;
      }
    }
    sVar14 = sVar14 + 1;
  } while (sVar14 < 8);
  return;
}

/* 00456a40 | cMapDisplay_ConstructTerrainData | decompiled */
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
      puVar3 = (ushort *)(&DAT_004fc2d0 + iVar2 * 10 + (sVar5 * 10 << (DAT_004fc27e & 0x1f)));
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

/* 00456b60 | cMapDisplay_ConstructHiddenData | decompiled */
void __fastcall cMapDisplay_ConstructHiddenData(int param_1)

{
  char cVar1;
  ushort uVar2;
  int iVar3;
  short sVar4;
  short sVar5;
  int iVar6;
  undefined *puVar7;
  int iVar8;
  short local_2;
  
  iVar3 = xcDisplay_xGetCurrentView();
  sVar4 = *(short *)(param_1 + 0x2a);
  iVar8 = *(int *)(param_1 + 0x40);
  iVar6 = (int)*(short *)(param_1 + 0x22) + (int)sVar4;
  if (sVar4 < iVar6) {
    do {
      sVar5 = *(short *)(param_1 + 0x28);
      iVar6 = iVar8;
      if ((int)sVar5 < (int)*(short *)(param_1 + 0x20) + (int)sVar5) {
        do {
          uVar2 = *(ushort *)(iVar6 + 8);
          iVar8 = iVar6 + 0x1c;
          sVar5 = sVar5 + 1;
          *(ushort *)(iVar6 + 8) = uVar2 & 0xfeff;
          *(ushort *)(iVar6 + 8) = uVar2 & 0xfefe;
          *(ushort *)(iVar6 + 8) = *(ushort *)(iVar6 + 8) & 0x1ff;
          *(byte *)(iVar6 + 6) = *(byte *)(iVar6 + 6) & 0xdf;
          iVar6 = iVar8;
        } while ((int)sVar5 < (int)*(short *)(param_1 + 0x28) + (int)*(short *)(param_1 + 0x20));
      }
      sVar4 = sVar4 + 1;
      iVar6 = (int)*(short *)(param_1 + 0x2a) + (int)*(short *)(param_1 + 0x22);
    } while (sVar4 < iVar6);
  }
  if (iVar3 == 0xd) {
    local_2 = *(short *)(param_1 + 0x2a);
    iVar8 = *(int *)(param_1 + 0x40);
    if ((int)local_2 < (int)*(short *)(param_1 + 0x22) + (int)local_2) {
      do {
        iVar6 = CONCAT22((short)((uint)iVar6 >> 0x10),*(short *)(param_1 + 0x28));
        iVar3 = (int)*(short *)(param_1 + 0x28);
        puVar7 = &DAT_004fc2d0 + iVar3 * 10 + (local_2 * 10 << (DAT_004fc27e & 0x1f));
        if (iVar3 < *(short *)(param_1 + 0x20) + iVar3) {
          do {
            if ((puVar7[3] & 0x20) != 0) {
              sVar4 = cMapDisplay_GetFoggy(iVar6,local_2);
              cVar1 = (&DAT_004f4d28)[sVar4];
              if (-1 < cVar1) {
                *(byte *)(iVar8 + 8) = *(byte *)(iVar8 + 8) | 1;
                *(ushort *)(iVar8 + 8) =
                     (cVar1 * 2 ^ *(ushort *)(iVar8 + 8)) & 0xfe ^ *(ushort *)(iVar8 + 8);
              }
            }
            sVar4 = (short)iVar6 + 1;
            iVar6 = CONCAT22((short)((uint)iVar6 >> 0x10),sVar4);
            iVar8 = iVar8 + 0x1c;
            puVar7 = puVar7 + 10;
          } while ((int)sVar4 < (int)*(short *)(param_1 + 0x28) + (int)*(short *)(param_1 + 0x20));
        }
        local_2 = local_2 + 1;
      } while ((int)local_2 < (int)*(short *)(param_1 + 0x2a) + (int)*(short *)(param_1 + 0x22));
    }
  }
  else if ((DAT_00534804._2_1_ & 0x20) != 0) {
    local_2 = *(short *)(param_1 + 0x2a);
    iVar8 = *(int *)(param_1 + 0x40);
    if ((int)local_2 < (int)*(short *)(param_1 + 0x22) + (int)local_2) {
      do {
        iVar6 = CONCAT22((short)((uint)iVar6 >> 0x10),*(short *)(param_1 + 0x28));
        iVar3 = (int)*(short *)(param_1 + 0x28);
        puVar7 = &DAT_004fc2d0 + iVar3 * 10 + (local_2 * 10 << (DAT_004fc27e & 0x1f));
        if (iVar3 < *(short *)(param_1 + 0x20) + iVar3) {
          do {
            if ((puVar7[3] & 0x20) != 0) {
              sVar4 = cMapDisplay_GetFoggy(iVar6,local_2);
              cVar1 = (&DAT_004f4d28)[sVar4];
              if (-1 < cVar1) {
                *(byte *)(iVar8 + 8) = *(byte *)(iVar8 + 8) | 1;
                *(ushort *)(iVar8 + 8) =
                     (cVar1 * 2 ^ *(ushort *)(iVar8 + 8)) & 0xfe ^ *(ushort *)(iVar8 + 8);
              }
            }
            sVar4 = (short)iVar6 + 1;
            iVar6 = CONCAT22((short)((uint)iVar6 >> 0x10),sVar4);
            iVar8 = iVar8 + 0x1c;
            puVar7 = puVar7 + 10;
          } while ((int)sVar4 < (int)*(short *)(param_1 + 0x28) + (int)*(short *)(param_1 + 0x20));
        }
        local_2 = local_2 + 1;
      } while ((int)local_2 < (int)*(short *)(param_1 + 0x2a) + (int)*(short *)(param_1 + 0x22));
    }
  }
  if ((DAT_00534804._2_1_ & 0x10) != 0) {
    local_2 = *(short *)(param_1 + 0x2a);
    iVar8 = *(int *)(param_1 + 0x40);
    if ((int)local_2 < (int)*(short *)(param_1 + 0x22) + (int)local_2) {
      do {
        iVar6 = CONCAT22((short)((uint)iVar6 >> 0x10),*(short *)(param_1 + 0x28));
        iVar3 = (int)*(short *)(param_1 + 0x28);
        puVar7 = &DAT_004fc2d0 + iVar3 * 10 + (local_2 * 10 << (DAT_004fc27e & 0x1f));
        if (iVar3 < *(short *)(param_1 + 0x20) + iVar3) {
          do {
            if ((puVar7[3] & 0x10) == 0) {
              sVar4 = cMapDisplay_GetUnseen(iVar6,local_2,1);
              cVar1 = (&DAT_004f4d28)[sVar4];
              if (-1 < cVar1) {
                *(byte *)(iVar8 + 9) = *(byte *)(iVar8 + 9) | 1;
                *(ushort *)(iVar8 + 8) = *(ushort *)(iVar8 + 8) & 0x1ff ^ (short)cVar1 << 9;
              }
            }
            sVar4 = (short)iVar6 + 1;
            iVar6 = CONCAT22((short)((uint)iVar6 >> 0x10),sVar4);
            iVar8 = iVar8 + 0x1c;
            puVar7 = puVar7 + 10;
          } while ((int)sVar4 < (int)*(short *)(param_1 + 0x28) + (int)*(short *)(param_1 + 0x20));
        }
        local_2 = local_2 + 1;
      } while ((int)local_2 < (int)*(short *)(param_1 + 0x2a) + (int)*(short *)(param_1 + 0x22));
    }
  }
  return;
}

/* 00456e50 | cMapDisplay_ConstructMovePathData | decompiled */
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
  short sVar13;
  int iVar14;
  int iVar15;
  short sVar16;
  int iVar17;
  
  iVar10 = xcDisplay_xGetCurrentView();
  sVar13 = *(short *)(param_1 + 0x22) * *(short *)(param_1 + 0x20);
  iVar14 = *(int *)(param_1 + 0x40);
  if (0 < sVar13) {
    do {
      *(byte *)(iVar14 + 7) = *(byte *)(iVar14 + 7) & 0xf0;
      uVar8 = *(ushort *)(iVar14 + 4);
      *(ushort *)(iVar14 + 4) = uVar8 & 0x7fff;
      sVar13 = sVar13 + -1;
      *(ushort *)(iVar14 + 4) = uVar8 & 0x7ff;
      iVar14 = iVar14 + 0x1c;
    } while (sVar13 != 0);
  }
  if ((iVar10 != 0xd) && (iVar14 = (int)DAT_00530160, (&DAT_0052f08a)[iVar14 * 0xfc] == -1)) {
    iVar10 = iVar14 * 0x4f0;
    if ((&DAT_005658c0)[iVar14 * 0x278] != 0) {
      psVar11 = (short *)(&DAT_005658ec + iVar10);
      if ((0 < *psVar11) && (sVar13 = *(short *)(&DAT_005658ea + iVar10), sVar13 < *psVar11)) {
        sVar2 = *(short *)(param_1 + 0x2a);
        sVar3 = *(short *)(param_1 + 0x2e);
        sVar4 = *(short *)(param_1 + 0x28);
        sVar5 = *(short *)(param_1 + 0x2c);
        do {
          iVar12 = iVar14 * 0x13c + (int)sVar13;
          sVar6 = *(short *)(&DAT_005658f4 + iVar12 * 4);
          iVar12 = iVar12 * 4;
          if ((((sVar4 <= sVar6) && (sVar6 <= sVar5)) &&
              (sVar9 = *(short *)(&DAT_005658f6 + iVar12), sVar2 <= sVar9)) && (sVar9 <= sVar3)) {
            iVar15 = ((int)(short)(sVar9 - sVar2) * (int)*(short *)(param_1 + 0x20) +
                     (int)(short)(sVar6 - sVar4)) * 0x1c + *(int *)(param_1 + 0x40);
            if ((int)sVar13 < *psVar11 + -1) {
              sVar16 = *(short *)(&DAT_005658fa + iVar12);
              if (*(short *)(&DAT_005658f8 + iVar12) < sVar6) {
                if (sVar16 < sVar9) {
                  uVar8 = *(ushort *)(iVar15 + 4) & 0xc7ff | 0x4000;
                }
                else if (sVar16 == sVar9) {
                  uVar8 = *(ushort *)(iVar15 + 4) & 0xbfff | 0x3800;
                }
                else {
                  uVar8 = *(ushort *)(iVar15 + 4) & 0xb7ff | 0x3000;
                }
                goto LAB_00457087;
              }
              if (*(short *)(&DAT_005658f8 + iVar12) != sVar6) {
                if (sVar16 < sVar9) {
                  uVar8 = *(ushort *)(iVar15 + 4) & 0x97ff | 0x1000;
                }
                else if (sVar16 == sVar9) {
                  uVar8 = *(ushort *)(iVar15 + 4) & 0x9fff | 0x1800;
                }
                else {
                  uVar8 = *(ushort *)(iVar15 + 4) & 0xa7ff | 0x2000;
                }
                goto LAB_00457087;
              }
              if (sVar16 < sVar9) {
                uVar8 = *(ushort *)(iVar15 + 4) & 0x8fff | 0x800;
                goto LAB_00457087;
              }
              puVar1 = (ushort *)(iVar15 + 4);
              if (sVar16 != sVar9) {
                uVar8 = *puVar1 & 0xafff | 0x2800;
                goto LAB_00457087;
              }
              *puVar1 = *puVar1 & 0x87ff;
            }
            else {
              uVar8 = *(ushort *)(iVar15 + 4) & 0xcfff | 0x4800;
LAB_00457087:
              *(ushort *)(iVar15 + 4) = uVar8;
            }
            sVar6 = *(short *)(&DAT_005658f6 + iVar12);
            if (sVar13 < 1) {
              iVar17 = (short)(&DAT_005658c0)[iVar14 * 0x278] * 0x1c;
              sVar9 = *(short *)(&DAT_005482ca + iVar17);
              sVar16 = *(short *)(&DAT_005482cc + iVar17);
            }
            else {
              sVar9 = *(short *)(&DAT_005658f0 + iVar12);
              sVar16 = *(short *)(&DAT_005658f2 + iVar12);
            }
            if (sVar9 < *(short *)(&DAT_005658f4 + iVar12)) {
              if (sVar16 < sVar6) {
                bVar7 = *(byte *)(iVar15 + 7) & 0xf7 | 7;
              }
              else if (sVar16 == sVar6) {
                bVar7 = *(byte *)(iVar15 + 7) & 0xf6 | 6;
              }
              else {
                bVar7 = *(byte *)(iVar15 + 7) & 0xf5 | 5;
              }
LAB_0045712c:
              *(byte *)(iVar15 + 7) = bVar7;
            }
            else {
              if (sVar9 != *(short *)(&DAT_005658f4 + iVar12)) {
                if (sVar16 < sVar6) {
                  bVar7 = *(byte *)(iVar15 + 7) & 0xf1 | 1;
                }
                else if (sVar16 == sVar6) {
                  bVar7 = *(byte *)(iVar15 + 7) & 0xf2 | 2;
                }
                else {
                  bVar7 = *(byte *)(iVar15 + 7) & 0xf3 | 3;
                }
                goto LAB_0045712c;
              }
              if (sVar16 < sVar6) {
                *(byte *)(iVar15 + 7) = *(byte *)(iVar15 + 7) & 0xf0;
              }
              else {
                if (sVar16 != sVar6) {
                  bVar7 = *(byte *)(iVar15 + 7) & 0xf4 | 4;
                  goto LAB_0045712c;
                }
                *(byte *)(iVar15 + 7) = *(byte *)(iVar15 + 7) & 0xf0;
              }
            }
            *(ushort *)(iVar15 + 4) =
                 *(ushort *)(iVar15 + 4) & 0x7fff ^
                 (ushort)(sVar13 < *(short *)(&DAT_005658ee + iVar10)) << 0xf;
          }
          sVar13 = sVar13 + 1;
        } while (sVar13 < *psVar11);
      }
    }
  }
  return;
}

/* 00457170 | cMapDisplay_ConstructCityData | decompiled */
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
          uVar11 = puVar10[9] & 0xfff9 | 9;
          uVar8 = (ushort)((puVar10[1] & 0x3c00) != 0) * 0x400;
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
LAB_00457a37:
            (puVar10 + iVar9 * 0xe)[0xd] = sVar7;
          }
          break;
        case 3:
          *(undefined1 *)(puVar10 + 8) = 1;
          uVar11 = puVar10[9] & 0xfffa | 10;
          uVar8 = (ushort)((puVar10[1] & 0x3c00) != 0) * 0x400;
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
            goto LAB_00457a37;
          }
        }
      }
      local_e = local_e + 1;
      puVar10 = puVar10 + 0xe;
    } while (local_e < sVar6);
  }
  return;
}

/* 00457a70 | cMapDisplay_ConstructRuinData | decompiled */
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
  
  bVar2 = (byte)DAT_00558f98 & 0x1f;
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

/* 00457e00 | cMapDisplay_DrawData | decompiled */
void __fastcall cMapDisplay_DrawData(ushort *param_1,ushort *param_2)

{
  uint3 uVar1;
  undefined3 uVar2;
  ushort *puVar3;
  char cVar4;
  ushort uVar5;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  undefined2 extraout_var_02;
  undefined2 extraout_var_03;
  undefined2 uVar8;
  ushort *puVar6;
  undefined2 extraout_var_04;
  undefined2 extraout_var_05;
  undefined2 extraout_var_06;
  undefined4 uVar7;
  ushort uVar9;
  short sVar10;
  ushort *puVar11;
  int iVar12;
  ushort *extraout_ECX;
  ushort *extraout_ECX_00;
  ushort *extraout_ECX_01;
  ushort *extraout_ECX_02;
  ushort *extraout_ECX_03;
  ushort *extraout_ECX_04;
  ushort *extraout_ECX_05;
  ushort *extraout_ECX_06;
  ushort *extraout_ECX_07;
  ushort *extraout_ECX_08;
  ushort *extraout_ECX_09;
  ushort *extraout_ECX_10;
  ushort *extraout_ECX_11;
  ushort *extraout_ECX_12;
  ushort *extraout_ECX_13;
  undefined2 extraout_var_07;
  ushort *extraout_ECX_14;
  ushort *extraout_ECX_15;
  ushort *extraout_ECX_16;
  ushort *extraout_ECX_17;
  ushort *extraout_ECX_18;
  ushort *extraout_ECX_19;
  ushort *extraout_ECX_20;
  ushort *extraout_ECX_21;
  ushort *extraout_ECX_22;
  ushort *extraout_ECX_23;
  ushort *extraout_ECX_24;
  ushort *extraout_ECX_25;
  ushort *extraout_ECX_26;
  ushort *extraout_ECX_27;
  ushort *extraout_ECX_28;
  undefined2 uVar13;
  ushort *extraout_ECX_29;
  ushort *extraout_ECX_30;
  byte bVar14;
  ushort *extraout_EDX;
  ushort *extraout_EDX_00;
  ushort *extraout_EDX_01;
  ushort *extraout_EDX_02;
  ushort *extraout_EDX_03;
  ushort *extraout_EDX_04;
  ushort *extraout_EDX_05;
  ushort *extraout_EDX_06;
  ushort *extraout_EDX_07;
  ushort *extraout_EDX_08;
  ushort *extraout_EDX_09;
  ushort *extraout_EDX_10;
  ushort *extraout_EDX_11;
  ushort *extraout_EDX_12;
  ushort *extraout_EDX_13;
  ushort *extraout_EDX_14;
  ushort *extraout_EDX_15;
  ushort *extraout_EDX_16;
  ushort *extraout_EDX_17;
  ushort *extraout_EDX_18;
  ushort *extraout_EDX_19;
  ushort *extraout_EDX_20;
  ushort *extraout_EDX_21;
  ushort *extraout_EDX_22;
  ushort *extraout_EDX_23;
  ushort *extraout_EDX_24;
  ushort *extraout_EDX_25;
  ushort *extraout_EDX_26;
  ushort *extraout_EDX_27;
  ushort *extraout_EDX_28;
  ushort *extraout_EDX_29;
  ushort *extraout_EDX_30;
  undefined2 uVar15;
  uint unaff_EBX;
  uint uVar16;
  int iVar17;
  short sVar18;
  ushort *puVar19;
  uint uVar20;
  ushort *puVar21;
  int iVar22;
  ulonglong uVar23;
  longlong lVar24;
  undefined4 local_14;
  short local_10;
  short local_e;
  undefined2 uStack_a;
  
  uVar16 = unaff_EBX & 0xffff0000;
  puVar21 = *(ushort **)(param_1 + 0x20);
  puVar11 = param_1;
  if (0 < (short)param_1[0x11]) {
    do {
      sVar18 = 0;
      if (0 < (short)param_1[0x10]) {
        do {
          if (((*(char *)((int)param_1 + 0x1a5) != '\0') || ((puVar21[3] & 0x20) != 0)) &&
             (((byte)(puVar21[4] >> 8) & 0xfe) != 0xe)) {
            if (((puVar21[1] & 0x4000) != 0) && ((puVar21[3] & 0x10) != 0)) {
              param_2 = (ushort *)(int)(short)DAT_00558f98;
              puVar11 = (ushort *)(puVar21[2] & 0xf);
              if (puVar11 != param_2) {
                puVar21[1] = puVar21[1] & 0xbfff;
              }
            }
            bVar14 = (byte)puVar21[3];
            if ((bVar14 & 1) != 0) {
              puVar11 = (ushort *)(uint)((bVar14 & 0xe) >> 1);
              param_2 = (ushort *)((int)puVar11 * 0x2c);
              if ((*(char *)((int)(param_2 + 0x2d) + (int)param_1) != '\0') &&
                 (param_2 = (ushort *)(int)(short)DAT_00558f98, param_2 != puVar11)) {
                *(byte *)(puVar21 + 3) = bVar14 & 0xfe;
              }
            }
          }
          sVar18 = sVar18 + 1;
          puVar21 = puVar21 + 0xe;
        } while (sVar18 < (short)param_1[0x10]);
      }
      sVar18 = (short)uVar16 + 1;
      uVar16 = CONCAT22((short)(uVar16 >> 0x10),sVar18);
    } while (sVar18 < (short)param_1[0x11]);
  }
  local_14._2_2_ = 0;
  local_e = 0;
  puVar19 = *(ushort **)(param_1 + 0x20);
  if (0 < (short)param_1[0x11]) {
    do {
      local_10 = 0;
      local_14 = (uint)local_14._2_2_ << 0x10;
      if (0 < (short)param_1[0x10]) {
        do {
          if (((*(char *)((int)param_1 + 0x1a5) != '\0') || ((puVar19[3] & 0x20) != 0)) &&
             (((byte)(puVar19[4] >> 8) & 0xfe) != 0xe)) {
            uVar9 = *puVar19;
            uVar8 = (undefined2)((uint)puVar21 >> 0x10);
            if ((uVar9 & 0x1f) == 0x15) {
              puVar21 = (ushort *)CONCAT22(uVar8,((uVar9 & 0xe0) >> 5) * 0x30);
              uVar8 = (undefined2)(uVar16 >> 0x10);
              uVar5 = param_1[0x14] + param_1[0x1e] + local_10 & 3;
LAB_0045807e:
              uVar16 = CONCAT22(uVar8,uVar5 * 0x30);
            }
            else {
              if (10 < (uVar9 & 0x1f)) {
LAB_0045800e:
                iVar12 = ((int)local_10 + (int)(short)param_1[0x14]) % 3;
                iVar22 = ((int)(short)param_1[0x15] + (int)(short)local_14._2_2_) % 3;
                puVar21 = (ushort *)
                          CONCAT22((short)((uint)iVar12 >> 0x10),
                                   ((short)iVar12 + (((uVar9 & 0x3e0) >> 5) % 6) * 3) * 0x30);
                uVar8 = (undefined2)((uint)iVar22 >> 0x10);
                uVar5 = (short)iVar22 + ((uVar9 & 0x3e0) / 6 >> 5) * 3;
                goto LAB_0045807e;
              }
              if ((&DAT_0052e384)[(uVar9 & 0x1f) * 0x2c] == 1) {
                uVar5 = param_1[0x14] + param_1[0x15] + local_14._2_2_ + local_10 & 3;
                uVar16 = CONCAT22(uVar8,uVar9) & 0xffff00e0;
                puVar21 = (ushort *)CONCAT22((short)(uVar16 >> 0x10),((ushort)uVar16 >> 5) * 0x30);
                if (DAT_0055d16d == '\0') {
                  uVar16 = (uint)(ushort)((((uVar9 & 0x300) >> 5) + uVar5 * 0x20) * 6);
                }
                else {
                  uVar16 = (uint)(ushort)(((DAT_004f4d14 + uVar5 & 3) * 0x20 +
                                          ((uVar9 & 0x300) >> 5)) * 6);
                }
              }
              else {
                if (10 < (uVar9 & 0x1f)) goto LAB_0045800e;
                uVar16 = CONCAT22(uVar8,uVar9) & 0xffff00e0;
                puVar21 = (ushort *)CONCAT22((short)(uVar16 >> 0x10),((ushort)uVar16 >> 5) * 0x30);
                uVar16 = (uint)(ushort)(((uVar9 & 0x300) >> 5) * 6);
              }
            }
            iVar12 = (int)local_e;
            xBlit((uVar9 & 0x1f) + 0xb,(int)(short)puVar21,(int)(short)uVar16,0x30,0x30,0x27,
                  (int)(short)local_14,iVar12);
            uVar1 = CONCAT21(extraout_var,(char)(*puVar19 >> 8)) & 0xffff1c;
            uVar8 = (undefined2)(uVar1 >> 8);
            puVar11 = extraout_ECX;
            param_2 = extraout_EDX;
            if ((char)uVar1 == '\x14') {
              uVar16 = (uint)(short)local_14;
              xTrans(0x77,((puVar19[7] & 0xe0) >> 5) * 0x30,((puVar19[7] & 0x300) >> 5) * 6,0x30,
                     0x30,0x27,uVar16,iVar12);
              puVar11 = extraout_ECX_00;
              param_2 = extraout_EDX_00;
              uVar8 = extraout_var_00;
            }
            uVar1 = CONCAT21(uVar8,(char)(*puVar19 >> 8)) & 0xffff1c;
            uVar8 = (undefined2)(uVar1 >> 8);
            if ((char)uVar1 == '\x04') {
              uVar9 = puVar19[7];
              uVar20 = CONCAT22((short)((uint)puVar21 >> 0x10),uVar9) & 0xffff00e0;
              uVar16 = (uint)(short)local_14;
              sVar18 = ((ushort)uVar20 >> 5) * 0x30;
              puVar21 = (ushort *)CONCAT22((short)(uVar20 >> 0x10),sVar18);
              xTrans((uVar9 & 0xf) + 0x21,sVar18,((uVar9 & 0x300) >> 5) * 6,0x30,0x30,0x27,uVar16,
                     iVar12);
              puVar11 = extraout_ECX_01;
              param_2 = extraout_EDX_01;
              uVar8 = extraout_var_01;
            }
            uVar1 = CONCAT21(uVar8,(char)(*puVar19 >> 8)) & 0xffff1c;
            uVar8 = (undefined2)(uVar1 >> 8);
            if ((char)uVar1 == '\x10') {
              uVar9 = puVar19[7];
              if ((uVar9 & 8) == 0) {
                uVar5 = param_1[0x14];
                if ((uVar9 & 0x10) == 0) {
                  sVar18 = uVar5 + param_1[0x1f];
                }
                else {
LAB_00458196:
                  sVar18 = uVar5 + param_1[0x1e];
                }
              }
              else {
                uVar5 = param_1[0x14];
                if ((uVar9 & 0x20) != 0) goto LAB_00458196;
                sVar18 = uVar5 + param_1[0x1f];
              }
              uVar16 = ((uVar9 & 8) == 0) - 1 & 0xffff00c0;
              sVar18 = (short)uVar16 + (sVar18 + local_10 & 3U) * 0x30;
              puVar21 = (ushort *)CONCAT22((short)(uVar16 >> 0x10),sVar18);
              uVar16 = (uint)sVar18;
              xTrans(0x50,(uVar9 & 7) * 0x30,uVar16,0x30,0x30,0x27,(int)(short)local_14,iVar12);
              puVar11 = extraout_ECX_02;
              param_2 = extraout_EDX_02;
              uVar8 = extraout_var_02;
            }
            if ((char)puVar19[0xb] != '\0') {
              cMapDisplay_DrawRuinSquare
                        (0x27,local_14,CONCAT22((short)local_14,local_e),1,(int)puVar19 + 0x17);
              puVar11 = extraout_ECX_03;
              param_2 = extraout_EDX_03;
              uVar8 = extraout_var_03;
            }
            if ((char)puVar19[8] != '\0') {
              cMapDisplay_DrawCitySquare
                        (0x27,local_14,CONCAT22((short)local_14,local_e),1,puVar19 + 9,
                         CONCAT22(uVar8,puVar19[0xc]));
              puVar11 = extraout_ECX_04;
              param_2 = extraout_EDX_04;
            }
          }
          local_10 = local_10 + 1;
          puVar19 = puVar19 + 0xe;
          local_14 = CONCAT22(local_14._2_2_,(short)local_14 + 0x30);
        } while (local_10 < (short)param_1[0x10]);
      }
      local_14._2_2_ = local_14._2_2_ + 1;
      local_e = local_e + 0x30;
    } while ((short)local_14._2_2_ < (short)param_1[0x11]);
  }
  local_14._2_2_ = 0;
  local_e = 0;
  puVar6 = *(ushort **)(param_1 + 0x20);
  puVar3 = puVar6;
  if (0 < (short)param_1[0x11]) {
    do {
      uVar8 = (undefined2)((uint)puVar6 >> 0x10);
      local_10 = 0;
      local_14._0_2_ = 0;
      if (0 < (short)param_1[0x10]) {
        do {
          uStack_a = (undefined2)((uint)puVar3 >> 0x10);
          if (((*(char *)((int)param_1 + 0x1a5) != '\0') ||
              (uVar23 = CONCAT44(param_2,puVar3), (puVar3[3] & 0x20) != 0)) &&
             (bVar14 = (byte)(puVar3[4] >> 8),
             uVar23 = (ulonglong)(CONCAT43(param_2,CONCAT21(uStack_a,bVar14)) & 0xfffffffffffffe) <<
                      8, (bVar14 & 0xfe) != 0xe)) {
            uVar9 = puVar3[2];
            puVar11 = (ushort *)CONCAT22((short)((uint)puVar11 >> 0x10),uVar9);
            if ((uVar9 & 0x10) != 0) {
              uVar9 = (uVar9 & 0x7e0) >> 5;
              xTrans(0x53,(uVar9 & 7) << 5,(uVar9 & 0xfff8) << 2,0x20,0x20,0x27,(short)local_14 + 8,
                     local_e + 8);
              puVar11 = extraout_ECX_05;
              param_2 = extraout_EDX_05;
            }
            uVar9 = puVar3[1];
            puVar19 = (ushort *)CONCAT22((short)((uint)puVar19 >> 0x10),uVar9);
            if (((uVar9 & 0x4000) != 0) && ((*puVar3 & 0x8000) == 0)) {
              puVar19 = (ushort *)(int)local_e;
              puVar21 = (ushort *)(int)(short)local_14;
              xTrans((puVar3[2] & 0xf) + 0x2f,((uVar9 & 0x1f) % 0xc) * 0x30,
                     (short)((uVar9 & 0xffff001f) / 0xc) * 0x30,0x30,0x30,0x27,puVar21,puVar19);
              puVar11 = puVar3;
              param_2 = extraout_EDX_06;
              if ((*(byte *)((int)puVar3 + 3) & 0x80) != 0) {
                puVar19 = puVar19 + 6;
                puVar21 = (ushort *)((int)puVar21 + 9);
                xTrans(0x37,(param_1[0x1e] & 7) * 0x1e + 0x150,0x42,0x1e,0x1e,0x27,puVar21,puVar19);
                puVar11 = extraout_ECX_06;
                param_2 = extraout_EDX_07;
              }
            }
            bVar14 = (byte)puVar3[3];
            uVar23 = CONCAT44(param_2,CONCAT31((int3)((uint)puVar3 >> 8),bVar14));
            if ((bVar14 & 1) != 0) {
              uVar9 = (ushort)((bVar14 & 0xe) >> 1);
              puVar19 = (ushort *)CONCAT22((short)((uint)puVar19 >> 0x10),uVar9);
              puVar11 = (ushort *)(uint)uVar9;
              puVar6 = param_1 + (int)puVar11 * 0x16;
              uVar23 = ZEXT48(puVar6);
              if ((*(char *)((int)puVar6 + 0x59) == '\0') &&
                 (uVar23 = ZEXT48(puVar6), *(char *)((int)puVar6 + 0x5b) == '\0')) {
                iVar12 = (int)(short)uVar9;
                if (DAT_00558bd0 == '\0') {
                  uVar5 = param_1[iVar12 * 0x16 + 0x28];
                  puVar21 = param_1 + iVar12 * 0x16;
                  cVar4 = isSideMoving(puVar19);
                  if ((cVar4 == '\0') && (uVar9 == DAT_00558f98)) {
                    sVar18 = 0x94;
                    if (3 < ((byte)param_1[0x1e] & 7)) {
                      sVar18 = 0xc5;
                    }
                  }
                  else {
                    uVar9 = (short)puVar21[0x27] >> 0xf;
                    sVar18 = (((puVar21[0x27] ^ uVar9) - uVar9 & 3 ^ uVar9) - uVar9) * 0x31 + 1;
                  }
                  puVar19 = (ushort *)(int)(short)(puVar21[0x23] * 0x30 + puVar21[0x25]);
                  uVar16 = (uint)(short)(puVar21[0x24] * 0x30 + puVar21[0x26]);
                  uVar23 = xTrans(*(undefined4 *)(puVar21 + 0x30),(int)(short)(uVar5 * 0x31 + 0x81),
                                  (int)sVar18,0x30,0x30,0x27,puVar19,uVar16);
                  cVar4 = *(char *)((int)puVar21 + 0x45);
                  puVar11 = extraout_ECX_08;
                }
                else {
                  puVar21 = param_1 + iVar12 * 0x16;
                  uVar16 = (uint)local_e;
                  puVar19 = (ushort *)(int)(short)local_14;
                  uVar23 = xTrans(iVar12 + 0x2f,
                                  (int)(short)(((short)param_1[iVar12 * 0x16 + 0x2a] % 0xc) * 0x30),
                                  (int)(short)(((short)param_1[iVar12 * 0x16 + 0x2a] / 0xc) * 0x30),
                                  0x30,0x30,0x27,puVar19,uVar16);
                  cVar4 = *(char *)((int)puVar21 + 0x45);
                  puVar11 = extraout_ECX_07;
                }
                if (cVar4 != '\0') {
                  uVar16 = uVar16 + 0xc;
                  puVar19 = (ushort *)((int)puVar19 + 9);
                  uVar23 = xTrans(0x37,(param_1[0x1e] & 7) * 0x1e + 0x150,0x42,0x1e,0x1e,0x27,
                                  puVar19,uVar16);
                  puVar11 = extraout_ECX_09;
                }
              }
            }
          }
          param_2 = (ushort *)(uVar23 >> 0x20);
          puVar3 = puVar3 + 0xe;
          local_10 = local_10 + 1;
          uVar8 = (undefined2)(uVar23 >> 0x10);
          local_14._0_2_ = (short)local_14 + 0x30;
        } while (local_10 < (short)param_1[0x10]);
      }
      local_14._2_2_ = local_14._2_2_ + 1;
      puVar6 = (ushort *)CONCAT22(uVar8,local_14._2_2_);
      local_e = local_e + 0x30;
    } while ((short)local_14._2_2_ < (short)param_1[0x11]);
  }
  uVar16 = uVar16 & 0xffff0000;
  iVar12 = *(int *)(param_1 + 0x20);
  local_14._2_2_ = 0;
  if (0 < (short)param_1[0x11]) {
    do {
      uVar8 = (undefined2)((uint)puVar6 >> 0x10);
      local_10 = 0;
      puVar21 = (ushort *)((uint)puVar21 & 0xffff0000);
      if (0 < (short)param_1[0x10]) {
        do {
          uVar8 = (undefined2)((uint)puVar6 >> 0x10);
          if (((*(char *)((int)param_1 + 0x1a5) != '\0') || ((*(byte *)(iVar12 + 6) & 0x20) != 0))
             && (uVar1 = CONCAT21(uVar8,(char)((ushort)*(undefined2 *)(iVar12 + 8) >> 8)) & 0xfffffe
                , uVar8 = (undefined2)(uVar1 >> 8), (char)uVar1 != '\x0e')) {
            if ((*(byte *)(iVar12 + 1) & 0x20) != 0) {
              xTrans((*(ushort *)(iVar12 + 0xc) & 7) + 0x73,(*(ushort *)(iVar12 + 0xc) & 0x38) * 6,
                     ((*(ushort *)(iVar12 + 0xc) & 0xc0) >> 3) * 6,0x30,0x30,0x27,
                     (int)(short)puVar21,(int)(short)uVar16);
              puVar11 = extraout_ECX_10;
              param_2 = extraout_EDX_08;
              uVar8 = extraout_var_04;
            }
            if (*(char *)(iVar12 + 0x16) != '\0') {
              bVar14 = *(byte *)(iVar12 + 0x17);
              param_2 = (ushort *)CONCAT31((int3)((uint)param_2 >> 8),bVar14);
              puVar11 = (ushort *)(uint)(bVar14 >> 5);
              uVar8 = 0;
              if (((&DAT_005530e5)[(int)puVar11 * 10] == '\0') || ((bVar14 & 0x10) == 0)) {
                cMapDisplay_DrawRuinSquare(0x27,puVar21,uVar16,2,iVar12 + 0x17);
                puVar11 = extraout_ECX_11;
                param_2 = extraout_EDX_09;
                uVar8 = extraout_var_05;
              }
            }
            if (*(char *)(iVar12 + 0x10) != '\0') {
              cMapDisplay_DrawCitySquare
                        (0x27,puVar21,uVar16,2,iVar12 + 0x12,
                         CONCAT22(uVar8,*(undefined2 *)(iVar12 + 0x18)));
              puVar11 = extraout_ECX_12;
              param_2 = extraout_EDX_10;
              uVar8 = extraout_var_06;
            }
          }
          puVar21 = (ushort *)CONCAT22((short)((uint)puVar21 >> 0x10),(short)puVar21 + 0x30);
          iVar12 = iVar12 + 0x1c;
          local_10 = local_10 + 1;
          puVar6 = (ushort *)CONCAT22(uVar8,local_10);
        } while (local_10 < (short)param_1[0x10]);
      }
      uVar16 = CONCAT22((short)(uVar16 >> 0x10),(short)uVar16 + 0x30);
      local_14._2_2_ = local_14._2_2_ + 1;
      puVar6 = (ushort *)CONCAT22(uVar8,local_14._2_2_);
    } while ((short)local_14._2_2_ < (short)param_1[0x11]);
  }
  local_14._2_2_ = 0;
  local_e = 0;
  puVar21 = *(ushort **)(param_1 + 0x20);
  if (0 < (short)param_1[0x11]) {
    do {
      local_10 = 0;
      local_14._0_2_ = 0;
      if (0 < (short)param_1[0x10]) {
        do {
          if (((*(char *)((int)param_1 + 0x1a5) != '\0') || ((puVar21[3] & 0x20) != 0)) &&
             (((byte)(puVar21[4] >> 8) & 0xfe) != 0xe)) {
            uVar9 = puVar21[1];
            iVar12 = CONCAT22((short)((uint)iVar12 >> 0x10),uVar9);
            if (((uVar9 & 0x4000) != 0) && ((*puVar21 & 0x8000) != 0)) {
              iVar12 = (int)(short)local_14;
              xTrans((puVar21[2] & 0xf) + 0x2f,((uVar9 & 0x1f) % 0xc) * 0x30,
                     (short)((uVar9 & 0xffff001f) / 0xc) * 0x30,0x30,0x30,0x27,iVar12,(int)local_e);
              puVar11 = puVar21;
              param_2 = extraout_EDX_11;
              if ((*(byte *)((int)puVar21 + 3) & 0x80) != 0) {
                iVar12 = iVar12 + 9;
                xTrans(0x37,(param_1[0x1e] & 7) * 0x1e + 0x150,0x42,0x1e,0x1e,0x27,iVar12,
                       local_e + 0xc);
                puVar11 = extraout_ECX_13;
                param_2 = extraout_EDX_12;
              }
            }
            uVar8 = (undefined2)((uint)puVar11 >> 0x10);
            uVar9 = puVar21[2];
            iVar12 = CONCAT22((short)((uint)iVar12 >> 0x10),uVar9);
            uVar5 = uVar9 & 0x7800;
            if (uVar5 != 0) {
              sVar18 = 0;
              if (uVar5 != 0x4800) {
                sVar18 = (uVar5 >> 0xb) - 1;
              }
              bVar14 = 0;
              if (uVar5 != 0x4800) {
                bVar14 = *(byte *)((int)puVar21 + 7) & 0xf;
              }
              if ((uVar9 & 0x8000) == 0) {
                sVar18 = sVar18 + 8;
              }
              xTrans(0xa3,(int)(short)(sVar18 << 5),(ushort)bVar14 << 5,0x20,0x20,0x27,
                     (short)local_14 + 8,local_e + 8);
              param_2 = extraout_EDX_13;
              uVar8 = extraout_var_07;
            }
            uVar9 = puVar21[1];
            puVar11 = (ushort *)CONCAT22(uVar8,uVar9);
            if ((uVar9 & 0x4000) == 0) goto LAB_004589fb;
            iVar12 = (int)local_e;
            iVar22 = (int)(short)local_14;
            xTrans((puVar21[2] & 0xf) + 0x5f,(int)(short)(((uVar9 & 0x3c00) >> 10) * 0x12 + -0x11),
                   (int)(short)((-(ushort)((*puVar21 & 0x4000) == 0) & 0xffdc) + 0x25),0x11,0x11,
                   0x27,iVar22,iVar12);
            puVar11 = puVar21;
            if ((*puVar21 & 0x8000) == 0) {
              if ((puVar21[3] & 0x40) == 0) {
                param_2 = extraout_EDX_14;
                if ((puVar21[3] & 0x80) != 0) {
                  iVar12 = iVar12 + 0xf;
                  sVar18 = (param_1[0x1e] & 3) * 8 + 0xb7;
                  goto LAB_004589f1;
                }
              }
              else {
                xTrans(0x38,0x3c,0x14,8,9,0x27,iVar22 + 4,iVar12 + 0xf);
                puVar11 = extraout_ECX_15;
                param_2 = extraout_EDX_17;
                if ((puVar21[3] & 0x80) != 0) {
                  iVar12 = iVar12 + 0x19;
                  sVar18 = (param_1[0x1e] & 3) * 8 + 0xb7;
                  goto LAB_004589f1;
                }
              }
            }
            else {
              uVar8 = 0x4f;
              if (((byte)param_1[0x1e] & 3) < 2) {
                uVar8 = 0x49;
              }
              xTrans((puVar21[2] & 0xf) + 0x5f,0,uVar8,8,4,0x27,iVar22 + 4,iVar12 + 0xf);
              if ((puVar21[3] & 0x40) == 0) {
                param_2 = extraout_EDX_15;
                if ((puVar21[3] & 0x80) != 0) {
                  iVar12 = iVar12 + 0x14;
                  sVar18 = (param_1[0x1e] & 3) * 8 + 0xb7;
                  goto LAB_004589f1;
                }
              }
              else {
                xTrans(0x38,0x3c,0x14,8,9,0x27,iVar22 + 4,iVar12 + 0x14);
                puVar11 = extraout_ECX_14;
                param_2 = extraout_EDX_16;
                if ((puVar21[3] & 0x80) != 0) {
                  iVar12 = iVar12 + 0x1e;
                  sVar18 = (param_1[0x1e] & 3) * 8 + 0xb7;
LAB_004589f1:
                  xTrans(0x38,sVar18,0x15,8,9,0x27,iVar22 + 4,iVar12);
                  puVar11 = extraout_ECX_16;
                  param_2 = extraout_EDX_18;
                }
              }
            }
LAB_004589fb:
            if (((byte)puVar21[3] & 1) != 0) {
              uVar9 = (ushort)(((byte)puVar21[3] & 0xe) >> 1);
              iVar12 = CONCAT22((short)((uint)iVar12 >> 0x10),uVar9);
              puVar11 = (ushort *)(uint)uVar9;
              param_2 = (ushort *)0x0;
              if ((*(char *)((int)param_1 + (int)puVar11 * 0x2c + 0x59) != '\0') ||
                 (*(char *)((int)param_1 + (int)puVar11 * 0x2c + 0x5b) != '\0')) {
                iVar22 = (int)(short)uVar9;
                if (DAT_00558bd0 == '\0') {
                  uVar5 = param_1[iVar22 * 0x16 + 0x28];
                  cVar4 = isSideMoving(iVar12);
                  if ((cVar4 == '\0') && (uVar9 == DAT_00558f98)) {
                    sVar18 = 0x94;
                    if (3 < ((byte)param_1[0x1e] & 7)) {
                      sVar18 = 0xc5;
                    }
                  }
                  else {
                    sVar18 = 1;
                    if (param_1[iVar22 * 0x16 + 0x29] != 0x10) {
                      uVar9 = (short)param_1[iVar22 * 0x16 + 0x27] >> 0xf;
                      sVar18 = (((param_1[iVar22 * 0x16 + 0x27] ^ uVar9) - uVar9 & 3 ^ uVar9) -
                               uVar9) * 0x31 + 1;
                    }
                  }
                  iVar17 = (int)(short)(param_1[iVar22 * 0x16 + 0x23] * 0x30 +
                                       param_1[iVar22 * 0x16 + 0x25]);
                  iVar12 = (int)(short)(param_1[iVar22 * 0x16 + 0x24] * 0x30 +
                                       param_1[iVar22 * 0x16 + 0x26]);
                  xTrans(*(undefined4 *)(param_1 + iVar22 * 0x16 + 0x30),
                         (int)(short)(uVar5 * 0x31 + 0x81),(int)sVar18,0x30,0x30,0x27,iVar17,iVar12)
                  ;
                  puVar11 = extraout_ECX_18;
                  param_2 = extraout_EDX_20;
                  if (*(char *)((int)param_1 + iVar22 * 0x2c + 0x45) != '\0') {
                    uVar9 = param_1[0x1e];
                    iVar12 = iVar12 + 0xc;
                    iVar17 = iVar17 + 9;
                    iVar22 = iVar12;
                    goto LAB_00458b8e;
                  }
                }
                else {
                  iVar12 = (int)(short)local_14;
                  xTrans(iVar22 + 0x2f,
                         (int)(short)(((short)param_1[iVar22 * 0x16 + 0x2a] % 0xc) * 0x30),
                         (int)(short)(((short)param_1[iVar22 * 0x16 + 0x2a] / 0xc) * 0x30),0x30,0x30
                         ,0x27,iVar12,(int)local_e);
                  puVar11 = extraout_ECX_17;
                  param_2 = extraout_EDX_19;
                  if (*(char *)((int)param_1 + iVar22 * 0x2c + 0x45) != '\0') {
                    uVar9 = param_1[0x1e];
                    iVar12 = iVar12 + 9;
                    iVar17 = iVar12;
                    iVar22 = local_e + 0xc;
LAB_00458b8e:
                    xTrans(0x37,(uVar9 & 7) * 0x1e + 0x150,0x42,0x1e,0x1e,0x27,iVar17,iVar22);
                    puVar11 = extraout_ECX_19;
                    param_2 = extraout_EDX_21;
                  }
                }
              }
            }
            bVar14 = (byte)puVar21[3];
            puVar11 = (ushort *)CONCAT31((int3)((uint)puVar11 >> 8),bVar14);
            if ((bVar14 & 1) != 0) {
              uVar16 = (uint)((bVar14 & 0xe) >> 1);
              sVar18 = param_1[uVar16 * 0x16 + 0x2b] * 0x12 + -0x11;
              if (((byte)param_1[0x1e] & 7) < 4) {
                sVar10 = (-(ushort)((char)param_1[uVar16 * 0x16 + 0x2c] == '\0') & 0xffdc) + 0x25;
              }
              else {
                sVar10 = (-(ushort)((char)param_1[uVar16 * 0x16 + 0x2c] == '\0') & 0xffdc) + 0x37;
              }
              if (DAT_00558bd0 == '\0') {
                iVar22 = (int)(short)(param_1[uVar16 * 0x16 + 0x23] * 0x30 +
                                     param_1[uVar16 * 0x16 + 0x25]);
                iVar12 = (int)(short)(param_1[uVar16 * 0x16 + 0x24] * 0x30 +
                                     param_1[uVar16 * 0x16 + 0x26]);
                xTrans(uVar16 + 0x5f,(int)sVar18,(int)sVar10,0x11,0x11,0x27,iVar22,iVar12);
                if (*(char *)((int)param_1 + uVar16 * 0x2c + 0x59) == '\0') {
                  if ((char)param_1[uVar16 * 0x16 + 0x2e] == '\0') {
                    bVar14 = *(byte *)((int)param_1 + uVar16 * 0x2c + 0x5d);
                    puVar11 = extraout_ECX_24;
                    param_2 = extraout_EDX_26;
                    goto joined_r0x00458e78;
                  }
                  iVar22 = iVar22 + 4;
                  xTrans(0x38,0x3c,0x14,8,9,0x27,iVar22,iVar12 + 0xf);
                  puVar11 = extraout_ECX_27;
                  param_2 = extraout_EDX_29;
                  if (*(char *)((int)param_1 + uVar16 * 0x2c + 0x5d) != '\0') {
                    iVar12 = iVar12 + 0x19;
                    sVar18 = (param_1[0x1e] & 3) * 8 + 0xb7;
                    goto LAB_00458e9e;
                  }
                }
                else {
                  uVar8 = 0x4f;
                  if (((byte)param_1[0x1e] & 3) < 2) {
                    uVar8 = 0x49;
                  }
                  iVar22 = iVar22 + 4;
                  xTrans((puVar21[2] & 0xf) + 0x5f,0,uVar8,8,4,0x27,iVar22,iVar12 + 0xf);
                  if ((char)param_1[uVar16 * 0x16 + 0x2e] == '\0') {
                    puVar11 = extraout_ECX_25;
                    param_2 = extraout_EDX_27;
                    if (*(char *)((int)param_1 + uVar16 * 0x2c + 0x5d) != '\0') {
                      iVar12 = iVar12 + 0x14;
                      sVar18 = (param_1[0x1e] & 3) * 8 + 0xb7;
                      goto LAB_00458e9e;
                    }
                  }
                  else {
                    xTrans(0x38,0x3c,0x14,8,9,0x27,iVar22,iVar12 + 0x14);
                    puVar11 = extraout_ECX_26;
                    param_2 = extraout_EDX_28;
                    if (*(char *)((int)param_1 + uVar16 * 0x2c + 0x5d) != '\0') {
                      iVar12 = iVar12 + 0x1e;
                      sVar18 = (param_1[0x1e] & 3) * 8 + 0xb7;
LAB_00458e9e:
                      xTrans(0x38,sVar18,0x15,8,9,0x27,iVar22,iVar12);
                      puVar11 = extraout_ECX_28;
                      param_2 = extraout_EDX_30;
                    }
                  }
                }
              }
              else {
                iVar12 = (int)local_e;
                iVar22 = (int)(short)local_14;
                xTrans(uVar16 + 0x5f,(int)sVar18,(int)sVar10,0x11,0x11,0x27,iVar22,iVar12);
                if (*(char *)((int)param_1 + uVar16 * 0x2c + 0x59) == '\0') {
                  if ((char)param_1[uVar16 * 0x16 + 0x2e] == '\0') {
                    puVar11 = extraout_ECX_20;
                    param_2 = extraout_EDX_22;
                    if (*(char *)((int)param_1 + uVar16 * 0x2c + 0x5d) != '\0') {
                      iVar22 = iVar22 + 4;
                      sVar18 = (param_1[0x1e] & 3) * 8 + 0xb7;
                      goto LAB_00458e9e;
                    }
                  }
                  else {
                    xTrans(0x38,0x3c,0x14,8,9,0x27,iVar22,iVar12);
                    puVar11 = extraout_ECX_23;
                    param_2 = extraout_EDX_25;
                    if (*(char *)((int)param_1 + uVar16 * 0x2c + 0x5d) != '\0') {
                      iVar12 = iVar12 + 5;
                      sVar18 = (param_1[0x1e] & 3) * 8 + 0xb7;
                      goto LAB_00458e8d;
                    }
                  }
                }
                else {
                  xTrans((puVar21[2] & 0xf) + 0x5f,0,0x49,8,8,0x27,iVar22,iVar12);
                  if ((char)param_1[uVar16 * 0x16 + 0x2e] == '\0') {
                    puVar11 = extraout_ECX_21;
                    param_2 = extraout_EDX_23;
                    if ((puVar21[3] & 0x80) != 0) {
                      iVar12 = iVar12 + 5;
                      sVar18 = (param_1[0x1e] & 3) * 8 + 0xb7;
                      goto LAB_00458e8d;
                    }
                  }
                  else {
                    xTrans(0x38,0x3c,0x14,8,9,0x27,iVar22,iVar12 + 5);
                    bVar14 = (byte)puVar21[3] & 0x80;
                    puVar11 = extraout_ECX_22;
                    param_2 = extraout_EDX_24;
joined_r0x00458e78:
                    if (bVar14 != 0) {
                      iVar12 = iVar12 + 0xf;
                      sVar18 = (param_1[0x1e] & 3) * 8 + 0xb7;
LAB_00458e8d:
                      iVar22 = iVar22 + 4;
                      goto LAB_00458e9e;
                    }
                  }
                }
              }
            }
          }
          puVar21 = puVar21 + 0xe;
          local_10 = local_10 + 1;
          local_14._0_2_ = (short)local_14 + 0x30;
        } while (local_10 < (short)param_1[0x10]);
      }
      local_14._2_2_ = local_14._2_2_ + 1;
      local_e = local_e + 0x30;
    } while ((short)local_14._2_2_ < (short)param_1[0x11]);
  }
  uVar15 = (undefined2)((uint)param_2 >> 0x10);
  uVar13 = (undefined2)((uint)puVar11 >> 0x10);
  iVar12 = *(int *)(param_1 + 0x20);
  uVar7 = 0;
  uVar8 = 0;
  local_14._2_2_ = 0;
  local_e = 0;
  if (0 < (short)param_1[0x11]) {
    do {
      lVar24 = CONCAT44(param_2,uVar7);
      uVar8 = (undefined2)((uint)uVar7 >> 0x10);
      sVar18 = 0;
      sVar10 = 0;
      if (0 < (short)param_1[0x10]) {
        do {
          uVar7 = (undefined4)((ulonglong)lVar24 >> 0x20);
          if ((*(char *)((int)param_1 + 0x1a5) != '\0') || ((*(byte *)(iVar12 + 6) & 0x20) != 0)) {
            uVar9 = *(ushort *)(iVar12 + 8);
            puVar11 = (ushort *)CONCAT22((short)((uint)puVar11 >> 0x10),uVar9);
            bVar14 = (byte)(uVar9 >> 8);
            uVar2 = CONCAT21((short)((ulonglong)lVar24 >> 0x10),bVar14);
            lVar24 = (ulonglong)(CONCAT43(uVar7,uVar2) & 0xfffffffffffffe) << 8;
            if (((bVar14 & 0xfe) != 0xe) &&
               (lVar24 = (ulonglong)(CONCAT43(uVar7,uVar2) & 0xfffffffffffffe) << 8,
               (uVar9 & 1) != 0)) {
              lVar24 = xMaskDarken(0x48,((short)((uVar9 & 0xe) << 8) >> 9) * 0x31,
                                   (int)(short)((((short)(uVar9 << 8) >> 0xc) + 2) * 0x31),0x30,0x30
                                   ,0x27,(int)sVar18,(int)local_e);
              puVar11 = extraout_ECX_29;
            }
          }
          if (((*(char *)((int)param_1 + 0x1a5) != '\0') || ((*(byte *)(iVar12 + 6) & 0x20) != 0))
             && ((*(byte *)(iVar12 + 9) & 1) != 0)) {
            lVar24 = xTrans(0x48,((*(ushort *)(iVar12 + 8) & 0xe00) >> 9) * 0x31,
                            (int)(short)(((short)*(ushort *)(iVar12 + 8) >> 0xc) * 0x31),0x30,0x30,
                            0x27,(int)sVar18,(int)local_e);
            puVar11 = extraout_ECX_30;
          }
          param_2 = (ushort *)((ulonglong)lVar24 >> 0x20);
          uVar8 = (undefined2)((ulonglong)lVar24 >> 0x10);
          sVar10 = sVar10 + 1;
          iVar12 = iVar12 + 0x1c;
          sVar18 = sVar18 + 0x30;
        } while (sVar10 < (short)param_1[0x10]);
      }
      uVar15 = (undefined2)((uint)param_2 >> 0x10);
      uVar13 = (undefined2)((uint)puVar11 >> 0x10);
      local_14._2_2_ = local_14._2_2_ + 1;
      uVar7 = CONCAT22(uVar8,local_14._2_2_);
      local_e = local_e + 0x30;
    } while ((short)local_14._2_2_ < (short)param_1[0x11]);
  }
  rjkDisplayRoutine(*(undefined4 *)(param_1 + 0x20),CONCAT22(uVar8,param_1[0x14]),
                    CONCAT22(uVar15,param_1[0x15]),CONCAT22(uVar13,param_1[0x11]),
                    CONCAT22(uVar8,param_1[0x10]));
  return;
}

/* 00459020 | cMapDisplay_DrawCitySquare | decompiled */
void __fastcall
cMapDisplay_DrawCitySquare
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4,undefined2 param_5,
          short param_6,ushort *param_7,undefined2 param_8)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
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
  undefined2 extraout_var_20;
  undefined2 extraout_var_21;
  undefined2 uVar5;
  undefined2 extraout_var_22;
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
  ushort uVar6;
  uint uVar7;
  bool bVar8;
  
  if ((param_6 == 1) || (bVar2 = false, param_6 == 0)) {
    bVar2 = true;
  }
  if ((param_6 == 2) || (param_6 == 0)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  uVar6 = *param_7;
  uVar4 = CONCAT22((short)((uint)param_2 >> 0x10),uVar6) & 0xffff0300;
  if ((uVar6 & 0x300) == 0) {
    bVar1 = false;
  }
  bVar8 = (uVar6 & 0x300) == 0;
  uVar3 = uVar6 & 0xf;
  uVar6 = (ushort)uVar4;
  uVar5 = (undefined2)(uVar4 >> 0x10);
  switch(uVar3) {
  case 0:
    if ((bVar2) && (bVar8)) {
      uVar3 = cMapDisplay_DrawCityElement
                        (param_3,param_4 & 0xffff,param_5,1,0,0,0x17,0x10,0x19,0x20,(char)param_7[1]
                         ,CONCAT22(uVar5,uVar6 >> 8),0);
    }
    param_4 = param_4 & 0xffff;
    if (bVar1) {
      uVar4 = CONCAT22((short)(uVar3 >> 0x10),*param_7) & 0xffff0300;
      cMapDisplay_DrawCityElement
                (param_3,param_4,param_5,1,0,0,0x17,0x10,0x19,0x20,(char)param_7[1],
                 CONCAT22((short)(uVar4 >> 0x10),(ushort)uVar4 >> 8),0);
      uVar4 = CONCAT22(extraout_var_21,*param_7) & 0xffff0300;
      uVar5 = (undefined2)(uVar4 >> 0x10);
      cMapDisplay_DrawCityElement
                (param_3,param_4,param_5,6,0,0,0x1d,0x16,0x13,0x14,
                 CONCAT22(uVar5,(ushort)(byte)param_7[1]),*param_7 >> 10,
                 CONCAT22(uVar5,(ushort)uVar4 >> 8));
      uVar3 = CONCAT22(extraout_var_22,*param_7) & 0xffff0300;
      uVar5 = (undefined2)(uVar3 >> 0x10);
      uVar4 = CONCAT22(extraout_var,*param_7) & 0xffff00f0;
      cMapDisplay_DrawCityElement
                (param_3,param_4,param_5,5,0,0,0x17,0x10,0x19,0x20,
                 CONCAT22(uVar5,(ushort)(byte)param_7[1]),
                 CONCAT22((short)(uVar4 >> 0x10),(ushort)uVar4 >> 4),
                 CONCAT22(uVar5,(ushort)uVar3 >> 8));
      return;
    }
    break;
  case 1:
    if ((bVar2) && (bVar8)) {
      uVar3 = cMapDisplay_DrawCityElement
                        (param_3,param_4 & 0xffff,param_5,1,0x19,0,0,0x10,0x30,0x20,(char)param_7[1]
                         ,CONCAT22(uVar5,uVar6 >> 8),0);
    }
    param_4 = param_4 & 0xffff;
    if (bVar1) {
      uVar4 = CONCAT22((short)(uVar3 >> 0x10),*param_7) & 0xffff0300;
      cMapDisplay_DrawCityElement
                (param_3,param_4,param_5,1,0x19,0,0,0x10,0x30,0x20,(char)param_7[1],
                 CONCAT22((short)(uVar4 >> 0x10),(ushort)uVar4 >> 8),0);
      uVar4 = CONCAT22(extraout_var_23,*param_7) & 0xffff0300;
      uVar5 = (undefined2)(uVar4 >> 0x10);
      cMapDisplay_DrawCityElement
                (param_3,param_4,param_5,6,0xe,0,0,0x16,1,0x14,
                 CONCAT22(uVar5,(ushort)(byte)param_7[1]),*param_7 >> 10,
                 CONCAT22(uVar5,(ushort)uVar4 >> 8));
      uVar3 = CONCAT22(extraout_var_24,*param_7) & 0xffff0300;
      uVar5 = (undefined2)(uVar3 >> 0x10);
      uVar4 = CONCAT22(extraout_var_00,*param_7) & 0xffff00f0;
      cMapDisplay_DrawCityElement
                (param_3,param_4,param_5,5,0x19,0,0,0x10,0x30,0x20,
                 CONCAT22(uVar5,(ushort)(byte)param_7[1]),
                 CONCAT22((short)(uVar4 >> 0x10),(ushort)uVar4 >> 4),
                 CONCAT22(uVar5,(ushort)uVar3 >> 8));
      return;
    }
    break;
  case 2:
    if ((bVar2) && (bVar8)) {
      uVar3 = cMapDisplay_DrawCityElement
                        (param_3,param_4 & 0xffff,param_5,1,0x49,0,0,0x10,0x30,0x20,(char)param_7[1]
                         ,CONCAT22(uVar5,uVar6 >> 8),0);
    }
    param_4 = param_4 & 0xffff;
    if (bVar1) {
      uVar4 = CONCAT22((short)(uVar3 >> 0x10),*param_7) & 0xffff0300;
      cMapDisplay_DrawCityElement
                (param_3,param_4,param_5,1,0x49,0,0,0x10,0x30,0x20,(char)param_7[1],
                 CONCAT22((short)(uVar4 >> 0x10),(ushort)uVar4 >> 8),0);
      uVar4 = CONCAT22(extraout_var_25,*param_7) & 0xffff0300;
      uVar5 = (undefined2)(uVar4 >> 0x10);
      cMapDisplay_DrawCityElement
                (param_3,param_4,param_5,7,0,0,0x2b,0x16,5,0x14,
                 CONCAT22(uVar5,(ushort)(byte)param_7[1]),*param_7 >> 10,
                 CONCAT22(uVar5,(ushort)uVar4 >> 8));
      uVar3 = CONCAT22(extraout_var_26,*param_7) & 0xffff0300;
      uVar5 = (undefined2)(uVar3 >> 0x10);
      uVar4 = CONCAT22(extraout_var_01,*param_7) & 0xffff00f0;
      cMapDisplay_DrawCityElement
                (param_3,param_4,param_5,5,0x49,0,0,0x10,0x30,0x20,
                 CONCAT22(uVar5,(ushort)(byte)param_7[1]),
                 CONCAT22((short)(uVar4 >> 0x10),(ushort)uVar4 >> 4),
                 CONCAT22(uVar5,(ushort)uVar3 >> 8));
      return;
    }
    break;
  case 3:
    if ((bVar2) && (bVar8)) {
      uVar3 = cMapDisplay_DrawCityElement
                        (param_3,param_4 & 0xffff,param_5,1,0x79,0,0,0x10,0x23,0x20,(char)param_7[1]
                         ,CONCAT22(uVar5,uVar6 >> 8),0);
    }
    param_4 = param_4 & 0xffff;
    if (bVar1) {
      uVar4 = CONCAT22((short)(uVar3 >> 0x10),*param_7) & 0xffff0300;
      cMapDisplay_DrawCityElement
                (param_3,param_4,param_5,1,0x79,0,0,0x10,0x23,0x20,(char)param_7[1],
                 CONCAT22((short)(uVar4 >> 0x10),(ushort)uVar4 >> 8),0);
      uVar4 = CONCAT22(extraout_var_27,*param_7) & 0xffff0300;
      uVar5 = (undefined2)(uVar4 >> 0x10);
      cMapDisplay_DrawCityElement
                (param_3,param_4,param_5,7,5,0,0,0x16,0xf,0x14,
                 CONCAT22(uVar5,(ushort)(byte)param_7[1]),*param_7 >> 10,
                 CONCAT22(uVar5,(ushort)uVar4 >> 8));
      uVar3 = CONCAT22(extraout_var_28,*param_7) & 0xffff0300;
      uVar5 = (undefined2)(uVar3 >> 0x10);
      uVar4 = CONCAT22(extraout_var_02,*param_7) & 0xffff00f0;
      cMapDisplay_DrawCityElement
                (param_3,param_4,param_5,5,0x79,0,0,0x10,0x23,0x20,
                 CONCAT22(uVar5,(ushort)(byte)param_7[1]),
                 CONCAT22((short)(uVar4 >> 0x10),(ushort)uVar4 >> 4),
                 CONCAT22(uVar5,(ushort)uVar3 >> 8));
      return;
    }
    break;
  case 4:
    if (bVar2) {
      uVar7 = param_4 & 0xffff;
      cMapDisplay_DrawCityElement
                (param_3,uVar7,param_5,1,0,0x20,0x17,0,0x19,0x18,(char)param_7[1],
                 CONCAT22(uVar5,uVar6 >> 8),0);
      uVar3 = CONCAT22(extraout_var_29,*param_7) & 0xffff0300;
      uVar5 = (undefined2)(uVar3 >> 0x10);
      uVar4 = CONCAT22(extraout_var_03,*param_7) & 0xffff00f0;
      uVar3 = cMapDisplay_DrawCityElement
                        (param_3,uVar7,param_5,5,0,0x20,0x17,0,0x19,0x18,
                         CONCAT22(uVar5,(ushort)(byte)param_7[1]),
                         CONCAT22((short)(uVar4 >> 0x10),(ushort)uVar4 >> 4),
                         CONCAT22(uVar5,(ushort)uVar3 >> 8));
      if (bVar8) {
        uVar4 = CONCAT22((short)(uVar3 >> 0x10),*param_7) & 0xffff0300;
        uVar3 = cMapDisplay_DrawCityElement
                          (param_3,uVar7,param_5,2,0,0,0x17,0,0x19,0x30,(char)param_7[1],
                           CONCAT22((short)(uVar4 >> 0x10),(ushort)uVar4 >> 8),0);
      }
    }
    if ((bVar1) && (!bVar8)) {
      uVar4 = CONCAT22((short)(uVar3 >> 0x10),*param_7) & 0xffff0300;
      cMapDisplay_DrawCityElement
                (param_3,param_4 & 0xffff,param_5,2,0,0,0x17,0,0x19,0x30,(char)param_7[1],
                 CONCAT22((short)(uVar4 >> 0x10),(ushort)uVar4 >> 8),0);
      return;
    }
    break;
  case 5:
    if (bVar2) {
      uVar7 = param_4 & 0xffff;
      cMapDisplay_DrawCityElement
                (param_3,uVar7,param_5,0,0,0,0,0,0x30,0x30,(char)param_7[1],
                 CONCAT22(uVar5,uVar6 >> 8),0);
      uVar4 = CONCAT22(extraout_var_04,*param_7) & 0xffff0300;
      cMapDisplay_DrawCityElement
                (param_3,uVar7,param_5,1,0x19,0x20,0,0,0x30,0x18,(char)param_7[1],
                 CONCAT22((short)(uVar4 >> 0x10),(ushort)uVar4 >> 8),0);
      uVar3 = CONCAT22(extraout_var_30,*param_7) & 0xffff0300;
      uVar5 = (undefined2)(uVar3 >> 0x10);
      uVar4 = CONCAT22(extraout_var_05,*param_7) & 0xffff00f0;
      uVar3 = cMapDisplay_DrawCityElement
                        (param_3,uVar7,param_5,5,0x19,0x20,0,0,0x30,0x18,
                         CONCAT22(uVar5,(ushort)(byte)param_7[1]),
                         CONCAT22((short)(uVar4 >> 0x10),(ushort)uVar4 >> 4),
                         CONCAT22(uVar5,(ushort)uVar3 >> 8));
      if (bVar8) {
        uVar4 = CONCAT22((short)(uVar3 >> 0x10),*param_7) & 0xffff0300;
        uVar3 = cMapDisplay_DrawCityElement
                          (param_3,uVar7,param_5,2,0x19,0,0,0,0xb,0x30,(char)param_7[1],
                           CONCAT22((short)(uVar4 >> 0x10),(ushort)uVar4 >> 8),0);
      }
    }
    if ((bVar1) && (!bVar8)) {
      uVar4 = CONCAT22((short)(uVar3 >> 0x10),*param_7) & 0xffff0300;
      cMapDisplay_DrawCityElement
                (param_3,param_4 & 0xffff,param_5,2,0x19,0,0,0,0xb,0x30,(char)param_7[1],
                 CONCAT22((short)(uVar4 >> 0x10),(ushort)uVar4 >> 8),0);
      return;
    }
    break;
  case 6:
    if (bVar2) {
      uVar7 = param_4 & 0xffff;
      cMapDisplay_DrawCityElement
                (param_3,uVar7,param_5,0,0x30,0,0,0,0x30,0x30,(char)param_7[1],
                 CONCAT22(uVar5,uVar6 >> 8),0);
      uVar4 = CONCAT22(extraout_var_06,*param_7) & 0xffff0300;
      cMapDisplay_DrawCityElement
                (param_3,uVar7,param_5,1,0x49,0x20,0,0,0x30,0x18,(char)param_7[1],
                 CONCAT22((short)(uVar4 >> 0x10),(ushort)uVar4 >> 8),0);
      uVar3 = CONCAT22(extraout_var_31,*param_7) & 0xffff0300;
      uVar5 = (undefined2)(uVar3 >> 0x10);
      uVar4 = CONCAT22(extraout_var_07,*param_7) & 0xffff00f0;
      uVar3 = cMapDisplay_DrawCityElement
                        (param_3,uVar7,param_5,5,0x49,0x20,0,0,0x30,0x18,
                         CONCAT22(uVar5,(ushort)(byte)param_7[1]),
                         CONCAT22((short)(uVar4 >> 0x10),(ushort)uVar4 >> 4),
                         CONCAT22(uVar5,(ushort)uVar3 >> 8));
      if (bVar8) {
        uVar4 = CONCAT22((short)(uVar3 >> 0x10),*param_7) & 0xffff0300;
        uVar3 = cMapDisplay_DrawCityElement
                          (param_3,uVar7,param_5,3,0,0,0x29,0,7,0x30,(char)param_7[1],
                           CONCAT22((short)(uVar4 >> 0x10),(ushort)uVar4 >> 8),0);
      }
    }
    if ((bVar1) && (!bVar8)) {
      uVar4 = CONCAT22((short)(uVar3 >> 0x10),*param_7) & 0xffff0300;
      cMapDisplay_DrawCityElement
                (param_3,param_4 & 0xffff,param_5,3,0,0,0x29,0,7,0x30,(char)param_7[1],
                 CONCAT22((short)(uVar4 >> 0x10),(ushort)uVar4 >> 8),0);
      return;
    }
    break;
  case 7:
    if (bVar2) {
      uVar7 = param_4 & 0xffff;
      cMapDisplay_DrawCityElement
                (param_3,uVar7,param_5,1,0x79,0x20,0,0,0x23,0x18,(char)param_7[1],
                 CONCAT22(uVar5,uVar6 >> 8),0);
      uVar3 = CONCAT22(extraout_var_32,*param_7) & 0xffff0300;
      uVar5 = (undefined2)(uVar3 >> 0x10);
      uVar4 = CONCAT22(extraout_var_08,*param_7) & 0xffff00f0;
      uVar3 = cMapDisplay_DrawCityElement
                        (param_3,uVar7,param_5,5,0x79,0x20,0,0,0x23,0x18,
                         CONCAT22(uVar5,(ushort)(byte)param_7[1]),
                         CONCAT22((short)(uVar4 >> 0x10),(ushort)uVar4 >> 4),
                         CONCAT22(uVar5,(ushort)uVar3 >> 8));
      if (bVar8) {
        uVar4 = CONCAT22((short)(uVar3 >> 0x10),*param_7) & 0xffff0300;
        uVar3 = cMapDisplay_DrawCityElement
                          (param_3,uVar7,param_5,3,7,0,0,0,0x23,0x30,(char)param_7[1],
                           CONCAT22((short)(uVar4 >> 0x10),(ushort)uVar4 >> 8),0);
      }
    }
    if ((bVar1) && (!bVar8)) {
      uVar4 = CONCAT22((short)(uVar3 >> 0x10),*param_7) & 0xffff0300;
      cMapDisplay_DrawCityElement
                (param_3,param_4 & 0xffff,param_5,3,7,0,0,0,0x23,0x30,(char)param_7[1],
                 CONCAT22((short)(uVar4 >> 0x10),(ushort)uVar4 >> 8),0);
      return;
    }
    break;
  case 8:
    if ((bVar2) && (bVar8)) {
      cMapDisplay_DrawCityElement
                (param_3,param_4 & 0xffff,param_5,2,0,0x30,0x17,0,0x19,0x30,(char)param_7[1],
                 CONCAT22(uVar5,uVar6 >> 8),0);
      uVar4 = CONCAT22(extraout_var_09,*param_7) & 0xffff0300;
      uVar3 = cMapDisplay_DrawCityElement
                        (param_3,param_4 & 0xffff,param_5,4,0,0,0x17,0x16,0x19,0x1a,(char)param_7[1]
                         ,CONCAT22((short)(uVar4 >> 0x10),(ushort)uVar4 >> 8),0);
    }
    param_4 = param_4 & 0xffff;
    if ((bVar1) && (!bVar8)) {
      uVar4 = CONCAT22((short)(uVar3 >> 0x10),*param_7) & 0xffff0300;
      cMapDisplay_DrawCityElement
                (param_3,param_4,param_5,2,0,0x30,0x17,0,0x19,0x30,(char)param_7[1],
                 CONCAT22((short)(uVar4 >> 0x10),(ushort)uVar4 >> 8),0);
      uVar4 = CONCAT22(extraout_var_10,*param_7) & 0xffff0300;
      cMapDisplay_DrawCityElement
                (param_3,param_4,param_5,4,0,0,0x17,0x16,0x19,0x1a,(char)param_7[1],
                 CONCAT22((short)(uVar4 >> 0x10),(ushort)uVar4 >> 8),0);
      uVar4 = CONCAT22(extraout_var_11,*param_7) & 0xffff00f0;
      cMapDisplay_DrawCityElement
                (param_3,param_4,param_5,9,0,0,0x24,0x18,0xc,0x18,
                 CONCAT22(extraout_var_33,(ushort)(byte)param_7[1]),
                 CONCAT22((short)(uVar4 >> 0x10),(ushort)uVar4 >> 4),
                 CONCAT22(extraout_var_33,param_8));
      return;
    }
    break;
  case 9:
    if (bVar2) {
      uVar4 = param_4 & 0xffff;
      uVar3 = cMapDisplay_DrawCityElement
                        (param_3,uVar4,param_5,0,0,0x30,0,0,0x30,0x30,(char)param_7[1],
                         CONCAT22(uVar5,uVar6 >> 8),0);
      if (bVar8) {
        uVar3 = CONCAT22((short)(uVar3 >> 0x10),*param_7) & 0xffff0300;
        cMapDisplay_DrawCityElement
                  (param_3,uVar4,param_5,2,0x19,0x30,0,0,0xb,0x30,(char)param_7[1],
                   CONCAT22((short)(uVar3 >> 0x10),(ushort)uVar3 >> 8),0);
        uVar3 = CONCAT22(extraout_var_12,*param_7) & 0xffff0300;
        uVar3 = cMapDisplay_DrawCityElement
                          (param_3,uVar4,param_5,4,0x19,0,0,0x16,0x30,0x1a,(char)param_7[1],
                           CONCAT22((short)(uVar3 >> 0x10),(ushort)uVar3 >> 8),0);
      }
    }
    param_4 = param_4 & 0xffff;
    if ((bVar1) && (!bVar8)) {
      uVar4 = CONCAT22((short)(uVar3 >> 0x10),*param_7) & 0xffff0300;
      cMapDisplay_DrawCityElement
                (param_3,param_4,param_5,2,0x19,0x30,0,0,0xb,0x30,(char)param_7[1],
                 CONCAT22((short)(uVar4 >> 0x10),(ushort)uVar4 >> 8),0);
      uVar4 = CONCAT22(extraout_var_13,*param_7) & 0xffff0300;
      cMapDisplay_DrawCityElement
                (param_3,param_4,param_5,4,0x19,0,0,0x16,0x30,0x1a,(char)param_7[1],
                 CONCAT22((short)(uVar4 >> 0x10),(ushort)uVar4 >> 8),0);
      uVar4 = CONCAT22(extraout_var_14,*param_7) & 0xffff00f0;
      cMapDisplay_DrawCityElement
                (param_3,param_4,param_5,9,0xc,0,0,0x18,0x1c,0x18,
                 CONCAT22(extraout_var_34,(ushort)(byte)param_7[1]),
                 CONCAT22((short)(uVar4 >> 0x10),(ushort)uVar4 >> 4),
                 CONCAT22(extraout_var_34,param_8));
      return;
    }
    break;
  case 10:
    if (bVar2) {
      uVar4 = param_4 & 0xffff;
      uVar3 = cMapDisplay_DrawCityElement
                        (param_3,uVar4,param_5,0,0x30,0x30,0,0,0x30,0x30,(char)param_7[1],
                         CONCAT22(uVar5,uVar6 >> 8),0);
      if (bVar8) {
        uVar3 = CONCAT22((short)(uVar3 >> 0x10),*param_7) & 0xffff0300;
        cMapDisplay_DrawCityElement
                  (param_3,uVar4,param_5,3,0,0x30,0x29,0,7,0x30,(char)param_7[1],
                   CONCAT22((short)(uVar3 >> 0x10),(ushort)uVar3 >> 8),0);
        uVar3 = CONCAT22(extraout_var_15,*param_7) & 0xffff0300;
        uVar3 = cMapDisplay_DrawCityElement
                          (param_3,uVar4,param_5,4,0x49,0,0,0x16,0x30,0x1a,(char)param_7[1],
                           CONCAT22((short)(uVar3 >> 0x10),(ushort)uVar3 >> 8),0);
      }
    }
    param_4 = param_4 & 0xffff;
    if ((bVar1) && (!bVar8)) {
      uVar4 = CONCAT22((short)(uVar3 >> 0x10),*param_7) & 0xffff0300;
      cMapDisplay_DrawCityElement
                (param_3,param_4,param_5,3,0,0x30,0x29,0,7,0x30,(char)param_7[1],
                 CONCAT22((short)(uVar4 >> 0x10),(ushort)uVar4 >> 8),0);
      uVar4 = CONCAT22(extraout_var_16,*param_7) & 0xffff0300;
      cMapDisplay_DrawCityElement
                (param_3,param_4,param_5,4,0x49,0,0,0x16,0x30,0x1a,(char)param_7[1],
                 CONCAT22((short)(uVar4 >> 0x10),(ushort)uVar4 >> 8),0);
      uVar4 = CONCAT22(extraout_var_35,*param_7) & 0xffff0300;
      uVar5 = (undefined2)(uVar4 >> 0x10);
      cMapDisplay_DrawCityElement
                (param_3,param_4,param_5,8,0,0,0x2b,0x1c,5,0x14,
                 CONCAT22(uVar5,(ushort)(byte)param_7[1]),*param_7 >> 10,
                 CONCAT22(uVar5,(ushort)uVar4 >> 8));
      return;
    }
    break;
  case 0xb:
    if ((bVar2) && (bVar8)) {
      cMapDisplay_DrawCityElement
                (param_3,param_4 & 0xffff,param_5,3,7,0x30,0,0,0x23,0x30,(char)param_7[1],
                 CONCAT22(uVar5,uVar6 >> 8),0);
      uVar4 = CONCAT22(extraout_var_17,*param_7) & 0xffff0300;
      uVar3 = cMapDisplay_DrawCityElement
                        (param_3,param_4 & 0xffff,param_5,4,0x79,0,0,0x16,0x23,0x1a,(char)param_7[1]
                         ,CONCAT22((short)(uVar4 >> 0x10),(ushort)uVar4 >> 8),0);
    }
    param_4 = param_4 & 0xffff;
    if ((bVar1) && (!bVar8)) {
      uVar4 = CONCAT22((short)(uVar3 >> 0x10),*param_7) & 0xffff0300;
      cMapDisplay_DrawCityElement
                (param_3,param_4,param_5,3,7,0x30,0,0,0x23,0x30,(char)param_7[1],
                 CONCAT22((short)(uVar4 >> 0x10),(ushort)uVar4 >> 8),0);
      uVar4 = CONCAT22(extraout_var_18,*param_7) & 0xffff0300;
      cMapDisplay_DrawCityElement
                (param_3,param_4,param_5,4,0x79,0,0,0x16,0x23,0x1a,(char)param_7[1],
                 CONCAT22((short)(uVar4 >> 0x10),(ushort)uVar4 >> 8),0);
      uVar4 = CONCAT22(extraout_var_36,*param_7) & 0xffff0300;
      uVar5 = (undefined2)(uVar4 >> 0x10);
      cMapDisplay_DrawCityElement
                (param_3,param_4,param_5,8,5,0,0,0x1c,0xf,0x14,
                 CONCAT22(uVar5,(ushort)(byte)param_7[1]),*param_7 >> 10,
                 CONCAT22(uVar5,(ushort)uVar4 >> 8));
      return;
    }
    break;
  case 0xc:
    if (bVar2) {
      cMapDisplay_DrawCityElement
                (param_3,param_4 & 0xffff,param_5,4,0,0x1a,0x17,0,0x19,0x1e,(char)param_7[1],
                 CONCAT22(uVar5,uVar6 >> 8),0);
      uVar4 = CONCAT22(extraout_var_19,*param_7) & 0xffff00f0;
      cMapDisplay_DrawCityElement
                (param_3,param_4 & 0xffff,param_5,9,0,0x18,0x24,0,0xc,6,(char)param_7[1],
                 CONCAT22((short)(uVar4 >> 0x10),(ushort)uVar4 >> 4),
                 CONCAT22(extraout_var_19,param_8));
      return;
    }
    break;
  case 0xd:
    if (bVar2) {
      cMapDisplay_DrawCityElement
                (param_3,param_4 & 0xffff,param_5,4,0x19,0x1a,0,0,0x30,0x1e,(char)param_7[1],
                 CONCAT22(uVar5,uVar6 >> 8),0);
      uVar4 = CONCAT22(extraout_var_20,*param_7) & 0xffff00f0;
      cMapDisplay_DrawCityElement
                (param_3,param_4 & 0xffff,param_5,9,0xc,0x18,0,0,0x1c,6,(char)param_7[1],
                 CONCAT22((short)(uVar4 >> 0x10),(ushort)uVar4 >> 4),
                 CONCAT22(extraout_var_20,param_8));
      return;
    }
    break;
  case 0xe:
    if (bVar2) {
      cMapDisplay_DrawCityElement
                (param_3,param_4,param_5,4,0x49,0x1a,0,0,0x30,0x1e,(char)param_7[1],
                 CONCAT22(uVar5,uVar6 >> 8),0);
      return;
    }
    break;
  case 0xf:
    if (bVar2) {
      cMapDisplay_DrawCityElement
                (param_3,param_4,param_5,4,0x79,0x1a,0,0,0x23,0x1e,(char)param_7[1],
                 CONCAT22(uVar5,uVar6 >> 8),0);
    }
  }
  return;
}

/* 00459ff0 | cMapDisplay_DrawCityElement | decompiled */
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
  
  param_9 = param_9 + param_4;
  param_8 = param_8 + param_3;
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
    xTrans(iVar3,(int)local_4,(int)sVar2,(int)param_10,(int)param_11,param_2,(int)param_8,
           (int)param_9);
    return;
  case 1:
    xTrans(iVar3,(int)(short)(param_13 * 0x9d + param_6 + 1),(int)(short)(param_7 + 0x62),
           (int)param_10,(int)param_11,param_2,(int)param_8,(int)param_9);
    return;
  case 2:
    xTrans(iVar3,(int)(short)(param_13 * 0x25 + param_6 + 0x62),(int)(short)(param_7 + 1),
           (int)param_10,(int)param_11,param_2,(int)param_8,(int)param_9);
    return;
  case 3:
    xTrans(iVar3,(int)(short)(param_13 * 0x2b + param_6 + 0xf6),(int)(short)(param_7 + 1),
           (int)param_10,(int)param_11,param_2,(int)param_8,(int)param_9);
    return;
  case 4:
    xTrans(iVar3,(int)(short)(param_13 * 0x9d + param_6 + 1),(int)(short)(param_7 + 0x9b),
           (int)param_10,(int)param_11,param_2,(int)param_8,(int)param_9);
    return;
  case 5:
    if ((short)param_13 < 8) {
      uVar1 = (short)param_13 >> 0xf;
      if (param_14 == 1) {
        if ((param_6 < 0x5f) && (0x36 < (int)param_10 + (int)param_6)) {
          if (param_6 < 0x37) {
            param_10 = param_6 + -0x37 + param_10;
            param_8 = (param_8 - param_6) + 0x37;
            param_6 = 0x37;
          }
          if (0x5e < (int)param_10 + (int)param_6) {
            param_10 = 0x5f - param_6;
          }
          xTrans(iVar3,(int)(short)((((param_13 ^ uVar1) - uVar1 & 3 ^ uVar1) - uVar1) * 0x9d +
                                    param_6 + -0x36),
                 (int)(short)((short)((int)((int)(short)param_13 +
                                           ((int)(short)param_13 >> 0x1f & 3U)) >> 2) * 0x39 +
                              param_7 + 0xd4),(int)param_10,(int)param_11,param_2,(int)param_8,
                 (int)param_9);
          return;
        }
      }
      else if (param_14 == 2) {
        if ((param_6 < 0x66) && (0x2f < (int)param_10 + (int)param_6)) {
          if (param_6 < 0x30) {
            param_10 = param_6 + -0x30 + param_10;
            param_8 = (param_8 - param_6) + 0x30;
            param_6 = 0x30;
          }
          if (0x65 < (int)param_10 + (int)param_6) {
            param_10 = 0x66 - param_6;
          }
          xTrans(iVar3,(int)(short)((((param_13 ^ uVar1) - uVar1 & 3 ^ uVar1) - uVar1) * 0x9d +
                                    param_6 + -6),
                 (int)(short)((short)((int)((int)(short)param_13 +
                                           ((int)(short)param_13 >> 0x1f & 3U)) >> 2) * 0x39 +
                              param_7 + 0xd4),(int)param_10,(int)param_11,param_2,(int)param_8,
                 (int)param_9);
          return;
        }
      }
      else {
        if (param_14 != 3) {
          return;
        }
        if ((param_6 < 0x69) && (0x2c < (int)param_10 + (int)param_6)) {
          if (param_6 < 0x2d) {
            param_10 = param_6 + -0x2d + param_10;
            param_8 = (param_8 - param_6) + 0x2d;
            param_6 = 0x2d;
          }
          if (0x68 < (int)param_10 + (int)param_6) {
            param_10 = 0x69 - param_6;
          }
          xTrans(iVar3,(int)(short)((((param_13 ^ uVar1) - uVar1 & 3 ^ uVar1) - uVar1) * 0x9d +
                                    param_6 + 0x34),
                 (int)(short)((short)((int)((int)(short)param_13 +
                                           ((int)(short)param_13 >> 0x1f & 3U)) >> 2) * 0x39 +
                              param_7 + 0xd4),(int)param_10,(int)param_11,param_2,(int)param_8,
                 (int)param_9);
          return;
        }
      }
    }
    break;
  case 6:
    if ((param_13 != 0) && (param_14 != 0)) {
      xTrans(iVar3,(int)(short)(param_14 * 0x3f + param_6 + 0x163),
             (int)(short)((*(ushort *)(param_1 + 0x3e) & 3) * 0x15 + param_7 + 1),(int)param_10,
             (int)param_11,param_2,(int)param_8,(int)param_9);
      return;
    }
    break;
  case 7:
    if ((param_13 != 0) && (param_14 != 0)) {
      xTrans(iVar3,(int)(short)(param_14 * 0x3f + param_6 + 0x178),
             (int)(short)((*(ushort *)(param_1 + 0x3e) & 3) * 0x15 + param_7 + 1),(int)param_10,
             (int)param_11,param_2,(int)param_8,(int)param_9);
      return;
    }
    break;
  case 8:
    if ((param_13 != 0) && (param_14 != 0)) {
      xTrans(iVar3,(int)(short)(param_14 * 0x3f + param_6 + 0x18d),
             (int)(short)((*(ushort *)(param_1 + 0x3e) & 3) * 0x15 + param_7 + 1),(int)param_10,
             (int)param_11,param_2,(int)param_8,(int)param_9);
      return;
    }
    break;
  case 9:
    xTrans(iVar3,(int)(short)(param_13 * 0x29 + param_6 + 1),
           (int)(short)(((ushort)((uint)((int)*(short *)(param_1 + 0x3c) + (int)param_14) >> 1) & 3)
                        * 0x1f + param_7 + 0x146),(int)param_10,(int)param_11,param_2,(int)param_8,
           (int)param_9);
  }
  return;
}

/* 0045a690 | cMapDisplay_DrawRuinSquare | decompiled */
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

/* 0045ab80 | cMapDisplay_DisplayData | decompiled */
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

/* 0045ada0 | cMapDisplay_WhereIsMap | decompiled */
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

/* 0045ae00 | cMapDisplay_Size | decompiled */
void __thiscall cMapDisplay_Size(int param_1,undefined2 *param_2,undefined2 *param_3)

{
  *param_2 = *(undefined2 *)(param_1 + 0x18);
  *param_3 = *(undefined2 *)(param_1 + 0x1a);
  return;
}

/* 0045ae20 | cMapDisplay_ConvertXY | decompiled */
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

/* 0045ae70 | cMapDisplay_WaitForRedraw | decompiled */
void __fastcall cMapDisplay_WaitForRedraw(int param_1)

{
  *(undefined4 *)(param_1 + 8) = 0;
  do {
    xcSage_xOneLoop(0);
  } while (*(int *)(param_1 + 8) == 0);
  return;
}

/* 0045ae90 | cMapDisplay_GetFoggy | decompiled */
ushort cMapDisplay_GetFoggy(short param_1,short param_2)

{
  ushort uVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  
  sVar3 = 0;
  uVar1 = 0;
  do {
    sVar4 = (&DAT_004f4e48)[sVar3] + param_1;
    sVar2 = (&DAT_004f4e58)[sVar3] + param_2;
    if ((((sVar4 < 0) || (sVar2 < 0)) || (DAT_004fc278 <= sVar4)) ||
       ((DAT_004fc27a <= sVar2 ||
        (((&DAT_004fc2d3)[sVar4 * 10 + (sVar2 * 10 << (DAT_004fc27e & 0x1f))] & 0x20) != 0)))) {
      uVar1 = uVar1 | 1 << ((byte)sVar3 & 0x1f);
    }
    sVar3 = sVar3 + 1;
  } while (sVar3 < 8);
  return uVar1;
}

/* 0045af20 | cMapDisplay_GetUnseen | decompiled */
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
    sVar6 = (&DAT_004f4e68)[sVar5] + param_1;
    sVar4 = (&DAT_004f4e78)[sVar5] + param_2;
    if ((((sVar6 < 0) || (sVar4 < 0)) || (DAT_004fc278 <= sVar6)) || (DAT_004fc27a <= sVar4)) {
LAB_0045af99:
      uVar3 = uVar3 | 1 << ((byte)sVar5 & 0x1f);
    }
    else {
      iVar2 = sVar6 * 10 + (sVar4 * 10 << (DAT_004fc27e & 0x1f));
      if (param_3 == '\0') {
        bVar1 = (&DAT_004fc2d0)[iVar2 + 3] & 8;
      }
      else {
        bVar1 = (&DAT_004fc2d0)[iVar2 + 3] & 0x10;
      }
      if (bVar1 == 0) goto LAB_0045af99;
    }
    sVar5 = sVar5 + 1;
    if (7 < sVar5) {
      return uVar3;
    }
  } while( true );
}

/* 0045afc0 | cMapDisplay_HaveSeen | decompiled */
char cMapDisplay_HaveSeen(short param_1,short param_2)

{
  short sVar1;
  
  if (((&DAT_004fc2d3)[param_1 * 10 + (param_2 * 10 << (DAT_004fc27e & 0x1f))] & 0x10) != 0) {
    return '\x01';
  }
  sVar1 = cMapDisplay_GetUnseen(param_1,param_2,1);
  return '\x01' - ((&DAT_004f4d28)[sVar1] == '\a');
}

/* 0045b020 | drawArmy | decompiled */
void drawArmy(short param_1,short param_2,ushort param_3,ushort param_4,int param_5,int param_6,
             short param_7,char param_8,char param_9,char param_10,char param_11,char param_12,
             char param_13)

{
  ushort uVar1;
  bool bVar2;
  short sVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  ushort local_2;
  
  bVar2 = false;
  if (param_4 == 0xffff) {
    local_2 = ((&DAT_005482d6)[(short)param_3 * 0xe] & 0x1e0) >> 5;
    uVar6 = (&DAT_005482d6)[(short)param_3 * 0xe] & 0x1f;
    if (uVar6 == 0x10) {
      uVar6 = (ushort)(((&DAT_0054f02a)
                        [(uint)(((&DAT_005482da)[(short)param_3 * 0xe] & 0x3f00) >> 8) * 0xb8] &
                       0x20) >> 5) +
              (ushort)((byte)(&DAT_0054f02a)
                             [(uint)(((&DAT_005482da)[(short)param_3 * 0xe] & 0x3f00) >> 8) * 0xb8]
                      >> 6) * 2 + 0x10;
    }
    bVar2 = true;
  }
  else {
    local_2 = param_4;
    uVar6 = param_3;
  }
  if (((((param_8 != '\0') || (param_9 != '\0')) || (param_10 != '\0')) ||
      ((param_11 != '\0' || (param_12 != '\0')))) || (param_13 != '\0')) {
    bVar2 = true;
  }
  if (param_5 != -1) {
    xDrawImageData(param_5,(int)param_1,(int)param_2);
  }
  uVar4 = 0;
  if (-1 < (short)param_3) {
    if (param_6 == 0) {
      if (param_7 == -1) {
        xTransScr((short)local_2 + 0x2f,((short)uVar6 % 0xc) * 0x30,((short)uVar6 / 0xc) * 0x30,0x30
                  ,0x30,(int)param_1,(int)param_2);
      }
      else if (param_7 == 0) {
        xTransScrDarken((short)local_2 + 0x2f,((short)uVar6 % 0xc) * 0x30,
                        ((short)uVar6 / 0xc) * 0x30,0x30,0x30,(int)param_1,(int)param_2);
      }
      else if (param_7 == 1) {
        xTransScrLighten((short)local_2 + 0x2f,((short)uVar6 % 0xc) * 0x30,
                         ((short)uVar6 / 0xc) * 0x30,0x30,0x30,(int)param_1,(int)param_2);
      }
      if (bVar2) {
        if ((param_8 != '\0') ||
           ((param_4 == 0xffff && (((&DAT_005482dc)[(short)param_3 * 0x1c] & 7) != 0)))) {
          if (param_4 == 0xffff) {
            uVar6 = *(ushort *)(&DAT_005482dc + (short)param_3 * 0x1c) & 7;
          }
          else {
            uVar6 = (ushort)param_8;
          }
          uVar5 = uVar4;
          if (0 < (short)uVar6) {
            do {
              uVar1 = (short)uVar5 >> 0xf;
              uVar4 = uVar5 + 1;
              xTransScr(0x38,0,0x14,8,8,
                        (int)(short)((((uVar5 ^ uVar1) - uVar1 & 1 ^ uVar1) - uVar1) * 9 + param_1 +
                                    3),(int)(short)(((short)uVar5 / 2) * 9 + param_2 + 3));
              uVar6 = uVar6 - 1;
              uVar5 = uVar4;
            } while (uVar6 != 0);
          }
        }
        if ((param_9 != '\0') ||
           ((param_4 == 0xffff && (((&DAT_005482dd)[(short)param_3 * 0x1c] & 0x20) != 0)))) {
          uVar5 = (short)uVar4 >> 0xf;
          uVar6 = uVar4 ^ uVar5;
          sVar3 = (short)uVar4 / 2;
          uVar4 = uVar4 + 1;
          xTransScr(0x38,8,0x14,8,8,
                    (int)(short)(((uVar6 - uVar5 & 1 ^ uVar5) - uVar5) * 9 + param_1 + 3),
                    (int)(short)(sVar3 * 9 + param_2 + 3));
        }
        if ((param_10 != '\0') ||
           ((param_4 == 0xffff && (((&DAT_005482dd)[(short)param_3 * 0x1c] & 0x10) != 0)))) {
          uVar5 = (short)uVar4 >> 0xf;
          uVar6 = uVar4 ^ uVar5;
          sVar3 = (short)uVar4 / 2;
          uVar4 = uVar4 + 1;
          xTransScr(0x38,0x10,0x14,8,8,
                    (int)(short)(((uVar6 - uVar5 & 1 ^ uVar5) - uVar5) * 9 + param_1 + 3),
                    (int)(short)(sVar3 * 9 + param_2 + 3));
        }
        if ((param_11 != '\0') ||
           ((param_4 == 0xffff && (((&DAT_005482dd)[(short)param_3 * 0x1c] & 8) != 0)))) {
          uVar5 = (short)uVar4 >> 0xf;
          uVar6 = uVar4 ^ uVar5;
          sVar3 = (short)uVar4 / 2;
          uVar4 = uVar4 + 1;
          xTransScr(0x38,0x18,0x14,8,8,
                    (int)(short)(((uVar6 - uVar5 & 1 ^ uVar5) - uVar5) * 9 + param_1 + 3),
                    (int)(short)(sVar3 * 9 + param_2 + 3));
        }
        if ((param_12 != '\0') ||
           ((param_4 == 0xffff && (((&DAT_005482dd)[(short)param_3 * 0x1c] & 0x40) != 0)))) {
          uVar5 = (short)uVar4 >> 0xf;
          uVar6 = uVar4 ^ uVar5;
          sVar3 = (short)uVar4 / 2;
          uVar4 = uVar4 + 1;
          xTransScr(0x38,0x20,0x14,8,8,
                    (int)(short)(((uVar6 - uVar5 & 1 ^ uVar5) - uVar5) * 9 + param_1 + 3),
                    (int)(short)(sVar3 * 9 + param_2 + 3));
        }
        if ((param_13 != '\0') ||
           ((param_4 == 0xffff && (((&DAT_005482dd)[(short)param_3 * 0x1c] & 0x80) != 0)))) {
          uVar6 = (short)uVar4 >> 0xf;
          xTransScr(0x38,0x45,0x14,8,8,
                    (int)(short)((((uVar4 ^ uVar6) - uVar6 & 1 ^ uVar6) - uVar6) * 9 + param_1 + 3),
                    (int)(short)(((short)uVar4 / 2) * 9 + param_2 + 3));
        }
      }
    }
    else {
      if (param_7 == -1) {
        xTrans((short)local_2 + 0x2f,((short)uVar6 % 0xc) * 0x30,((short)uVar6 / 0xc) * 0x30,0x30,
               0x30,param_6,(int)param_1,(int)param_2);
      }
      else if (param_7 == 0) {
        xTransDarken((short)local_2 + 0x2f,((short)uVar6 % 0xc) * 0x30,((short)uVar6 / 0xc) * 0x30,
                     0x30,0x30,param_6,(int)param_1,(int)param_2);
      }
      else if (param_7 == 1) {
        xTransLighten((short)local_2 + 0x2f,((short)uVar6 % 0xc) * 0x30,((short)uVar6 / 0xc) * 0x30,
                      0x30,0x30,param_6,(int)param_1,(int)param_2);
      }
      if (bVar2) {
        if ((param_8 != '\0') ||
           ((param_4 == 0xffff && (((&DAT_005482dc)[(short)param_3 * 0x1c] & 7) != 0)))) {
          if (param_4 == 0xffff) {
            uVar6 = *(ushort *)(&DAT_005482dc + (short)param_3 * 0x1c) & 7;
          }
          else {
            uVar6 = (ushort)param_8;
          }
          uVar5 = uVar4;
          if (0 < (short)uVar6) {
            do {
              uVar1 = (short)uVar5 >> 0xf;
              uVar4 = uVar5 + 1;
              xTrans(0x38,0,0x14,8,8,param_6,
                     (int)(short)((((uVar5 ^ uVar1) - uVar1 & 1 ^ uVar1) - uVar1) * 9 + param_1 + 3)
                     ,(int)(short)(((short)uVar5 / 2) * 9 + param_2 + 3));
              uVar6 = uVar6 - 1;
              uVar5 = uVar4;
            } while (uVar6 != 0);
          }
        }
        if ((param_9 != '\0') ||
           ((param_4 == 0xffff && (((&DAT_005482dd)[(short)param_3 * 0x1c] & 0x20) != 0)))) {
          uVar5 = (short)uVar4 >> 0xf;
          uVar6 = uVar4 ^ uVar5;
          sVar3 = (short)uVar4 / 2;
          uVar4 = uVar4 + 1;
          xTrans(0x38,8,0x14,8,8,param_6,
                 (int)(short)(((uVar6 - uVar5 & 1 ^ uVar5) - uVar5) * 9 + param_1 + 3),
                 (int)(short)(sVar3 * 9 + param_2 + 3));
        }
        if ((param_10 != '\0') ||
           ((param_4 == 0xffff && (((&DAT_005482dd)[(short)param_3 * 0x1c] & 0x10) != 0)))) {
          uVar5 = (short)uVar4 >> 0xf;
          uVar6 = uVar4 ^ uVar5;
          sVar3 = (short)uVar4 / 2;
          uVar4 = uVar4 + 1;
          xTrans(0x38,0x10,0x14,8,8,param_6,
                 (int)(short)(((uVar6 - uVar5 & 1 ^ uVar5) - uVar5) * 9 + param_1 + 3),
                 (int)(short)(sVar3 * 9 + param_2 + 3));
        }
        if ((param_11 != '\0') ||
           ((param_4 == 0xffff && (((&DAT_005482dd)[(short)param_3 * 0x1c] & 8) != 0)))) {
          uVar5 = (short)uVar4 >> 0xf;
          uVar6 = uVar4 ^ uVar5;
          sVar3 = (short)uVar4 / 2;
          uVar4 = uVar4 + 1;
          xTrans(0x38,0x18,0x14,8,8,param_6,
                 (int)(short)(((uVar6 - uVar5 & 1 ^ uVar5) - uVar5) * 9 + param_1 + 3),
                 (int)(short)(sVar3 * 9 + param_2 + 3));
        }
        if ((param_12 != '\0') ||
           ((param_4 == 0xffff && (((&DAT_005482dd)[(short)param_3 * 0x1c] & 0x40) != 0)))) {
          uVar5 = (short)uVar4 >> 0xf;
          uVar6 = uVar4 ^ uVar5;
          sVar3 = (short)uVar4 / 2;
          uVar4 = uVar4 + 1;
          xTrans(0x38,0x20,0x14,8,8,param_6,
                 (int)(short)(((uVar6 - uVar5 & 1 ^ uVar5) - uVar5) * 9 + param_1 + 3),
                 (int)(short)(sVar3 * 9 + param_2 + 3));
        }
        if ((param_13 != '\0') ||
           ((param_4 == 0xffff && (((&DAT_005482dd)[(short)param_3 * 0x1c] & 0x80) != 0)))) {
          uVar6 = (short)uVar4 >> 0xf;
          xTrans(0x38,0x45,0x14,8,8,param_6,
                 (int)(short)((((uVar4 ^ uVar6) - uVar6 & 1 ^ uVar6) - uVar6) * 9 + param_1 + 3),
                 (int)(short)(((short)uVar4 / 2) * 9 + param_2 + 3));
          return;
        }
      }
    }
  }
  return;
}

/* 0045b920 | cMapDisplay_DirtyAll | decompiled */
void __fastcall cMapDisplay_DirtyAll(int param_1)

{
  *(undefined1 *)(param_1 + 0x1a4) = 1;
  return;
}

/* 0045b930 | cMapDisplay_ScrollableArea | decompiled */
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
    if ((int)param_2 < *(short *)(param_1 + 0x10) + 0xc) goto LAB_0045b97d;
  }
  else if ((int)param_2 < *(short *)(param_1 + 0x34) * 0x30 + (int)*(short *)(param_1 + 0x10)) {
LAB_0045b97d:
    sVar2 = -1;
  }
  if (*(short *)(param_1 + 0x36) < 1) {
    if ((int)*(short *)(param_1 + 0x14) + (int)*(short *)(param_1 + 0x10) + -0xc < (int)param_2)
    goto LAB_0045b9c0;
  }
  else if ((int)*(short *)(param_1 + 0x14) + *(short *)(param_1 + 0x36) * -0x30 +
           (int)*(short *)(param_1 + 0x10) < (int)param_2) {
LAB_0045b9c0:
    sVar2 = sVar2 + 1;
  }
  if (*(short *)(param_1 + 0x38) < 1) {
    if ((int)param_3 < *(short *)(param_1 + 0x12) + 0xc) goto LAB_0045b9f5;
  }
  else if ((int)param_3 < *(short *)(param_1 + 0x38) * 0x30 + (int)*(short *)(param_1 + 0x12)) {
LAB_0045b9f5:
    sVar3 = -1;
  }
  if (*(short *)(param_1 + 0x3a) < 1) {
    if ((int)param_3 <= (int)*(short *)(param_1 + 0x16) + (int)*(short *)(param_1 + 0x12) + -0xc)
    goto LAB_0045ba36;
  }
  else if ((int)param_3 <=
           (int)*(short *)(param_1 + 0x16) + *(short *)(param_1 + 0x3a) * -0x30 +
           (int)*(short *)(param_1 + 0x12)) goto LAB_0045ba36;
  sVar3 = sVar3 + 1;
LAB_0045ba36:
  *param_4 = sVar2;
  *param_5 = sVar3;
  uVar1 = (uint3)(char)((ushort)param_3 >> 8);
  if ((sVar2 == 0) && (sVar3 == 0)) {
    return (uint)uVar1 << 8;
  }
  return CONCAT31(uVar1,1);
}

/* 0045ba60 | requestCentre | decompiled */
char requestCentre(short param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  short sVar1;
  short sVar2;
  int iVar3;
  char cVar4;
  
  cVar4 = '\0';
  switch(DAT_005592c5 - 1) {
  case 0:
    break;
  case 1:
joined_r0x0045bae9:
    if (param_1 != DAT_00558f98) goto switchD_0045ba71_default;
    break;
  case 2:
    sVar1 = cMapDisplay_GetFoggy(param_2,param_3);
    sVar2 = cMapDisplay_GetUnseen(param_2,param_3,1);
    if ((-1 < (char)(&DAT_004f4d28)[sVar1]) || (sVar2 == 0xff)) goto switchD_0045ba71_default;
    break;
  case 3:
    if ((&DAT_0052efaa)[param_1 * 0x1f8] == '\0') goto joined_r0x0045bae9;
    break;
  default:
    goto switchD_0045ba71_default;
  }
  cVar4 = '\x01';
switchD_0045ba71_default:
  if ((cVar4 != '\0') && (param_4 == '\0')) {
    cMapDisplay_Centre(param_2,param_3,0,0);
    iVar3 = xcDisplay_xGetCurrentView();
    if (iVar3 == 10) {
      cStratDisplay_Redraw(1,0xffffffff,0xffffffff);
    }
  }
  return cVar4;
}

/* 0045bb50 | openString | decompiled */
uint openString(int param_1,int param_2,int param_3,char *param_4,short param_5)

{
  char cVar1;
  short sVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  
  DAT_00560cc0._0_1_ = 0;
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
    pcVar6 = (char *)&DAT_00560cc0;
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
  return (sVar2 == -3) - 1 & 0x560cc0;
}

/* 0045bc60 | stringEvent | decompiled */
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
    xGetStre(3,&DAT_00560cc0);
    xcDisplay_xCloseDialog();
    return 0xfffe;
  }
  if (*(int *)(param_1 + 2) != 6) {
    return 0;
  }
  xcDisplay_xCloseDialog();
  return 0xfffd;
}

/* 0045bd20 | stringLegal | decompiled */
void stringLegal(void)

{
  xSetButton(3,0);
  xSetButton(5,0);
  xSetButton(6,0);
  xcDisplay_xRefresh();
  return;
}

/* 0045bd50 | stringCursor | decompiled */
void stringCursor(undefined4 param_1,undefined4 param_2)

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

/* 0045be60 | draw_string | decompiled */
void draw_string(void)

{
  xActivateStre(3);
  return;
}

/* 0045be70 | openGameRulesDialog | decompiled */
void openGameRulesDialog(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = &DAT_00560a50;
  puVar3 = &DAT_00560d08;
  for (iVar1 = 0x2e; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  initializeGameRuleDefaults(&DAT_00560dc0);
  xcDisplay_xOpenDialog
            (0x84,gameRulesDialogEvent,&LAB_0045bfc0,gameRulesDialogCursor,gameRulesDialogPrePost,
             drawGameRulesListRow,0xffffffff,0xffffffff,0xffffffff,0);
  populateGameRulesList(1);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  return;
}

/* 0045bef0 | gameRulesDialogEvent | decompiled */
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

/* 0045bfe0 | gameRulesDialogCursor | decompiled */
void gameRulesDialogCursor(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  
  if ((DAT_004f7d20 != '\0') && (cVar1 = checkCountdownCursor(), cVar1 != '\0')) {
    return;
  }
  iVar2 = xGetButtonAt(param_1,param_2,2);
  if (iVar2 != 0) {
    if (DAT_004f4444 == '\0') {
      xcAnimCursor_xSetType(3);
      return;
    }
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
  if (DAT_004f4444 == '\0') {
    xcAnimCursor_xSetType(1);
    return;
  }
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

/* 0045c100 | gameRulesDialogPrePost | decompiled */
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

/* 0045c140 | drawGameRulesListRow | decompiled */
void drawGameRulesListRow(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  int iVar2;
  undefined4 uVar3;
  
  if (param_1 == 6) {
    iVar2 = param_4 * 0x10;
    cVar1 = *(&PTR_s__HEROES__004f4ef0)[param_4 * 4];
    if (cVar1 != '\0') {
      if (cVar1 == '[') {
        xSetFont(1,0xf,0,0,0);
        xStringL(param_2,param_3,(&PTR_s__HEROES__004f4ef0)[param_4 * 4]);
        return;
      }
      cVar1 = gameRuleValuesEqual(*(undefined4 *)(&DAT_004f4ef4 + iVar2),
                                  *(undefined4 *)(&DAT_004f4ef8 + iVar2),
                                  CONCAT22((short)((uint)(&PTR_s__HEROES__004f4ef0)[param_4 * 4] >>
                                                  0x10),*(undefined2 *)(&DAT_004f4efc + iVar2)));
      if (cVar1 == '\0') {
        uVar3 = 0x46;
      }
      else {
        uVar3 = 0x1b;
      }
      xSetFont(1,uVar3,0,0,0);
      xStringL(param_2,param_3,(&PTR_s__HEROES__004f4ef0)[param_4 * 4]);
      drawFormattedGameRuleValue
                (CONCAT22(extraout_var,(short)param_2 + 0xb9),param_3,
                 *(undefined4 *)(&DAT_004f4ef4 + iVar2),
                 CONCAT22(extraout_var,*(undefined2 *)(&DAT_004f4efc + iVar2)));
      drawFormattedGameRuleValue
                ((short)param_2 + 0x136,param_3,*(undefined4 *)(&DAT_004f4ef8 + iVar2),
                 CONCAT22(extraout_var_00,*(undefined2 *)(&DAT_004f4efc + iVar2)));
    }
  }
  return;
}

/* 0045c230 | gameRuleValuesEqual | decompiled */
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

/* 0045c2f0 | drawFormattedGameRuleValue | decompiled */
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
      pcVar2 = (char *)xcText_xGet(0x1c1,0);
      sprintf(local_100,pcVar2,iVar1);
      break;
    case 1:
      pcVar2 = (char *)xcText_xGet(0x1be,CONCAT22((short)param_4 >> 0xf,(short)(char)*param_3));
      sprintf(local_100,pcVar2);
      break;
    case 2:
      iVar1 = (int)param_3[1];
      iVar3 = (int)*param_3;
      pcVar2 = (char *)xcText_xGet(0x1c0,0);
      sprintf(local_100,pcVar2,iVar3,iVar1);
      break;
    case 3:
      pcVar2 = (char *)xcText_xGet(0x1bd,CONCAT22((short)param_4 >> 0xf,*param_3));
      sprintf(local_100,pcVar2);
      break;
    case 4:
      iVar1 = (int)param_3[2];
      iVar4 = (int)param_3[1];
      iVar3 = (int)*param_3;
      pcVar2 = (char *)xcText_xGet(0x1bf,0);
      sprintf(local_100,pcVar2,iVar3,iVar4,iVar1);
    }
  }
  xStringL((int)param_1,(int)param_2,local_100);
  return;
}

/* 0045c440 | populateGameRulesList | decompiled */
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

/* 0045c470 | openStakinf | decompiled */
void openStakinf(undefined4 param_1,short param_2,short param_3)

{
  short sVar1;
  int local_8;
  int local_4;
  
  local_4 = -1;
  local_8 = -1;
  sVar1 = cTurn_GetCurrentPlayer();
  DAT_00560e80 = param_3;
  if (((&DAT_005482d6)[(short)(&DAT_005688e8)[param_3] * 0xe] & 0x1f) == 0x10) {
    openHstkinf(param_1,param_2,param_3);
    return;
  }
  xSetBmapName(0x2e,&DAT_00534918 +
                    (sVar1 * 0x10 +
                    (uint)((&DAT_005482d6)[(short)(&DAT_005688e8)[param_3] * 0xe] & 0x1f)) * 0xfc,2)
  ;
  DAT_00560e78 = 0;
  DAT_00560e7c = 0;
  if ((-1 < (short)param_1) && (-1 < param_2)) {
    xGetDialogCentreCoords(0x21,(int)(short)param_1,(int)param_2,&local_4,&local_8);
  }
  xcDisplay_xOpenDialog
            (0x21,stakinfEvent,stakinfLegal,stakinfCursor,stakinfPrePost,stakinfDraw,local_4,local_8
             ,0xffffffff,0);
  local_4 = (int)(short)param_1;
  local_8 = (int)param_2;
  xcDisplay_xModifyForOffsetNeg_int_Ptr_int_Ptr(&local_4,&local_8);
  draw_stakinf(1,local_4,local_8);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  return;
}

/* 0045c5c0 | stakinfEvent | decompiled */
uint stakinfEvent(short *param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uVar1 = (int)*param_1 - 1;
  switch(*param_1) {
  case 1:
    DAT_00560e78 = 1;
    uVar1 = draw_stakinf(0,*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8));
    return uVar1 & 0xffff0000;
  case 4:
    DAT_00560e78 = 1;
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
    if (*(int *)(param_1 + 2) != 0) goto switchD_0045c5dd_caseD_2;
  case 0xf:
    uStack_4 = *(undefined4 *)(param_1 + 6);
    uStack_8 = *(undefined4 *)(param_1 + 8);
    xcDisplay_xModifyForOffsetNeg_int_Ptr_int_Ptr(&uStack_4,&uStack_8);
    uVar1 = xGetButtonAt(uStack_4,uStack_8,2);
    if (DAT_00560e78 != '\0') {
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
    DAT_00560e78 = '\x01';
  default:
switchD_0045c5dd_caseD_2:
    return uVar1 & 0xffff0000;
  }
}

/* 0045c750 | stakinfLegal | decompiled */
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

/* 0045c800 | stakinfCursor | decompiled */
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
      if (iVar2 != DAT_00560e7c) {
        if (DAT_00560e7c != 0) {
          xMarkButton(DAT_00560e7c);
        }
        if ((iVar2 < 9) || (0xe < iVar2)) {
          xMarkButton(DAT_00560e7c);
          DAT_00560e7c = 0;
          puVar3 = &DAT_004f20bc;
        }
        else {
          DAT_00560e7c = iVar2;
          xMarkButton(iVar2);
          xcDisplay_xGetViewObj(DAT_00560e7c);
          xcButton_xGetHelp(local_20,local_60);
          xSetStrvColor(0x15,0xf,10,0xffffffff);
          puVar3 = local_60;
        }
        xSetStrv(0x15,puVar3);
        xcDisplay_xRefresh();
      }
      if (DAT_004f4444 == '\0') {
        xcAnimCursor_xSetType(3);
        return;
      }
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
    iVar2 = xGetButtonAt(param_1,param_2,0);
    if (DAT_00560e7c != 0) {
      xMarkButton(DAT_00560e7c);
      DAT_00560e7c = 0;
      xSetStrv(0x15,&DAT_004f20bc);
      xcDisplay_xRefresh();
    }
    if (iVar2 != 0) {
      xcDisplay_xGetViewObj(iVar2);
      xcButton_xGetHelp(local_20,local_60);
      xSetStrvColor(0x15,0x90,10,0xffffffff);
      xSetStrv(0x15,local_60);
      xcDisplay_xRefresh();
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

/* 0045ca70 | stakinfPrePost | decompiled */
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

/* 0045cab0 | stakinfDraw | decompiled */
void stakinfDraw(int param_1,undefined4 param_2,undefined4 param_3)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  undefined1 local_c [3];
  char local_9;
  char local_8;
  
  sVar1 = (&DAT_005688e8)[DAT_00560e80];
  findArmyStats(sVar1,0,local_c);
  switch(param_1) {
  case 1:
    drawFrame128_ImageId(0x3f,param_2,param_3);
    return;
  case 9:
    drawIconicButton(0,param_2,param_3,DAT_00560e7c == param_1,param_1);
    return;
  case 10:
    drawIconicButton(1,param_2,param_3,DAT_00560e7c == param_1,param_1);
    return;
  case 0xb:
    drawIconicButton(2,param_2,param_3,DAT_00560e7c == param_1,param_1);
    return;
  case 0xc:
    drawIconicButton(3,param_2,param_3,DAT_00560e7c == param_1,param_1);
    return;
  case 0xd:
    drawIconicButton(4,param_2,param_3,DAT_00560e7c == param_1,param_1);
    return;
  case 0xe:
    drawIconicButton(5,param_2,param_3,DAT_00560e7c == param_1,param_1);
    return;
  case 0xf:
    uVar2 = CONCAT22((short)((uint)(sVar1 * 7) >> 0x10),(&DAT_005482d6)[sVar1 * 0xe]) & 0xffff1e00;
    drawNumberBox(param_2,param_3,CONCAT22((short)(uVar2 >> 0x10),(ushort)uVar2 >> 9),0,0,1);
    return;
  case 0x10:
    drawNumberBox(param_2,param_3,CONCAT22(sVar1 >> 0xf,(&DAT_005482da)[sVar1 * 0xe]) & 0xffff007f,0
                  ,0,1);
    return;
  case 0x11:
    drawNumberBox(param_2,param_3,
                  CONCAT22((short)((uint)(sVar1 * 7) >> 0x10),
                           (ushort)(&DAT_005482d6)[sVar1 * 0xe] >> 0xd),0,0,1);
    return;
  case 0x12:
    iVar3 = (uint)(((&DAT_005482d6)[sVar1 * 0xe] & 0x1e00) >> 9) - (int)(short)local_9;
    drawNumberBox(param_2,param_3,(short)local_9,1,0,CONCAT31((int3)((uint)iVar3 >> 8),iVar3 != 0));
    return;
  case 0x13:
    iVar3 = (uint)((ushort)(&DAT_005482d6)[sVar1 * 0xe] >> 0xd) - (int)(short)local_8;
    drawNumberBox(param_2,param_3,(short)local_8,1,0,CONCAT31((int3)((uint)iVar3 >> 8),iVar3 != 0));
    return;
  case 0x14:
    uVar2 = CONCAT22((short)((uint)(sVar1 * 7) >> 0x10),(&DAT_005482d8)[sVar1 * 0xe]) & 0xffff7f00;
    drawNumberBox(param_2,param_3,CONCAT22((short)(uVar2 >> 0x10),(ushort)uVar2 >> 8),1,0,1);
  }
  return;
}

/* 0045cdd0 | draw_stakinf | decompiled */
void draw_stakinf(int param_1)

{
  ushort *puVar1;
  int iVar2;
  char cVar3;
  short sVar4;
  short sVar5;
  undefined1 *puVar6;
  char *pcVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  char *pcVar11;
  undefined4 uVar12;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined1 local_34 [8];
  char local_2c [32];
  undefined1 local_c [12];
  
  sVar5 = cTurn_GetCurrentPlayer();
  sVar4 = (&DAT_005688e8)[DAT_00560e80];
  getPossibleStackinfCommands(local_34);
  if (param_1 == 0) goto LAB_0045cf91;
  findArmyStats(sVar4,0,local_c);
  iVar10 = sVar5 * 0x10;
  puVar1 = &DAT_005482d6 + sVar4 * 0xe;
  xSetStrv(2,&DAT_00534888 + (iVar10 + (*puVar1 & 0x1f)) * 0xfc);
  switch((&DAT_00534968)[((*puVar1 & 0x1f) + iVar10) * 0xfc]) {
  case 0:
    uVar12 = 0xb;
    goto LAB_0045ce9c;
  case 1:
    puVar6 = &DAT_0052ed61;
    break;
  case 2:
    puVar6 = &DAT_0052ed81;
    break;
  case 3:
    puVar6 = &DAT_0052eda1;
    break;
  case 4:
    uVar12 = 0xc;
LAB_0045ce9c:
    puVar6 = (undefined1 *)xcText_xGet(uVar12,0);
    break;
  default:
    goto switchD_0045ce76_default;
  }
  xSetStrv(6,puVar6);
switchD_0045ce76_default:
  iVar2 = iVar10 + (*puVar1 & 0x1f);
  local_40 = *(undefined4 *)(&DAT_00534972 + iVar2 * 0xfc);
  local_3c = *(undefined4 *)(&DAT_00534976 + iVar2 * 0xfc);
  local_44 = *(undefined4 *)(&DAT_0053496e + iVar2 * 0xfc);
  local_38 = *(undefined4 *)(&DAT_0053497a + iVar2 * 0xfc);
  if ((short)local_44 == 0) {
    pcVar7 = (char *)xcText_xGet(0xe,0);
    uVar8 = 0xffffffff;
    do {
      pcVar11 = pcVar7;
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      pcVar11 = pcVar7 + 1;
      cVar3 = *pcVar7;
      pcVar7 = pcVar11;
    } while (cVar3 != '\0');
    uVar8 = ~uVar8;
    pcVar7 = pcVar11 + -uVar8;
    pcVar11 = local_2c;
    for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
      *(undefined4 *)pcVar11 = *(undefined4 *)pcVar7;
      pcVar7 = pcVar7 + 4;
      pcVar11 = pcVar11 + 4;
    }
    for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
      *pcVar11 = *pcVar7;
      pcVar7 = pcVar7 + 1;
      pcVar11 = pcVar11 + 1;
    }
  }
  else {
    getPowerName(&local_44,1,local_2c);
  }
  xSetStrv(8,local_2c);
  iVar10 = (*puVar1 & 0x1f) + iVar10;
  iVar2 = iVar10 * 0xfc;
  getCombatBonus(&DAT_0053495e + iVar2,
                 CONCAT22((short)((uint)(iVar10 * 0x3f) >> 0x10),
                          (ushort)(byte)(&DAT_00534967)[iVar2]),local_2c,0);
  xSetStrv(7,local_2c);
LAB_0045cf91:
  xcDisplay_xRefresh();
  return;
}

/* 0045cfc0 | Stakinf_doAction | decompiled */
void Stakinf_doAction(undefined4 param_1)

{
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  undefined4 uVar1;
  
  switch(param_1) {
  case 9:
    xcDisplay_xCloseDialog();
    doArmy(CONCAT22(extraout_var,DAT_00560e80));
    return;
  case 10:
    xcDisplay_xCloseDialog();
    doArmy(CONCAT22(extraout_var_00,DAT_00560e80));
    return;
  case 0xb:
    xcDisplay_xCloseDialog();
    doArmyGroup(CONCAT22(extraout_var_01,DAT_00560e80));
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

/* 0045d090 | getPossibleStackinfCommands | decompiled */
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
  sVar3 = (&DAT_005658c0)[sVar3 * 0x278];
  cVar2 = '\0';
  if (sVar3 != 0) {
    bVar1 = true;
    if (0 < DAT_00568922) {
      do {
        if ((&DAT_005688f8)[sVar4] != DAT_005688f8) {
          bVar1 = false;
          break;
        }
        sVar4 = sVar4 + 1;
      } while (sVar4 < DAT_00568922);
    }
    sVar4 = 1;
    sVar5 = 1;
    if (1 < DAT_00568922) {
      do {
        if (*(short *)(sVar5 * 2 + 0x5688f6) == (&DAT_005688f8)[sVar5]) {
          sVar4 = 0;
          break;
        }
        sVar5 = sVar5 + 1;
      } while (sVar5 < DAT_00568922);
    }
    cVar2 = (&DAT_00568908)[DAT_00560e80];
    if ((sVar3 != 0) && (cVar2 == '\0')) {
      *param_1 = 1;
      goto LAB_0045d151;
    }
  }
  *param_1 = 0;
LAB_0045d151:
  if (((sVar3 == 0) || (cVar2 == '\0')) || (DAT_00568922 < 2)) {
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

/* 0045d1c0 | getPossibleQuest | decompiled */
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
  ushort uVar16;
  short sVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  undefined4 unaff_ESI;
  short sVar23;
  short local_220;
  byte local_21e;
  undefined2 uStack_21a;
  short local_218;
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
  if (((*(byte *)((int)&DAT_005482da + uVar21 + 1) & 0x40) != 0) &&
     (((byte)(&DAT_005482d6)[(short)param_1 * 0xe] & 0x1f) == 0x10)) {
    uVar19 = (uint)(((&DAT_005482d6)[(short)param_1 * 0xe] & 0x1e0) >> 5);
    if ((uVar19 == (int)(short)DAT_00530160) &&
       ((&DAT_0055723c)[(short)DAT_00530160 * 0x10] == '\0')) {
      if ((param_2 == 0) && (DAT_00560a87 == '\0')) {
        return 0;
      }
      if ((param_2 == 1) && (DAT_00560a88 == '\0')) {
        return 0;
      }
      if ((param_2 == 2) && (DAT_00560a89 == '\0')) {
        return 0;
      }
      sVar2 = *(short *)(&DAT_005482ca + uVar21);
      sVar3 = *(short *)(&DAT_005482cc + uVar21);
      sVar8 = getCityAt(CONCAT22(uStack_21a,sVar2),CONCAT22(local_218,sVar3));
      uVar6 = DAT_00530160;
      if (5 < (uint)(int)(short)param_2) {
        return 0;
      }
      sStack_216 = (short)DAT_00530160 >> 0xf;
      sVar9 = sStack_216;
      local_21e = (byte)DAT_00530160;
      sStack_216 = sVar1;
      switch((int)(short)param_2) {
      case 0:
        do {
          sVar1 = local_220 + 1;
          if (99 < local_220) break;
          uVar11 = xDice(1,8,0xffffffff);
          uVar10 = (ushort)(uVar21 >> 0x10);
          uVar15 = (ushort)(uVar18 >> 0x10);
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
            uVar21 = (uint)uVar10 << 0x10;
            uVar18 = (uint)uVar15 << 0x10;
            if (0 < DAT_005302a2) {
              do {
                sVar9 = (short)uVar18;
                iVar14 = (int)sVar9;
                uVar19 = iVar14 * 0xde;
                if (((byte)(&DAT_00530349)[iVar14 * 0xde] == uVar6) && (sVar8 != sVar9)) {
                  uVar19 = (int)(short)(&DAT_005302a4)[iVar14 * 0x6f] - (int)sVar2 >> 0x1f;
                  iVar13 = ((int)(short)(&DAT_005302a4)[iVar14 * 0x6f] - (int)sVar2 ^ uVar19) -
                           uVar19;
                  uVar19 = (int)(short)(&DAT_005302a6)[iVar14 * 0x6f] - (int)sVar3 >> 0x1f;
                  iVar14 = ((int)(short)(&DAT_005302a6)[iVar14 * 0x6f] - (int)sVar3 ^ uVar19) -
                           uVar19;
                  if (iVar13 <= iVar14) {
                    iVar13 = iVar14;
                  }
                  uVar19 = (uint)DAT_00560a8a;
                  if (((int)(short)iVar13 <= (int)(uVar19 * 4 + 0x22)) &&
                     ((int)(uVar19 * 3 + 2) <= (int)(short)iVar13)) {
                    sVar12 = (short)uVar21;
                    uVar21 = CONCAT22((short)(uVar21 >> 0x10),sVar12 + 1);
                    asStack_200[sVar12] = sVar9;
                  }
                }
                uVar18 = CONCAT22((short)(uVar18 >> 0x10),sVar9 + 1);
              } while ((short)(sVar9 + 1) < DAT_005302a2);
            }
            if (0 < (short)uVar21) {
              local_210._0_2_ = 1;
              uVar20 = uVar21;
LAB_0045eb11:
              sVar9 = xDice(1,uVar20,0xffffffff);
              local_210 = CONCAT22(asStack_200[sVar9],(undefined2)local_210);
              goto LAB_0045eb28;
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
LAB_0045eb28:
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
            uVar21 = (uint)uVar10 << 0x10;
            uVar18 = (uint)uVar15 << 0x10;
            bVar4 = 0 < DAT_00550cea;
            while (sVar9 = (short)uVar21, bVar4) {
              sVar12 = (short)uVar18;
              iVar14 = (int)sVar12;
              uVar19 = iVar14 * 0xb8;
              if (((&DAT_00550d81)[uVar19] == '\0') &&
                 ((1 << (local_21e & 0x1f) & (uint)(byte)(&DAT_00550d87)[uVar19]) != 0)) {
                uVar20 = (int)(short)(&DAT_00550cec)[iVar14 * 0x5c] - (int)sVar2 >> 0x1f;
                iVar13 = ((int)(short)(&DAT_00550cec)[iVar14 * 0x5c] - (int)sVar2 ^ uVar20) - uVar20
                ;
                uVar20 = (int)(short)(&DAT_00550cee)[iVar14 * 0x5c] - (int)sVar3 >> 0x1f;
                iVar14 = ((int)(short)(&DAT_00550cee)[iVar14 * 0x5c] - (int)sVar3 ^ uVar20) - uVar20
                ;
                if (iVar13 <= iVar14) {
                  iVar13 = iVar14;
                }
                if (((int)(short)iVar13 <= DAT_00560a8a * 3 + 0xe) &&
                   (DAT_00560a8a * 3 + 2 <= (int)(short)iVar13)) {
                  uVar21 = CONCAT22((short)(uVar21 >> 0x10),sVar9 + 1);
                  asStack_200[sVar9] = sVar12;
                }
              }
              uVar18 = CONCAT22((short)(uVar18 >> 0x10),sVar12 + 1);
              bVar4 = (short)(sVar12 + 1) < DAT_00550cea;
            }
            if (0 < sVar9) {
              local_210._0_2_ = 4;
              uVar20 = uVar21;
              goto LAB_0045eb11;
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
            uVar19 = uVar19 & 0xffff0000;
            uVar21 = (uint)uVar10 << 0x10;
            if (0 < DAT_005302a2) {
              uVar18 = (uint)(short)uVar6;
              do {
                sVar9 = (short)uVar21;
                iVar14 = (int)sVar9;
                if (((ushort)(byte)(&DAT_00530349)[iVar14 * 0xde] != uVar18) &&
                   (cVar7 = isSideEnemy(CONCAT22((short)((uint)(iVar14 * 0x25) >> 0x10),
                                                 (ushort)(byte)(&DAT_00530349)[iVar14 * 0xde])),
                   cVar7 != '\0')) {
                  uVar20 = (int)(short)(&DAT_005302a4)[iVar14 * 0x6f] - (int)sVar2 >> 0x1f;
                  iVar13 = ((int)(short)(&DAT_005302a4)[iVar14 * 0x6f] - (int)sVar2 ^ uVar20) -
                           uVar20;
                  uVar20 = (int)(short)(&DAT_005302a6)[iVar14 * 0x6f] - (int)sVar3 >> 0x1f;
                  iVar14 = ((int)(short)(&DAT_005302a6)[iVar14 * 0x6f] - (int)sVar3 ^ uVar20) -
                           uVar20;
                  if (iVar13 <= iVar14) {
                    iVar13 = iVar14;
                  }
                  if (((int)(short)iVar13 <= DAT_00560a8a * 3 + 0xe) &&
                     (DAT_00560a8a * 3 + 2 <= (int)(short)iVar13)) {
                    sVar12 = (short)uVar19;
                    uVar19 = CONCAT22((short)(uVar19 >> 0x10),sVar12 + 1);
                    asStack_200[sVar12] = sVar9;
                  }
                }
                uVar21 = CONCAT22((short)(uVar21 >> 0x10),sVar9 + 1);
              } while ((short)(sVar9 + 1) < DAT_005302a2);
            }
            if (0 < (short)uVar19) {
              local_210._0_2_ = 2;
              uVar20 = uVar19;
              goto LAB_0045eb11;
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
            uVar21 = (uint)uVar10 << 0x10;
            uVar18 = (uint)uVar15 << 0x10;
            if (0 < DAT_005482c8) {
              do {
                sVar9 = (short)uVar21;
                if (0xff < sVar9) break;
                sVar12 = (short)uVar18;
                iVar14 = (int)sVar12;
                uVar19 = iVar14 * 0x1c;
                if ((*(byte *)((int)&DAT_005482da + uVar19 + 1) & 0x40) != 0) {
                  uVar15 = (&DAT_005482d6)[iVar14 * 0xe];
                  uVar20 = CONCAT31((int3)(CONCAT22((short)((uint)(iVar14 * 7) >> 0x10),uVar15) >> 8
                                          ),(char)uVar15) & 0xffffff1f;
                  if ((byte)uVar20 < 8) {
                    uVar10 = (uVar15 & 0x1e0) >> 5;
                    if ((((int)(short)uVar6 != (uint)uVar10) && ((uVar15 & 0x1e0) != 0x100)) &&
                       (cVar7 = isSideEnemy(CONCAT22((short)(uVar20 >> 0x10),uVar10)), cVar7 != '\0'
                       )) {
                      uVar20 = (int)*(short *)(&DAT_005482ca + uVar19) - (int)sVar2 >> 0x1f;
                      iVar14 = ((int)*(short *)(&DAT_005482ca + uVar19) - (int)sVar2 ^ uVar20) -
                               uVar20;
                      uVar20 = (int)*(short *)(&DAT_005482cc + uVar19) - (int)sVar3 >> 0x1f;
                      iVar13 = ((int)*(short *)(&DAT_005482cc + uVar19) - (int)sVar3 ^ uVar20) -
                               uVar20;
                      if (iVar14 <= iVar13) {
                        iVar14 = iVar13;
                      }
                      if ((int)(short)iVar14 <= DAT_00560a8a * 3 + 0xe) {
                        uVar21 = CONCAT22((short)(uVar21 >> 0x10),sVar9 + 1);
                        asStack_200[sVar9] = sVar12;
                      }
                    }
                  }
                }
                uVar18 = CONCAT22((short)(uVar18 >> 0x10),sVar12 + 1);
              } while ((short)(sVar12 + 1) < DAT_005482c8);
            }
            if (0 < (short)uVar21) {
              sVar9 = xDice(1,uVar21,0xffffffff);
              local_210 = CONCAT22((&DAT_005482d6)[asStack_200[sVar9] * 0xe],0xc) & 0x1fffff;
              local_20c = CONCAT22(1,((&DAT_005482d6)[asStack_200[sVar9] * 0xe] & 0x1e0) >> 5);
              goto LAB_0045eb28;
            }
            break;
          case 5:
            sVar9 = 0;
            if (0 < param_5) {
              do {
                if (*(short *)(param_4 + sVar9 * 2) == 6) break;
                sVar9 = sVar9 + 1;
              } while (sVar9 < param_5);
              if (sVar9 < param_5) break;
            }
            uVar18 = (uint)uVar15 << 0x10;
            sVar9 = 0;
            if (0 < DAT_0055312c) {
              uVar21 = DAT_00560a8a * 3;
              do {
                iVar13 = (int)sVar9;
                uVar19 = iVar13 * 0x96;
                uVar20 = (int)(short)(&DAT_0055312e)[iVar13 * 0x4b] - (int)sVar2 >> 0x1f;
                iVar14 = ((int)(short)(&DAT_0055312e)[iVar13 * 0x4b] - (int)sVar2 ^ uVar20) - uVar20
                ;
                uVar20 = (int)(short)(&DAT_00553130)[iVar13 * 0x4b] - (int)sVar3 >> 0x1f;
                iVar13 = ((int)(short)(&DAT_00553130)[iVar13 * 0x4b] - (int)sVar3 ^ uVar20) - uVar20
                ;
                if (iVar14 <= iVar13) {
                  iVar14 = iVar13;
                }
                if (((int)(short)iVar14 <= (int)(uVar21 + 0xe)) &&
                   ((int)(uVar21 + 2) <= (int)(short)iVar14)) {
                  sVar12 = (short)uVar18;
                  uVar18 = CONCAT22((short)(uVar18 >> 0x10),sVar12 + 1);
                  asStack_200[sVar12] = sVar9;
                }
                sVar9 = sVar9 + 1;
              } while (sVar9 < DAT_0055312c);
            }
            if (0 < (short)uVar18) {
              local_210._0_2_ = 6;
              uVar20 = uVar18;
              goto LAB_0045eb11;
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
            uVar21 = (uint)uVar10 << 0x10;
            uVar18 = (uint)uVar15 << 0x10;
            if (0 < DAT_005302a2) {
              do {
                sVar9 = (short)uVar18;
                iVar14 = (int)sVar9;
                uVar19 = iVar14 * 0xde;
                if ((((uint)(ushort)(byte)(&DAT_00530349)[uVar19] != (int)(short)uVar6) &&
                    (cVar7 = isSideEnemy(CONCAT22((short)((uint)(iVar14 * 0x6f) >> 0x10),
                                                  (ushort)(byte)(&DAT_00530349)[uVar19])),
                    cVar7 != '\0')) && ((&DAT_00530348)[uVar19] != '\0')) {
                  uVar19 = (int)(short)(&DAT_005302a4)[iVar14 * 0x6f] - (int)sVar2 >> 0x1f;
                  iVar13 = ((int)(short)(&DAT_005302a4)[iVar14 * 0x6f] - (int)sVar2 ^ uVar19) -
                           uVar19;
                  uVar19 = (int)(short)(&DAT_005302a6)[iVar14 * 0x6f] - (int)sVar3 >> 0x1f;
                  iVar14 = ((int)(short)(&DAT_005302a6)[iVar14 * 0x6f] - (int)sVar3 ^ uVar19) -
                           uVar19;
                  if (iVar13 <= iVar14) {
                    iVar13 = iVar14;
                  }
                  sVar12 = countDefenders(uVar18);
                  uVar19 = DAT_00560a8a * 3 + 0xe;
                  if (((int)(short)iVar13 <= (int)uVar19) && ((int)sVar12 <= DAT_00560a8a + 1)) {
                    sVar12 = (short)uVar21;
                    uVar21 = CONCAT22((short)(uVar21 >> 0x10),sVar12 + 1);
                    asStack_200[sVar12] = sVar9;
                  }
                }
                uVar18 = CONCAT22((short)(uVar18 >> 0x10),sVar9 + 1);
              } while ((short)(sVar9 + 1) < DAT_005302a2);
            }
            if (0 < (short)uVar21) {
              local_210._0_2_ = 7;
              uVar20 = uVar21;
              goto LAB_0045eb11;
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
            if (((DAT_0053480b & 6) != 0) && (sVar9 = xDice(1,100,0), 0x31 < sVar9)) {
              uVar21 = (uint)uVar10 << 0x10;
              uVar18 = (uint)uVar15 << 0x10;
              if (0 < DAT_005302a2) {
                do {
                  sVar9 = (short)uVar18;
                  iVar14 = (int)sVar9;
                  uVar19 = iVar14 * 0xde;
                  if ((((uint)(ushort)(byte)(&DAT_00530349)[uVar19] != (int)(short)uVar6) &&
                      (cVar7 = isSideEnemy(CONCAT22((short)((uint)(iVar14 * 0x6f) >> 0x10),
                                                    (ushort)(byte)(&DAT_00530349)[uVar19])),
                      cVar7 != '\0')) && ((&DAT_00530348)[uVar19] != '\0')) {
                    uVar19 = (int)(short)(&DAT_005302a4)[iVar14 * 0x6f] - (int)sVar2 >> 0x1f;
                    iVar13 = ((int)(short)(&DAT_005302a4)[iVar14 * 0x6f] - (int)sVar2 ^ uVar19) -
                             uVar19;
                    uVar19 = (int)(short)(&DAT_005302a6)[iVar14 * 0x6f] - (int)sVar3 >> 0x1f;
                    iVar14 = ((int)(short)(&DAT_005302a6)[iVar14 * 0x6f] - (int)sVar3 ^ uVar19) -
                             uVar19;
                    if (iVar13 <= iVar14) {
                      iVar13 = iVar14;
                    }
                    sVar12 = countDefenders(uVar18);
                    uVar19 = DAT_00560a8a * 3 + 0xe;
                    if (((int)(short)iVar13 <= (int)uVar19) && ((int)sVar12 <= DAT_00560a8a + 1)) {
                      sVar12 = (short)uVar21;
                      uVar21 = CONCAT22((short)(uVar21 >> 0x10),sVar12 + 1);
                      asStack_200[sVar12] = sVar9;
                    }
                  }
                  uVar18 = CONCAT22((short)(uVar18 >> 0x10),sVar9 + 1);
                } while ((short)(sVar9 + 1) < DAT_005302a2);
              }
              if (0 < (short)uVar21) {
                local_210._0_2_ = 8;
                uVar20 = uVar21;
                goto LAB_0045eb11;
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
          uVar10 = (ushort)(uVar21 >> 0x10);
          uVar15 = (ushort)(uVar18 >> 0x10);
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
            uVar21 = (uint)uVar10 << 0x10;
            uVar18 = uVar18 & 0xffff0000;
            if (0 < DAT_005302a2) {
              do {
                sVar8 = (short)uVar18;
                iVar14 = (int)sVar8;
                if ((((uint)(ushort)(byte)(&DAT_00530349)[iVar14 * 0xde] != (int)(short)uVar6) &&
                    (cVar7 = isSideEnemy(CONCAT22((short)((uint)(iVar14 * 0x25) >> 0x10),
                                                  (ushort)(byte)(&DAT_00530349)[iVar14 * 0xde])),
                    cVar7 != '\0')) && ((&DAT_00530348)[iVar14 * 0xde] != '\0')) {
                  uVar19 = (int)(short)(&DAT_005302a4)[iVar14 * 0x6f] - (int)sVar2 >> 0x1f;
                  iVar13 = ((int)(short)(&DAT_005302a4)[iVar14 * 0x6f] - (int)sVar2 ^ uVar19) -
                           uVar19;
                  uVar19 = (int)(short)(&DAT_005302a6)[iVar14 * 0x6f] - (int)sVar3 >> 0x1f;
                  iVar14 = ((int)(short)(&DAT_005302a6)[iVar14 * 0x6f] - (int)sVar3 ^ uVar19) -
                           uVar19;
                  if (iVar13 <= iVar14) {
                    iVar13 = iVar14;
                  }
                  sVar9 = countDefenders(uVar18);
                  iVar14 = (int)DAT_00560a8a;
                  if ((((int)(short)iVar13 <= iVar14 * 4 + 0x17) &&
                      (iVar14 * 3 + 2 <= (int)(short)iVar13)) && ((int)sVar9 <= iVar14 * 2 + 2)) {
                    sVar9 = (short)uVar21;
                    uVar21 = CONCAT22((short)(uVar21 >> 0x10),sVar9 + 1);
                    asStack_200[sVar9] = sVar8;
                  }
                }
                uVar18 = CONCAT22((short)(uVar18 >> 0x10),sVar8 + 1);
              } while ((short)(sVar8 + 1) < DAT_005302a2);
            }
            if (0 < (short)uVar21) {
              sVar8 = xDice(1,uVar21,0xffffffff);
              local_210 = CONCAT22(asStack_200[sVar8],7);
              goto LAB_0045f51a;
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
            if ((DAT_0053480b & 6) != 0) {
              uVar21 = (uint)uVar10 << 0x10;
              uVar18 = (uint)uVar15 << 0x10;
              if (0 < DAT_005302a2) {
                do {
                  sVar8 = (short)uVar18;
                  iVar14 = (int)sVar8;
                  if ((((uint)(ushort)(byte)(&DAT_00530349)[iVar14 * 0xde] != (int)(short)uVar6) &&
                      (cVar7 = isSideEnemy(CONCAT22((short)((uint)(iVar14 * 0x6f) >> 0x10),
                                                    (ushort)(byte)(&DAT_00530349)[iVar14 * 0xde])),
                      cVar7 != '\0')) && ((&DAT_00530348)[iVar14 * 0xde] != '\0')) {
                    uVar19 = (int)(short)(&DAT_005302a4)[iVar14 * 0x6f] - (int)sVar2 >> 0x1f;
                    iVar13 = ((int)(short)(&DAT_005302a4)[iVar14 * 0x6f] - (int)sVar2 ^ uVar19) -
                             uVar19;
                    uVar19 = (int)(short)(&DAT_005302a6)[iVar14 * 0x6f] - (int)sVar3 >> 0x1f;
                    iVar14 = ((int)(short)(&DAT_005302a6)[iVar14 * 0x6f] - (int)sVar3 ^ uVar19) -
                             uVar19;
                    if (iVar13 <= iVar14) {
                      iVar13 = iVar14;
                    }
                    sVar9 = countDefenders(uVar18);
                    iVar14 = (int)DAT_00560a8a;
                    if ((((int)(short)iVar13 <= iVar14 * 4 + 0x17) &&
                        (iVar14 * 3 + 2 <= (int)(short)iVar13)) && ((int)sVar9 <= iVar14 * 2 + 2)) {
                      sVar9 = (short)uVar21;
                      uVar21 = CONCAT22((short)(uVar21 >> 0x10),sVar9 + 1);
                      asStack_200[sVar9] = sVar8;
                    }
                  }
                  uVar18 = CONCAT22((short)(uVar18 >> 0x10),sVar8 + 1);
                } while ((short)(sVar8 + 1) < DAT_005302a2);
              }
              if (0 < (short)uVar21) {
                sVar8 = xDice(1,uVar21,0xffffffff);
                local_210 = CONCAT22(asStack_200[sVar8],8);
                goto LAB_0045f51a;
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
LAB_0045f51a:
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
            if (0 < DAT_005482c8) {
              do {
                sVar8 = (short)uVar21;
                if (0xff < sVar8) break;
                sVar9 = (short)uVar18;
                iVar13 = (int)sVar9;
                iVar14 = iVar13 * 0x1c;
                if ((*(byte *)((int)&DAT_005482da + iVar14 + 1) & 0x40) != 0) {
                  uVar15 = ((&DAT_005482d6)[iVar13 * 0xe] & 0x1e0) >> 5;
                  if ((((int)(short)uVar6 != (uint)uVar15) &&
                      (((&DAT_005482d6)[iVar13 * 0xe] & 0x1e0) != 0x100)) &&
                     (cVar7 = isSideEnemy(CONCAT22((short)((uint)(iVar13 * 7) >> 0x10),uVar15)),
                     cVar7 != '\0')) {
                    uVar19 = (int)*(short *)(&DAT_005482ca + iVar14) - (int)sVar2 >> 0x1f;
                    iVar13 = ((int)*(short *)(&DAT_005482ca + iVar14) - (int)sVar2 ^ uVar19) -
                             uVar19;
                    uVar19 = (int)*(short *)(&DAT_005482cc + iVar14) - (int)sVar3 >> 0x1f;
                    iVar14 = ((int)*(short *)(&DAT_005482cc + iVar14) - (int)sVar3 ^ uVar19) -
                             uVar19;
                    if (iVar13 <= iVar14) {
                      iVar13 = iVar14;
                    }
                    if ((int)(short)iVar13 <= DAT_00560a8a * 4 + 0x17) {
                      uVar21 = CONCAT22((short)(uVar21 >> 0x10),sVar8 + 1);
                      asStack_200[sVar8] = sVar9;
                    }
                  }
                }
                uVar18 = CONCAT22((short)(uVar18 >> 0x10),sVar9 + 1);
              } while ((short)(sVar9 + 1) < DAT_005482c8);
            }
            if (0 < (short)uVar21) {
              sVar8 = xDice(1,uVar21,0xffffffff);
              sVar8 = asStack_200[sVar8];
              uVar18 = CONCAT22((short)(uVar18 >> 0x10),sVar8);
              uVar21 = uVar21 & 0xffff0000;
              sVar9 = xDice(1,10,10);
              sVar12 = 1;
              if (1 < DAT_005482c8) {
                do {
                  iVar14 = sVar12 * 0x1c;
                  if ((((*(byte *)((int)&DAT_005482da + iVar14 + 1) & 0x40) != 0) &&
                      ((((&DAT_005482d6)[sVar8 * 0xe] ^ (&DAT_005482d6)[sVar12 * 0xe]) & 0x1e0) == 0
                      )) && (-1 < *(short *)(&DAT_005482ca + iVar14))) {
                    uVar21 = CONCAT22((short)(uVar21 >> 0x10),(short)uVar21 + 1);
                  }
                  sVar12 = sVar12 + 1;
                } while (sVar12 < DAT_005482c8);
              }
              if (sVar9 <= (short)uVar21) {
                local_210 = 5;
                goto LAB_0045f4fe;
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
            bVar4 = 0 < DAT_00550cea;
            while (sVar8 = (short)uVar21, bVar4) {
              sVar9 = (short)uVar18;
              iVar14 = (int)sVar9;
              if (((&DAT_00550d81)[iVar14 * 0xb8] == '\0') &&
                 ((1 << (local_21e & 0x1f) & (uint)(byte)(&DAT_00550d87)[iVar14 * 0xb8]) != 0)) {
                uVar19 = (int)(short)(&DAT_00550cec)[iVar14 * 0x5c] - (int)sVar2 >> 0x1f;
                iVar13 = ((int)(short)(&DAT_00550cec)[iVar14 * 0x5c] - (int)sVar2 ^ uVar19) - uVar19
                ;
                uVar19 = (int)(short)(&DAT_00550cee)[iVar14 * 0x5c] - (int)sVar3 >> 0x1f;
                iVar14 = ((int)(short)(&DAT_00550cee)[iVar14 * 0x5c] - (int)sVar3 ^ uVar19) - uVar19
                ;
                if (iVar13 <= iVar14) {
                  iVar13 = iVar14;
                }
                if (((int)(short)iVar13 <= DAT_00560a8a * 4 + 0x22) &&
                   (DAT_00560a8a * 3 + 0xe <= (int)(short)iVar13)) {
                  uVar21 = CONCAT22((short)(uVar21 >> 0x10),sVar8 + 1);
                  asStack_200[sVar8] = sVar9;
                }
              }
              uVar18 = CONCAT22((short)(uVar18 >> 0x10),sVar9 + 1);
              bVar4 = (short)(sVar9 + 1) < DAT_00550cea;
            }
            if (0 < sVar8) {
              sVar8 = xDice(1,uVar21,0xffffffff);
              local_210 = CONCAT22(asStack_200[sVar8],4);
              goto LAB_0045f51a;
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
            if (0 < DAT_00554fea) {
              do {
                iVar14 = (int)sVar8;
                uVar21 = iVar14 * 0xd8;
                if ((((&DAT_0055509c)[iVar14 * 0xd8] & 3) == 2) &&
                   ((byte)(&DAT_0055509e)[uVar21] < 3)) {
                  uVar21 = (int)(short)(&DAT_00550cec)[(short)(&DAT_0055509a)[iVar14 * 0x6c] * 0x5c]
                           - (int)sVar2 >> 0x1f;
                  uVar21 = ((int)(short)(&DAT_00550cec)
                                        [(short)(&DAT_0055509a)[iVar14 * 0x6c] * 0x5c] - (int)sVar2
                           ^ uVar21) - uVar21;
                  uVar19 = (int)(short)(&DAT_00550cee)[(short)(&DAT_0055509a)[iVar14 * 0x6c] * 0x5c]
                           - (int)sVar3 >> 0x1f;
                  uVar19 = ((int)(short)(&DAT_00550cee)
                                        [(short)(&DAT_0055509a)[iVar14 * 0x6c] * 0x5c] - (int)sVar3
                           ^ uVar19) - uVar19;
                  if ((int)uVar21 <= (int)uVar19) {
                    uVar21 = uVar19;
                  }
                  if (((int)(short)uVar21 <= DAT_00560a8a * 4 + 0x17) &&
                     (DAT_00560a8a * 3 + 2 <= (int)(short)uVar21)) {
                    sVar9 = (short)uVar18;
                    uVar18 = CONCAT22((short)(uVar18 >> 0x10),sVar9 + 1);
                    asStack_200[sVar9] = sVar8;
                  }
                }
                sVar8 = sVar8 + 1;
              } while (sVar8 < DAT_00554fea);
            }
            if (0 < (short)uVar18) {
              sVar8 = xDice(1,uVar18,0xffffffff);
              local_210 = CONCAT22(asStack_200[sVar8],9);
              goto LAB_0045f51a;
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
            if ((DAT_0053480b & 6) != 0) {
              uVar21 = (uint)uVar10 << 0x10;
              uVar18 = (uint)uVar15 << 0x10;
              if (0 < DAT_0055312c) {
                do {
                  sVar8 = (short)uVar18;
                  iVar14 = (int)sVar8;
                  if (((&DAT_005531c3)[iVar14 * 0x96] == '\0') &&
                     ((sVar9 = getSiteCity(uVar18), sVar9 < 0 ||
                      (cVar7 = isSideEnemy(CONCAT22((short)((uint)(sVar9 * 9) >> 0x10),
                                                    (ushort)(byte)(&DAT_00530349)[sVar9 * 0xde])),
                      cVar7 != '\0')))) {
                    uVar19 = (int)(short)(&DAT_0055312e)[iVar14 * 0x4b] - (int)sVar2 >> 0x1f;
                    iVar13 = ((int)(short)(&DAT_0055312e)[iVar14 * 0x4b] - (int)sVar2 ^ uVar19) -
                             uVar19;
                    uVar19 = (int)(short)(&DAT_00553130)[iVar14 * 0x4b] - (int)sVar3 >> 0x1f;
                    iVar14 = ((int)(short)(&DAT_00553130)[iVar14 * 0x4b] - (int)sVar3 ^ uVar19) -
                             uVar19;
                    if (iVar13 <= iVar14) {
                      iVar13 = iVar14;
                    }
                    if ((DAT_00560a8a * 3 + 0xe <= (int)(short)iVar13) &&
                       ((int)(short)iVar13 <= DAT_00560a8a * 4 + 0x22)) {
                      sVar9 = (short)uVar21;
                      uVar21 = CONCAT22((short)(uVar21 >> 0x10),sVar9 + 1);
                      asStack_200[sVar9] = sVar8;
                    }
                  }
                  uVar18 = CONCAT22((short)(uVar18 >> 0x10),sVar8 + 1);
                } while ((short)(sVar8 + 1) < DAT_0055312c);
              }
              if (0 < (short)uVar21) {
                sVar8 = xDice(1,uVar21,0xffffffff);
                local_210 = CONCAT22(asStack_200[sVar8],10);
                goto LAB_0045f51a;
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
            if (0 < DAT_005482c8) {
              do {
                sVar8 = (short)uVar21;
                if (0xff < sVar8) break;
                sVar9 = (short)uVar18;
                iVar13 = (int)sVar9;
                iVar14 = iVar13 * 0x1c;
                if ((*(byte *)((int)&DAT_005482da + iVar14 + 1) & 0x40) != 0) {
                  uVar15 = (&DAT_005482d6)[iVar13 * 0xe];
                  uVar19 = CONCAT31((int3)(CONCAT22((short)((uint)(iVar13 * 7) >> 0x10),uVar15) >> 8
                                          ),(char)uVar15) & 0xffffff1f;
                  if ((char)uVar19 == '\x10') {
                    uVar10 = (uVar15 & 0x1e0) >> 5;
                    if ((((int)(short)uVar6 != (uint)uVar10) && ((uVar15 & 0x1e0) != 0x100)) &&
                       ((-1 < *(short *)(&DAT_005482ca + iVar14) &&
                        ((-1 < *(short *)(&DAT_005482cc + iVar14) &&
                         (cVar7 = isSideEnemy(CONCAT22((short)(uVar19 >> 0x10),uVar10)),
                         cVar7 != '\0')))))) {
                      uVar19 = (int)*(short *)(&DAT_005482ca + iVar14) - (int)sVar2 >> 0x1f;
                      iVar13 = ((int)*(short *)(&DAT_005482ca + iVar14) - (int)sVar2 ^ uVar19) -
                               uVar19;
                      uVar19 = (int)*(short *)(&DAT_005482cc + iVar14) - (int)sVar3 >> 0x1f;
                      iVar14 = ((int)*(short *)(&DAT_005482cc + iVar14) - (int)sVar3 ^ uVar19) -
                               uVar19;
                      if (iVar13 <= iVar14) {
                        iVar13 = iVar14;
                      }
                      if ((int)(short)iVar13 <= DAT_00560a8a * 4 + 0x17) {
                        uVar21 = CONCAT22((short)(uVar21 >> 0x10),sVar8 + 1);
                        asStack_200[sVar8] = sVar9;
                      }
                    }
                  }
                }
                uVar18 = CONCAT22((short)(uVar18 >> 0x10),sVar9 + 1);
              } while ((short)(sVar9 + 1) < DAT_005482c8);
            }
            if (0 < (short)uVar21) {
              sVar8 = xDice(1,uVar21,0xffffffff);
              sVar9 = 1;
              sVar8 = asStack_200[sVar8];
              local_210 = CONCAT22(sVar8,0xb);
LAB_0045f4fe:
              local_20c = CONCAT22(sVar9,((&DAT_005482d6)[sVar8 * 0xe] & 0x1e0) >> 5);
              goto LAB_0045f51a;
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
            uVar18 = (uint)uVar15 << 0x10;
            uVar21 = (uint)uVar10 << 0x10;
            if (0 < DAT_005302a2) {
              do {
                sVar8 = (short)uVar21;
                iVar14 = (int)sVar8;
                uVar19 = iVar14 * 0xde;
                if ((((uint)(ushort)(byte)(&DAT_00530349)[iVar14 * 0xde] != (int)(short)uVar6) &&
                    (cVar7 = isSideEnemy(CONCAT22((short)((uint)(iVar14 * 0x25) >> 0x10),
                                                  (ushort)(byte)(&DAT_00530349)[iVar14 * 0xde])),
                    cVar7 != '\0')) && ((&DAT_00530348)[uVar19] != '\0')) {
                  uVar19 = (int)(short)(&DAT_005302a4)[iVar14 * 0x6f] - (int)sVar2 >> 0x1f;
                  iVar13 = ((int)(short)(&DAT_005302a4)[iVar14 * 0x6f] - (int)sVar2 ^ uVar19) -
                           uVar19;
                  uVar19 = (int)(short)(&DAT_005302a6)[iVar14 * 0x6f] - (int)sVar3 >> 0x1f;
                  iVar14 = ((int)(short)(&DAT_005302a6)[iVar14 * 0x6f] - (int)sVar3 ^ uVar19) -
                           uVar19;
                  if (iVar13 <= iVar14) {
                    iVar13 = iVar14;
                  }
                  sVar12 = countDefenders(uVar21);
                  uVar19 = DAT_00560a8a * 4 + 0x17;
                  if (((int)uVar19 <= (int)(short)iVar13) && (DAT_00560a8a * 2 + 2 <= (int)sVar12))
                  {
                    sVar12 = (short)uVar18;
                    uVar18 = CONCAT22((short)(uVar18 >> 0x10),sVar12 + 1);
                    asStack_200[sVar12] = sVar8;
                  }
                }
                uVar21 = CONCAT22((short)(uVar21 >> 0x10),sVar8 + 1);
                sStack_216 = sVar9;
              } while ((short)(sVar8 + 1) < DAT_005302a2);
            }
            if (0 < (short)uVar18) {
              sVar8 = xDice(1,uVar18,0xffffffff);
              local_210 = CONCAT22(asStack_200[sVar8],7);
LAB_0045e2ea:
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
            if ((DAT_0053480b & 6) != 0) {
              uVar18 = (uint)uVar15 << 0x10;
              uVar21 = (uint)uVar10 << 0x10;
              if (0 < DAT_005302a2) {
                do {
                  sVar8 = (short)uVar21;
                  iVar14 = (int)sVar8;
                  uVar19 = iVar14 * 0xde;
                  if ((((uint)(ushort)(byte)(&DAT_00530349)[uVar19] != (int)(short)uVar6) &&
                      (cVar7 = isSideEnemy(CONCAT22((short)((uint)(iVar14 * 0x6f) >> 0x10),
                                                    (ushort)(byte)(&DAT_00530349)[uVar19])),
                      cVar7 != '\0')) && ((&DAT_00530348)[uVar19] != '\0')) {
                    uVar19 = (int)(short)(&DAT_005302a4)[iVar14 * 0x6f] - (int)sVar2 >> 0x1f;
                    iVar13 = ((int)(short)(&DAT_005302a4)[iVar14 * 0x6f] - (int)sVar2 ^ uVar19) -
                             uVar19;
                    uVar19 = (int)(short)(&DAT_005302a6)[iVar14 * 0x6f] - (int)sVar3 >> 0x1f;
                    iVar14 = ((int)(short)(&DAT_005302a6)[iVar14 * 0x6f] - (int)sVar3 ^ uVar19) -
                             uVar19;
                    if (iVar13 <= iVar14) {
                      iVar13 = iVar14;
                    }
                    sVar12 = countDefenders(uVar21);
                    uVar19 = DAT_00560a8a * 4 + 0x17;
                    if (((int)uVar19 <= (int)(short)iVar13) && (DAT_00560a8a * 2 + 2 <= (int)sVar12)
                       ) {
                      sVar12 = (short)uVar18;
                      uVar18 = CONCAT22((short)(uVar18 >> 0x10),sVar12 + 1);
                      asStack_200[sVar12] = sVar8;
                    }
                  }
                  uVar21 = CONCAT22((short)(uVar21 >> 0x10),sVar8 + 1);
                  sStack_216 = sVar9;
                } while ((short)(sVar8 + 1) < DAT_005302a2);
              }
              if (0 < (short)uVar18) {
                sVar8 = xDice(1,uVar18,0xffffffff);
                local_210 = CONCAT22(asStack_200[sVar8],8);
                goto LAB_0045e2ea;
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
            uVar18 = (uint)uVar15 << 0x10;
            uVar21 = (uint)uVar10 << 0x10;
            if (0 < DAT_00554fea) {
              uVar19 = 0;
              do {
                sVar8 = (short)uVar21;
                if (((&DAT_0055509c)[sVar8 * 0xd8] & 3) == 1) {
                  sVar12 = 1;
                  if (1 < DAT_005482c8) {
                    do {
                      if (((((&DAT_005482da)[sVar12 * 0xe] & 0x4000) != 0) &&
                          (((byte)(&DAT_005482d6)[sVar12 * 0xe] & 0x1f) == 0x10)) &&
                         ((uint)(((&DAT_005482da)[sVar12 * 0xe] & 0x3f00) >> 8) ==
                          (int)(short)(&DAT_0055509a)[sVar8 * 0x6c])) break;
                      sVar12 = sVar12 + 1;
                    } while (sVar12 < DAT_005482c8);
                  }
                  if (DAT_005482c8 <= sVar12) break;
                  iVar14 = sVar12 * 0x1c;
                  uVar20 = CONCAT22(sVar12 >> 0xf,(&DAT_005482d6)[sVar12 * 0xe]) & 0xffff01e0;
                  cVar7 = isSideEnemy(CONCAT22((short)(uVar20 >> 0x10),(ushort)uVar20 >> 5));
                  if (((cVar7 != '\0') && (-1 < *(short *)(&DAT_005482ca + iVar14))) &&
                     (-1 < *(short *)(&DAT_005482cc + iVar14))) {
                    uVar22 = (int)*(short *)(&DAT_005482ca + iVar14) - (int)sVar2;
                    uVar20 = (int)uVar22 >> 0x1f;
                    iVar13 = (uVar22 ^ uVar20) - uVar20;
                    uVar20 = (int)*(short *)(&DAT_005482cc + iVar14) - (int)sVar3;
                    uVar22 = (int)uVar20 >> 0x1f;
                    iVar14 = (uVar20 ^ uVar22) - uVar22;
                    if (iVar13 <= iVar14) {
                      iVar13 = iVar14;
                    }
                    if (DAT_00560a8a * 3 + 0xe <= (int)(short)iVar13) {
                      sVar12 = (short)uVar18;
                      uVar18 = CONCAT22((short)(uVar18 >> 0x10),sVar12 + 1);
                      asStack_200[sVar12] = sVar8;
                    }
                  }
                }
                uVar21 = CONCAT22((short)(uVar21 >> 0x10),sVar8 + 1);
              } while ((short)(sVar8 + 1) < DAT_00554fea);
            }
            if (0 < (short)uVar18) {
              sVar8 = xDice(1,uVar18,0xffffffff);
              local_210 = CONCAT22(asStack_200[sVar8],9);
              goto LAB_0045e2ea;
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
            uVar18 = (uint)uVar15 << 0x10;
            uVar21 = (uint)uVar10 << 0x10;
            if (0 < DAT_005482c8) {
              uVar19 = 0;
              do {
                sVar8 = (short)uVar18;
                if (0xff < sVar8) break;
                sVar12 = (short)uVar21;
                iVar14 = (int)sVar12;
                if (((&DAT_005482da)[iVar14 * 0xe] & 0x4000) != 0) {
                  uVar20 = CONCAT22((short)((uint)(iVar14 * 0x1c) >> 0x10),
                                    (&DAT_005482d6)[iVar14 * 0xe]) & 0xffff001f;
                  uVar15 = (ushort)uVar20;
                  if ((7 < uVar15) && (uVar15 < 5)) {
                    uVar10 = (&DAT_005482d6)[iVar14 * 0xe] & 0x1e0;
                    uVar15 = uVar10 >> 5;
                    if (((int)(short)uVar6 != (uint)uVar15) &&
                       ((uVar10 != 0x100 &&
                        (cVar7 = isSideEnemy(CONCAT22((short)(uVar20 >> 0x10),uVar15)),
                        cVar7 != '\0')))) {
                      uVar18 = CONCAT22((short)(uVar18 >> 0x10),sVar8 + 1);
                      asStack_200[sVar8] = sVar12;
                    }
                  }
                }
                uVar21 = CONCAT22((short)(uVar21 >> 0x10),sVar12 + 1);
              } while ((short)(sVar12 + 1) < DAT_005482c8);
            }
            if (0 < (short)uVar18) {
              sVar8 = xDice(1,uVar18,0xffffffff);
              sVar8 = asStack_200[sVar8];
              uVar18 = CONCAT22((short)(uVar18 >> 0x10),sVar8);
              sVar12 = xDice(2,4,0);
              uVar15 = (&DAT_005482d6)[sVar8 * 0xe];
              local_210 = CONCAT22(uVar15,0xc) & 0x1fffff;
LAB_0045e2dd:
              local_20c = CONCAT22(sVar12,(uVar15 & 0x1e0) >> 5);
              goto LAB_0045e2ea;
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
            local_218 = 0;
            uVar18 = (uint)uVar15 << 0x10;
            if (0 < DAT_005482c8) {
              do {
                if (0xff < local_218) break;
                sVar8 = (short)uVar18;
                iVar14 = (int)sVar8;
                uVar15 = (&DAT_005482da)[iVar14 * 0xe];
                uVar11 = (undefined2)(uVar19 >> 0x10);
                uVar19 = CONCAT22(uVar11,uVar15);
                uVar21 = iVar14 * 0x1c;
                if (((uVar15 & 0x4000) != 0) &&
                   (((byte)(&DAT_005482d6)[iVar14 * 0xe] & 0x1f) == 0x10)) {
                  uVar10 = (&DAT_005482d6)[iVar14 * 0xe] & 0x1e0;
                  uVar16 = uVar10 >> 5;
                  if (((int)(short)uVar6 != (uint)uVar16) &&
                     ((((uVar10 != 0x100 && (-1 < *(short *)(&DAT_005482ca + uVar21))) &&
                       (-1 < *(short *)(&DAT_005482cc + uVar21))) &&
                      ((uVar19 = CONCAT22(uVar11,uVar15) & 0xffff3f00, uVar15 = (ushort)uVar19 >> 8,
                       uVar19 = CONCAT22((short)(uVar19 >> 0x10),uVar15),
                       2 < ((&DAT_0054f02a)[(uint)uVar15 * 0xb8] & 0xf) &&
                       (cVar7 = isSideEnemy(uVar16), cVar7 != '\0')))))) {
                    uVar19 = (int)*(short *)(&DAT_005482ca + uVar21) - (int)sVar2 >> 0x1f;
                    uVar19 = ((int)*(short *)(&DAT_005482ca + uVar21) - (int)sVar2 ^ uVar19) -
                             uVar19;
                    uVar20 = (int)*(short *)(&DAT_005482cc + uVar21) - (int)sVar3 >> 0x1f;
                    uVar20 = ((int)*(short *)(&DAT_005482cc + uVar21) - (int)sVar3 ^ uVar20) -
                             uVar20;
                    if ((int)uVar19 <= (int)uVar20) {
                      uVar19 = uVar20;
                    }
                    if (DAT_00560a8a * 3 + 0xe <= (int)(short)uVar19) {
                      iVar14 = (int)local_218;
                      local_218 = local_218 + 1;
                      asStack_200[iVar14] = sVar8;
                    }
                  }
                }
                uVar18 = CONCAT22((short)(uVar18 >> 0x10),sVar8 + 1);
              } while ((short)(sVar8 + 1) < DAT_005482c8);
            }
            if (0 < local_218) {
              sVar8 = xDice(1,CONCAT22(sStack_216,local_218),0xffffffff);
              sVar12 = 1;
              sVar8 = asStack_200[sVar8];
              local_210 = CONCAT22(sVar8,0xb);
LAB_0045e2ce:
              uVar15 = (&DAT_005482d6)[sVar8 * 0xe];
              goto LAB_0045e2dd;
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
            uVar19 = uVar19 & 0xffff0000;
            uVar18 = CONCAT22(uVar15,1);
            if (1 < DAT_005482c8) {
              uVar21 = 0;
              do {
                sVar8 = (short)uVar19;
                if (0xff < sVar8) break;
                sVar12 = (short)uVar18;
                if (((&DAT_005482da)[sVar12 * 0xe] & 0x4000) != 0) {
                  uVar15 = ((&DAT_005482d6)[sVar12 * 0xe] & 0x1e0) >> 5;
                  if ((((int)(short)uVar6 != (uint)uVar15) &&
                      (((&DAT_005482d6)[sVar12 * 0xe] & 0x1e0) != 0x100)) &&
                     (cVar7 = isSideEnemy(CONCAT22(sVar12 >> 0xf,uVar15)), cVar7 != '\0')) {
                    uVar19 = CONCAT22((short)(uVar19 >> 0x10),sVar8 + 1);
                    asStack_200[sVar8] = sVar12;
                  }
                }
                uVar18 = CONCAT22((short)(uVar18 >> 0x10),sVar12 + 1);
              } while ((short)(sVar12 + 1) < DAT_005482c8);
            }
            if (0 < (short)uVar19) {
              sVar8 = xDice(1,uVar19,0xffffffff);
              sVar8 = asStack_200[sVar8];
              uVar18 = CONCAT22((short)(uVar18 >> 0x10),sVar8);
              uVar21 = CONCAT22((short)(uVar21 >> 0x10),1);
              sVar12 = xDice(1,0x14,0x14);
              sVar17 = 0;
              if (1 < DAT_005482c8) {
                do {
                  sVar23 = (short)uVar21;
                  uVar19 = sVar23 * 0x1c;
                  if ((((*(byte *)((int)&DAT_005482da + uVar19 + 1) & 0x40) != 0) &&
                      ((((&DAT_005482d6)[sVar8 * 0xe] ^ (&DAT_005482d6)[sVar23 * 0xe]) & 0x1e0) == 0
                      )) && (-1 < *(short *)(&DAT_005482ca + uVar19))) {
                    sVar17 = sVar17 + 1;
                  }
                  uVar21 = CONCAT22((short)(uVar21 >> 0x10),sVar23 + 1);
                } while ((short)(sVar23 + 1) < DAT_005482c8);
              }
              if (sVar12 <= sVar17) {
                local_210 = 5;
                goto LAB_0045e2ce;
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
              if (sVar9 < param_5) goto LAB_0045d450;
            }
            uVar21 = uVar21 & 0xffff0000;
            sVar9 = 0;
            if (0 < DAT_005302a2) {
              do {
                iVar14 = (int)sVar9;
                if (((byte)(&DAT_00530349)[iVar14 * 0xde] == uVar6) && (sVar8 != sVar9)) {
                  uVar18 = (int)(short)(&DAT_005302a4)[iVar14 * 0x6f] - (int)sVar2 >> 0x1f;
                  iVar13 = ((int)(short)(&DAT_005302a4)[iVar14 * 0x6f] - (int)sVar2 ^ uVar18) -
                           uVar18;
                  uVar18 = (int)(short)(&DAT_005302a6)[iVar14 * 0x6f] - (int)sVar3 >> 0x1f;
                  iVar14 = ((int)(short)(&DAT_005302a6)[iVar14 * 0x6f] - (int)sVar3 ^ uVar18) -
                           uVar18;
                  if (iVar13 <= iVar14) {
                    iVar13 = iVar14;
                  }
                  if (((int)(short)iVar13 <= DAT_00560a8a * 4 + 0x22) &&
                     (DAT_00560a8a * 3 + 2 <= (int)(short)iVar13)) {
                    sVar12 = (short)uVar21;
                    uVar21 = CONCAT22((short)(uVar21 >> 0x10),sVar12 + 1);
                    asStack_200[sVar12] = sVar9;
                  }
                }
                sVar9 = sVar9 + 1;
              } while (sVar9 < DAT_005302a2);
            }
            if (0 < (short)uVar21) {
              sVar9 = xDice(1,uVar21,0xffffffff);
              bVar5 = true;
              local_210 = CONCAT22(asStack_200[sVar9],1);
            }
          }
LAB_0045d450:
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
              if (sVar8 < param_5) goto LAB_0045d5e1;
            }
            uVar18 = uVar18 & 0xffff0000;
            uVar21 = uVar21 & 0xffff0000;
            if (0 < DAT_005302a2) {
              do {
                sVar8 = (short)uVar21;
                iVar14 = (int)sVar8;
                if ((((uint)(ushort)(byte)(&DAT_00530349)[iVar14 * 0xde] != (int)(short)uVar6) &&
                    (cVar7 = isSideEnemy(CONCAT22((short)((uint)(iVar14 * 0x25) >> 0x10),
                                                  (ushort)(byte)(&DAT_00530349)[iVar14 * 0xde])),
                    cVar7 != '\0')) && ((&DAT_00530348)[iVar14 * 0xde] != '\0')) {
                  uVar19 = (int)(short)(&DAT_005302a4)[iVar14 * 0x6f] - (int)sVar2 >> 0x1f;
                  iVar13 = ((int)(short)(&DAT_005302a4)[iVar14 * 0x6f] - (int)sVar2 ^ uVar19) -
                           uVar19;
                  uVar19 = (int)(short)(&DAT_005302a6)[iVar14 * 0x6f] - (int)sVar3 >> 0x1f;
                  iVar14 = ((int)(short)(&DAT_005302a6)[iVar14 * 0x6f] - (int)sVar3 ^ uVar19) -
                           uVar19;
                  if (iVar13 <= iVar14) {
                    iVar13 = iVar14;
                  }
                  sVar9 = countDefenders(uVar21);
                  iVar14 = (int)DAT_00560a8a;
                  if ((((int)(short)iVar13 <= iVar14 * 4 + 0x17) &&
                      (iVar14 * 3 + 2 <= (int)(short)iVar13)) && ((int)sVar9 <= iVar14 * 2 + 2)) {
                    sVar9 = (short)uVar18;
                    uVar18 = CONCAT22((short)(uVar18 >> 0x10),sVar9 + 1);
                    asStack_200[sVar9] = sVar8;
                  }
                }
                uVar21 = CONCAT22((short)(uVar21 >> 0x10),sVar8 + 1);
              } while ((short)(sVar8 + 1) < DAT_005302a2);
            }
            if (0 < (short)uVar18) {
              sVar8 = xDice(1,uVar18,0xffffffff);
              bVar5 = true;
              local_210 = CONCAT22(asStack_200[sVar8],7);
            }
          }
LAB_0045d5e1:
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
              if (sVar8 < param_5) goto LAB_0045da3e;
            }
            uVar18 = (uint)uVar15 << 0x10;
            uVar21 = (uint)uVar10 << 0x10;
            if (0 < DAT_005302a2) {
              do {
                sVar8 = (short)uVar21;
                iVar14 = (int)sVar8;
                if ((((uint)(ushort)(byte)(&DAT_00530349)[iVar14 * 0xde] != (int)(short)uVar6) &&
                    (cVar7 = isSideEnemy(CONCAT22((short)((uint)(iVar14 * 0x6f) >> 0x10),
                                                  (ushort)(byte)(&DAT_00530349)[iVar14 * 0xde])),
                    cVar7 != '\0')) && ((&DAT_00530348)[iVar14 * 0xde] != '\0')) {
                  uVar19 = (int)(short)(&DAT_005302a4)[iVar14 * 0x6f] - (int)sVar2 >> 0x1f;
                  iVar13 = ((int)(short)(&DAT_005302a4)[iVar14 * 0x6f] - (int)sVar2 ^ uVar19) -
                           uVar19;
                  uVar19 = (int)(short)(&DAT_005302a6)[iVar14 * 0x6f] - (int)sVar3 >> 0x1f;
                  iVar14 = ((int)(short)(&DAT_005302a6)[iVar14 * 0x6f] - (int)sVar3 ^ uVar19) -
                           uVar19;
                  if (iVar13 <= iVar14) {
                    iVar13 = iVar14;
                  }
                  sVar9 = countDefenders(uVar21);
                  if ((DAT_00560a8a * 4 + 0x17 <= (int)(short)iVar13) &&
                     (DAT_00560a8a * 2 + 2 <= (int)sVar9)) {
                    sVar9 = (short)uVar18;
                    uVar18 = CONCAT22((short)(uVar18 >> 0x10),sVar9 + 1);
                    asStack_200[sVar9] = sVar8;
                  }
                }
                uVar21 = CONCAT22((short)(uVar21 >> 0x10),sVar8 + 1);
              } while ((short)(sVar8 + 1) < DAT_005302a2);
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
              if (sVar8 < param_5) goto LAB_0045da3e;
            }
            if ((DAT_0053480b & 6) != 0) {
              uVar18 = (uint)uVar15 << 0x10;
              uVar21 = (uint)uVar10 << 0x10;
              if (0 < DAT_005302a2) {
                do {
                  sVar8 = (short)uVar21;
                  iVar14 = (int)sVar8;
                  if ((((uint)(ushort)(byte)(&DAT_00530349)[iVar14 * 0xde] != (int)(short)uVar6) &&
                      (cVar7 = isSideEnemy(CONCAT22((short)((uint)(iVar14 * 0x25) >> 0x10),
                                                    (ushort)(byte)(&DAT_00530349)[iVar14 * 0xde])),
                      cVar7 != '\0')) && ((&DAT_00530348)[iVar14 * 0xde] != '\0')) {
                    uVar19 = (int)(short)(&DAT_005302a4)[iVar14 * 0x6f] - (int)sVar2 >> 0x1f;
                    iVar13 = ((int)(short)(&DAT_005302a4)[iVar14 * 0x6f] - (int)sVar2 ^ uVar19) -
                             uVar19;
                    uVar19 = (int)(short)(&DAT_005302a6)[iVar14 * 0x6f] - (int)sVar3 >> 0x1f;
                    iVar14 = ((int)(short)(&DAT_005302a6)[iVar14 * 0x6f] - (int)sVar3 ^ uVar19) -
                             uVar19;
                    if (iVar13 <= iVar14) {
                      iVar13 = iVar14;
                    }
                    sVar9 = countDefenders(uVar21);
                    if ((DAT_00560a8a * 4 + 0x17 <= (int)(short)iVar13) &&
                       (DAT_00560a8a * 2 + 2 <= (int)sVar9)) {
                      sVar9 = (short)uVar18;
                      uVar18 = CONCAT22((short)(uVar18 >> 0x10),sVar9 + 1);
                      asStack_200[sVar9] = sVar8;
                    }
                  }
                  uVar21 = CONCAT22((short)(uVar21 >> 0x10),sVar8 + 1);
                } while ((short)(sVar8 + 1) < DAT_005302a2);
              }
              if (0 < (short)uVar18) {
                sVar8 = xDice(1,uVar18,0xffffffff);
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
              if (sVar8 < param_5) goto LAB_0045da3e;
            }
            uVar18 = (uint)uVar15 << 0x10;
            uVar21 = (uint)uVar10 << 0x10;
            if (0 < DAT_005482c8) {
              do {
                sVar8 = (short)uVar18;
                if (0xff < sVar8) break;
                sVar9 = (short)uVar21;
                iVar13 = (int)sVar9;
                iVar14 = iVar13 * 0x1c;
                if ((*(byte *)((int)&DAT_005482da + iVar14 + 1) & 0x40) != 0) {
                  uVar15 = (&DAT_005482d6)[iVar13 * 0xe];
                  uVar19 = CONCAT31((int3)(CONCAT22((short)((uint)(iVar13 * 7) >> 0x10),uVar15) >> 8
                                          ),(char)uVar15) & 0xffffff1f;
                  if ((char)uVar19 == '\x10') {
                    uVar10 = (uVar15 & 0x1e0) >> 5;
                    if (((((int)(short)uVar6 != (uint)uVar10) && ((uVar15 & 0x1e0) != 0x100)) &&
                        (-1 < *(short *)(&DAT_005482ca + iVar14))) &&
                       ((-1 < *(short *)(&DAT_005482cc + iVar14) &&
                        (cVar7 = isSideEnemy(CONCAT22((short)(uVar19 >> 0x10),uVar10)),
                        cVar7 != '\0')))) {
                      uVar19 = (int)*(short *)(&DAT_005482ca + iVar14) - (int)sVar2 >> 0x1f;
                      iVar13 = ((int)*(short *)(&DAT_005482ca + iVar14) - (int)sVar2 ^ uVar19) -
                               uVar19;
                      uVar19 = (int)*(short *)(&DAT_005482cc + iVar14) - (int)sVar3 >> 0x1f;
                      iVar14 = ((int)*(short *)(&DAT_005482cc + iVar14) - (int)sVar3 ^ uVar19) -
                               uVar19;
                      if (iVar13 <= iVar14) {
                        iVar13 = iVar14;
                      }
                      if (DAT_00560a8a * 3 + 0xe <= (int)(short)iVar13) {
                        uVar18 = CONCAT22((short)(uVar18 >> 0x10),sVar8 + 1);
                        asStack_200[sVar8] = sVar9;
                      }
                    }
                  }
                }
                uVar21 = CONCAT22((short)(uVar21 >> 0x10),sVar9 + 1);
              } while ((short)(sVar9 + 1) < DAT_005482c8);
            }
            if (0 < (short)uVar18) {
              sVar8 = xDice(1,uVar18,0xffffffff);
              local_210 = CONCAT22(asStack_200[sVar8],0xb);
              bVar5 = true;
              local_20c = CONCAT22(1,((&DAT_005482d6)[asStack_200[sVar8] * 0xe] & 0x1e0) >> 5);
            }
          }
LAB_0045da3e:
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

/* 0045f5f0 | isSideEnemy | decompiled */
uint isSideEnemy(short param_1)

{
  int iVar1;
  undefined4 in_EAX;
  undefined3 uVar2;
  
  if (param_1 == DAT_00530160) {
    return CONCAT22((short)((uint)in_EAX >> 0x10),param_1) & 0xffffff00;
  }
  iVar1 = (int)param_1 + DAT_00530160 * 0x38;
  uVar2 = (undefined3)((uint)iVar1 >> 8);
  if (1 < (byte)(&DAT_005572c4)[iVar1]) {
    return CONCAT31(uVar2,1);
  }
  return CONCAT31(uVar2,'\x01' - ((byte)(&DAT_005572cd)[iVar1] < 2));
}

/* 0045f630 | countDefenders | decompiled */
short countDefenders(short param_1)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  undefined4 unaff_EBX;
  int iVar5;
  
  iVar5 = CONCAT22((short)((uint)unaff_EBX >> 0x10),(&DAT_005302a4)[param_1 * 0x6f]);
  sVar4 = (&DAT_005302a6)[param_1 * 0x6f];
  sVar1 = countArmy(iVar5,sVar4,0);
  sVar2 = countArmy(iVar5 + 1,sVar4,0);
  sVar3 = countArmy(iVar5,sVar4 + 1,0);
  sVar4 = countArmy(iVar5 + 1,sVar4 + 1,0);
  return sVar1 + sVar2 + sVar3 + sVar4;
}

/* 0045f6a0 | getQuestShortName | decompiled */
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

/* 0045f970 | getQuestLongName | decompiled */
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
    puVar11 = &DAT_005302a8 + *(short *)(param_1 + 6) * 0xde;
    puVar4 = &DAT_0054f02c +
             (uint)(((&DAT_005482da)[*(short *)(param_1 + 2) * 0xe] & 0x3f00) >> 8) * 0xb8;
    pcVar5 = (char *)xcText_xGet(0x45,sVar9);
    sprintf(param_2,pcVar5,puVar4,puVar11);
    return;
  case 2:
    puVar11 = &DAT_005302a8 + *(short *)(param_1 + 6) * 0xde;
    puVar4 = &DAT_0054f02c +
             (uint)(((&DAT_005482da)[*(short *)(param_1 + 2) * 0xe] & 0x3f00) >> 8) * 0xb8;
    pcVar5 = (char *)xcText_xGet(0x46,sVar9);
    sprintf(param_2,pcVar5,puVar4,puVar11);
    return;
  case 3:
    uVar2 = goldString((int)*(short *)(param_1 + 10));
    puVar11 = &DAT_0054f02c +
              (uint)(((&DAT_005482da)[*(short *)(param_1 + 2) * 0xe] & 0x3f00) >> 8) * 0xb8;
    pcVar5 = (char *)xcText_xGet(0x47,sVar9);
    sprintf(param_2,pcVar5,puVar11,uVar2);
    uVar2 = goldString((int)*(short *)(param_1 + 0xc));
    pcVar5 = (char *)xcText_xGet(0x52,0);
    sprintf(local_50,pcVar5,uVar2);
    uVar6 = 0xffffffff;
    pcVar5 = local_50;
    break;
  case 4:
    puVar11 = &DAT_00550cf0 + *(short *)(param_1 + 6) * 0xb8;
    puVar4 = &DAT_0054f02c +
             (uint)(((&DAT_005482da)[*(short *)(param_1 + 2) * 0xe] & 0x3f00) >> 8) * 0xb8;
    pcVar5 = (char *)xcText_xGet(0x48,sVar9);
    sprintf(param_2,pcVar5,puVar4,puVar11);
    return;
  case 5:
    iVar8 = (int)*(short *)(param_1 + 10);
    puVar12 = &DAT_0052efac + *(short *)(param_1 + 8) * 0x7e;
    puVar11 = &DAT_0054f02c +
              (uint)(((&DAT_005482da)[*(short *)(param_1 + 2) * 0xe] & 0x3f00) >> 8) * 0xb8;
    pcVar5 = (char *)xcText_xGet(0x49,sVar9);
    sprintf(param_2,pcVar5,puVar11,iVar8,puVar12);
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
    return;
  case 6:
    puVar4 = &DAT_00553132 + *(short *)(param_1 + 6) * 0x96;
    puVar11 = &DAT_0054f02c +
              (uint)(((&DAT_005482da)[*(short *)(param_1 + 2) * 0xe] & 0x3f00) >> 8) * 0xb8;
    pcVar5 = (char *)xcText_xGet(0x4a,sVar9);
    sprintf(param_2,pcVar5,puVar11,puVar4);
    return;
  case 7:
    puVar11 = &DAT_005302a8 + *(short *)(param_1 + 6) * 0xde;
    puVar4 = &DAT_0054f02c +
             (uint)(((&DAT_005482da)[*(short *)(param_1 + 2) * 0xe] & 0x3f00) >> 8) * 0xb8;
    pcVar5 = (char *)xcText_xGet(0x4b,sVar9);
    sprintf(param_2,pcVar5,puVar4,puVar11);
    return;
  case 8:
    puVar11 = &DAT_005302a8 + *(short *)(param_1 + 6) * 0xde;
    puVar4 = &DAT_0054f02c +
             (uint)(((&DAT_005482da)[*(short *)(param_1 + 2) * 0xe] & 0x3f00) >> 8) * 0xb8;
    pcVar5 = (char *)xcText_xGet(0x4c,sVar9);
    sprintf(param_2,pcVar5,puVar4,puVar11);
    return;
  case 9:
    puVar3 = &DAT_00554fec + *(short *)(param_1 + 6) * 0xd8;
    puVar11 = &DAT_0054f02c +
              (uint)(((&DAT_005482da)[*(short *)(param_1 + 2) * 0xe] & 0x3f00) >> 8) * 0xb8;
    pcVar5 = (char *)xcText_xGet(0x4d,sVar9);
    sprintf(param_2,pcVar5,puVar11,puVar3);
    return;
  case 10:
    puVar4 = &DAT_00553132 + *(short *)(param_1 + 6) * 0x96;
    puVar11 = &DAT_0054f02c +
              (uint)(((&DAT_005482da)[*(short *)(param_1 + 2) * 0xe] & 0x3f00) >> 8) * 0xb8;
    pcVar5 = (char *)xcText_xGet(0x4e,sVar9);
    sprintf(param_2,pcVar5,puVar11,puVar4);
    return;
  case 0xb:
    puVar11 = &DAT_0054f02c +
              (uint)(((&DAT_005482da)[*(short *)(param_1 + 6) * 0xe] & 0x3f00) >> 8) * 0xb8;
    puVar4 = &DAT_0054f02c +
             (uint)(((&DAT_005482da)[*(short *)(param_1 + 2) * 0xe] & 0x3f00) >> 8) * 0xb8;
    pcVar5 = (char *)xcText_xGet(0x4f,sVar9);
    sprintf(param_2,pcVar5,puVar4,puVar11);
    return;
  case 0xc:
    puVar12 = &DAT_0052efac + *(short *)(param_1 + 8) * 0x7e;
    puVar3 = &DAT_00534888 + ((int)*(short *)(param_1 + 6) + *(short *)(param_1 + 8) * 0x10) * 0xfc;
    iVar8 = (int)*(short *)(param_1 + 10);
    puVar11 = &DAT_0054f02c +
              (uint)(((&DAT_005482da)[*(short *)(param_1 + 2) * 0xe] & 0x3f00) >> 8) * 0xb8;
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

/* 0045ffc0 | checkQuests | decompiled */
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
  uVar5 = ((&DAT_005482d6)[param_2 * 0xe] & 0x1e0) >> 5;
  if ((param_2 == 0) && (param_1 == 0)) {
    if ((&DAT_0055723c)[(short)DAT_00530160 * 0x10] == '\0') {
      return 0;
    }
    param_2 = *(short *)(&DAT_0055723e + (short)DAT_00530160 * 0x10);
    uVar5 = DAT_00530160;
  }
  uVar6 = (uint)(short)uVar5;
  iVar4 = uVar6 * 0x10;
  if ((&DAT_0055723c)[iVar4] == '\0') {
    return 0;
  }
  if (((0 < param_1) && (sVar3 = xCommPlayerNumber(), 1 < sVar3)) &&
     (bVar1 = (&DAT_0052efab)[uVar6 * 0x1f8], uVar5 = xCommMyNumber(), bVar1 != uVar5)) {
    bVar2 = false;
  }
  if ((&DAT_005572bc)[uVar6] == '\x01') {
    return 0;
  }
  if (((((&DAT_005482da)[*(short *)(&DAT_0055723e + iVar4) * 0xe] & 0x4000) == 0) ||
      (((&DAT_005482d6)[*(short *)(&DAT_0055723e + iVar4) * 0xe] & 0x1e0) >> 5 != uVar6)) ||
     (((byte)(&DAT_005482d6)[*(short *)(&DAT_0055723e + iVar4) * 0xe] & 0x1f) != 0x10)) {
    if (bVar2) {
      (&DAT_005572bc)[uVar6] = 2;
    }
    return 1;
  }
  if (param_2 != *(short *)(&DAT_0055723e + iVar4)) {
    if (param_1 != 0) {
      return 0;
    }
LAB_00460100:
    sVar3 = *(short *)(&DAT_00557240 + iVar4);
    if ((((((sVar3 == 4) && ((&DAT_00550d81)[*(short *)(&DAT_00557242 + iVar4) * 0xb8] != '\0')) ||
          ((sVar3 == 7 && ((byte)(&DAT_00530349)[*(short *)(&DAT_00557242 + iVar4) * 0xde] == uVar6)
           ))) || (((sVar3 == 8 &&
                    (((byte)(&DAT_00530349)[*(short *)(&DAT_00557242 + iVar4) * 0xde] == uVar6 ||
                     ((&DAT_00530348)[*(short *)(&DAT_00557242 + iVar4) * 0xde] == '\0')))) ||
                   (((sVar3 == 7 &&
                     ((&DAT_00530348)[*(short *)(&DAT_00557242 + iVar4) * 0xde] == '\0')) ||
                    ((sVar3 == 10 &&
                     ((&DAT_005531c3)[*(short *)(&DAT_00557242 + iVar4) * 0x96] != '\0')))))))) ||
        (((sVar3 == 9 && (((&DAT_0055509c)[*(short *)(&DAT_00557242 + iVar4) * 0xd8] & 3) == 0)) ||
         ((((sVar3 == 5 && ((&DAT_0052efa9)[*(short *)(&DAT_00557244 + iVar4) * 0x1f8] == '\0')) ||
           ((sVar3 == 0xc && ((&DAT_0052efa9)[*(short *)(&DAT_00557244 + iVar4) * 0x1f8] == '\0'))))
          || ((sVar3 == 0xb &&
              ((((*(byte *)((int)&DAT_005482da + *(short *)(&DAT_00557242 + iVar4) * 0x1c + 1) &
                 0x40) == 0 ||
                (((byte)(&DAT_005482d6)[*(short *)(&DAT_00557242 + iVar4) * 0xe] & 0x1f) != 0x10))
               || ((uint)(((&DAT_005482d6)[*(short *)(&DAT_00557242 + iVar4) * 0xe] & 0x1e0) >> 5)
                   != (int)*(short *)(&DAT_00557244 + iVar4))))))))))) && (bVar2)) {
      local_5 = 1;
      (&DAT_005572bc)[uVar6] = 2;
    }
    if (*(short *)(&DAT_00557240 + iVar4) == 1) {
      if ((((short)(&DAT_005302a4)[*(short *)(&DAT_00557242 + iVar4) * 0x6f] <=
            *(short *)(&DAT_005482ca + *(short *)(&DAT_0055723e + iVar4) * 0x1c)) &&
          ((int)*(short *)(&DAT_005482ca + *(short *)(&DAT_0055723e + iVar4) * 0x1c) <=
           (short)(&DAT_005302a4)[*(short *)(&DAT_00557242 + iVar4) * 0x6f] + 1)) &&
         (((short)(&DAT_005302a6)[*(short *)(&DAT_00557242 + iVar4) * 0x6f] <=
           *(short *)(&DAT_005482cc + *(short *)(&DAT_0055723e + iVar4) * 0x1c) &&
          (((int)*(short *)(&DAT_005482cc + *(short *)(&DAT_0055723e + iVar4) * 0x1c) <=
            (short)(&DAT_005302a6)[*(short *)(&DAT_00557242 + iVar4) * 0x6f] + 1 && (bVar2)))))) {
        local_5 = 1;
        (&DAT_005572bc)[uVar6] = 1;
      }
    }
    if (((&DAT_0052f08a)[uVar6 * 0xfc] != -1) && (bVar2)) {
      checkQuestMessage();
    }
    return local_5;
  }
  if (param_1 == 0) goto LAB_00460100;
  switch(param_1) {
  case 1:
    if (((*(short *)(&DAT_00557240 + iVar4) != 9) ||
        (((&DAT_0055509c)[*(short *)(&DAT_00557242 + iVar4) * 0xd8] & 3) != 1)) ||
       ((int)(short)(&DAT_0055509a)[*(short *)(&DAT_00557242 + iVar4) * 0x6c] !=
        (uint)(((&DAT_005482da)[*(short *)(&DAT_0055723e + iVar4) * 0xe] & 0x3f00) >> 8)))
    goto switchD_0046036a_default;
    goto joined_r0x0046048f;
  case 2:
    sVar3 = *(short *)(&DAT_00557240 + iVar4);
    if (((sVar3 == 0xc) &&
        ((int)*(short *)(&DAT_00557242 + iVar4) == ((ushort)(&DAT_005482d6)[param_5 * 0xe] & 0x1f)))
       && ((uint)(((&DAT_005482d6)[param_5 * 0xe] & 0x1e0) >> 5) ==
           (int)*(short *)(&DAT_00557244 + iVar4))) {
      sVar3 = *(short *)(&DAT_00557248 + iVar4);
      *(short *)(&DAT_00557248 + iVar4) = sVar3 + 1;
      if ((short)(sVar3 + 1) < *(short *)(&DAT_00557246 + iVar4)) goto switchD_0046036a_default;
    }
    else if ((sVar3 == 5) &&
            ((uint)(((&DAT_005482d6)[param_5 * 0xe] & 0x1e0) >> 5) ==
             (int)*(short *)(&DAT_00557244 + iVar4))) {
      sVar3 = *(short *)(&DAT_00557248 + iVar4);
      *(short *)(&DAT_00557248 + iVar4) = sVar3 + 1;
      if ((short)(sVar3 + 1) < *(short *)(&DAT_00557246 + iVar4)) goto switchD_0046036a_default;
    }
    else if ((sVar3 != 0xb) || (*(short *)(&DAT_00557242 + iVar4) != param_5))
    goto switchD_0046036a_default;
joined_r0x0046048f:
    if (!bVar2) goto switchD_0046036a_default;
    goto LAB_004606a1;
  case 3:
    if ((*(short *)(&DAT_00557240 + iVar4) != 7) || (*(short *)(&DAT_00557242 + iVar4) != param_5))
    {
      if ((*(short *)(&DAT_00557240 + iVar4) == 8) &&
         ((*(short *)(&DAT_00557242 + iVar4) == param_5 && (bVar2)))) {
        local_5 = 1;
        (&DAT_005572bc)[uVar6] = 2;
      }
      goto switchD_0046036a_default;
    }
    break;
  case 4:
    if ((*(short *)(&DAT_00557240 + iVar4) != 8) || (*(short *)(&DAT_00557242 + iVar4) != param_5))
    {
      if ((*(short *)(&DAT_00557240 + iVar4) == 7) &&
         ((*(short *)(&DAT_00557242 + iVar4) == param_5 && (bVar2)))) {
        local_5 = 1;
        (&DAT_005572bc)[uVar6] = 2;
      }
      goto switchD_0046036a_default;
    }
    break;
  case 5:
    sVar3 = *(short *)(&DAT_00557240 + iVar4);
    if (sVar3 == 1) {
      if ((((param_3 < (short)(&DAT_005302a4)[*(short *)(&DAT_00557242 + iVar4) * 0x6f]) ||
           ((short)(&DAT_005302a4)[*(short *)(&DAT_00557242 + iVar4) * 0x6f] + 1 < (int)param_3)) ||
          (param_4 < (short)(&DAT_005302a6)[*(short *)(&DAT_00557242 + iVar4) * 0x6f])) ||
         ((short)(&DAT_005302a6)[*(short *)(&DAT_00557242 + iVar4) * 0x6f] + 1 < (int)param_4))
      goto switchD_0046036a_default;
    }
    else if (sVar3 == 2) {
      if (((int)param_3 < (short)(&DAT_005302a4)[*(short *)(&DAT_00557242 + iVar4) * 0x6f] + -1) ||
         ((short)(&DAT_005302a4)[*(short *)(&DAT_00557242 + iVar4) * 0x6f] + 2 < (int)param_3))
      goto switchD_0046036a_default;
      if (((int)param_4 < (short)(&DAT_005302a6)[*(short *)(&DAT_00557242 + iVar4) * 0x6f] + -1) ||
         ((short)(&DAT_005302a6)[*(short *)(&DAT_00557242 + iVar4) * 0x6f] + 2 < (int)param_4))
      goto switchD_0046036a_default;
    }
    else if (((sVar3 != 6) || ((&DAT_0055312e)[*(short *)(&DAT_00557242 + iVar4) * 0x4b] != param_3)
             ) || (param_4 != (&DAT_00553130)[*(short *)(&DAT_00557242 + iVar4) * 0x4b]))
    goto switchD_0046036a_default;
    break;
  case 6:
    if (*(short *)(&DAT_00557240 + iVar4) != 10) goto switchD_0046036a_default;
    sVar3 = *(short *)(&DAT_00557242 + iVar4);
    goto joined_r0x0046067b;
  case 7:
    if (*(short *)(&DAT_00557240 + iVar4) != 4) goto switchD_0046036a_default;
    sVar3 = *(short *)(&DAT_00557242 + iVar4);
joined_r0x0046067b:
    if (sVar3 != param_5) goto switchD_0046036a_default;
    break;
  case 8:
    if ((*(short *)(&DAT_00557240 + iVar4) != 3) ||
       (sVar3 = *(short *)(&DAT_00557248 + iVar4),
       *(short *)(&DAT_00557248 + iVar4) = sVar3 + param_5,
       (short)(sVar3 + param_5) < *(short *)(&DAT_00557246 + iVar4))) goto switchD_0046036a_default;
    break;
  default:
    goto switchD_0046036a_default;
  }
  if (bVar2) {
LAB_004606a1:
    local_5 = 1;
    (&DAT_005572bc)[uVar6] = 1;
  }
switchD_0046036a_default:
  if ((((&DAT_0052f08a)[uVar6 * 0xfc] != -1) && (param_6 != '\0')) && (bVar2)) {
    checkQuestMessage();
  }
  return local_5;
}

