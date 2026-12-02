/* Ghidra decompiler listing, Darklords Rising 1.02. Function names and types may be inferred. See functions.tsv. */
/* 00430088 | compiler_unwind_loadSites_xcFile_dtor_state0 | decompiled */
void compiler_unwind_loadSites_xcFile_dtor_state0(void)

{
  xcFile_dtor();
  return;
}

/* 004300a0 | loadSitePictures | decompiled */
undefined4 loadSitePictures(void)

{
  int iVar1;
  short sVar2;
  
  sVar2 = 0;
  xUnloadPic(0x50);
  xLoadPic(0x50);
  do {
    if ((&DAT_0055ca12)[sVar2 * 0x2e] != '\0') {
      iVar1 = sVar2 * 0x30;
      xSetBmapName(0x52,&DAT_0055ca12 + sVar2 * 0x2e,0xb);
      xLoadPic(0x52);
      xBlit(0x52,0,0,0x30,0xc0,0x50,iVar1,0);
      xBlit(0x52,0x30,0,0x30,0xc0,0x50,iVar1,0xc0);
    }
    sVar2 = sVar2 + 1;
  } while (sVar2 < 8);
  return 1;
}

/* 00430130 | initSites | decompiled */
undefined4 initSites(void)

{
  char cVar1;
  byte bVar2;
  short sVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  char *pcVar7;
  byte *pbVar8;
  int iVar9;
  uint uVar10;
  short sVar11;
  byte *pbVar12;
  undefined4 *unaff_FS_OFFSET;
  bool bVar13;
  char *pcVar14;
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
  puStack_c = &LAB_0043038b;
  *unaff_FS_OFFSET = &local_10;
  xcFile_ctor_void();
  local_8 = 0;
  DAT_0055acb4 = 0;
  iVar4 = xcFile_xOpen_char_Ptr_short_long(s_SITE_DAT_004fa89c,1,1);
  if (iVar4 != 0) {
    uVar6 = xcFile_xRead(&local_14,2);
    if (uVar6 < 2) {
      pcVar14 = s_SITE_DAT_004fa89c;
      pcVar7 = (char *)xcText_xGet(0x1ea,0x15);
      sprintf(&DAT_004fa530,pcVar7,pcVar14);
      local_8 = 0xffffffff;
      compiler_unwind_initSites_xcFile_dtor_state0();
      uVar5 = 0;
      goto LAB_00430190;
    }
    sVar11 = 0;
    local_16 = 0;
    if (0 < local_14) {
      do {
        uVar6 = xcFile_xRead(local_b0,0x9a);
        if (uVar6 < 0x9a) {
          pcVar14 = s_SITE_DAT_004fa89c;
          pcVar7 = (char *)xcText_xGet(0x1ea,0x17);
          sprintf(&DAT_004fa530,pcVar7,pcVar14);
          local_8 = 0xffffffff;
          compiler_unwind_initSites_xcFile_dtor_state0();
          uVar5 = 0;
          goto LAB_00430190;
        }
        if ((99 < local_1e) || (sVar3 = xDice(1,100,0), sVar3 <= local_1e)) {
          sVar3 = 0;
          local_11 = '\0';
          if (0 < sVar11) {
            do {
              pbVar12 = local_b0;
              pbVar8 = &DAT_0055acba + sVar3 * 0x96;
              do {
                bVar2 = *pbVar8;
                bVar13 = bVar2 < *pbVar12;
                if (bVar2 != *pbVar12) {
LAB_00430280:
                  iVar4 = (1 - (uint)bVar13) - (uint)(bVar13 != 0);
                  goto LAB_00430285;
                }
                if (bVar2 == 0) break;
                bVar2 = pbVar8[1];
                bVar13 = bVar2 < pbVar12[1];
                if (bVar2 != pbVar12[1]) goto LAB_00430280;
                pbVar8 = pbVar8 + 2;
                pbVar12 = pbVar12 + 2;
              } while (bVar2 != 0);
              iVar4 = 0;
LAB_00430285:
              if (iVar4 == 0) {
                local_11 = '\x01';
                break;
              }
              sVar3 = sVar3 + 1;
            } while (sVar3 < sVar11);
          }
          if (local_11 == '\0') {
            iVar9 = (int)sVar11;
            iVar4 = iVar9 * 0x96;
            uVar6 = 0xffffffff;
            pbVar12 = local_b0;
            do {
              pbVar8 = pbVar12;
              if (uVar6 == 0) break;
              uVar6 = uVar6 - 1;
              pbVar8 = pbVar12 + 1;
              bVar2 = *pbVar12;
              pbVar12 = pbVar8;
            } while (bVar2 != 0);
            uVar6 = ~uVar6;
            pbVar12 = pbVar8 + -uVar6;
            pbVar8 = &DAT_0055acba + iVar4;
            for (uVar10 = uVar6 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
              *(undefined4 *)pbVar8 = *(undefined4 *)pbVar12;
              pbVar12 = pbVar12 + 4;
              pbVar8 = pbVar8 + 4;
            }
            for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
              *pbVar8 = *pbVar12;
              pbVar12 = pbVar12 + 1;
              pbVar8 = pbVar8 + 1;
            }
            uVar6 = 0xffffffff;
            pcVar7 = local_a0;
            do {
              pcVar14 = pcVar7;
              if (uVar6 == 0) break;
              uVar6 = uVar6 - 1;
              pcVar14 = pcVar7 + 1;
              cVar1 = *pcVar7;
              pcVar7 = pcVar14;
            } while (cVar1 != '\0');
            uVar6 = ~uVar6;
            pcVar7 = pcVar14 + -uVar6;
            pcVar14 = (char *)((int)&DAT_0055acca + iVar4);
            for (uVar10 = uVar6 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
              *(undefined4 *)pcVar14 = *(undefined4 *)pcVar7;
              pcVar7 = pcVar7 + 4;
              pcVar14 = pcVar14 + 4;
            }
            for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
              *pcVar14 = *pcVar7;
              pcVar7 = pcVar7 + 1;
              pcVar14 = pcVar14 + 1;
            }
            sVar11 = sVar11 + 1;
            (&DAT_0055acb6)[iVar9 * 0x4b] = local_1c;
            (&DAT_0055acb8)[iVar9 * 0x4b] = local_1a;
            (&DAT_0055ad4a)[iVar4] = local_20;
            (&DAT_0055ad4b)[iVar4] = local_18;
          }
        }
        local_16 = local_16 + 1;
      } while (local_16 < local_14);
    }
    DAT_0055acb4 = sVar11;
    xcFile_xClose();
  }
  local_8 = 0xffffffff;
  compiler_unwind_initSites_xcFile_dtor_state0();
  uVar5 = 1;
LAB_00430190:
  *unaff_FS_OFFSET = local_10;
  return uVar5;
}

/* 00430395 | compiler_unwind_initSites_xcFile_dtor_state0 | decompiled */
void compiler_unwind_initSites_xcFile_dtor_state0(void)

{
  xcFile_dtor();
  return;
}

/* 004303a0 | loadCities | decompiled */
undefined4 loadCities(char param_1)

{
  char cVar1;
  byte bVar2;
  bool bVar3;
  short sVar4;
  short sVar5;
  int iVar6;
  char *pcVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  byte *pbVar12;
  int iVar13;
  byte *pbVar14;
  char *pcVar15;
  undefined4 *unaff_FS_OFFSET;
  bool bVar16;
  undefined4 uVar17;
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
  puStack_c = &LAB_004307ce;
  *unaff_FS_OFFSET = &local_10;
  xcFile_ctor_void();
  local_8 = 0;
  if ((((DAT_0053c391 & 0x38) == 0x18) && ((DAT_0053c391 & 0x40) != 0)) && (param_1 == '\0')) {
LAB_0043065b:
    sVar4 = 0;
    iVar6 = 0;
    if (0 < DAT_00503e02) {
      do {
        sVar5 = 0;
        if (0 < DAT_00503e00) {
          do {
            if ((&DAT_00503e5a)[sVar5 * 10 + (sVar4 * 10 << (DAT_00503e06 & 0x1f))] == '\0') {
              iVar6 = iVar6 + 1;
            }
            sVar5 = sVar5 + 1;
          } while (sVar5 < DAT_00503e00);
        }
        sVar4 = sVar4 + 1;
      } while (sVar4 < DAT_00503e02);
    }
    uVar8 = 0xffffffff;
    pcVar7 = local_220;
    do {
      pcVar15 = pcVar7;
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      pcVar15 = pcVar7 + 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar15;
    } while (cVar1 != '\0');
    uVar8 = ~uVar8;
    pcVar7 = pcVar15 + -uVar8;
    pcVar15 = local_320;
    for (uVar10 = uVar8 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
      *(undefined4 *)pcVar15 = *(undefined4 *)pcVar7;
      pcVar7 = pcVar7 + 4;
      pcVar15 = pcVar15 + 4;
    }
    for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
      *pcVar15 = *pcVar7;
      pcVar7 = pcVar7 + 1;
      pcVar15 = pcVar15 + 1;
    }
    iVar9 = -1;
    pcVar7 = local_320;
    do {
      if (iVar9 == 0) break;
      iVar9 = iVar9 + -1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    for (sVar4 = ~(ushort)iVar9 - 2; 0 < sVar4; sVar4 = sVar4 + -1) {
      if (local_320[sVar4] == '\\') {
        local_320[sVar4] = '\0';
        break;
      }
    }
    sprintf(local_420,s__s_AREA_DAT_004fa8a8,local_320);
    iVar13 = (int)DAT_00503e02;
    iVar11 = (int)DAT_00503e00;
    iVar9 = xFileExists(local_420);
    if ((iVar9 == 0) || ((DAT_00560774 == '\0' && (0x21 < (iVar6 * 100) / (iVar13 * iVar11))))) {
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
      setupRandomAreas(local_320,local_40);
    }
    local_8 = 0xffffffff;
    compiler_unwind_loadCities_xcFile_dtor_state0();
    uVar17 = 1;
  }
  else {
    iVar6 = xcFile_xOpen_char_Ptr_short_long(s_CITY_DAT_004fa8b4,1,1);
    if (iVar6 == 0) {
      uVar17 = 0x14;
    }
    else {
      uVar8 = xcFile_xRead(&local_12,2);
      if (1 < uVar8) {
        local_16 = 0;
        if (0 < local_12) {
          do {
            uVar8 = xcFile_xRead(local_110,0xd0);
            if (uVar8 < 0xd0) {
              uVar17 = 0x17;
              goto LAB_00430410;
            }
            if ((99 < local_70) || (sVar4 = xDice(1,100,0), sVar4 <= local_70)) {
              sVar4 = 0;
              bVar3 = false;
              if (0 < (short)local_16) {
                do {
                  pbVar14 = local_110;
                  pbVar12 = &DAT_00537e30 + sVar4 * 0xde;
                  do {
                    bVar2 = *pbVar12;
                    bVar16 = bVar2 < *pbVar14;
                    if (bVar2 != *pbVar14) {
LAB_00430505:
                      iVar6 = (1 - (uint)bVar16) - (uint)(bVar16 != 0);
                      goto LAB_0043050a;
                    }
                    if (bVar2 == 0) break;
                    bVar2 = pbVar12[1];
                    bVar16 = bVar2 < pbVar14[1];
                    if (bVar2 != pbVar14[1]) goto LAB_00430505;
                    pbVar12 = pbVar12 + 2;
                    pbVar14 = pbVar14 + 2;
                  } while (bVar2 != 0);
                  iVar6 = 0;
LAB_0043050a:
                  if (iVar6 == 0) {
                    bVar3 = true;
                    break;
                  }
                  sVar4 = sVar4 + 1;
                } while (sVar4 < (short)local_16);
              }
              if (!bVar3) {
                iVar9 = (int)(short)local_16;
                uVar8 = 0xffffffff;
                iVar6 = iVar9 * 0xde;
                pbVar14 = local_110;
                do {
                  pbVar12 = pbVar14;
                  if (uVar8 == 0) break;
                  uVar8 = uVar8 - 1;
                  pbVar12 = pbVar14 + 1;
                  bVar2 = *pbVar14;
                  pbVar14 = pbVar12;
                } while (bVar2 != 0);
                uVar8 = ~uVar8;
                pbVar14 = pbVar12 + -uVar8;
                pbVar12 = &DAT_00537e30 + iVar6;
                for (uVar10 = uVar8 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
                  *(undefined4 *)pbVar12 = *(undefined4 *)pbVar14;
                  pbVar14 = pbVar14 + 4;
                  pbVar12 = pbVar12 + 4;
                }
                for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
                  *pbVar12 = *pbVar14;
                  pbVar14 = pbVar14 + 1;
                  pbVar12 = pbVar12 + 1;
                }
                uVar8 = 0xffffffff;
                pcVar7 = local_f0;
                do {
                  pcVar15 = pcVar7;
                  if (uVar8 == 0) break;
                  uVar8 = uVar8 - 1;
                  pcVar15 = pcVar7 + 1;
                  cVar1 = *pcVar7;
                  pcVar7 = pcVar15;
                } while (cVar1 != '\0');
                uVar8 = ~uVar8;
                pcVar7 = pcVar15 + -uVar8;
                pcVar15 = &DAT_00537e50 + iVar6;
                for (uVar10 = uVar8 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
                  *(undefined4 *)pcVar15 = *(undefined4 *)pcVar7;
                  pcVar7 = pcVar7 + 4;
                  pcVar15 = pcVar15 + 4;
                }
                for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
                  *pcVar15 = *pcVar7;
                  pcVar7 = pcVar7 + 1;
                  pcVar15 = pcVar15 + 1;
                }
                (&DAT_00537e2c)[iVar9 * 0x6f] = local_6e;
                (&DAT_00537e2e)[iVar9 * 0x6f] = local_6c;
                (&DAT_00537ed0)[iVar6] = local_6a;
                (&DAT_00537ed3)[iVar6] = local_69;
                (&DAT_00537ed4)[iVar6] = local_68;
                (&DAT_00537ed5)[iVar6] = local_67;
                (&DAT_00537ed1)[iVar6] = 8;
                (&DAT_00537f04)[iVar6] = 0;
                (&DAT_00537f03)[iVar6] = 0;
                (&DAT_00537f06)[iVar6] = 0xff;
                (&DAT_00537f05)[iVar6] = 1;
                (&DAT_00537ed2)[iVar6] = local_42;
                (&DAT_00537f07)[iVar6] = 0;
                (&DAT_00537f08)[iVar6] = 0;
                sVar4 = 0;
                do {
                  iVar9 = (int)sVar4;
                  sVar4 = sVar4 + 1;
                  codeCopy(&DAT_00537ed6 + iVar9 * 9 + iVar6,local_66 + iVar9 * 9);
                } while (sVar4 < 4);
                setCityProdForSide(local_16,8);
                local_16 = CONCAT22(local_16._2_2_,(short)local_16 + 1);
              }
            }
            sVar4 = local_16._2_2_ + 1;
            local_16 = CONCAT22(sVar4,(short)local_16);
          } while (sVar4 < local_12);
        }
        DAT_00537e2a = (short)local_16;
        xcFile_xClose();
        goto LAB_0043065b;
      }
      uVar17 = 0x16;
    }
LAB_00430410:
    pcVar15 = s_CITY_DAT_004fa8b4;
    pcVar7 = (char *)xcText_xGet(0x1ea,uVar17);
    sprintf(&DAT_004fa530,pcVar7,pcVar15);
    local_8 = 0xffffffff;
    compiler_unwind_loadCities_xcFile_dtor_state0();
    uVar17 = 0;
  }
  *unaff_FS_OFFSET = local_10;
  return uVar17;
}

/* 004307d8 | compiler_unwind_loadCities_xcFile_dtor_state0 | decompiled */
void compiler_unwind_loadCities_xcFile_dtor_state0(void)

{
  xcFile_dtor();
  return;
}

/* 004307f0 | codeCopy | decompiled */
void codeCopy(int param_1,int param_2)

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

/* 00430830 | initCities | decompiled */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 initCities(void)

{
  undefined2 uVar1;
  undefined2 uVar2;
  bool bVar3;
  undefined *puVar4;
  undefined1 uVar5;
  byte bVar6;
  short sVar7;
  int iVar8;
  char *_Format;
  uint uVar9;
  undefined4 uVar10;
  int iVar11;
  short sVar12;
  ushort uVar13;
  uint unaff_ESI;
  uint uVar14;
  undefined4 *unaff_FS_OFFSET;
  char acStackY_480b8 [294292];
  char *pcVar15;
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
  puStack_c = &LAB_004312b2;
  *unaff_FS_OFFSET = &local_10;
  xcFile_ctor_void();
  local_8 = 0;
  uVar5 = getChosenCapitols(local_94);
  local_14 = CONCAT13(uVar5,(undefined3)local_14);
  iVar8 = xcFile_xOpen_char_Ptr_short_long(s_CITY_INI_004fa8c0,1,1);
  if ((iVar8 != 0) || (local_14._3_1_ != '\0')) {
    sVar12 = 0;
    do {
      iVar8 = (int)sVar12;
      sVar12 = sVar12 + 1;
      asStack_2c[iVar8] = -1;
    } while (sVar12 < 8);
    if (local_14._3_1_ == '\0') {
      uVar14 = xcFile_xRead(&local_16,2);
      if (1 < uVar14) {
        local_14 = local_14 & 0xffff0000;
        if (0 < local_16) {
          do {
            cStack_19 = '\x01';
            uVar14 = xcFile_xRead(&local_84,0x48);
            if (uVar14 < 0x48) {
              uVar10 = 0x17;
              goto LAB_0043097e;
            }
            iVar8 = (int)local_82;
            if (((&DAT_00536b30)[iVar8 * 0x1f8] != '\0') && ((&DAT_00536b31)[iVar8 * 0x1f8] != '\0')
               ) {
              if (((DAT_0053c391 & 0x38) == 0x18) && ((&DAT_0053c39d)[iVar8] != '\0')) {
                cStack_19 = '\0';
              }
              if (asStack_2c[iVar8] < 0) {
                sVar12 = getCityIndex(local_80);
                sVar7 = 0;
                bVar3 = false;
                do {
                  if (asStack_2c[sVar7] == sVar12) {
                    bVar3 = true;
                    break;
                  }
                  sVar7 = sVar7 + 1;
                } while (sVar7 < 8);
                if ((!bVar3) && ((99 < local_84 || (sVar7 = xDice(1,100,0), sVar7 <= local_84)))) {
                  if (cStack_19 != '\0') {
                    asStack_2c[iVar8] = sVar12;
                    sVar7 = 0;
                    do {
                      iVar11 = (int)sVar7;
                      sVar7 = sVar7 + 1;
                      codeCopy(acStack_30c + (iVar11 + iVar8 * 4) * 9,local_60 + iVar11 * 9);
                    } while (sVar7 < 4);
                  }
                  uVar1 = (&DAT_00537e2c)[sVar12 * 0x6f];
                  uVar2 = (&DAT_00537e2e)[sVar12 * 0x6f];
                  (&DAT_00503e18)[iVar8 * 2] = uVar1;
                  (&DAT_00503e1a)[iVar8 * 2] = uVar2;
                  (&DAT_00503e38)[iVar8 * 2] = uVar1;
                  (&DAT_00503e3a)[iVar8 * 2] = uVar2;
                }
              }
            }
            sVar12 = (short)local_14 + 1;
            local_14 = CONCAT22(local_14._2_2_,sVar12);
          } while (sVar12 < local_16);
        }
        goto LAB_00430b02;
      }
    }
    else {
      sVar12 = 0;
      _DAT_00503df8 = 0x1010101;
      DAT_00503dfc = 0x1010101;
      do {
        iVar8 = (int)sVar12;
        sVar12 = sVar12 + 1;
        sVar7 = local_94[iVar8];
        asStack_2c[iVar8] = sVar7;
        uVar1 = (&DAT_00537e2e)[sVar7 * 0x6f];
        (&DAT_00503e38)[iVar8 * 2] = (&DAT_00537e2c)[sVar7 * 0x6f];
        (&DAT_00503e3a)[iVar8 * 2] = uVar1;
      } while (sVar12 < 8);
      uVar14 = xcFile_xRead(&local_16,2);
      if (1 < uVar14) {
        local_14 = local_14 & 0xffff0000;
        if (0 < local_16) {
          do {
            cStack_19 = '\x01';
            uVar14 = xcFile_xRead(&local_84,0x48);
            if (uVar14 < 0x48) {
              uVar10 = 0x17;
              goto LAB_0043097e;
            }
            iVar8 = (int)local_82;
            if (((&DAT_00536b30)[iVar8 * 0x1f8] != '\0') && ((&DAT_00536b31)[iVar8 * 0x1f8] != '\0')
               ) {
              if (((DAT_0053c391 & 0x38) == 0x18) && ((&DAT_0053c39d)[iVar8] != '\0')) {
                cStack_19 = '\0';
              }
              if (asStack_2c[iVar8] < 0) {
                sVar12 = getCityIndex(local_80);
                sVar7 = 0;
                bVar3 = false;
                do {
                  if (asStack_2c[sVar7] == sVar12) {
                    bVar3 = true;
                    break;
                  }
                  sVar7 = sVar7 + 1;
                } while (sVar7 < 8);
                if ((!bVar3) && ((99 < local_84 || (sVar7 = xDice(1,100,0), sVar7 <= local_84)))) {
                  if (cStack_19 != '\0') {
                    asStack_2c[iVar8] = sVar12;
                    sVar7 = 0;
                    do {
                      iVar11 = (int)sVar7;
                      sVar7 = sVar7 + 1;
                      codeCopy(acStack_30c + (iVar11 + iVar8 * 4) * 9,local_60 + iVar11 * 9);
                    } while (sVar7 < 4);
                  }
                  uVar1 = (&DAT_00537e2e)[sVar12 * 0x6f];
                  (&DAT_00503e18)[iVar8 * 2] = (&DAT_00537e2c)[sVar12 * 0x6f];
                  (&DAT_00503e1a)[iVar8 * 2] = uVar1;
                }
              }
            }
            sVar12 = (short)local_14 + 1;
            local_14 = CONCAT22(local_14._2_2_,sVar12);
          } while (sVar12 < local_16);
        }
LAB_00430b02:
        local_14 = local_14 & 0xffff0000;
        do {
          uVar14 = (uint)(short)local_14;
          if (((&DAT_00536b30)[uVar14 * 0x1f8] != '\0') && ((&DAT_00536b31)[uVar14 * 0x1f8] != '\0')
             ) {
            if (asStack_2c[uVar14] < 0) {
              determineRandomCapitol(local_14);
              sVar12 = (&DAT_00536c24)[uVar14 * 0xfc];
              (&DAT_00503df8)[uVar14] = 1;
              uVar1 = (&DAT_00537e2e)[sVar12 * 0x6f];
              (&DAT_00503e38)[uVar14 * 2] = (&DAT_00537e2c)[sVar12 * 0x6f];
              (&DAT_00503e3a)[uVar14 * 2] = uVar1;
            }
            else {
              sVar12 = 0;
              sVar7 = 0;
              setCapitol(local_14,*(undefined4 *)(asStack_2c + uVar14));
              do {
                if (acStack_30c[((int)sVar7 + uVar14 * 4) * 9] != '\0') {
                  codeCopy(&DAT_00537ed6 + sVar12 * 9 + asStack_2c[uVar14] * 0xde,
                           acStack_30c + ((int)sVar7 + uVar14 * 4) * 9);
                  sVar12 = sVar12 + 1;
                }
                sVar7 = sVar7 + 1;
              } while (sVar7 < 4);
              setCityProdForSide(*(undefined4 *)(asStack_2c + uVar14),local_14);
            }
          }
          sVar12 = (short)local_14 + 1;
          local_14 = CONCAT22(local_14._2_2_,sVar12);
        } while (sVar12 < 8);
        goto LAB_00430d9d;
      }
    }
    uVar10 = 0x16;
LAB_0043097e:
    pcVar15 = s_CITY_INI_004fa8c0;
    _Format = (char *)xcText_xGet(0x1ea,uVar10);
    sprintf(&DAT_004fa530,_Format,pcVar15);
    local_8 = 0xffffffff;
    compiler_unwind_initCities_xcFile_dtor_state0();
    uVar10 = 0;
    goto LAB_004309aa;
  }
  uVar14 = unaff_ESI & 0xffff0000;
  do {
    iVar8 = (short)uVar14 * 0x1f8;
    if (((&DAT_00536b30)[iVar8] != '\0') && ((&DAT_00536b31)[iVar8] != '\0')) {
      determineRandomCapitol(uVar14);
    }
    sVar12 = (short)uVar14 + 1;
    uVar14 = CONCAT22((short)(uVar14 >> 0x10),sVar12);
  } while (sVar12 < 8);
  if ((DAT_0053c391 & 0x38) == 0) {
    DAT_0053c391 = DAT_0053c391 & 0xd7 | 0x10;
  }
LAB_00430d9d:
  bVar6 = DAT_0053c391 & 0x38;
  if (bVar6 != 0x10) {
    if (bVar6 == 8) {
      uVar14 = 0;
      do {
        iVar8 = (int)(short)uVar14;
        if (((&DAT_00536b30)[iVar8 * 0x1f8] == '\0') || ((&DAT_00536b31)[iVar8 * 0x1f8] == '\0')) {
          local_3c[iVar8] = 0;
        }
        else {
          local_3c[iVar8] = DAT_00537e2a;
        }
        uVar13 = (short)uVar14 + 1;
        uVar14 = (uint)uVar13;
      } while ((short)uVar13 < 8);
    }
    else {
      if (bVar6 != 0x18) {
        if (bVar6 == 0) {
          uVar9 = xcFile_xRead(&local_16,2);
          if (uVar9 < 2) {
            local_8 = 0xffffffff;
            compiler_unwind_initCities_xcFile_dtor_state0();
            uVar10 = 1;
            goto LAB_004309aa;
          }
          local_14 = local_14 & 0xffff0000;
          if (0 < local_16) {
            do {
              uVar9 = xcFile_xRead(&local_dc,0x48);
              if (uVar9 < 0x48) {
                uVar10 = 0x15;
                goto LAB_0043097e;
              }
              local_20._2_2_ = local_da;
              sVar12 = getCityIndex(local_d8);
              cStack_1a = (char)sVar12;
              cStack_19 = (char)((ushort)sVar12 >> 8);
              if (((((&DAT_00536b30)[local_20._2_2_ * 0x1f8] != '\0') &&
                   ((&DAT_00536b31)[local_20._2_2_ * 0x1f8] != '\0')) &&
                  (uVar14 = sVar12 * 0xde, (&DAT_00537ed1)[uVar14] == '\b')) &&
                 ((99 < local_dc || (sVar12 = xDice(1,100,0), sVar12 <= local_dc)))) {
                sVar7 = 0;
                sVar12 = 0;
                setCityOwner(CONCAT22(local_1c,local_20._2_2_),
                             CONCAT22(uStack_18,CONCAT11(cStack_19,cStack_1a)));
                do {
                  if (local_b8[sVar12 * 9] != '\0') {
                    iVar8 = (int)sVar7;
                    sVar7 = sVar7 + 1;
                    codeCopy(&DAT_00537ed6 + iVar8 * 9 + uVar14,local_b8 + sVar12 * 9);
                  }
                  sVar12 = sVar12 + 1;
                } while (sVar12 < 4);
                setCityProdForSide(CONCAT22(uStack_18,CONCAT11(cStack_19,cStack_1a)),
                                   CONCAT22(local_1c,local_20._2_2_));
              }
              sVar12 = (short)local_14 + 1;
              local_14 = CONCAT22(local_14._2_2_,sVar12);
            } while (sVar12 < local_16);
          }
        }
        goto LAB_00430df7;
      }
      uVar14 = uVar14 & 0xffff0000;
      do {
        iVar8 = (int)(short)uVar14;
        if (((&DAT_00536b30)[iVar8 * 0x1f8] == '\0') || ((&DAT_00536b31)[iVar8 * 0x1f8] == '\0')) {
          local_3c[iVar8] = 0;
        }
        else {
          local_3c[iVar8] = (ushort)(byte)(&DAT_0053c395)[iVar8];
        }
        sVar12 = (short)uVar14 + 1;
        uVar14 = CONCAT22((short)(uVar14 >> 0x10),sVar12);
      } while (sVar12 < 8);
    }
    determineRandomCities(local_3c);
  }
LAB_00430df7:
  if ((DAT_00560774 != '\0') || (local_14._3_1_ != '\0')) {
    local_14 = local_14 & 0xffff0000;
    do {
      local_1c = (short)local_14;
      cStack_1a = (char)((short)local_14 >> 0xf);
      iVar8 = (short)local_14 * 0x40 - CONCAT13(cStack_1a,(int3)(short)local_14);
      local_20 = iVar8 * 8;
      cStack_19 = cStack_1a;
      if (((((&DAT_00536b30)[local_20] != '\0') && ((&DAT_00536b31)[local_20] != '\0')) &&
          ((&DAT_00536c12)[iVar8 * 4] != 3)) &&
         ((((&DAT_00560b22)[CONCAT13(cStack_1a,(int3)(short)local_14) * 0x20] != '\0' ||
           (local_14._3_1_ != '\0')) && (uVar14 = uVar14 & 0xffff0000, 0 < (short)DAT_00537e2a)))) {
        do {
          sVar12 = (short)uVar14;
          iVar8 = sVar12 * 0xde;
          if ((uint)(byte)(&DAT_00537ed1)[sVar12 * 0xde] ==
              CONCAT13(cStack_19,CONCAT12(cStack_1a,local_1c))) {
            if (*(short *)((int)&DAT_00536c24 + local_20) == sVar12) {
              iVar11 = CONCAT13(cStack_19,CONCAT12(cStack_1a,local_1c)) * 0x10;
              (&DAT_00537ed0)[iVar8] = 3;
              sVar7 = xDice(1,10,0xffffffff);
              codeCopy(&DAT_00537ed6 + iVar8,
                       &DAT_0053c4a0 + (*(short *)(&DAT_004fa7b0 + sVar7 * 2) + iVar11) * 0xfc);
              sVar7 = xDice(1,10,0xffffffff);
              codeCopy(&DAT_00537edf + iVar8,
                       &DAT_0053c4a0 + (*(short *)(&DAT_004fa7c8 + sVar7 * 2) + iVar11) * 0xfc);
              sVar7 = xDice(1,10,0xffffffff);
              codeCopy(&DAT_00537ee8 + iVar8,
                       &DAT_0053c4a0 + (*(short *)(&DAT_004fa7e0 + sVar7 * 2) + iVar11) * 0xfc);
              sVar7 = xDice(1,10,0xffffffff);
              iVar11 = *(short *)(&DAT_004fa7f8 + sVar7 * 2) + iVar11;
              puVar4 = &DAT_00537ef1;
            }
            else {
              sVar7 = xDice(1,100,0);
              if (sVar7 < 0x42) {
                sVar7 = xDice(1,10,0xffffffff);
                sVar7 = *(short *)(&DAT_004fa7b0 + sVar7 * 2);
              }
              else {
                sVar7 = xDice(1,10,0xffffffff);
                sVar7 = *(short *)(&DAT_004fa7c8 + sVar7 * 2);
              }
              puVar4 = &DAT_00537ed6;
              iVar11 = (int)sVar7 + CONCAT13(cStack_19,CONCAT12(cStack_1a,local_1c)) * 0x10;
            }
            codeCopy(puVar4 + iVar8,&DAT_0053c4a0 + iVar11 * 0xfc);
            setCityProdForSide(uVar14,local_14);
          }
          uVar14 = CONCAT22((short)(uVar14 >> 0x10),sVar12 + 1);
        } while ((short)(sVar12 + 1) < (short)DAT_00537e2a);
      }
      sVar12 = (short)local_14 + 1;
      local_14 = CONCAT22(local_14._2_2_,sVar12);
    } while (sVar12 < 8);
    uVar14 = uVar14 & 0xffff0000;
    if (0 < (short)DAT_00537e2a) {
      do {
        iVar8 = (short)uVar14 * 0xde;
        if (((byte)(&DAT_00537ed1)[iVar8] < 8) && ((&DAT_00537efe)[iVar8] == '\0')) {
          sVar12 = xDice(1,100,0);
          if (sVar12 < 0x42) {
            sVar12 = xDice(1,10,0xffffffff);
            sVar12 = *(short *)(&DAT_004fa7b0 + sVar12 * 2);
          }
          else {
            sVar12 = xDice(1,10,0xffffffff);
            sVar12 = *(short *)(&DAT_004fa7c8 + sVar12 * 2);
          }
          codeCopy(&DAT_00537ed6 + iVar8,
                   &DAT_0053c4a0 + ((int)sVar12 + (uint)(byte)(&DAT_00537ed1)[iVar8] * 0x10) * 0xfc)
          ;
          setCityProdForSide(uVar14,(&DAT_00537ed1)[iVar8]);
        }
        sVar12 = (short)uVar14 + 1;
        uVar14 = CONCAT22((short)(uVar14 >> 0x10),sVar12);
      } while (sVar12 < (short)DAT_00537e2a);
    }
  }
  local_8 = 0xffffffff;
  compiler_unwind_initCities_xcFile_dtor_state0();
  uVar10 = 1;
LAB_004309aa:
  *unaff_FS_OFFSET = local_10;
  return uVar10;
}

/* 004312bc | compiler_unwind_initCities_xcFile_dtor_state0 | decompiled */
void compiler_unwind_initCities_xcFile_dtor_state0(void)

{
  xcFile_dtor();
  return;
}

/* 004312d0 | determineRandomCapitol | decompiled */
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
  if (0 < DAT_00537e2a) {
    do {
      if ((&DAT_00537ed1)[sVar1 * 0xde] == '\b') {
        uVar4 = CONCAT22((short)(uVar4 >> 0x10),(short)uVar4 + 1);
      }
      sVar1 = sVar1 + 1;
    } while (sVar1 < DAT_00537e2a);
  }
  sVar1 = 0;
  if (0 < (short)uVar4) {
    sVar2 = xDice(1,uVar4,0xffffffff);
    sVar3 = 0;
    sVar5 = -1;
    if (0 < DAT_00537e2a) {
      do {
        if ((&DAT_00537ed1)[sVar3 * 0xde] == '\b') {
          sVar5 = sVar3;
          if (sVar2 == sVar1) break;
          sVar1 = sVar1 + 1;
        }
        sVar3 = sVar3 + 1;
        sVar5 = -1;
      } while (sVar3 < DAT_00537e2a);
    }
    if (-1 < sVar5) {
      setCapitol(param_1,sVar5);
    }
  }
  return;
}

/* 00431380 | setCapitol | decompiled */
void setCapitol(short param_1,undefined2 param_2)

{
  int iVar1;
  
  iVar1 = (int)param_1;
  (&DAT_00536c22)[iVar1 * 0xfc] = param_2;
  (&DAT_00536c24)[iVar1 * 0xfc] = param_2;
  setCityOwner(param_1,CONCAT22((short)((uint)(iVar1 * 0x3f) >> 0x10),param_2));
  return;
}

/* 004313c0 | setCityOwner | decompiled */
void setCityOwner(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  ushort *puVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  ushort uVar6;
  
  iVar4 = (int)(short)param_2;
  (&DAT_00537ed1)[iVar4 * 0xde] = (undefined1)param_1;
  iVar1 = iVar4 * 0xde;
  sVar3 = (&DAT_00537e2e)[iVar4 * 0x6f];
  iVar5 = sVar3 * 10;
  iVar4 = (short)(&DAT_00537e2c)[iVar4 * 0x6f] * 10;
  puVar2 = (ushort *)(&DAT_00503e58 + iVar4 + (iVar5 << (DAT_00503e06 & 0x1f)));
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
  *puVar2 = ((ushort)(byte)(&DAT_00537ed1)[iVar1] << 10 ^ *puVar2) & 0x3c00 ^ *puVar2;
  iVar5 = iVar5 << (DAT_00503e06 & 0x1f);
  puVar2 = (ushort *)(&DAT_00503e62 + iVar4 + iVar5);
  puVar2[1] = *(ushort *)(&DAT_00503e64 + iVar4 + iVar5) & 0xfbff | 0x300;
  uVar6 = ((ushort)(byte)(&DAT_00537ed1)[iVar1] << 3 ^ puVar2[4]) & 0x78 ^ puVar2[4];
  puVar2[4] = uVar6;
  uVar6 = uVar6 & 0xfff9 | 1;
  puVar2[4] = uVar6;
  uVar6 = ((ushort)((&DAT_00537ed0)[iVar1] == '\0') * 0x80 ^ uVar6) & 0x80 ^ uVar6;
  puVar2[4] = uVar6;
  uVar6 = ((ushort)(byte)(&DAT_00537ed0)[iVar1] << 8 ^ uVar6) & 0x300 ^ uVar6;
  puVar2[4] = uVar6;
  puVar2[4] = ((ushort)(byte)(&DAT_00537ed2)[iVar1] << 10 ^ uVar6) & 0xc00 ^ uVar6;
  *puVar2 = ((ushort)(byte)(&DAT_00537ed1)[iVar1] << 10 ^ *puVar2) & 0x3c00 ^ *puVar2;
  iVar5 = (sVar3 * 5 + 5) * 2;
  puVar2 = (ushort *)(&DAT_00503e58 + iVar4 + (iVar5 << (DAT_00503e06 & 0x1f)));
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
  *puVar2 = ((ushort)(byte)(&DAT_00537ed1)[iVar1] << 10 ^ *puVar2) & 0x3c00 ^ *puVar2;
  iVar5 = iVar5 << (DAT_00503e06 & 0x1f);
  puVar2 = (ushort *)(&DAT_00503e62 + iVar4 + iVar5);
  puVar2[1] = *(ushort *)(&DAT_00503e64 + iVar4 + iVar5) & 0xfbff | 0x300;
  uVar6 = ((ushort)(byte)(&DAT_00537ed1)[iVar1] << 3 ^ puVar2[4]) & 0x78 ^ puVar2[4];
  puVar2[4] = uVar6;
  uVar6 = uVar6 & 0xfffb | 3;
  puVar2[4] = uVar6;
  uVar6 = ((ushort)((&DAT_00537ed0)[iVar1] == '\0') * 0x80 ^ uVar6) & 0x80 ^ uVar6;
  puVar2[4] = uVar6;
  uVar6 = ((ushort)(byte)(&DAT_00537ed0)[iVar1] << 8 ^ uVar6) & 0x300 ^ uVar6;
  puVar2[4] = uVar6;
  puVar2[4] = ((ushort)(byte)(&DAT_00537ed2)[iVar1] << 10 ^ uVar6) & 0xc00 ^ uVar6;
  *puVar2 = ((ushort)(byte)(&DAT_00537ed1)[iVar1] << 10 ^ *puVar2) & 0x3c00 ^ *puVar2;
  setCityProdForSide(param_2,param_1);
  return;
}

/* 00431710 | determineRandomCities | decompiled */
void determineRandomCities(int param_1)

{
  ushort uVar1;
  undefined2 uVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  uint unaff_EBP;
  uint uVar6;
  short sVar7;
  short *psVar8;
  undefined4 uVar9;
  short asStack_50 [8];
  short asStack_40 [8];
  short local_30 [8];
  short asStack_20 [8];
  short asStack_10 [8];
  
  sVar7 = 0;
  do {
    iVar5 = (int)sVar7;
    psVar8 = local_30 + iVar5;
    *psVar8 = 0;
    if (((&DAT_00536b30)[iVar5 * 0x1f8] != '\0') && ((&DAT_00536b31)[iVar5 * 0x1f8] != '\0')) {
      *psVar8 = 1;
      psVar8 = (short *)((short)(&DAT_00536c24)[iVar5 * 0xfc] * 0xde);
      sVar4 = psVar8[0x29bf16];
      asStack_50[iVar5] = sVar4;
      asStack_20[iVar5] = sVar4;
      sVar4 = psVar8[0x29bf17];
      asStack_40[iVar5] = sVar4;
      asStack_10[iVar5] = sVar4;
    }
    sVar7 = sVar7 + 1;
  } while (sVar7 < 8);
  uVar6 = unaff_EBP & 0xffff0000;
  uVar2 = xDice(1,8,0xffffffff);
  uVar9 = CONCAT22((short)((uint)psVar8 >> 0x10),uVar2);
  do {
    sVar4 = (short)uVar6;
    iVar5 = (short)uVar9 + 1;
    uVar6 = CONCAT22((short)(uVar6 >> 0x10),sVar4 + 1);
    uVar1 = (ushort)(iVar5 >> 0x1f);
    sVar7 = (((ushort)iVar5 ^ uVar1) - uVar1 & 7 ^ uVar1) - uVar1;
    uVar9 = CONCAT22((short)((uint)uVar9 >> 0x10),sVar7);
    if (9 < sVar4) {
      return;
    }
    iVar5 = (int)sVar7;
  } while (((&DAT_00536b30)[iVar5 * 0x1f8] == '\0') ||
          (*(short *)(param_1 + iVar5 * 2) <= local_30[iVar5]));
  do {
    sVar4 = (short)uVar9;
    sVar7 = getNearestCityAt(*(undefined4 *)(asStack_50 + sVar4),*(undefined4 *)(asStack_40 + sVar4)
                             ,8,0);
    uVar6 = CONCAT22((short)(uVar6 >> 0x10),sVar7);
    if (sVar7 < 0) {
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
      sVar3 = (&DAT_00537e2e)[sVar7 * 0x6f];
      asStack_50[sVar4] = (&DAT_00537e2c)[sVar7 * 0x6f];
      asStack_40[sVar4] = sVar3;
    }
    sVar7 = 0;
    do {
      iVar5 = (short)uVar9 + 1;
      uVar1 = (ushort)(iVar5 >> 0x1f);
      sVar4 = (((ushort)iVar5 ^ uVar1) - uVar1 & 7 ^ uVar1) - uVar1;
      uVar9 = CONCAT22((short)((uint)uVar9 >> 0x10),sVar4);
      sVar3 = sVar7 + 1;
      if (9 < sVar7) {
        return;
      }
      iVar5 = (int)sVar4;
      sVar7 = sVar3;
    } while ((((&DAT_00536b30)[iVar5 * 0x1f8] == '\0') || ((&DAT_00536b31)[iVar5 * 0x1f8] == '\0'))
            || (*(short *)(param_1 + iVar5 * 2) <= local_30[iVar5]));
  } while( true );
}

/* 004318d0 | adjustMapData | decompiled */
undefined4 adjustMapData(void)

{
  ushort *puVar1;
  byte bVar2;
  int iVar3;
  short sVar4;
  int iVar5;
  ushort uVar6;
  int iVar7;
  short sVar8;
  short local_2;
  
  sVar4 = 0;
  if (0 < DAT_00503e02) {
    do {
      sVar8 = 0;
      if (0 < DAT_00503e00) {
        do {
          iVar7 = (int)sVar8;
          sVar8 = sVar8 + 1;
          *(ushort *)(&DAT_00503e58 + iVar7 * 10 + (sVar4 * 10 << (DAT_00503e06 & 0x1f))) =
               *(ushort *)(&DAT_00503e58 + iVar7 * 10 + (sVar4 * 10 << (DAT_00503e06 & 0x1f))) &
               0xbfff;
        } while (sVar8 < DAT_00503e00);
      }
      sVar4 = sVar4 + 1;
    } while (sVar4 < DAT_00503e02);
  }
  local_2 = 0;
  if (0 < DAT_00537e2a) {
    do {
      iVar3 = (int)local_2;
      sVar4 = (&DAT_00537e2e)[iVar3 * 0x6f];
      iVar7 = iVar3 * 0xde;
      iVar5 = sVar4 * 10;
      iVar3 = (short)(&DAT_00537e2c)[iVar3 * 0x6f] * 10;
      puVar1 = (ushort *)(&DAT_00503e58 + iVar3 + (iVar5 << (DAT_00503e06 & 0x1f)));
      puVar1[1] = puVar1[1] & 0xfbff | 0x300;
      uVar6 = ((ushort)(byte)(&DAT_00537ed1)[iVar7] << 3 ^ puVar1[4]) & 0x78 ^ puVar1[4];
      puVar1[4] = uVar6;
      uVar6 = uVar6 & 0xfff8;
      puVar1[4] = uVar6;
      uVar6 = ((ushort)((&DAT_00537ed0)[iVar7] == '\0') * 0x80 ^ uVar6) & 0x80 ^ uVar6;
      puVar1[4] = uVar6;
      uVar6 = ((ushort)(byte)(&DAT_00537ed0)[iVar7] << 8 ^ uVar6) & 0x300 ^ uVar6;
      puVar1[4] = uVar6;
      puVar1[4] = ((ushort)(byte)(&DAT_00537ed2)[iVar7] << 10 ^ uVar6) & 0xc00 ^ uVar6;
      *puVar1 = ((ushort)(byte)(&DAT_00537ed1)[iVar7] << 10 ^ *puVar1) & 0x3c00 ^ *puVar1;
      iVar5 = iVar5 << (DAT_00503e06 & 0x1f);
      puVar1 = (ushort *)(&DAT_00503e62 + iVar3 + iVar5);
      puVar1[1] = *(ushort *)(&DAT_00503e64 + iVar3 + iVar5) & 0xfbff | 0x300;
      uVar6 = ((ushort)(byte)(&DAT_00537ed1)[iVar7] << 3 ^ puVar1[4]) & 0x78 ^ puVar1[4];
      puVar1[4] = uVar6;
      uVar6 = uVar6 & 0xfff9 | 1;
      puVar1[4] = uVar6;
      uVar6 = ((ushort)((&DAT_00537ed0)[iVar7] == '\0') * 0x80 ^ uVar6) & 0x80 ^ uVar6;
      puVar1[4] = uVar6;
      uVar6 = ((ushort)(byte)(&DAT_00537ed0)[iVar7] << 8 ^ uVar6) & 0x300 ^ uVar6;
      puVar1[4] = uVar6;
      puVar1[4] = ((ushort)(byte)(&DAT_00537ed2)[iVar7] << 10 ^ uVar6) & 0xc00 ^ uVar6;
      *puVar1 = ((ushort)(byte)(&DAT_00537ed1)[iVar7] << 10 ^ *puVar1) & 0x3c00 ^ *puVar1;
      iVar5 = (sVar4 * 5 + 5) * 2;
      puVar1 = (ushort *)(&DAT_00503e58 + iVar3 + (iVar5 << (DAT_00503e06 & 0x1f)));
      puVar1[1] = puVar1[1] & 0xfbff | 0x300;
      uVar6 = ((ushort)(byte)(&DAT_00537ed1)[iVar7] << 3 ^ puVar1[4]) & 0x78 ^ puVar1[4];
      puVar1[4] = uVar6;
      uVar6 = uVar6 & 0xfffa | 2;
      puVar1[4] = uVar6;
      uVar6 = ((ushort)((&DAT_00537ed0)[iVar7] == '\0') * 0x80 ^ uVar6) & 0x80 ^ uVar6;
      puVar1[4] = uVar6;
      uVar6 = ((ushort)(byte)(&DAT_00537ed0)[iVar7] << 8 ^ uVar6) & 0x300 ^ uVar6;
      puVar1[4] = uVar6;
      puVar1[4] = ((ushort)(byte)(&DAT_00537ed2)[iVar7] << 10 ^ uVar6) & 0xc00 ^ uVar6;
      *puVar1 = ((ushort)(byte)(&DAT_00537ed1)[iVar7] << 10 ^ *puVar1) & 0x3c00 ^ *puVar1;
      iVar5 = iVar5 << (DAT_00503e06 & 0x1f);
      puVar1 = (ushort *)(&DAT_00503e62 + iVar3 + iVar5);
      puVar1[1] = *(ushort *)(&DAT_00503e64 + iVar3 + iVar5) & 0xfbff | 0x300;
      uVar6 = ((ushort)(byte)(&DAT_00537ed1)[iVar7] << 3 ^ puVar1[4]) & 0x78 ^ puVar1[4];
      puVar1[4] = uVar6;
      uVar6 = uVar6 & 0xfffb | 3;
      puVar1[4] = uVar6;
      uVar6 = ((ushort)((&DAT_00537ed0)[iVar7] == '\0') * 0x80 ^ uVar6) & 0x80 ^ uVar6;
      puVar1[4] = uVar6;
      uVar6 = ((ushort)(byte)(&DAT_00537ed0)[iVar7] << 8 ^ uVar6) & 0x300 ^ uVar6;
      puVar1[4] = uVar6;
      puVar1[4] = ((ushort)(byte)(&DAT_00537ed2)[iVar7] << 10 ^ uVar6) & 0xc00 ^ uVar6;
      *puVar1 = ((ushort)(byte)(&DAT_00537ed1)[iVar7] << 10 ^ *puVar1) & 0x3c00 ^ *puVar1;
      local_2 = local_2 + 1;
    } while (local_2 < DAT_00537e2a);
  }
  sVar4 = 0;
  if (0 < DAT_00558872) {
    do {
      iVar5 = (int)sVar4;
      sVar4 = sVar4 + 1;
      iVar3 = (short)(&DAT_00558876)[iVar5 * 0x5c] * 10 << (DAT_00503e06 & 0x1f);
      iVar7 = (short)(&DAT_00558874)[iVar5 * 0x5c] * 10 + iVar3;
      *(ushort *)(&DAT_00503e58 + iVar7 + 2) =
           *(ushort *)(&DAT_00503e5a + (short)(&DAT_00558874)[iVar5 * 0x5c] * 10 + iVar3) & 0xfaff |
           0x200;
      uVar6 = *(ushort *)(&DAT_00503e58 + iVar7 + 8);
      bVar2 = (&DAT_0055890f)[iVar5 * 0xb8];
      *(ushort *)(&DAT_00503e58 + iVar7 + 8) = (ushort)bVar2 | uVar6 & 0xff00;
      uVar6 = (ushort)bVar2 | uVar6 & 0xfe00;
      *(ushort *)(&DAT_00503e58 + iVar7 + 8) = uVar6;
      *(ushort *)(&DAT_00503e58 + iVar7 + 8) =
           ((ushort)(byte)(&DAT_00558908)[iVar5 * 0xb8] << 9 ^ uVar6) & 0xe00 ^ uVar6;
    } while (sVar4 < DAT_00558872);
  }
  sVar4 = 0;
  if (0 < DAT_0055acb4) {
    do {
      iVar5 = (int)sVar4;
      iVar7 = iVar5 * 0x96;
      iVar3 = (short)(&DAT_0055acb8)[iVar5 * 0x4b] * 10 << (DAT_00503e06 & 0x1f);
      puVar1 = (ushort *)(&DAT_00503e58 + (short)(&DAT_0055acb6)[iVar5 * 0x4b] * 10 + iVar3);
      puVar1[1] = *(ushort *)(&DAT_00503e5a + (short)(&DAT_0055acb6)[iVar5 * 0x4b] * 10 + iVar3) &
                  0xfcff | 0x400;
      uVar6 = ((short)(char)(&DAT_0055ad4b)[iVar7] << 3 ^ puVar1[4]) & 8 ^ puVar1[4];
      puVar1[4] = uVar6;
      uVar6 = ((byte)(&DAT_0055ad4a)[iVar7] ^ uVar6) & 7 ^ uVar6;
      puVar1[4] = uVar6;
      uVar6 = ((short)(char)(&DAT_0055ca2e)[(uint)(byte)(&DAT_0055ad4a)[iVar7] * 0x2e] << 5 ^ uVar6)
              & 0x20 ^ uVar6;
      puVar1[4] = uVar6;
      puVar1[4] = ((short)(char)(&DAT_0055ca2d)[(uint)(byte)(&DAT_0055ad4a)[iVar7] * 0x2e] << 4 ^
                  uVar6) & 0x10 ^ uVar6;
      if (*(short *)(&DAT_0055ca1c + (uint)(byte)(&DAT_0055ad4a)[iVar7] * 0x2e) == 0x13) {
        *(byte *)((int)puVar1 + 1) = *(byte *)((int)puVar1 + 1) | 0x40;
      }
      else {
        *puVar1 = *puVar1 & 0xbfff;
      }
      sVar4 = sVar4 + 1;
    } while (sVar4 < DAT_0055acb4);
  }
  recalcMap();
  return 1;
}

/* 00431e60 | addCityProdForSide | decompiled */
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
      iVar5 = _stricmp((char *)((int)&DAT_00537e2c + sVar7 * 9 + iVar1 + 0xaa),param_3);
      if (iVar5 == 0) {
        return;
      }
      sVar7 = sVar7 + 1;
    } while (sVar7 < 4);
    if ((&DAT_00537f04)[iVar1] != '\0') {
      local_6 = (ushort)(byte)(&DAT_00537f03)[iVar1];
    }
    sVar7 = 0;
    do {
      if (*(char *)((int)&DAT_00537e2c + sVar7 * 9 + 0xaa + iVar1) == '\0') {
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
        if (*(char *)((int)&DAT_00537e2c + sVar7 + 0xce + iVar1) == '\0') {
          bVar3 = true;
          param_4 = sVar7;
          break;
        }
        sVar7 = sVar7 + 1;
      } while (sVar7 < 4);
      sVar7 = param_4;
      if (!bVar3) {
        sVar6 = 0;
        bVar2 = *(byte *)((int)&DAT_00537e2c + param_4 + 0xd3 + iVar1);
        do {
          iVar5 = _stricmp(&DAT_0053c4a0 +
                           ((short)param_2 * 0x10 + (int)(short)(ushort)bVar2) * 0xfc,
                           (char *)((int)&DAT_00537e2c + sVar6 * 9 + iVar1 + 0xaa));
          sVar7 = sVar6;
          if (iVar5 == 0) break;
          sVar6 = sVar6 + 1;
          sVar7 = param_4;
        } while (sVar6 < 4);
      }
    }
    codeCopy((int)&DAT_00537e2c + sVar7 * 9 + iVar1 + 0xaa,param_3);
    setCityProdForSide(param_1,param_2);
    if (-1 < (short)local_6) {
      sVar7 = 0;
      if ((&DAT_00537efe)[iVar1] != 0) {
        do {
          if (*(byte *)((int)&DAT_00537e2c + sVar7 + 0xd3 + iVar1) == local_6) {
            uVar4 = (undefined1)local_6;
            local_6 = 0xffff;
            (&DAT_00537f03)[iVar1] = uVar4;
            break;
          }
          sVar7 = sVar7 + 1;
        } while (sVar7 < (short)(ushort)(byte)(&DAT_00537efe)[iVar1]);
      }
      if (-1 < (short)local_6) {
        (&DAT_00537f04)[iVar1] = 0;
      }
    }
  }
  return;
}

/* 00432020 | setCityProdForSide | decompiled */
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
  bVar3 = (&DAT_00537ed1)[param_1 * 0xde];
  iVar1 = param_1 * 0xde;
  local_a = 0;
  (&DAT_00537efe)[iVar1] = 0;
  do {
    iVar11 = (int)&DAT_00537e2c + local_a * 9 + iVar1;
    sVar8 = local_a;
    if (iVar11 != -0xaa) {
      while (sVar8 = sVar8 + 1, sVar8 < 4) {
        iVar6 = (int)&DAT_00537e2c + sVar8 * 9 + iVar1;
        if ((iVar6 != -0xaa) &&
           (iVar6 = _stricmp((char *)(iVar11 + 0xaa),(char *)(iVar6 + 0xaa)), sVar5 = sVar8,
           iVar6 == 0)) {
          for (; sVar5 < 3; sVar5 = sVar5 + 1) {
            iVar6 = sVar5 * 9 + iVar1;
            codeCopy((int)&DAT_00537e2c + iVar6 + 0xaa,(int)&DAT_00537e2c + iVar6 + 0xb3);
          }
          *(undefined1 *)((int)&DAT_00537e2c + sVar5 * 9 + 0xaa + iVar1) = 0;
        }
      }
    }
    local_a = local_a + 1;
  } while (local_a < 4);
  local_a = 0;
  do {
    iVar11 = (int)local_a;
    pbVar2 = (byte *)((int)&DAT_00537e2c + iVar11 * 9 + 0xaa + iVar1);
    if (*pbVar2 == 0) {
LAB_00432214:
      *(undefined1 *)((int)&DAT_00537e2c + iVar11 + 0xce + iVar1) = 0;
    }
    else {
      local_c = -1;
      sVar8 = 0;
      do {
        pbVar12 = &DAT_0053c4a0 + ((int)sVar8 + param_2 * 0x10) * 0xfc;
        pbVar10 = pbVar2;
        do {
          bVar4 = *pbVar12;
          bVar13 = bVar4 < *pbVar10;
          if (bVar4 != *pbVar10) {
LAB_0043216a:
            iVar6 = (1 - (uint)bVar13) - (uint)(bVar13 != 0);
            goto LAB_0043216f;
          }
          if (bVar4 == 0) break;
          bVar4 = pbVar12[1];
          bVar13 = bVar4 < pbVar10[1];
          if (bVar4 != pbVar10[1]) goto LAB_0043216a;
          pbVar12 = pbVar12 + 2;
          pbVar10 = pbVar10 + 2;
        } while (bVar4 != 0);
        iVar6 = 0;
LAB_0043216f:
        sVar5 = sVar8;
      } while ((iVar6 != 0) && (sVar8 = sVar8 + 1, sVar5 = local_c, sVar8 < 8));
      local_c = sVar5;
      if (local_c < 0) {
        sVar5 = local_c;
        if (param_2 == 8) {
          for (; sVar5 = local_c, sVar8 < 0xf; sVar8 = sVar8 + 1) {
            pbVar12 = &DAT_0053c4a0 + (sVar8 + 0x80) * 0xfc;
            pbVar10 = pbVar2;
            do {
              bVar4 = *pbVar12;
              bVar13 = bVar4 < *pbVar10;
              if (bVar4 != *pbVar10) {
LAB_004321cf:
                iVar6 = (1 - (uint)bVar13) - (uint)(bVar13 != 0);
                goto LAB_004321d4;
              }
              if (bVar4 == 0) break;
              bVar4 = pbVar12[1];
              bVar13 = bVar4 < pbVar10[1];
              if (bVar4 != pbVar10[1]) goto LAB_004321cf;
              pbVar12 = pbVar12 + 2;
              pbVar10 = pbVar10 + 2;
            } while (bVar4 != 0);
            iVar6 = 0;
LAB_004321d4:
            sVar5 = sVar8;
            if (iVar6 == 0) break;
          }
        }
        local_c = sVar5;
        if (local_c < 0) goto LAB_00432214;
      }
      *(undefined1 *)((int)&DAT_00537e2c + iVar11 + 0xce + iVar1) = 1;
      iVar11 = (int)sVar9;
      sVar9 = sVar9 + 1;
      *(undefined1 *)((int)&DAT_00537e2c + iVar11 + 0xd3 + iVar1) = (undefined1)local_c;
      (&DAT_00537efe)[iVar1] = (&DAT_00537efe)[iVar1] + '\x01';
    }
    local_a = local_a + 1;
    if (3 < local_a) {
      local_a = 1;
      if (1 < (byte)(&DAT_00537efe)[iVar1]) {
        do {
          if (0 < local_a) {
            sVar9 = local_a;
            do {
              iVar6 = sVar9 + iVar1;
              iVar11 = ((uint)*(byte *)((int)&DAT_00537e2c + iVar6 + 0xd2) +
                       (short)(ushort)bVar3 * 0x10) * 0xfc;
              bVar4 = *(byte *)((int)&DAT_00537e2c + iVar6 + 0xd3);
              iVar7 = (uint)bVar4 + (short)(ushort)bVar3 * 0x10;
              if (((byte)(&DAT_0053c4ad)[iVar11] <= (byte)(&DAT_0053c4ad)[iVar7 * 0xfc]) &&
                 (((&DAT_0053c4ad)[iVar11] != (&DAT_0053c4ad)[iVar7 * 0xfc] ||
                  ((byte)(&DAT_0053c4aa)[iVar11] <= (byte)(&DAT_0053c4aa)[iVar7 * 0xfc])))) break;
              sVar9 = sVar9 + -1;
              *(undefined1 *)((int)&DAT_00537e2c + iVar6 + 0xd3) =
                   *(undefined1 *)((int)&DAT_00537e2c + iVar6 + 0xd2);
              *(byte *)((int)&DAT_00537e2c + iVar6 + 0xd2) = bVar4;
            } while (0 < sVar9);
          }
          local_a = local_a + 1;
        } while (local_a < (short)(ushort)(byte)(&DAT_00537efe)[iVar1]);
      }
      return;
    }
  } while( true );
}

/* 00432300 | initHeroes | decompiled */
undefined4 initHeroes(void)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  bool bVar4;
  short sVar5;
  uint uVar6;
  char *_Format;
  byte *pbVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  short sVar11;
  byte *pbVar12;
  undefined4 *unaff_FS_OFFSET;
  bool bVar13;
  char *pcVar14;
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
  puStack_c = &LAB_0043277a;
  *unaff_FS_OFFSET = &local_10;
  bVar4 = false;
  xcFile_ctor_void();
  sVar5 = 0;
  local_8 = 0;
  do {
    iVar9 = (int)sVar5;
    sVar5 = sVar5 + 1;
    (&DAT_00556bb2)[iVar9 * 0xb8] = (&DAT_00556bb2)[iVar9 * 0xb8] & 0xef;
  } while (sVar5 < 0x28);
  sVar5 = 0;
  do {
    sVar11 = 0;
    do {
      iVar9 = (int)sVar11;
      sVar11 = sVar11 + 1;
      (&DAT_0055ff34)[(iVar9 + sVar5 * 5) * 0x18] = 0;
    } while (sVar11 < 5);
    sVar5 = sVar5 + 1;
  } while (sVar5 < 8);
  add_hero_carryover();
  if (((DAT_0053c391 & 7) == 0) &&
     (iVar9 = xcFile_xOpen_char_Ptr_short_long(s_HERO_INI_004fa8cc,1,1), iVar9 != 0)) {
    bVar4 = true;
  }
  sVar5 = 0;
  bVar13 = false;
  do {
    if ((&DAT_0053c39d)[sVar5] != '\0') {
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
      pcVar14 = s_HERO_INI_004fa8cc;
      _Format = (char *)xcText_xGet(0x1ea,0x16);
      sprintf(&DAT_004fa530,_Format,pcVar14);
LAB_00432454:
      local_8 = 0xffffffff;
      compiler_unwind_initHeroes_xcFile_dtor_state0();
      uVar8 = 0;
      goto LAB_00432462;
    }
    local_14 = 0;
    if (0 < local_12) {
      do {
        uVar6 = xcFile_xRead(&local_1b8,0xca);
        if (uVar6 < 0xca) goto LAB_00432454;
        bVar4 = false;
        if (((&DAT_00536b30)[local_1b2 * 0x1f8] != '\0') &&
           ((&DAT_00536b31)[local_1b2 * 0x1f8] != '\0')) {
          sVar5 = 0;
          do {
            if (((&DAT_00556bb2)[sVar5 * 0xb8] & 0x10) != 0) {
              pbVar7 = &DAT_00556bb4 + sVar5 * 0xb8;
              pbVar12 = local_1b0;
              do {
                bVar1 = *pbVar7;
                bVar13 = bVar1 < *pbVar12;
                if (bVar1 != *pbVar12) {
LAB_00432514:
                  iVar9 = (1 - (uint)bVar13) - (uint)(bVar13 != 0);
                  goto LAB_00432519;
                }
                if (bVar1 == 0) break;
                bVar1 = pbVar7[1];
                bVar13 = bVar1 < pbVar12[1];
                if (bVar1 != pbVar12[1]) goto LAB_00432514;
                pbVar7 = pbVar7 + 2;
                pbVar12 = pbVar12 + 2;
              } while (bVar1 != 0);
              iVar9 = 0;
LAB_00432519:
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
            local_24 = local_24 + (&DAT_00535e58)[iVar9];
            local_22 = local_22 + (&DAT_00535e78)[iVar9];
            local_20 = local_20 + (&DAT_00535e68)[iVar9];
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
      if ((((&DAT_00536b30)[sVar5 * 0x1f8] != '\0') && ((&DAT_00536b31)[iVar9] != '\0')) &&
         ((char)DAT_004fb698 == '\0')) {
        (&DAT_00536c1a)[iVar9] = 1;
      }
      sVar5 = sVar5 + 1;
    } while (sVar5 < 8);
  }
  local_8 = 0xffffffff;
  compiler_unwind_initHeroes_xcFile_dtor_state0();
  uVar8 = 1;
LAB_00432462:
  *unaff_FS_OFFSET = local_10;
  return uVar8;
}

/* 00432784 | compiler_unwind_initHeroes_xcFile_dtor_state0 | decompiled */
void compiler_unwind_initHeroes_xcFile_dtor_state0(void)

{
  xcFile_dtor();
  return;
}

/* 00432790 | initArmies | decompiled */
undefined4 initArmies(void)

{
  byte bVar1;
  short extraout_AX;
  short sVar2;
  short extraout_AX_00;
  uint uVar3;
  char *_Format;
  undefined2 uVar7;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  int iVar4;
  byte *pbVar5;
  undefined4 uVar6;
  short sVar8;
  undefined2 extraout_var_01;
  byte *pbVar9;
  int iVar10;
  undefined2 extraout_var_02;
  undefined2 extraout_var_03;
  byte *pbVar11;
  short sVar12;
  undefined4 *unaff_FS_OFFSET;
  undefined1 uVar13;
  char *pcVar14;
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
  puStack_c = &LAB_00432d9d;
  *unaff_FS_OFFSET = &local_10;
  xcFile_ctor_void();
  local_8 = 0;
  sVar8 = 0;
  if (0 < DAT_00537e2a) {
    do {
      sVar12 = sVar8 + 1;
      setCityProdForSide(sVar8,CONCAT22((short)((uint)(sVar8 * 9) >> 0x10),
                                        (ushort)(byte)(&DAT_00537ed1)[sVar8 * 0xde]));
      sVar8 = sVar12;
    } while (sVar12 < DAT_00537e2a);
  }
  sVar8 = 0;
  DAT_0054fe50 = 0;
  do {
    iVar10 = (int)sVar8;
    sVar8 = sVar8 + 1;
    (&DAT_0054fe62)[iVar10 * 0xe] = (&DAT_0054fe62)[iVar10 * 0xe] & 0xbfff;
  } while (sVar8 < 1000);
  DAT_0053c3b6 = 1;
  local_14 = DAT_0053c391 & 7;
  if (((DAT_0053c391 & 7) == 0) &&
     (iVar10 = xcFile_xOpen_char_Ptr_short_long(s_ARMY_INI_004fa8d8,1,1), iVar10 == 0)) {
    local_14 = 1;
  }
  switch(local_14) {
  case 0:
    uVar3 = xcFile_xRead(&local_12,2);
    if (uVar3 < 2) {
      uVar6 = 0x16;
LAB_00432885:
      pcVar14 = s_ARMY_INI_004fa8d8;
      _Format = (char *)xcText_xGet(0x1ea,uVar6);
      sprintf(&DAT_004fa530,_Format,pcVar14);
      local_8 = 0xffffffff;
      compiler_unwind_initArmies_xcFile_dtor_state0();
      uVar6 = 0;
      goto LAB_004328b1;
    }
    sVar8 = 0;
    if (0 < local_12) {
      do {
        uVar3 = xcFile_xRead(&local_30,0x14);
        if (uVar3 < 0x14) {
          uVar6 = 0x17;
          goto LAB_00432885;
        }
        if ((((7 < (short)local_28) ||
             (((&DAT_00536b30)[(short)local_28 * 0x1f8] != '\0' &&
              ((&DAT_00536b31)[(short)local_28 * 0x1f8] != '\0')))) &&
            ((99 < local_30 || (sVar12 = xDice(1,100,0), sVar12 <= local_30)))) &&
           ((sVar12 = getArmyTypeIndex(CONCAT22(auStack_26[0],local_28),auStack_26), -1 < sVar12 &&
            ((sVar2 = getCityAt(CONCAT22(local_2c,uStack_2e),CONCAT22(uStack_2a,local_2c)),
             sVar2 < 0 || ((byte)(&DAT_00537ed1)[sVar2 * 0xde] == local_28)))))) {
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
    if (0 < DAT_00537e2a) {
      do {
        iVar4 = (int)sVar8;
        iVar10 = iVar4 * 0xde;
        if (((byte)(&DAT_00537ed1)[iVar4 * 0xde] < 8) &&
           (bVar1 = (&DAT_00537efe)[iVar10], bVar1 != 0)) {
          uVar7 = (undefined2)((uint)(iVar4 * 0x25) >> 0x10);
          if ((&DAT_00536c24)[(uint)(byte)(&DAT_00537ed1)[iVar4 * 0xde] * 0xfc] == sVar8) {
            sVar12 = bVar1 - 1;
          }
          else {
            xDice(1,CONCAT22(uVar7,(ushort)bVar1),0xffffffff);
            sVar12 = extraout_AX;
            uVar7 = extraout_var;
          }
          msgProdArmyXY(CONCAT22(uVar7,(ushort)(byte)(&DAT_00537ed1)[iVar10]),
                        CONCAT22(sVar12 >> 0xf,(&DAT_00537e2c)[iVar4 * 0x6f]),
                        (&DAT_00537e2e)[iVar4 * 0x6f],
                        CONCAT22(uVar7,(ushort)(byte)(&DAT_00537eff)[iVar10 + sVar12]),1,1,0);
        }
        sVar8 = sVar8 + 1;
      } while (sVar8 < DAT_00537e2a);
    }
    break;
  case 2:
    sVar8 = 0;
    if (0 < DAT_00537e2a) {
      do {
        iVar4 = (int)sVar8;
        iVar10 = iVar4 * 0xde;
        if (((byte)(&DAT_00537ed1)[iVar10] < 8) && ((&DAT_00537efe)[iVar10] != '\0')) {
          sVar12 = 0;
          local_12 = xDice(1,4,0);
          if (0 < local_12) {
            local_1c = &DAT_00537e2e + iVar4 * 0x6f;
            local_18 = &DAT_00537e2c + iVar4 * 0x6f;
            do {
              uVar7 = 0;
              if (((&DAT_00536c24)[(uint)(byte)(&DAT_00537ed1)[iVar10] * 0xfc] == sVar8) &&
                 (sVar12 == 0)) {
                sVar2 = (byte)(&DAT_00537efe)[iVar10] - 1;
              }
              else {
                xDice(1,(&DAT_00537efe)[iVar10],0xffffffff);
                sVar2 = extraout_AX_00;
                uVar7 = extraout_var_00;
              }
              sVar12 = sVar12 + 1;
              msgProdArmyXY(CONCAT22(sVar2 >> 0xf,(ushort)(byte)(&DAT_00537ed1)[iVar10]),*local_18,
                            CONCAT22(sVar2 >> 0xf,*local_1c),
                            CONCAT22(uVar7,(ushort)(byte)(&DAT_00537eff)[iVar10 + sVar2]),1,1,0);
            } while (sVar12 < local_12);
          }
        }
        sVar8 = sVar8 + 1;
      } while (sVar8 < DAT_00537e2a);
    }
    break;
  case 3:
    DAT_0053c3b6 = 0;
  }
  pbVar11 = (byte *)0x0;
  local_18 = (undefined2 *)((uint)local_18 & 0xffff);
  if (0 < DAT_00537e2a) {
    do {
      iVar4 = (int)local_18._2_2_;
      iVar10 = iVar4 * 0xde;
      if (((((&DAT_00537efe)[iVar10] != '\0') &&
           (sVar8 = countArmy(CONCAT22((short)((uint)(iVar4 * 0x6f) >> 0x10),
                                       (&DAT_00537e2c)[iVar4 * 0x6f]),
                              CONCAT22((short)((uint)(iVar4 * 0x25) >> 0x10),
                                       (&DAT_00537e2e)[iVar4 * 0x6f]),0), sVar8 < 1)) &&
          (sVar8 = countArmy((&DAT_00537e2c)[iVar4 * 0x6f] + 1,(&DAT_00537e2e)[iVar4 * 0x6f],0),
          sVar8 < 1)) &&
         ((sVar8 = countArmy(CONCAT22(extraout_var_01,(&DAT_00537e2c)[iVar4 * 0x6f]),
                             (&DAT_00537e2e)[iVar4 * 0x6f] + 1,0), sVar8 < 1 &&
          (sVar8 = countArmy((&DAT_00537e2c)[iVar4 * 0x6f] + 1,(&DAT_00537e2e)[iVar4 * 0x6f] + 1,0),
          sVar8 < 1)))) {
        bVar1 = (&DAT_00537ed1)[iVar10];
        if ((bVar1 == 8) && ((DAT_0053c392 & 6) == 2)) {
          sVar8 = 0;
          pbVar9 = &DAT_00537ed0 + iVar10;
          local_1c = (undefined2 *)((uint)local_1c & 0xffff);
          local_12 = 8;
          pbVar5 = pbVar9;
          do {
            sVar12 = xDice(1,CONCAT22((short)((uint)pbVar5 >> 0x10),
                                      (ushort)(byte)(&DAT_00537efe)[iVar10]),0xffffffff);
            pbVar11 = &DAT_00537eff + iVar10 + sVar12;
            msgProdArmyXY((&DAT_00537ed1)[iVar10],
                          CONCAT22(extraout_var_03,(&DAT_00537e2c)[iVar4 * 0x6f]),
                          CONCAT22(sVar12 >> 0xf,(&DAT_00537e2e)[iVar4 * 0x6f]),*pbVar11,1,1,0);
            sVar8 = sVar8 + (ushort)(byte)(&DAT_005442aa)[(uint)*pbVar11 * 0xfc];
            if (*(short *)(&DAT_004fa810 + (uint)*pbVar9 * 2) <= sVar8) break;
            sVar12 = local_1c._2_2_ + 1;
            local_1c = (undefined2 *)CONCAT22(sVar12,(undefined2)local_1c);
            pbVar5 = (byte *)CONCAT22((short)((uint)pbVar9 >> 0x10),sVar12);
          } while (sVar12 < local_12);
        }
        else if ((local_14 != 3) || (bVar1 == 8)) {
          if ((&DAT_00537efe)[iVar10] == '\0') {
            uVar3 = CONCAT22(extraout_var_02,(ushort)bVar1);
            iVar10 = (uint)(ushort)bVar1 * 0xfc0;
            if ((&DAT_0053c4a0)[iVar10] == '\0') goto LAB_00432d72;
            uVar6 = CONCAT22((short)((uint)iVar10 >> 0x10),(&DAT_00537e2e)[iVar4 * 0x6f]);
            pbVar9 = (byte *)(uint)(ushort)(&DAT_00537e2c)[iVar4 * 0x6f];
            uVar13 = 0;
          }
          else {
            uVar6 = CONCAT22(extraout_var_02,(&DAT_00537e2e)[iVar4 * 0x6f]);
            pbVar11 = (byte *)CONCAT22((short)((uint)pbVar11 >> 0x10),(&DAT_00537e2c)[iVar4 * 0x6f])
            ;
            uVar3 = (uint)bVar1;
            uVar13 = (&DAT_00537eff)[iVar10];
            pbVar9 = pbVar11;
          }
          msgProdArmyXY(uVar3,pbVar9,uVar6,uVar13,1,1,0);
        }
      }
LAB_00432d72:
      sVar8 = local_18._2_2_ + 1;
      local_18 = (undefined2 *)CONCAT22(sVar8,(undefined2)local_18);
    } while (sVar8 < DAT_00537e2a);
  }
  local_8 = 0xffffffff;
  compiler_unwind_initArmies_xcFile_dtor_state0();
  uVar6 = 1;
LAB_004328b1:
  *unaff_FS_OFFSET = local_10;
  return uVar6;
}

/* 00432da7 | compiler_unwind_initArmies_xcFile_dtor_state0 | decompiled */
void compiler_unwind_initArmies_xcFile_dtor_state0(void)

{
  xcFile_dtor();
  return;
}

/* 00432dd0 | loadFlagPictures | decompiled */
undefined4 loadFlagPictures(void)

{
  int iVar1;
  short sVar2;
  int iVar3;
  
  sVar2 = 0;
  do {
    iVar1 = sVar2 * 0x1f8;
    if (((&DAT_00536b30)[iVar1] != '\0') || (sVar2 == 8)) {
      iVar3 = sVar2 + 0x5f;
      xSetBmapName(iVar3,&DAT_00536d1d + iVar1,0x11);
      xLoadPic(iVar3);
    }
    sVar2 = sVar2 + 1;
  } while (sVar2 < 9);
  return 1;
}

/* 00432e20 | initQuests | decompiled */
undefined4 initQuests(void)

{
  short sVar1;
  int iVar2;
  
  sVar1 = 0;
  do {
    iVar2 = (int)sVar1;
    sVar1 = sVar1 + 1;
    (&DAT_0055edc4)[iVar2 * 0x10] = 0;
    (&DAT_0055ee44)[iVar2] = 0;
    (&DAT_00560e54)[iVar2] = 0;
    (&DAT_00561ee4)[iVar2] = 0;
  } while (sVar1 < 8);
  return 1;
}

/* 00432e60 | initDiplomacy | decompiled */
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
  puStack_c = &LAB_0043350f;
  *unaff_FS_OFFSET = &local_10;
  local_14 = (short *)(uint)(ushort)local_14;
  if ((DAT_0053c393 & 8) == 0) {
    do {
      iVar8 = (int)local_14._2_2_;
      sVar6 = 0;
      do {
        iVar4 = (int)sVar6;
        sVar6 = sVar6 + 1;
        iVar5 = iVar4 + iVar8 * 0x38;
        (&DAT_0055ee4c)[iVar5] = 2;
        (&DAT_0055ee55)[iVar5] = 2;
        iVar5 = iVar8 * 0x1c + iVar4;
        (&DAT_0055ee5e)[iVar5] = 0x32;
        *(undefined2 *)(&DAT_005606c0 + (iVar4 + iVar8 * 8) * 2) = 0;
        *(undefined2 *)(&DAT_0055ee70 + iVar5 * 2) = 0x28;
      } while (sVar6 < 9);
      (&DAT_0055ee82)[iVar8 * 0x38] = 0;
      uVar1 = local_14._2_2_ + 1;
      local_14 = (short *)((uint)uVar1 << 0x10);
    } while ((short)uVar1 < 8);
    sVar6 = 0;
    do {
      iVar8 = (int)sVar6;
      local_14 = &DAT_00536c12 + iVar8 * 0xfc;
      if (*local_14 == 2) {
        sVar7 = 0;
        do {
          if ((sVar7 != sVar6) && (iVar5 = (int)sVar7, (&DAT_00536c12)[iVar5 * 0xfc] == 2)) {
            (&DAT_0055ee4c)[iVar8 * 0x38 + iVar5] = 0;
            (&DAT_0055ee55)[iVar8 * 0x38 + iVar5] = 0;
            iVar5 = iVar5 + iVar8 * 0x1c;
            (&DAT_0055ee5e)[iVar5] = 0;
            *(undefined2 *)(&DAT_0055ee70 + iVar5 * 2) = 0xffe7;
          }
          sVar7 = sVar7 + 1;
        } while (sVar7 < 8);
      }
      if (*local_14 == -1) {
        sVar7 = 0;
        do {
          if ((sVar7 != sVar6) && (iVar5 = (int)sVar7, (&DAT_00536c12)[iVar5 * 0xfc] == -1)) {
            (&DAT_0055ee4c)[iVar8 * 0x38 + iVar5] = 0;
            (&DAT_0055ee55)[iVar8 * 0x38 + iVar5] = 0;
            iVar5 = iVar5 + iVar8 * 0x1c;
            (&DAT_0055ee5e)[iVar5] = 0;
            *(undefined2 *)(&DAT_0055ee70 + iVar5 * 2) = 0xffe7;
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
        (&DAT_0055ee4c)[iVar4] = 1;
        (&DAT_0055ee55)[iVar4] = 1;
        iVar4 = iVar5 + iVar9;
        uVar3 = xDice(1,10,0xffffffff);
        (&DAT_0055ee5e)[iVar4] = uVar3;
        uVar3 = xDice(1,8,0xfffffffe);
        *(undefined2 *)(&DAT_0055ee70 + iVar4 * 2) = uVar3;
        *(undefined2 *)(&DAT_005606c0 + (iVar9 + local_1a * 8) * 2) = 0;
      } while (sVar6 < 9);
      sVar6 = local_14._2_2_ + 1;
      local_14 = (short *)CONCAT22(sVar6,(ushort)local_14);
      (&DAT_0055ee82)[iVar8] = 0;
    } while (sVar6 < 8);
    compModifyInitialHateIndex();
  }
  if ((DAT_0053c393 & 8) != 0) {
    xcFile_ctor_void();
    local_8 = 0;
    iVar8 = xcFile_xOpen_char_Ptr_short_long(s_DIPLOM_INI_004fa8e4,1,1);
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
                (&DAT_0055ee4c)[iVar8] = 0;
                (&DAT_0055ee55)[iVar8] = 0;
                iVar8 = iVar5 + iVar4 * 0x38;
                (&DAT_0055ee4c)[iVar8] = 0;
                (&DAT_0055ee55)[iVar8] = 0;
                iVar8 = iVar4 + iVar5 * 0x1c;
                (&DAT_0055ee5e)[iVar8] = 0;
                iVar5 = iVar5 + iVar4 * 0x1c;
                (&DAT_0055ee5e)[iVar5] = 0;
                *(undefined2 *)(&DAT_0055ee70 + iVar8 * 2) = 0xffe7;
                *(undefined2 *)(&DAT_0055ee70 + iVar5 * 2) = 0xffe7;
                break;
              case 1:
                iVar5 = (int)local_1e;
                iVar4 = (int)local_1c;
                iVar8 = iVar4 + iVar5 * 0x38;
                (&DAT_0055ee4c)[iVar8] = 1;
                (&DAT_0055ee55)[iVar8] = 1;
                iVar8 = iVar5 + iVar4 * 0x38;
                (&DAT_0055ee4c)[iVar8] = 1;
                (&DAT_0055ee55)[iVar8] = 1;
                iVar8 = iVar4 + iVar5 * 0x1c;
                (&DAT_0055ee5e)[iVar8] = 5;
                iVar5 = iVar5 + iVar4 * 0x1c;
                (&DAT_0055ee5e)[iVar5] = 5;
                *(undefined2 *)(&DAT_0055ee70 + iVar8 * 2) = 0xfffb;
                *(undefined2 *)(&DAT_0055ee70 + iVar5 * 2) = 0xfffb;
                break;
              case 2:
                iVar5 = (int)local_1e;
                iVar4 = (int)local_1c;
                (&DAT_0055ee4c)[iVar5 * 0x38 + iVar4] = 2;
                (&DAT_0055ee55)[iVar5 * 0x38 + iVar4] = 2;
                (&DAT_0055ee4c)[iVar4 * 0x38 + iVar5] = 2;
                (&DAT_0055ee55)[iVar4 * 0x38 + iVar5] = 2;
                iVar8 = iVar4 + iVar5 * 0x1c;
                (&DAT_0055ee5e)[iVar8] = 0x14;
                iVar5 = iVar5 + iVar4 * 0x1c;
                (&DAT_0055ee5e)[iVar5] = 0x14;
                *(undefined2 *)(&DAT_0055ee70 + iVar8 * 2) = 0x14;
                *(undefined2 *)(&DAT_0055ee70 + iVar5 * 2) = 0x14;
                break;
              case 3:
                iVar5 = (int)local_1e;
                iVar4 = (int)local_1c;
                (&DAT_0055ee4c)[iVar5 * 0x38 + iVar4] = 2;
                (&DAT_0055ee55)[iVar5 * 0x38 + iVar4] = 2;
                (&DAT_0055ee4c)[iVar4 * 0x38 + iVar5] = 2;
                (&DAT_0055ee55)[iVar4 * 0x38 + iVar5] = 2;
                iVar8 = iVar4 + iVar5 * 0x1c;
                (&DAT_0055ee5e)[iVar8] = 0x32;
                iVar5 = iVar5 + iVar4 * 0x1c;
                (&DAT_0055ee5e)[iVar5] = 0x32;
                *(undefined2 *)(&DAT_0055ee70 + iVar8 * 2) = 0x28;
                *(undefined2 *)(&DAT_0055ee70 + iVar5 * 2) = 0x28;
              }
            }
            else if ((short)local_1a == 1) {
              *(undefined2 *)(&DAT_0055ee70 + ((int)local_1c + local_1e * 0x1c) * 2) =
                   local_1a._2_2_;
              *(undefined2 *)(&DAT_0055ee70 + ((int)local_1e + local_1c * 0x1c) * 2) =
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
    (&DAT_0055ee54)[iVar8 * 0x38] = 2;
    (&DAT_0055ee5d)[iVar8 * 0x38] = 2;
    (&DAT_0055ee6e)[iVar8 * 0x1c] = 0;
  } while (sVar6 < 8);
  bVar2 = true;
  sVar6 = 0;
  do {
    if (!bVar2) break;
    iVar8 = sVar6 * 0x1f8;
    if (((&DAT_00536b31)[iVar8] != '\0') && ((&DAT_00536b30)[iVar8] != '\0')) {
      sVar7 = 0;
      do {
        if (!bVar2) break;
        iVar8 = sVar7 * 0x1f8;
        if ((((&DAT_00536b31)[iVar8] != '\0') && ((&DAT_00536b30)[iVar8] != '\0')) &&
           ((&DAT_0055ee4c)[sVar6 * 0x38 + (int)sVar7] != '\0')) {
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
      if (((&DAT_00536b31)[iVar8] != '\0') && ((&DAT_00536b30)[iVar8] != '\0')) {
        sVar7 = 0;
        do {
          iVar8 = sVar7 * 0x1f8;
          if ((((&DAT_00536b31)[iVar8] != '\0') && ((&DAT_00536b30)[iVar8] != '\0')) &&
             ((&DAT_0055ee4c)[sVar6 * 0x38 + (int)sVar7] == '\0')) {
            (&DAT_0055ee4c)[sVar6 * 0x38 + (int)sVar7] = '\x01';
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

/* 00433519 | compiler_unwind_initDiplomacy_xcFile_dtor_state0 | decompiled */
void compiler_unwind_initDiplomacy_xcFile_dtor_state0(void)

{
  xcFile_dtor();
  return;
}

/* 00433540 | readRulesFile | decompiled */
void readRulesFile(void)

{
  char cVar1;
  char cVar2;
  byte bVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  short sVar7;
  uint uVar8;
  uint uVar9;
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
  puStack_c = &LAB_00433a44;
  uStack_10 = (undefined2)*unaff_FS_OFFSET;
  uStack_e = (undefined2)((uint)*unaff_FS_OFFSET >> 0x10);
  *unaff_FS_OFFSET = &uStack_10;
  xcTextFile_ctor(0,1,0,0x50);
  local_8 = 0;
  sVar4 = 0;
  do {
    sVar7 = sVar4 + 1;
    (&DAT_00535e58)[sVar4] = 0;
    (&DAT_00535e68)[sVar4] = 0;
    (&DAT_00535e78)[sVar4] = 0;
    (&DAT_00535e88)[sVar4] = 0;
    (&DAT_00535e98)[sVar4] = 0;
    (&DAT_00535eb0)[sVar4] = 0;
    (&DAT_00535ea8)[sVar4] = 0;
    sVar4 = sVar7;
  } while (sVar7 < 8);
  if (((char)DAT_004fb698 != '\0') && (DAT_004fae90 != '\0')) {
    local_1c = CONCAT22((DAT_004fae90 == '\x01') + 1,(undefined2)local_1c);
    sprintf(local_bc,s_RULES_d_INI_004fa8f8,(int)DAT_00561eda);
    iVar5 = xcFile_xOpen_char_Ptr_short_long(local_bc,1,0x12);
    if (iVar5 != 0) {
      local_12 = 0;
      do {
        sVar4 = xcTextFile_xReadLineNL(local_6c,0x4f);
        if (sVar4 < 1) break;
        uVar8 = 0xffffffff;
        pcVar10 = local_6c;
        do {
          pcVar12 = pcVar10;
          if (uVar8 == 0) break;
          uVar8 = uVar8 - 1;
          pcVar12 = pcVar10 + 1;
          cVar1 = *pcVar10;
          pcVar10 = pcVar12;
        } while (cVar1 != '\0');
        uVar8 = ~uVar8;
        pcVar10 = pcVar12 + -uVar8;
        pcVar12 = local_2d0;
        for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
          *(undefined4 *)pcVar12 = *(undefined4 *)pcVar10;
          pcVar10 = pcVar10 + 4;
          pcVar12 = pcVar12 + 4;
        }
        for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
          *pcVar12 = *pcVar10;
          pcVar10 = pcVar10 + 1;
          pcVar12 = pcVar12 + 1;
        }
        local_2cc = 0;
        iVar5 = _stricmp(local_2d0,&DAT_004fa8f0);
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
                (&DAT_00535e58)[iVar13] = (short)((local_6c[iVar5 + 1] + -0x35) / iVar11);
                cVar1 = local_6c[iVar5 + 3];
                (&DAT_00535e68)[iVar13] = (short)((local_6c[iVar5 + 2] + -0x35) / iVar11);
                (&DAT_00535e78)[iVar13] =
                     (short)((local_6c[iVar5 + 4] + -0x215 + cVar1 * 10) / iVar11);
                cVar1 = local_6c[iVar5 + 8];
                (&DAT_00535e88)[iVar13] = (short)((local_6c[iVar5 + 5] + -0x35) / iVar11);
                (&DAT_00535ea8)[iVar13] = local_6c[iVar5 + 6] + -0x30;
                (&DAT_00535e98)[iVar13] = local_6c[iVar5 + 7] + -0x30;
                (&DAT_00535eb0)[iVar13] =
                     (short)((local_6c[iVar5 + 0xb] + -0xd050 +
                             ((int)local_6c[iVar5 + 10] +
                             ((int)local_6c[iVar5 + 9] + cVar1 * 10) * 10) * 10) / iVar11);
                cVar1 = local_6c[iVar5 + 0xc];
                if (cVar1 == 'H') {
                  *(undefined2 *)(&DAT_00535ec0 + iVar6) = 0xffff;
                }
                else if (cVar1 == 'K') {
                  *(undefined2 *)(&DAT_00535ec0 + iVar6) = 0;
                }
                else if (cVar1 == 'L') {
                  *(undefined2 *)(&DAT_00535ec0 + iVar6) = 1;
                }
                else if (cVar1 == 'W') {
                  *(undefined2 *)(&DAT_00535ec0 + iVar6) = 2;
                }
                else {
                  *(undefined2 *)(&DAT_00535ec0 + iVar6) = 0x29a;
                  if (cVar1 != '*') {
                    *(undefined2 *)(&DAT_00535ec0 + iVar6) = 3;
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
        if (((&DAT_00536b30)[local_18] != '\0') && ((&DAT_00536b31)[local_18] != '\0')) {
          sVar4 = 0;
          local_1c = iVar5 * 0x10;
          do {
            iVar6 = (sVar4 + local_1c) * 0xfc;
            if ((&DAT_0053c4a0)[iVar6] != '\0') {
              cVar1 = *(char *)(&DAT_00535e68 + iVar5);
              (&DAT_0053c4aa)[iVar6] = (&DAT_0053c4aa)[iVar6] + *(char *)(&DAT_00535e58 + iVar5);
              (&DAT_0053c4ac)[iVar6] = (&DAT_0053c4ac)[iVar6] + cVar1;
              (&DAT_0053c4ab)[iVar6] = (&DAT_0053c4ab)[iVar6] + *(char *)(&DAT_00535e78 + iVar5);
              bVar3 = (&DAT_0053c4ad)[iVar6];
              sVar7 = (&DAT_00535e88)[iVar5];
              (&DAT_0053c4ad)[iVar6] = 1;
              if (0 < (short)(sVar7 + (ushort)bVar3)) {
                (&DAT_0053c4ad)[iVar6] = (char)(sVar7 + (ushort)bVar3);
              }
              if ((&DAT_00535e98)[iVar5] != 0) {
                *(short *)(&DAT_0053c4f2 + iVar6) =
                     (short)(((10 - (short)(&DAT_00535e98)[iVar5]) *
                             (int)*(short *)(&DAT_0053c4f2 + iVar6)) / 10) + 1;
              }
              bVar3 = (&DAT_0053c4aa)[iVar6];
              if (8 < bVar3) {
                bVar3 = 9;
              }
              if (bVar3 < 2) {
                bVar3 = 1;
              }
              (&DAT_0053c4aa)[iVar6] = bVar3;
              bVar3 = (&DAT_0053c4ac)[iVar6];
              if (3 < bVar3) {
                bVar3 = 4;
              }
              if (bVar3 < 2) {
                bVar3 = 1;
              }
              (&DAT_0053c4ac)[iVar6] = bVar3;
              bVar3 = (&DAT_0053c4ab)[iVar6];
              if (0x31 < bVar3) {
                bVar3 = 0x32;
              }
              if (bVar3 < 9) {
                bVar3 = 8;
              }
              (&DAT_0053c4ab)[iVar6] = bVar3;
              bVar3 = (&DAT_0053c4ad)[iVar6];
              if (4 < bVar3) {
                bVar3 = 5;
              }
              if (bVar3 < 2) {
                bVar3 = 1;
              }
              (&DAT_0053c4ad)[iVar6] = bVar3;
            }
            sVar4 = sVar4 + 1;
          } while (sVar4 < 0x10);
          sVar4 = 0;
          cVar1 = *(char *)(&DAT_00535e58 + iVar5);
          do {
            cVar2 = *(char *)(&DAT_00535e68 + iVar5);
            iVar6 = ((int)sVar4 + iVar5 * 4) * 0x564;
            (&DAT_005452ac)[iVar6] = (&DAT_005452ac)[iVar6] + cVar1;
            (&DAT_005452ae)[iVar6] = (&DAT_005452ae)[iVar6] + cVar2;
            (&DAT_005452ad)[iVar6] = (&DAT_005452ad)[iVar6] + *(char *)(&DAT_00535e78 + iVar5);
            bVar3 = (&DAT_005452ac)[iVar6];
            if (8 < bVar3) {
              bVar3 = 9;
            }
            if (bVar3 < 2) {
              bVar3 = 1;
            }
            (&DAT_005452ac)[iVar6] = bVar3;
            bVar3 = (&DAT_005452ae)[iVar6];
            if (3 < bVar3) {
              bVar3 = 4;
            }
            if (bVar3 < 2) {
              bVar3 = 1;
            }
            (&DAT_005452ae)[iVar6] = bVar3;
            bVar3 = (&DAT_005452ad)[iVar6];
            if (0x31 < bVar3) {
              bVar3 = 0x32;
            }
            if (bVar3 < 9) {
              bVar3 = 8;
            }
            sVar4 = sVar4 + 1;
            (&DAT_005452ad)[iVar6] = bVar3;
          } while (sVar4 < 4);
          (&DAT_00536c14)[iVar5 * 0x7e] =
               (&DAT_00536c14)[iVar5 * 0x7e] + (int)(short)(&DAT_00535eb0)[iVar5];
          if (*(short *)(&DAT_00535ec0 + iVar5 * 2) != 0x29a) {
            (&DAT_00536c12)[iVar5 * 0xfc] = *(short *)(&DAT_00535ec0 + iVar5 * 2);
          }
          if ((&DAT_00535ea8)[iVar5] != '\0') {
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

/* 00433a4e | compiler_unwind_readRulesFile_xcTextFile_dtor_state0 | decompiled */
void compiler_unwind_readRulesFile_xcTextFile_dtor_state0(void)

{
  xcTextFile_dtor();
  return;
}

/* 00433a60 | performArmyEnhancements | decompiled */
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
  short sVar9;
  short sVar10;
  ushort local_12;
  short local_10;
  short local_e;
  ushort local_c;
  ushort local_a;
  
  local_10 = 0;
  do {
    iVar3 = (int)local_10;
    if ((((&DAT_00536b31)[iVar3 * 0x1f8] != '\0') && ((&DAT_00536b30)[iVar3 * 0x1f8] != '\0')) &&
       (uVar1 = (&DAT_00536bf0)[iVar3 * 0x7e], uVar1 != 0)) {
      local_e = 0;
      sVar9 = 0;
      local_a = (ushort)((uVar1 & 1) != 0);
      if ((uVar1 & 2) != 0) {
        local_a = local_a + 2;
      }
      if ((uVar1 & 4) != 0) {
        local_a = local_a + 3;
      }
      if ((uVar1 & 8) != 0) {
        sVar9 = 3;
      }
      if ((uVar1 & 0x10) != 0) {
        sVar9 = sVar9 + 6;
      }
      if ((uVar1 & 0x20) != 0) {
        sVar9 = sVar9 + 9;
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
        if ((&DAT_0053c4a0)[iVar4] != '\0') {
          uVar2 = (ushort)(byte)(&DAT_0053c4ab)[iVar4] + sVar9;
          if (0x31 < uVar2) {
            uVar2 = 0x32;
          }
          if (uVar2 < 9) {
            uVar2 = 8;
          }
          uVar5 = (byte)(&DAT_0053c4ac)[iVar4] + local_c;
          if (3 < uVar5) {
            uVar5 = 4;
          }
          if (uVar5 < 2) {
            uVar5 = 1;
          }
          uVar6 = (ushort)(byte)(&DAT_0053c4af)[iVar4] + local_e;
          if (6 < uVar6) {
            uVar6 = 7;
          }
          if (uVar6 < 2) {
            uVar6 = 1;
          }
          sVar7 = (byte)(&DAT_0053c4ad)[iVar4] - local_12;
          if (4 < sVar7) {
            sVar7 = 5;
          }
          if (sVar7 < 2) {
            sVar7 = 1;
          }
          uVar8 = (byte)(&DAT_0053c4aa)[iVar4] + local_a;
          if (8 < uVar8) {
            uVar8 = 9;
          }
          if (uVar8 < 2) {
            uVar8 = 1;
          }
          (&DAT_0053c4aa)[iVar4] = (char)uVar8;
          (&DAT_0053c4ab)[iVar4] = (char)uVar2;
          (&DAT_0053c4ac)[iVar4] = (char)uVar5;
          (&DAT_0053c4af)[iVar4] = (char)uVar6;
          (&DAT_0053c4ad)[iVar4] = (char)sVar7;
        }
        sVar10 = sVar10 + 1;
      } while (sVar10 < 0x10);
      sVar10 = 0;
      do {
        iVar4 = (int)sVar10 + iVar3 * 4;
        uVar2 = (ushort)(byte)(&DAT_005452ad)[iVar4 * 0x564] + sVar9;
        iVar4 = iVar4 * 0x564;
        if (0x31 < uVar2) {
          uVar2 = 0x32;
        }
        if (uVar2 < 9) {
          uVar2 = 8;
        }
        uVar5 = (byte)(&DAT_005452ae)[iVar4] + local_c;
        if (3 < uVar5) {
          uVar5 = 4;
        }
        if (uVar5 < 2) {
          uVar5 = 1;
        }
        uVar6 = (ushort)(byte)(&DAT_005452af)[iVar4] + local_e;
        if (6 < uVar6) {
          uVar6 = 7;
        }
        if (uVar6 < 2) {
          uVar6 = 1;
        }
        uVar8 = (byte)(&DAT_005452ac)[iVar4] + local_a;
        if (8 < uVar8) {
          uVar8 = 9;
        }
        if (uVar8 < 2) {
          uVar8 = 1;
        }
        sVar10 = sVar10 + 1;
        (&DAT_005452ac)[iVar4] = (char)uVar8;
        (&DAT_005452ad)[iVar4] = (char)uVar2;
        (&DAT_005452ae)[iVar4] = (char)uVar5;
        (&DAT_005452af)[iVar4] = (char)uVar6;
      } while (sVar10 < 4);
      (&DAT_00535e58)[iVar3] = (&DAT_00535e58)[iVar3] + local_a;
      (&DAT_00535e68)[iVar3] = (&DAT_00535e68)[iVar3] + local_c;
      (&DAT_00535e78)[iVar3] = (&DAT_00535e78)[iVar3] + sVar9;
      (&DAT_00535e88)[iVar3] = (&DAT_00535e88)[iVar3] - local_12;
    }
    local_10 = local_10 + 1;
  } while (local_10 < 8);
  return;
}

/* 00433d60 | loadCaptureTheFlag | decompiled */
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
  puStack_c = &LAB_004340be;
  *unaff_FS_OFFSET = &local_10;
  local_14 = 0;
  do {
    iVar9 = (int)local_14;
    local_1c = iVar9 * 0x1f8;
    if ((&DAT_00536b30)[local_1c] != '\0') {
      local_16 = -1;
      local_12 = 0;
      bVar4 = false;
      if (0 < DAT_0055cb72) {
        do {
          iVar6 = _stricmp((char *)(&DAT_0055cc14 + local_12 * 0x36),
                           (&PTR_s_artwhite_004fa818)[iVar9]);
          if (iVar6 == 0) {
            bVar4 = true;
            local_16 = local_12;
            break;
          }
          local_12 = local_12 + 1;
        } while (local_12 < DAT_0055cb72);
      }
      if (!bVar4) {
        if (DAT_0055cb72 < 0x28) {
          local_12 = DAT_0055cb72;
          DAT_0055cb72 = DAT_0055cb72 + 1;
        }
        else {
          local_12 = local_14;
        }
        local_16 = local_12;
        xcFile_ctor_void();
        local_8 = 0;
        sprintf(local_6c,s__s_ITM_004fa904,(&PTR_s_artwhite_004fa818)[iVar9]);
        iVar9 = xcFile_xOpen_char_Ptr_short_long(local_6c,1,0xc);
        if (iVar9 != 0) {
          iVar9 = (int)local_12;
          xcFile_xRead(&DAT_0055cb74 + iVar9 * 0xd8,0xd8);
          xcFile_xClose();
          (&DAT_0055cc25)[iVar9 * 0xd8] = 0;
        }
        local_8 = 0xffffffff;
        compiler_loadCaptureTheFlag_destroy_local_xcFile();
      }
      if (-1 < local_16) {
        iVar6 = (int)local_16;
        iVar9 = iVar6 * 0xd8;
        sVar5 = xDice(1,0xc,0xffffffff);
        iVar7 = sVar5 * 0x10;
        uVar1 = *(undefined4 *)(&DAT_004fa634 + iVar7);
        uVar2 = *(undefined4 *)(&DAT_004fa638 + iVar7);
        *(undefined4 *)(&DAT_0055cc2c + iVar6 * 0x6c) = *(undefined4 *)(&DAT_004fa630 + iVar7);
        uVar3 = *(undefined4 *)(&DAT_004fa63c + iVar7);
        *(undefined4 *)(&DAT_0055cc30 + iVar9) = uVar1;
        *(undefined4 *)(&DAT_0055cc34 + iVar9) = uVar2;
        *(undefined4 *)(&DAT_0055cc38 + iVar9) = uVar3;
        sVar5 = xDice(1,0xc,0xffffffff);
        iVar7 = sVar5 * 0x10;
        uVar1 = *(undefined4 *)(&DAT_004fa6f4 + iVar7);
        uVar2 = *(undefined4 *)(&DAT_004fa6f8 + iVar7);
        *(undefined4 *)(&DAT_0055cc3c + iVar6 * 0x6c) = *(undefined4 *)(&DAT_004fa6f0 + iVar7);
        uVar3 = *(undefined4 *)(&DAT_004fa6fc + iVar7);
        *(undefined4 *)(&DAT_0055cc40 + iVar9) = uVar1;
        *(undefined4 *)(&DAT_0055cc44 + iVar9) = uVar2;
        *(undefined4 *)(&DAT_0055cc48 + iVar9) = uVar3;
      }
      iVar9 = (int)local_12;
      sVar5 = -100;
      local_16 = -100;
      if (((&DAT_0055cc24)[iVar9 * 0xd8] & 3) == 3) {
        local_16 = (&DAT_0055cc1e)[iVar9 * 0x6c];
        sVar5 = (&DAT_0055cc20)[iVar9 * 0x6c];
      }
      else if (((&DAT_0055cc24)[iVar9 * 0xd8] & 3) == 1) {
        sVar10 = 1;
        if (1 < DAT_0054fe50) {
          do {
            if (((((&DAT_0054fe62)[sVar10 * 0xe] & 0x4000) != 0) &&
                (((byte)(&DAT_0054fe5e)[sVar10 * 0xe] & 0x1f) == 0x10)) &&
               ((uint)(((&DAT_0054fe62)[sVar10 * 0xe] & 0x3f00) >> 8) ==
                (int)(short)(&DAT_0055cc22)[iVar9 * 0x6c])) {
              local_16 = *(short *)(&DAT_0054fe52 + iVar9 * 0x1c);
              sVar5 = *(short *)(&DAT_0054fe54 + iVar9 * 0x1c);
              break;
            }
            sVar10 = sVar10 + 1;
          } while (sVar10 < DAT_0054fe50);
        }
      }
      uVar8 = (int)(short)(&DAT_00537e2c)[*(short *)((int)&DAT_00536c24 + local_1c) * 0x6f] -
              (int)local_16 >> 0x1f;
      if ((0 < (int)(((int)(short)(&DAT_00537e2c)[*(short *)((int)&DAT_00536c24 + local_1c) * 0x6f]
                      - (int)local_16 ^ uVar8) - uVar8)) ||
         (uVar8 = (int)(short)(&DAT_00537e2e)[*(short *)((int)&DAT_00536c24 + local_1c) * 0x6f] -
                  (int)sVar5 >> 0x1f,
         0 < (int)(((int)(short)(&DAT_00537e2e)[*(short *)((int)&DAT_00536c24 + local_1c) * 0x6f] -
                    (int)sVar5 ^ uVar8) - uVar8))) {
        (&DAT_0055cc24)[iVar9 * 0xd8] = (&DAT_0055cc24)[iVar9 * 0xd8] | 3;
        (&DAT_0055cc1e)[iVar9 * 0x6c] =
             (&DAT_00537e2c)[*(short *)((int)&DAT_00536c24 + local_1c) * 0x6f];
        (&DAT_0055cc20)[iVar9 * 0x6c] =
             (&DAT_00537e2e)[*(short *)((int)&DAT_00536c24 + local_1c) * 0x6f];
      }
    }
    local_14 = local_14 + 1;
    if (7 < local_14) {
      *unaff_FS_OFFSET = local_10;
      return;
    }
  } while( true );
}

/* 004340c8 | compiler_loadCaptureTheFlag_destroy_local_xcFile | decompiled */
void compiler_loadCaptureTheFlag_destroy_local_xcFile(void)

{
  xcFile_dtor();
  return;
}

/* 004340e0 | loadKingOfTheHill | decompiled */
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
  char *pcVar10;
  short sVar11;
  short sVar12;
  char *pcVar13;
  short local_6;
  short local_4;
  short local_2;
  
  DAT_00561ee0 = 0xffff;
  sVar11 = 0;
  DAT_00561ee2 = 0;
  DAT_00561ede = 0;
  if (0 < DAT_00537e2a) {
    do {
      iVar4 = _stricmp(&DAT_00537e30 + sVar11 * 0xde,s_Utopia_004fa90c);
      if (iVar4 == 0) {
        DAT_00561ee2 = sVar11;
        return;
      }
      sVar11 = sVar11 + 1;
    } while (sVar11 < DAT_00537e2a);
  }
  local_4 = 0;
  local_6 = -1;
  local_2 = 0;
  if (0 < DAT_00537e2a) {
    do {
      bVar2 = false;
      sVar11 = 1000;
      sVar12 = 0;
      do {
        if ((&DAT_00536b30)[sVar12 * 0x1f8] != '\0') {
          iVar7 = (int)local_2;
          uVar8 = (int)(short)(&DAT_00537e2e)[(short)(&DAT_00536c24)[sVar12 * 0xfc] * 0x6f] -
                  (int)(short)(&DAT_00537e2e)[iVar7 * 0x6f] >> 0x1f;
          iVar4 = ((int)(short)(&DAT_00537e2e)[(short)(&DAT_00536c24)[sVar12 * 0xfc] * 0x6f] -
                   (int)(short)(&DAT_00537e2e)[iVar7 * 0x6f] ^ uVar8) - uVar8;
          uVar8 = (int)(short)(&DAT_00537e2c)[(short)(&DAT_00536c24)[sVar12 * 0xfc] * 0x6f] -
                  (int)(short)(&DAT_00537e2c)[iVar7 * 0x6f] >> 0x1f;
          iVar5 = ((int)(short)(&DAT_00537e2c)[(short)(&DAT_00536c24)[sVar12 * 0xfc] * 0x6f] -
                   (int)(short)(&DAT_00537e2c)[iVar7 * 0x6f] ^ uVar8) - uVar8;
          if (iVar4 <= iVar5) {
            iVar4 = iVar5;
          }
          sVar9 = (short)iVar4;
          if (4 < sVar9) {
            sVar3 = xDice(1,10,0);
            sVar9 = sVar9 + sVar3;
          }
          if (7 < (byte)(&DAT_00537ed1)[iVar7 * 0xde]) {
            sVar9 = sVar9 + 100;
          }
          if (sVar9 < sVar11) {
            bVar2 = true;
            sVar11 = sVar9;
          }
        }
        sVar12 = sVar12 + 1;
      } while (sVar12 < 8);
      if ((bVar2) && (local_6 < sVar11)) {
        local_4 = local_2;
        local_6 = sVar11;
      }
      local_2 = local_2 + 1;
    } while (local_2 < DAT_00537e2a);
  }
  iVar5 = (int)local_4;
  DAT_00561ee2 = local_4;
  uVar8 = 0xffffffff;
  iVar4 = iVar5 * 0xde;
  pcVar10 = s_Utopia_004fa90c;
  do {
    pcVar13 = pcVar10;
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    pcVar13 = pcVar10 + 1;
    cVar1 = *pcVar10;
    pcVar10 = pcVar13;
  } while (cVar1 != '\0');
  uVar8 = ~uVar8;
  pcVar10 = pcVar13 + -uVar8;
  pcVar13 = &DAT_00537e30 + iVar4;
  for (uVar6 = uVar8 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined4 *)pcVar13 = *(undefined4 *)pcVar10;
    pcVar10 = pcVar10 + 4;
    pcVar13 = pcVar13 + 4;
  }
  for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
    *pcVar13 = *pcVar10;
    pcVar10 = pcVar10 + 1;
    pcVar13 = pcVar13 + 1;
  }
  (&DAT_00537ed3)[iVar4] = 100;
  (&DAT_00537ed4)[iVar4] = 2;
  (&DAT_00537ed5)[iVar4] = 10;
  (&DAT_00537ed0)[iVar4] = 3;
  adjustMapData();
  if ((&DAT_00537ed1)[iVar4] == '\b') {
    msgProdArmyXY(8,CONCAT22(extraout_var_00,(&DAT_00537e2c)[iVar5 * 0x6f]),
                  CONCAT22(extraout_var,(&DAT_00537e2e)[iVar5 * 0x6f]),0,4,1,0);
    msgProdArmyXY(8,(&DAT_00537e2c)[iVar5 * 0x6f] + 1,
                  CONCAT22(extraout_var_01,(&DAT_00537e2e)[iVar5 * 0x6f]),0,4,1,0);
    msgProdArmyXY(8,CONCAT22(extraout_var_02,(&DAT_00537e2c)[iVar5 * 0x6f]),
                  (&DAT_00537e2e)[iVar5 * 0x6f] + 1,0,4,1,0);
    msgProdArmyXY(8,(&DAT_00537e2c)[iVar5 * 0x6f] + 1,(&DAT_00537e2e)[iVar5 * 0x6f] + 1,0,4,1,0);
  }
  return;
}

/* 00434380 | loadFortress | decompiled */
void loadFortress(void)

{
  return;
}

/* 00434390 | loadSummonedTypes | decompiled */
void loadSummonedTypes(void)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  short sVar7;
  short sVar8;
  char *pcVar9;
  short sVar10;
  char *pcVar11;
  short asStackY_80042 [261971];
  short local_16a;
  short local_168;
  short local_166;
  char local_15c [9];
  char local_153 [9];
  char local_14a [9];
  char local_141 [9];
  char local_138 [100];
  undefined1 local_d4 [146];
  short asStack_42 [3];
  char local_3c [60];
  
  DAT_004fb6ac = 0;
  uVar5 = 0xffffffff;
  pcVar9 = s_skeleton_004fa93c;
  do {
    pcVar11 = pcVar9;
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    pcVar11 = pcVar9 + 1;
    cVar2 = *pcVar9;
    pcVar9 = pcVar11;
  } while (cVar2 != '\0');
  uVar5 = ~uVar5;
  pcVar9 = pcVar11 + -uVar5;
  pcVar11 = local_15c;
  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined4 *)pcVar11 = *(undefined4 *)pcVar9;
    pcVar9 = pcVar9 + 4;
    pcVar11 = pcVar11 + 4;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *pcVar11 = *pcVar9;
    pcVar9 = pcVar9 + 1;
    pcVar11 = pcVar11 + 1;
  }
  uVar5 = 0xffffffff;
  pcVar9 = s_wights_004fa934;
  do {
    pcVar11 = pcVar9;
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    pcVar11 = pcVar9 + 1;
    cVar2 = *pcVar9;
    pcVar9 = pcVar11;
  } while (cVar2 != '\0');
  uVar5 = ~uVar5;
  pcVar9 = pcVar11 + -uVar5;
  pcVar11 = local_153;
  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined4 *)pcVar11 = *(undefined4 *)pcVar9;
    pcVar9 = pcVar9 + 4;
    pcVar11 = pcVar11 + 4;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *pcVar11 = *pcVar9;
    pcVar9 = pcVar9 + 1;
    pcVar11 = pcVar11 + 1;
  }
  uVar5 = 0xffffffff;
  pcVar9 = s_wraiths_004fa92c;
  do {
    pcVar11 = pcVar9;
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    pcVar11 = pcVar9 + 1;
    cVar2 = *pcVar9;
    pcVar9 = pcVar11;
  } while (cVar2 != '\0');
  uVar5 = ~uVar5;
  pcVar9 = pcVar11 + -uVar5;
  pcVar11 = local_14a;
  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined4 *)pcVar11 = *(undefined4 *)pcVar9;
    pcVar9 = pcVar9 + 4;
    pcVar11 = pcVar11 + 4;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *pcVar11 = *pcVar9;
    pcVar9 = pcVar9 + 1;
    pcVar11 = pcVar11 + 1;
  }
  uVar5 = 0xffffffff;
  pcVar9 = s_undead_b_004fa920;
  do {
    pcVar11 = pcVar9;
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    pcVar11 = pcVar9 + 1;
    cVar2 = *pcVar9;
    pcVar9 = pcVar11;
  } while (cVar2 != '\0');
  uVar5 = ~uVar5;
  pcVar9 = pcVar11 + -uVar5;
  pcVar11 = local_141;
  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined4 *)pcVar11 = *(undefined4 *)pcVar9;
    pcVar9 = pcVar9 + 4;
    pcVar11 = pcVar11 + 4;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *pcVar11 = *pcVar9;
    pcVar9 = pcVar9 + 1;
    pcVar11 = pcVar11 + 1;
  }
  uVar5 = 0xffffffff;
  pcVar9 = s_unddragn_004fa914;
  do {
    pcVar11 = pcVar9;
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    pcVar11 = pcVar9 + 1;
    cVar2 = *pcVar9;
    pcVar9 = pcVar11;
  } while (cVar2 != '\0');
  uVar5 = ~uVar5;
  pcVar9 = pcVar11 + -uVar5;
  pcVar11 = local_138;
  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined4 *)pcVar11 = *(undefined4 *)pcVar9;
    pcVar9 = pcVar9 + 4;
    pcVar11 = pcVar11 + 4;
  }
  sVar7 = 5;
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *pcVar11 = *pcVar9;
    pcVar9 = pcVar9 + 1;
    pcVar11 = pcVar11 + 1;
  }
  local_166 = 0;
  do {
    if ((&DAT_00536b30)[local_166 * 0x1f8] != '\0') {
      local_168 = 0;
      do {
        local_16a = 0;
        do {
          iVar3 = ((int)local_168 + local_166 * 4) * 0x564 + local_16a * 0x10;
          if ((*(short *)(&DAT_005455cc + iVar3) == 0x14) &&
             (cVar2 = getSpell(&DAT_005455d2 + iVar3,local_d4), cVar2 != '\0')) {
            sVar8 = 0;
            do {
              iVar3 = sVar8 * 0x10;
              if (asStack_42[sVar8 * 8] == 0x16) {
                bVar1 = false;
                sVar10 = 0;
                if (0 < sVar7) {
                  do {
                    iVar4 = _stricmp(local_3c + iVar3,local_15c + sVar10 * 9);
                    if (iVar4 == 0) {
                      bVar1 = true;
                      break;
                    }
                    sVar10 = sVar10 + 1;
                  } while (sVar10 < sVar7);
                }
                if (!bVar1) {
                  uVar5 = 0xffffffff;
                  pcVar9 = local_3c + iVar3;
                  do {
                    pcVar11 = pcVar9;
                    if (uVar5 == 0) break;
                    uVar5 = uVar5 - 1;
                    pcVar11 = pcVar9 + 1;
                    cVar2 = *pcVar9;
                    pcVar9 = pcVar11;
                  } while (cVar2 != '\0');
                  uVar5 = ~uVar5;
                  pcVar9 = pcVar11 + -uVar5;
                  pcVar11 = local_15c + sVar7 * 9;
                  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
                    *(undefined4 *)pcVar11 = *(undefined4 *)pcVar9;
                    pcVar9 = pcVar9 + 4;
                    pcVar11 = pcVar11 + 4;
                  }
                  sVar7 = sVar7 + 1;
                  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
                    *pcVar11 = *pcVar9;
                    pcVar9 = pcVar9 + 1;
                    pcVar11 = pcVar11 + 1;
                  }
                  if (0xe < sVar7) goto LAB_004345be;
                }
              }
              sVar8 = sVar8 + 1;
            } while (sVar8 < 4);
          }
          local_16a = local_16a + 1;
        } while (local_16a < 10);
        local_168 = local_168 + 1;
      } while (local_168 < 4);
    }
    local_166 = local_166 + 1;
  } while (local_166 < 8);
LAB_004345be:
  sVar8 = 0;
  if (0 < sVar7) {
    xLoadPic(0xa4);
    DAT_004fb6ac = 0;
    if (0 < sVar7) {
      do {
        iVar3 = sVar8 * 0xfc;
        iVar4 = loadAnArmy(0,0,local_15c + sVar8 * 9,1,&DAT_00568448 + iVar3);
        if (iVar4 != 0) {
          xSetBmapName(0x2e,&DAT_005684d8 + iVar3,2);
          iVar3 = xLoadPic(0x2e);
          if (iVar3 != 0) {
            xLoadPic(0xa4);
            xBlit(0x2e,1,0xa1,0x30,0x30,0xa4,(DAT_004fb6ac % 0xc) * 0x30,(DAT_004fb6ac / 0xc) * 0x30
                 );
            DAT_004fb6ac = DAT_004fb6ac + 1;
          }
        }
        sVar8 = sVar8 + 1;
      } while (sVar8 < sVar7);
    }
  }
  return;
}

/* 004346b0 | openMedal | decompiled */
void openMedal(short param_1)

{
  ushort *puVar1;
  
  DAT_00536968 = param_1;
  puVar1 = &DAT_0054fe5e + param_1 * 0xe;
  (&DAT_00560740)[(*puVar1 & 0x1e0) >> 5] = 0;
  (&DAT_00560748)[(*puVar1 & 0x1e0) >> 5] = 0;
  xSetBmapName(0x2e,&DAT_0053c4a0 +
                    ((uint)((*puVar1 & 0x1e0) >> 5) * 0x10 + (*puVar1 & 0x1f)) * 0xfc,2);
  xcDisplay_xOpenDialog
            (0x5d,medalEvent,medalLegal,medalCursor,medalPrePost,medalDraw,0xffffffff,0xffffffff,
             0xffffffff,0);
  draw_medal(1);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  return;
}

/* 00434780 | medalEvent | decompiled */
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

/* 00434860 | medalLegal | decompiled */
void medalLegal(void)

{
  xSetButton(6,0);
  xcDisplay_xRefresh();
  return;
}

/* 00434880 | medalCursor | decompiled */
void medalCursor(undefined4 param_1,undefined4 param_2)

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

/* 00434990 | medalPrePost | decompiled */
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

/* 004349d0 | medalDraw | decompiled */
void medalDraw(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (param_1 == 2) {
    drawFrame128_ImageId(0x3f,param_2,param_3);
  }
  return;
}

/* 004349f0 | draw_medal | decompiled */
void draw_medal(void)

{
  char cVar1;
  undefined4 uVar2;
  char *pcVar3;
  
  uVar2 = xcText_xGet(0xed,0xffffffff);
  xSetStrv(3,uVar2);
  pcVar3 = &DAT_0053c410 +
           ((uint)(((&DAT_0054fe5e)[DAT_00536968 * 0xe] & 0x1e0) >> 5) * 0x10 +
           ((ushort)(&DAT_0054fe5e)[DAT_00536968 * 0xe] & 0x1f)) * 0xfc;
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

/* 00434ac0 | checkMedals | decompiled */
undefined4 checkMedals(char *param_1,short *param_2)

{
  char cVar1;
  short sVar2;
  char *pcVar3;
  uint extraout_ECX;
  uint uVar4;
  short sVar5;
  short sVar6;
  int iVar7;
  short sVar8;
  undefined4 local_10 [4];
  
  sVar8 = DAT_00569538;
  sVar2 = xCommMyNumber();
  if (sVar2 != 0) {
    return 0;
  }
  if (*param_2 != 1) {
    return 0;
  }
  uVar4 = extraout_ECX & 0xffff0000;
  if (DAT_0056953a != '\0') {
    sVar2 = 0;
    cVar1 = param_1[0xc];
    if ('\0' < cVar1) {
      do {
        pcVar3 = param_1 + sVar2 * 0x24;
        if ((((pcVar3[0x14] != '\0') && (pcVar3[0x23] < '\x04')) && (pcVar3[0x10] < '\b')) &&
           (pcVar3[0x31] == '\0')) {
          sVar5 = (short)uVar4;
          uVar4 = CONCAT22((short)(uVar4 >> 0x10),sVar5 + 1);
          *(undefined2 *)((int)local_10 + sVar5 * 2) = *(undefined2 *)(pcVar3 + 0xe);
        }
        sVar2 = sVar2 + 1;
      } while (sVar2 < cVar1);
    }
  }
  if (DAT_0056953b != '\0') {
    sVar2 = 0;
    cVar1 = param_1[0xc];
    if ('\0' < cVar1) {
      do {
        pcVar3 = param_1 + sVar2 * 0x24;
        if (((pcVar3[0x14] != '\0') && (pcVar3[0x23] < '\x04')) &&
           (('\v' < pcVar3[0x10] && (pcVar3[0x31] == '\0')))) {
          sVar5 = (short)uVar4;
          uVar4 = CONCAT22((short)(uVar4 >> 0x10),sVar5 + 1);
          *(undefined2 *)((int)local_10 + sVar5 * 2) = *(undefined2 *)(pcVar3 + 0xe);
        }
        sVar2 = sVar2 + 1;
      } while (sVar2 < cVar1);
    }
  }
  if (DAT_0056953c != '\0') {
    sVar2 = 0;
    cVar1 = param_1[0xc];
    if ('\0' < cVar1) {
      do {
        pcVar3 = param_1 + sVar2 * 0x24;
        if ((pcVar3[0x14] != '\0') && (pcVar3[0x23] < '\x04')) {
          if (('\a' < pcVar3[0x10]) && ((pcVar3[0x10] < '\f' && (pcVar3[0x31] == '\0')))) {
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
    sVar8 = -3;
  }
  else if (cVar1 == '\x02') {
    sVar8 = 0;
  }
  else if ('\x02' < cVar1) {
    sVar8 = 3;
  }
  sVar5 = (short)param_1[0xc];
  if (cVar1 + 2 < (int)sVar5) {
    sVar8 = sVar8 + -3;
  }
  else {
    iVar7 = (int)cVar1 - (int)sVar5;
    if (iVar7 == -2) {
      sVar8 = sVar8 + -2;
    }
    else if (iVar7 == -1) {
      sVar8 = sVar8 + -1;
    }
    else if (param_1[0xc] != cVar1) {
      if (iVar7 == 1) {
        sVar8 = sVar8 + 1;
      }
      else if (iVar7 == 2) {
        sVar8 = sVar8 + 2;
      }
      else {
        sVar8 = sVar8 + 3;
      }
    }
  }
  sVar2 = *(short *)((int)local_10 + sVar2 * 2);
  local_10[0] = CONCAT22(local_10[0]._2_2_,sVar2);
  sVar6 = 0;
  sVar8 = sVar8 + (ushort)(byte)(&DAT_0053c4a9)
                                [(*param_1 * 0x10 + ((ushort)(&DAT_0054fe5e)[sVar2 * 0xe] & 0x1f)) *
                                 0xfc];
  if ('\0' < param_1[0xc]) {
    do {
      if ((param_1[sVar6 * 0x24 + 0x14] != '\0') && (param_1[sVar6 * 0x24 + 0x10] == '\x10')) {
        sVar8 = sVar8 + ((byte)(&DAT_005452ab)
                               [((int)param_1[sVar6 * 0x24 + 0x15] + *param_1 * 4) * 0x564] - 0x32);
      }
      sVar6 = sVar6 + 1;
    } while (sVar6 < sVar5);
  }
  sVar2 = xDice(1,100,0);
  if (sVar8 <= sVar2) {
    if ((*(byte *)((int)&DAT_00536bf0 + *param_1 * 0x1f8 + 2) & 0x10) == 0) {
      return 0;
    }
    sVar2 = xDice(1,100,0);
    if (sVar8 <= sVar2) {
      return 0;
    }
  }
  ccMedal(local_10[0]);
  return 1;
}

/* 00434d90 | msgMedal | decompiled */
void msgMedal(short param_1)

{
  ushort uVar1;
  int iVar2;
  ushort uVar3;
  
  iVar2 = param_1 * 0x1c;
  if (((((*(byte *)((int)&DAT_0054fe62 + iVar2 + 1) & 0x40) != 0) &&
       (((byte)(&DAT_0054fe5e)[param_1 * 0xe] & 0x1f) < 8)) &&
      (uVar1 = *(ushort *)(&DAT_0054fe64 + iVar2), ((byte)uVar1 & 7) < 4)) &&
     (((uVar3 = ((&DAT_0054fe5e)[param_1 * 0xe] & 0x1e0) >> 5, uVar3 < 8 &&
       (*(ushort *)(&DAT_0054fe64 + iVar2) = (uVar1 + 1 ^ uVar1) & 7 ^ uVar1, DAT_00537ce8 == uVar3)
       ) && (iVar2 = (int)(short)uVar3, (&DAT_00536c12)[iVar2 * 0xfc] == -1)))) {
    (&DAT_00560740)[iVar2] = 1;
    (&DAT_00560748)[iVar2] = param_1;
  }
  return;
}

/* 00434e30 | checkMedalMessage | decompiled */
undefined4 checkMedalMessage(void)

{
  short sVar1;
  uint uVar2;
  
  uVar2 = (uint)DAT_00537ce8;
  if (((&DAT_00560740)[uVar2] != '\0') && ((&DAT_00536c12)[uVar2 * 0xfc] == -1)) {
    sVar1 = (&DAT_00560748)[uVar2];
    if ((*(byte *)((int)&DAT_0054fe62 + sVar1 * 0x1c + 1) & 0x40) != 0) {
      if ((((&DAT_0054fe5e)[sVar1 * 0xe] & 0x1e0) >> 5 == uVar2) &&
         (((byte)(&DAT_0054fe5e)[sVar1 * 0xe] & 0x1f) < 8)) {
        openMedal(sVar1);
        return 1;
      }
    }
  }
  return 0;
}

/* 00434eb0 | initMedalMessage | decompiled */
void initMedalMessage(void)

{
  short sVar1;
  short sVar2;
  
  sVar1 = 0;
  do {
    sVar2 = sVar1 + 1;
    (&DAT_00560740)[sVar1] = 0;
    (&DAT_00560748)[sVar1] = 0;
    sVar1 = sVar2;
  } while (sVar2 < 8);
  return;
}

/* 00434ed0 | msgBless | decompiled */
void msgBless(short param_1)

{
  int iVar1;
  ushort uVar2;
  int iVar3;
  ushort uVar4;
  ushort uVar5;
  
  iVar3 = (int)param_1;
  iVar1 = iVar3 * 0x1c;
  if ((*(ushort *)(&DAT_0054fe64 + iVar1) & 0x800) != 0) {
    *(ushort *)(&DAT_0054fe64 + iVar1) = *(ushort *)(&DAT_0054fe64 + iVar1) & 0xf7ff;
    uVar5 = (&DAT_0054fe5e)[iVar3 * 0xe];
    (&DAT_0054fe5e)[iVar3 * 0xe] =
         (((*(ushort *)(&DAT_0054fe6c + iVar1) & 0xc01f) >> 5) + uVar5 ^ uVar5) & 0x1e00 ^ uVar5;
    *(ushort *)(&DAT_0054fe6c + iVar1) = *(ushort *)(&DAT_0054fe6c + iVar1) & 0x3fff;
  }
  if ((*(ushort *)(&DAT_0054fe64 + iVar1) & 0x1000) != 0) {
    *(ushort *)(&DAT_0054fe64 + iVar1) = *(ushort *)(&DAT_0054fe64 + iVar1) & 0xefff;
    (&DAT_0054fe5e)[iVar3 * 0xe] = (&DAT_0054fe5e)[iVar3 * 0xe] + 0x2000;
  }
  if ((*(ushort *)(&DAT_0054fe64 + iVar1) & 0x8000) != 0) {
    *(ushort *)(&DAT_0054fe64 + iVar1) = *(ushort *)(&DAT_0054fe64 + iVar1) & 0x7fff;
    uVar5 = (&DAT_0054fe62)[iVar3 * 0xe];
    (&DAT_0054fe62)[iVar3 * 0xe] = (uVar5 + 5 ^ uVar5) & 0x7f ^ uVar5;
  }
  if (((byte)(&DAT_0054fe5e)[iVar3 * 0xe] & 0x1f) == 0x10) {
    msgAddHeroXP(param_1,1);
  }
  (&DAT_0054fe65)[iVar1] = (&DAT_0054fe65)[iVar1] | 0x20;
  uVar5 = (&DAT_0054fe5e)[iVar3 * 0xe];
  uVar2 = (uVar5 + 0x200 ^ uVar5) & 0x1e00 ^ uVar5;
  uVar4 = (uVar2 & 0x1e00) >> 9;
  (&DAT_0054fe5e)[iVar3 * 0xe] = uVar2;
  if (8 < (byte)((uVar2 & 0x1e00) >> 9)) {
    uVar4 = 9;
  }
  if (uVar4 < 2) {
    uVar4 = 1;
  }
  uVar2 = (uVar4 << 9 ^ uVar2) & 0x1e00 ^ uVar2;
  uVar5 = uVar5 >> 0xd;
  (&DAT_0054fe5e)[iVar3 * 0xe] = uVar2;
  if (3 < (byte)(uVar2 >> 0xd)) {
    uVar5 = 4;
  }
  if (uVar5 < 2) {
    uVar5 = 1;
  }
  (&DAT_0054fe5e)[iVar3 * 0xe] = uVar2 & 0x1fff ^ uVar5 << 0xd;
  uVar5 = (&DAT_0054fe62)[iVar3 * 0xe];
  uVar2 = uVar5 & 0x7f;
  if (0x31 < (byte)uVar2) {
    uVar2 = 0x32;
  }
  (&DAT_0054fe62)[iVar3 * 0xe] = (uVar2 ^ uVar5) & 0x7f ^ uVar5;
  return;
}

/* 00435060 | initTurnInvisibility | decompiled */
void initTurnInvisibility(void)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined2 extraout_var;
  short sVar5;
  short sVar6;
  undefined2 extraout_var_00;
  short sVar7;
  ushort uVar8;
  short sVar9;
  short asStackY_10010 [32752];
  undefined2 local_14;
  undefined2 uStack_12;
  short local_10 [8];
  
  sVar9 = 1;
  if (1 < DAT_0054fe50) {
    do {
      if (((&DAT_0054fe62)[sVar9 * 0xe] & 0x4000) != 0) {
        *(ushort *)(&DAT_0054fe64 + sVar9 * 0x1c) =
             *(ushort *)(&DAT_0054fe64 + sVar9 * 0x1c) & 0xbfff;
      }
      sVar9 = sVar9 + 1;
    } while (sVar9 < DAT_0054fe50);
  }
  sVar9 = 0;
  if (0 < DAT_0055cb72) {
    do {
      iVar3 = (int)sVar9;
      if (((&DAT_0055cc24)[iVar3 * 0xd8] & 3) == 1) {
        bVar1 = false;
        sVar5 = 0;
        do {
          if ((&DAT_0055cc2c)[sVar5 * 8 + iVar3 * 0x6c] == 0x10) {
            bVar1 = true;
            break;
          }
          sVar5 = sVar5 + 1;
        } while (sVar5 < 2);
        if (bVar1) {
          sVar5 = 1;
          if (1 < DAT_0054fe50) {
            do {
              iVar4 = (int)sVar5;
              if ((((((&DAT_0054fe62)[iVar4 * 0xe] & 0x4000) != 0) &&
                   (((byte)(&DAT_0054fe5e)[iVar4 * 0xe] & 0x1f) == 0x10)) &&
                  (-1 < *(short *)(&DAT_0054fe52 + iVar4 * 0x1c))) &&
                 ((-1 < *(short *)(&DAT_0054fe54 + iVar4 * 0x1c) &&
                  ((uint)(((&DAT_0054fe62)[iVar4 * 0xe] & 0x3f00) >> 8) ==
                   (int)(short)(&DAT_0055cc22)[iVar3 * 0x6c])))) {
                uStack_12 = *(undefined2 *)(&DAT_0054fe52 + sVar5 * 0x1c);
                local_14 = *(undefined2 *)(&DAT_0054fe54 + sVar5 * 0x1c);
                break;
              }
              sVar5 = sVar5 + 1;
            } while (sVar5 < DAT_0054fe50);
          }
          sVar7 = 0;
          sVar5 = countArmy(CONCAT22(local_10[0],uStack_12),CONCAT22(uStack_12,local_14),local_10);
          if (0 < sVar5) {
            do {
              iVar3 = (int)sVar7;
              sVar7 = sVar7 + 1;
              *(ushort *)(&DAT_0054fe64 + local_10[iVar3] * 0x1c) =
                   *(ushort *)(&DAT_0054fe64 + local_10[iVar3] * 0x1c) | 0x4000;
            } while (sVar7 < sVar5);
          }
        }
      }
      sVar9 = sVar9 + 1;
    } while (sVar9 < DAT_0055cb72);
  }
  sVar9 = 1;
  if (1 < DAT_0054fe50) {
    do {
      iVar3 = sVar9 * 0x1c;
      if (((*(byte *)((int)&DAT_0054fe62 + iVar3 + 1) & 0x40) != 0) &&
         (((byte)(&DAT_0054fe5e)[sVar9 * 0xe] & 0x1f) == 0x10)) {
        sVar5 = 0;
        do {
          iVar4 = (int)sVar5;
          if (((&DAT_0055f030)[iVar4 * 0x56] != '\0') && ((&DAT_0055f032)[iVar4 * 0x2b] == sVar9)) {
            sVar7 = 0;
            do {
              if ((&DAT_0055f046)[sVar7 * 8 + iVar4 * 0x2b] == 0x10) {
                sVar7 = countArmy(*(undefined2 *)(&DAT_0054fe52 + iVar3),
                                  CONCAT22(sVar5 >> 0xf,*(undefined2 *)(&DAT_0054fe54 + iVar3)),
                                  local_10);
                sVar6 = 0;
                if (0 < sVar7) {
                  do {
                    iVar4 = (int)sVar6;
                    sVar6 = sVar6 + 1;
                    (&DAT_0054fe65)[local_10[iVar4] * 0x1c] =
                         (&DAT_0054fe65)[local_10[iVar4] * 0x1c] | 0x40;
                  } while (sVar6 < sVar7);
                }
                break;
              }
              sVar7 = sVar7 + 1;
            } while (sVar7 < 4);
          }
          sVar5 = sVar5 + 1;
        } while (sVar5 < 0x28);
      }
      sVar9 = sVar9 + 1;
    } while (sVar9 < DAT_0054fe50);
  }
  sVar9 = 1;
  if (1 < DAT_0054fe50) {
    do {
      iVar3 = (int)sVar9;
      if (((((&DAT_0054fe62)[iVar3 * 0xe] & 0x4000) != 0) &&
          (((byte)(&DAT_0054fe5e)[iVar3 * 0xe] & 0x1f) == 0x10)) &&
         (cVar2 = getHeroPower(sVar9,0x10,0), cVar2 != '\0')) {
        sVar7 = 0;
        sVar5 = countArmy(CONCAT22(extraout_var_00,*(undefined2 *)(&DAT_0054fe52 + iVar3 * 0x1c)),
                          CONCAT22(extraout_var,*(undefined2 *)(&DAT_0054fe54 + iVar3 * 0x1c)),
                          local_10);
        if (0 < sVar5) {
          do {
            iVar3 = (int)sVar7;
            sVar7 = sVar7 + 1;
            *(ushort *)(&DAT_0054fe64 + local_10[iVar3] * 0x1c) =
                 *(ushort *)(&DAT_0054fe64 + local_10[iVar3] * 0x1c) | 0x4000;
          } while (sVar7 < sVar5);
        }
      }
      sVar9 = sVar9 + 1;
    } while (sVar9 < DAT_0054fe50);
  }
  sVar9 = 1;
  if (1 < DAT_0054fe50) {
    do {
      iVar3 = (int)sVar9;
      if (((&DAT_0054fe62)[iVar3 * 0xe] & 0x4000) != 0) {
        uVar8 = (&DAT_0054fe5e)[iVar3 * 0xe] & 0x1f;
        if ((uVar8 != 0x10) &&
           (*(short *)(&DAT_0053c4f6 +
                      ((uint)(((&DAT_0054fe5e)[iVar3 * 0xe] & 0x1e0) >> 5) * 0x10 + (uint)uVar8) *
                      0xfc) == 0x10)) {
          *(ushort *)(&DAT_0054fe64 + iVar3 * 0x1c) =
               *(ushort *)(&DAT_0054fe64 + iVar3 * 0x1c) | 0x4000;
        }
      }
      sVar9 = sVar9 + 1;
    } while (sVar9 < DAT_0054fe50);
  }
  return;
}

/* 00435400 | applyPoisonToArmy | decompiled */
void applyPoisonToArmy(short param_1)

{
  ushort uVar1;
  int iVar2;
  ushort uVar3;
  
  iVar2 = (int)param_1;
  uVar1 = (&DAT_0054fe5e)[iVar2 * 0xe];
  (&DAT_0054fe5e)[iVar2 * 0xe] = (uVar1 - 0x200 ^ uVar1) & 0x1e00 ^ uVar1;
  (&DAT_0054fe65)[iVar2 * 0x1c] = (&DAT_0054fe65)[iVar2 * 0x1c] | 8;
  uVar1 = (&DAT_0054fe5e)[iVar2 * 0xe];
  uVar3 = (uVar1 & 0x1e00) >> 9;
  if (8 < (byte)((uVar1 & 0x1e00) >> 9)) {
    uVar3 = 9;
  }
  if (uVar3 < 2) {
    uVar3 = 1;
  }
  (&DAT_0054fe5e)[iVar2 * 0xe] = (uVar3 << 9 ^ uVar1) & 0x1e00 ^ uVar1;
  return;
}

/* 00435480 | applyDiseaseToArmy | decompiled */
void applyDiseaseToArmy(short param_1)

{
  ushort uVar1;
  int iVar2;
  ushort uVar3;
  
  iVar2 = (int)param_1;
  (&DAT_0054fe65)[iVar2 * 0x1c] = (&DAT_0054fe65)[iVar2 * 0x1c] | 0x10;
  uVar1 = (&DAT_0054fe5e)[iVar2 * 0xe] + 0xe000;
  uVar3 = uVar1 >> 0xd;
  (&DAT_0054fe5e)[iVar2 * 0xe] = uVar1;
  if (3 < (byte)(uVar1 >> 0xd)) {
    uVar3 = 4;
  }
  if (uVar3 < 2) {
    uVar3 = 1;
  }
  (&DAT_0054fe5e)[iVar2 * 0xe] = uVar1 & 0x1fff ^ uVar3 << 0xd;
  return;
}

/* 004354f0 | applyEnergyDrainToArmy | decompiled */
void applyEnergyDrainToArmy(short param_1)

{
  int iVar1;
  ushort uVar2;
  int iVar3;
  ushort uVar4;
  
  iVar3 = (int)param_1;
  iVar1 = iVar3 * 0x1c;
  if ((*(ushort *)(&DAT_0054fe64 + iVar1) & 0x2000) != 0) {
    *(ushort *)(&DAT_0054fe64 + iVar1) = *(ushort *)(&DAT_0054fe64 + iVar1) & 0xdfff;
    uVar2 = (&DAT_0054fe5e)[iVar3 * 0xe];
    (&DAT_0054fe5e)[iVar3 * 0xe] = (uVar2 - 0x200 ^ uVar2) & 0x1e00 ^ uVar2;
  }
  if ((*(ushort *)(&DAT_0054fe64 + iVar1) & 7) != 0) {
    *(ushort *)(&DAT_0054fe64 + iVar1) = *(ushort *)(&DAT_0054fe64 + iVar1) & 0xfff8;
  }
  uVar2 = (&DAT_0054fe5e)[iVar3 * 0xe];
  uVar4 = (uVar2 & 0x1e00) >> 9;
  if (8 < (byte)((uVar2 & 0x1e00) >> 9)) {
    uVar4 = 9;
  }
  if (uVar4 < 2) {
    uVar4 = 1;
  }
  (&DAT_0054fe5e)[iVar3 * 0xe] = (uVar4 << 9 ^ uVar2) & 0x1e00 ^ uVar2;
  return;
}

/* 00435590 | applyParalysisToArmy | decompiled */
void applyParalysisToArmy(short param_1)

{
  ushort uVar1;
  int iVar2;
  ushort uVar3;
  
  iVar2 = (int)param_1;
  (&DAT_0054fe65)[iVar2 * 0x1c] = (&DAT_0054fe65)[iVar2 * 0x1c] | 0x80;
  uVar1 = (&DAT_0054fe62)[iVar2 * 0xe];
  uVar1 = (uVar1 - 3 ^ uVar1) & 0x7f ^ uVar1;
  uVar3 = uVar1 & 0x7f;
  (&DAT_0054fe62)[iVar2 * 0xe] = uVar1;
  if (0x31 < (byte)uVar3) {
    uVar3 = 0x32;
  }
  (&DAT_0054fe62)[iVar2 * 0xe] = (uVar3 ^ uVar1) & 0x7f ^ uVar1;
  return;
}

/* 004355f0 | doHeroQuest | decompiled */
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
  local_6a = 0;
  sStack_68 = 0;
  iVar7 = (int)param_1;
  local_66 = 0;
  sStack_64 = 0;
  if ((DAT_0053c393 & 0x40) == 0) {
    return 0;
  }
  if ((&DAT_0055edc4)[DAT_004fb0ec * 0x10] != '\0') {
    return 0;
  }
  sVar1 = getCityAt(CONCAT22((short)((uint)(iVar7 * 7) >> 0x10),
                             *(undefined2 *)(&DAT_0054fe52 + iVar7 * 0x1c)),
                    CONCAT22((short)((uint)&local_6a >> 0x10),
                             *(undefined2 *)(&DAT_0054fe54 + iVar7 * 0x1c)));
  if (sVar1 == -1) {
    return 0;
  }
  local_50[0] = (ushort)(byte)(&DAT_00537ed0)[sVar1 * 0xde];
  clearPrintMatrix();
  DAT_0053696c = 2;
  uVar5 = (uint)(((&DAT_0054fe62)[iVar7 * 0xe] & 0x3f00) >> 8);
  sprintf(&DAT_00564d90,s_Quest_hero___d___s__Level__d_004fa990,iVar7,&DAT_00556bb4 + uVar5 * 0xb8,
          (uint)((&DAT_00556bb2)[uVar5 * 0xb8] & 0xf));
  uVar6 = CONCAT22(extraout_var,DAT_0053696c);
  DAT_0053696c = DAT_0053696c + 1;
  setupPrintMatrix(uVar6,&DAT_00564d90);
  sprintf(&DAT_00564d90,s_City__s_Level__d_004fa97c,&DAT_00537e30 + sVar1 * 0xde,
          (int)(short)local_50[0]);
  uVar6 = CONCAT22(extraout_var_00,DAT_0053696c);
  DAT_0053696c = DAT_0053696c + 1;
  setupPrintMatrix(uVar6,&DAT_00564d90);
  sVar2 = getHeroQuest(param_1,local_60,2,&uStack_6c);
  printWaitOrEvent(2000);
  clearPrintMatrix();
  DAT_0053696c = 2;
  sVar3 = getHeroQuest(param_1,local_60,1,&uStack_6c);
  printWaitOrEvent(2000);
  clearPrintMatrix();
  DAT_0053696c = 2;
  sVar4 = getHeroQuest(param_1,local_60,0,&uStack_6c);
  if ((sVar2 != 0 || sVar3 != 0) || sVar4 != 0) {
    if ((short)local_50[0] < (short)(local_52 + 1)) {
      sVar1 = buildUpCity(CONCAT22(uStack_6c,sVar1),local_52 + 1,1);
      if (sVar1 == 0) {
        return 0;
      }
    }
    getQuestShortName(local_60,local_50);
    sprintf(&DAT_00564d90,s_Quest_Assigned___s__004fa968,local_50);
    uVar6 = CONCAT22(extraout_var_01,DAT_0053696c);
    DAT_0053696c = DAT_0053696c + 1;
    setupPrintMatrix(uVar6,&DAT_00564d90);
    sprintf(&DAT_00564d90,s_Location___d___d__NP__d_Hero__d_004fa948,(int)local_6a,(int)sStack_68,
            (int)local_66,(int)sStack_64);
    uVar6 = CONCAT22(extraout_var_02,DAT_0053696c);
    DAT_0053696c = DAT_0053696c + 1;
    setupPrintMatrix(uVar6,&DAT_00564d90);
    ccSetQuest(CONCAT22(extraout_var_03,DAT_004fb0ec),local_60);
    *param_2 = CONCAT22(local_6a,uStack_6c);
    param_2[1] = CONCAT22(local_66,sStack_68);
    *(short *)(param_2 + 2) = sStack_64;
    return 1;
  }
  return 0;
}

/* 004358e0 | getHeroQuest | decompiled */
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
    sprintf(&DAT_00564d90,s___d__Select_Level__d_Quest___s__004faaf4,iVar9,(int)(short)param_3,
            local_100);
    uVar5 = CONCAT22(extraout_var,DAT_0053696c);
    DAT_0053696c = DAT_0053696c + 1;
    setupPrintMatrix(uVar5,&DAT_00564d90);
    bVar11 = false;
    getQuestLongName(puVar1,local_100);
    sprintf(&DAT_00564d90,&DAT_004faaec,local_100);
    uVar5 = CONCAT22(extraout_var_00,DAT_0053696c);
    DAT_0053696c = DAT_0053696c + 1;
    setupPrintMatrix(uVar5,&DAT_00564d90);
    iVar9 = (&sStack_12c)[iVar9 * 8] + -1;
    uVar6 = (undefined2)((uint)iVar9 >> 0x10);
    switch(iVar9) {
    case 0:
      iVar9 = (int)*(short *)(auStack_12a + iVar10);
      local_138 = -1;
      local_134 = (&DAT_00537e2c)[iVar9 * 0x6f];
      uVar5 = CONCAT22(sStack_132,local_134);
      sStack_132 = (&DAT_00537e2e)[iVar9 * 0x6f];
      sStack_136 = getMapCost(CONCAT22((short)((uint)(iVar9 * 9) >> 0x10),DAT_004fb0ec),uVar5,
                              CONCAT22((undefined2)uStack_130,(&DAT_00537e2e)[iVar9 * 0x6f]));
      bVar11 = sStack_136 == 0;
      if (bVar11) {
        sStack_136 = 0;
        sVar7 = sVar8;
      }
      else {
        sStack_136 = sStack_136 + -10;
        sVar7 = 0x535;
      }
      iVar9 = sprintf(&DAT_00564d90,s_To____d___d__Cost__d_004faad4,(int)local_134,(int)sStack_132,
                      (int)sStack_136);
      break;
    case 1:
      local_138 = -1;
      iVar9 = lowestMpAroundCity(*(undefined4 *)(auStack_12a + iVar10),&local_134,&sStack_132,
                                 local_142,&sStack_136,CONCAT22(uVar6,DAT_004fb0ec));
      if ((short)iVar9 == 0) {
        bVar11 = true;
      }
      else {
        sVar7 = 100;
        iVar9 = sprintf(&DAT_00564d90,s_Travel_Cy____d___d__Cost__d_004faab8,(int)local_134,
                        (int)sStack_132,(int)sStack_136);
      }
      break;
    case 2:
      sVar7 = 100;
      _Format = s_GP_s_only_004faaac;
      local_138 = -1;
      bVar11 = false;
      goto LAB_00435e3a;
    case 3:
      iVar9 = (int)*(short *)(auStack_12a + iVar10);
      local_138 = -1;
      local_134 = (&DAT_00558874)[iVar9 * 0x5c];
      uVar5 = CONCAT22(sStack_132,local_134);
      sStack_132 = (&DAT_00558876)[iVar9 * 0x5c];
      sStack_136 = getMapCost(CONCAT22((short)((uint)(iVar9 * 0x17) >> 0x10),DAT_004fb0ec),uVar5,
                              CONCAT22((undefined2)uStack_130,(&DAT_00558876)[iVar9 * 0x5c]));
      bVar11 = sStack_136 == 0;
      if (bVar11) {
        sStack_136 = 0;
        sVar7 = sVar8;
      }
      else {
        sStack_136 = sStack_136 + -10;
        sVar7 = 0x535;
      }
      iVar9 = sprintf(&DAT_00564d90,s_Search____d___d__Cost__d_004faa90,(int)local_134,
                      (int)sStack_132,(int)sStack_136);
      break;
    case 4:
      bVar11 = true;
      local_138 = -1;
      sStack_132 = -1;
      local_134 = -1;
      iVar9 = sprintf(&DAT_00564d90,s_Slay_units_only_004faa80);
      break;
    case 5:
      iVar9 = (int)*(short *)(auStack_12a + iVar10);
      local_138 = -1;
      local_134 = (&DAT_0055acb6)[iVar9 * 0x4b];
      uVar5 = CONCAT22(sStack_132,local_134);
      sStack_132 = (&DAT_0055acb8)[iVar9 * 0x4b];
      sStack_136 = getMapCost(CONCAT22((short)((uint)(iVar9 * 0x1e) >> 0x10),DAT_004fb0ec),uVar5,
                              CONCAT22((undefined2)uStack_130,(&DAT_0055acb8)[iVar9 * 0x4b]));
      bVar11 = sStack_136 == 0;
      if (bVar11) {
        sStack_136 = 0;
        sVar7 = sVar8;
      }
      else {
        sStack_136 = sStack_136 + -10;
        sVar7 = 0x535;
      }
      iVar9 = sprintf(&DAT_00564d90,s_Site____d___d__Cost__d_004faa68,(int)local_134,(int)sStack_132
                      ,(int)sStack_136);
      break;
    case 6:
      local_138 = -1;
      iVar9 = lowestMpAroundCity(*(undefined4 *)(auStack_12a + iVar10),&local_134,&sStack_132,
                                 local_142,&sStack_136,CONCAT22(uVar6,DAT_004fb0ec));
      if ((short)iVar9 == 0) {
        bVar11 = true;
      }
      else {
        sVar7 = 0x535;
        iVar9 = sprintf(&DAT_00564d90,s_Occupy_Cy____d___d__Cost__d_004faa4c,(int)local_134,
                        (int)sStack_132,(int)sStack_136);
      }
      break;
    case 7:
      local_138 = -1;
      iVar9 = DAT_004fb0ec * 0x49;
      if ((&DAT_00561ef9)[DAT_004fb0ec * 0x49a] == '\0') {
        bVar11 = true;
      }
      else {
        iVar9 = lowestMpAroundCity(*(undefined4 *)(auStack_12a + iVar10),&local_134,&sStack_132,
                                   local_142,&sStack_136,
                                   CONCAT22((short)((uint)iVar9 >> 0x10),DAT_004fb0ec));
        if ((short)iVar9 == 0) {
          bVar11 = true;
        }
        else {
          sVar7 = 0x535;
          iVar9 = sprintf(&DAT_00564d90,s_Raze_Cy____d___d__Cost__d_004faa30,(int)local_134,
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
      local_134 = (&DAT_0055acb6)[iVar9 * 0x4b];
      uVar5 = CONCAT22(sStack_132,local_134);
      sStack_132 = (&DAT_0055acb8)[iVar9 * 0x4b];
      sStack_136 = getMapCost(CONCAT22((short)((uint)(iVar9 * 0x1e) >> 0x10),DAT_004fb0ec),uVar5,
                              CONCAT22((undefined2)uStack_130,(&DAT_0055acb8)[iVar9 * 0x4b]));
      if (((&DAT_00561ef9)[DAT_004fb0ec * 0x49a] == '\0') || (sStack_136 == 0)) {
        bVar11 = true;
        sVar7 = sVar8;
      }
      else {
        sStack_136 = sStack_136 + -10;
        sVar7 = 0x535;
        bVar11 = false;
      }
      iVar9 = sprintf(&DAT_00564d90,s_Raze_Site____d___d__Cost__d_004faa14,(int)local_134,
                      (int)sStack_132,(int)sStack_136);
      break;
    case 10:
      _Format = s__No_Implemented__004faa00;
      local_138 = 0;
      sVar7 = sVar8;
      bVar11 = true;
      goto LAB_00435e3a;
    case 0xb:
      _Format = s__Not_Implemented__004fa9ec;
      local_138 = -1;
      sVar7 = sVar8;
      bVar11 = true;
LAB_00435e3a:
      sStack_132 = -1;
      local_134 = -1;
      iVar9 = sprintf(&DAT_00564d90,_Format);
    }
    uVar6 = (undefined2)((uint)iVar9 >> 0x10);
    if (bVar11) {
      iVar9 = sprintf(&DAT_00564d90,s__Not_Accepted__004fa9dc);
      uVar6 = (undefined2)((uint)iVar9 >> 0x10);
    }
    uVar5 = CONCAT22(uVar6,DAT_0053696c);
    DAT_0053696c = DAT_0053696c + 1;
    setupPrintMatrix(uVar5,&DAT_00564d90);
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
        iVar9 = sprintf(&DAT_00564d90,s__Don_t_accept_a_quest__004fa9c4);
        uVar6 = (undefined2)((uint)iVar9 >> 0x10);
      }
      else {
        iVar9 = (int)sStack_13a;
        sprintf(&DAT_00564d90,s__accept_quest__d__004fa9b0,iVar9);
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
      uVar5 = CONCAT22(uVar6,DAT_0053696c);
      DAT_0053696c = DAT_0053696c + 1;
      setupPrintMatrix(uVar5,&DAT_00564d90);
      return sStack_13a != -1;
    }
  } while( true );
}

/* 00435fd0 | checkHeroQuest | decompiled */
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
  
  iVar6 = (int)(short)DAT_004fb0ec;
  iVar7 = iVar6 * 0x10;
  local_10[0] = *(short *)(&DAT_0055edc8 + iVar7);
  bVar2 = false;
  iVar5 = (int)*(short *)(&DAT_00561f0c + iVar6 * 0x49a + param_1 * 0x40);
  sVar4 = *(short *)(&DAT_0055edca + iVar7);
  iVar7 = iVar5 * 0x1c;
  bVar1 = false;
  sVar3 = findCityAt(CONCAT22((short)((uint)iVar7 >> 0x10),*(undefined2 *)(&DAT_0054fe52 + iVar7)),
                     CONCAT22((short)((uint)(iVar5 * 7) >> 0x10),
                              *(undefined2 *)(&DAT_0054fe54 + iVar7)),0);
  local_16 = 0;
  switch(local_10[0]) {
  case 1:
    bVar2 = true;
    goto LAB_00436069;
  case 2:
    if (sVar4 == sVar3) {
      ccCancelQuest(DAT_004fb0ec,0);
      return 0;
    }
    bVar1 = true;
    sVar3 = lowestMpAroundCity(sVar4,&uStack_12,&local_14,local_1a,local_18,DAT_004fb0ec);
    if (sVar3 == 0) {
      return 0;
    }
    break;
  case 3:
    return 0;
  case 4:
    bVar1 = true;
    uStack_12 = (&DAT_00558874)[sVar4 * 0x5c];
    local_14 = (&DAT_00558876)[sVar4 * 0x5c];
    break;
  case 5:
  case 9:
  case 0xc:
    return 0;
  case 6:
  case 10:
    bVar1 = true;
    uStack_12 = (&DAT_0055acb6)[sVar4 * 0x4b];
    local_14 = (&DAT_0055acb8)[sVar4 * 0x4b];
    break;
  case 7:
  case 8:
    local_16 = 1;
LAB_00436069:
    uStack_12 = (&DAT_00537e2c)[sVar4 * 0x6f];
    local_14 = (&DAT_00537e2e)[sVar4 * 0x6f];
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
    if ((&DAT_00537ed0)[sVar4 * 0xde] == '\0') {
      return 0;
    }
    if ((byte)(&DAT_00537ed1)[sVar4 * 0xde] != DAT_004fb0ec) {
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
      if (((&DAT_0054fe5e)[local_10[0] * 0xe] & 0x1e0) >> 5 == DAT_004fb0ec) {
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
    if ((&DAT_00537ed0)[iVar7 * 0xde] == '\0') {
      return 0;
    }
    if ((uint)(ushort)(byte)(&DAT_00537ed1)[iVar7 * 0xde] == (int)(short)DAT_004fb0ec) {
      return 0;
    }
    sVar4 = amIAtWarWith(CONCAT22((short)((uint)(iVar7 * 0x25) >> 0x10),
                                  (ushort)(byte)(&DAT_00537ed1)[iVar7 * 0xde]));
    if (sVar4 == 0) {
      return 0;
    }
    setTestGroup(&DAT_00561f0c + iVar6 * 0x49a + param_1 * 0x40);
    sVar4 = testThisCombat(CONCAT22(extraout_var_00,(&DAT_00537e2c)[iVar7 * 0x6f]),
                           CONCAT22(extraout_var,(&DAT_00537e2e)[iVar7 * 0x6f]));
    *param_2 = sVar4;
    if (0x59 < sVar4) {
      return 1;
    }
  }
  return 0;
}

/* 00436390 | whatCurrentQuest | decompiled */
undefined2 whatCurrentQuest(undefined2 *param_1,undefined2 *param_2,short *param_3)

{
  short sVar1;
  undefined2 uVar2;
  
  uVar2 = *(undefined2 *)(&DAT_0055edc8 + DAT_004fb0ec * 0x10);
  sVar1 = *(short *)(&DAT_0055edca + DAT_004fb0ec * 0x10);
  *param_3 = -1;
  *param_2 = 0xffff;
  *param_1 = 0xffff;
  switch(uVar2) {
  case 1:
  case 2:
  case 7:
  case 8:
    *param_3 = sVar1;
    *param_1 = (&DAT_00537e2c)[sVar1 * 0x6f];
    *param_2 = (&DAT_00537e2e)[sVar1 * 0x6f];
    return uVar2;
  case 3:
    return 0;
  case 4:
    *param_3 = sVar1;
    *param_1 = (&DAT_00558874)[sVar1 * 0x5c];
    *param_2 = (&DAT_00558876)[sVar1 * 0x5c];
    return uVar2;
  case 5:
  case 9:
  case 0xc:
    return 0;
  case 6:
  case 10:
    *param_3 = sVar1;
    *param_1 = (&DAT_0055acb6)[sVar1 * 0x4b];
    *param_2 = (&DAT_0055acb8)[sVar1 * 0x4b];
    return uVar2;
  case 0xb:
    uVar2 = 0;
  }
  return uVar2;
}

/* 004364b0 | openPophero | decompiled */
void openPophero(short param_1,short param_2)

{
  int local_8;
  int local_4;
  
  local_4 = -1;
  local_8 = -1;
  DAT_00536970 = 0;
  DAT_00536974 = 0;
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

/* 00436580 | popheroEvent | decompiled */
uint popheroEvent(short *param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uVar1 = (int)*param_1 - 1;
  switch(*param_1) {
  case 1:
    if (1 < DAT_00536974) {
      DAT_00536970 = 1;
      uVar1 = draw_pophero(0,*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8));
      return uVar1 & 0xffff0000;
    }
    break;
  case 4:
    if (1 < DAT_00536974) {
      DAT_00536970 = 1;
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
    if (((char)uVar1 == '\0') && (DAT_00536974 < 2)) {
      DAT_00536974 = DAT_00536974 + 1;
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
      if (DAT_00536970 != '\0') {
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
      DAT_00536970 = '\x01';
    }
  }
  return uVar1 & 0xffff0000;
}

/* 00436740 | popheroLegal | decompiled */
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

/* 00436850 | popheroCursor | decompiled */
void popheroCursor(undefined4 param_1,undefined4 param_2)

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

/* 00436960 | popheroPrePost | decompiled */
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

/* 004369a0 | draw_pophero | decompiled */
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
    uVar1 = xcText_xGet(0x165,0);
    xSetStrv(1,uVar1);
    uVar1 = xcText_xGet(0x165,1);
    xSetStrv(2,uVar1);
    uVar1 = xcText_xGet(0x165,2);
    xSetStrv(3,uVar1);
    uVar1 = xcText_xGet(0x165,3);
    xSetStrv(4,uVar1);
    uVar1 = xcText_xGet(0x165,4);
    xSetStrv(5,uVar1);
    uVar1 = xcText_xGet(0x165,5);
    xSetStrv(6,uVar1);
    uVar1 = xcText_xGet(0x165,6);
    xSetStrv(7,uVar1);
    uVar1 = xcText_xGet(0x165,7);
    xSetStrv(8,uVar1);
    uVar1 = xcText_xGet(0x165,8);
    xSetStrv(0x12,uVar1);
    uVar1 = xcText_xGet(0x165,9);
    xSetStrv(0x13,uVar1);
    uVar1 = xcText_xGet(0x165,10);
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

/* 00436cd0 | Pophero_doAction | decompiled */
void Pophero_doAction(undefined4 param_1)

{
  undefined2 uVar1;
  short sVar2;
  
  sVar2 = cTurn_GetCurrentPlayer();
  uVar1 = *(undefined2 *)(&DAT_0056ea92 + sVar2 * 0x4f0);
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

/* 00436e10 | getPossibleHeroCommands | decompiled */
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
  sVar13 = 0;
  local_e = 0;
  bVar15 = false;
  local_6 = (&DAT_0056ea90)[uVar6 * 0x278];
  sVar14 = *(short *)(&DAT_0056ea92 + uVar6 * 0x4f0);
  local_a = 0;
  local_12 = -1;
  local_8 = -1;
  bVar3 = (byte)DAT_00537ce8 & 0x1f;
  local_10 = 0;
  cVar4 = cTurn_GetLock();
  if ((*(byte *)((int)&DAT_0054fe62 + local_6 * 0x1c + 1) & 0x40) == 0) {
    local_6 = 0;
  }
  if ((*(byte *)((int)&DAT_0054fe62 + sVar14 * 0x1c + 1) & 0x40) == 0) {
    sVar14 = 0;
  }
  sVar7 = 0;
  if (0 < DAT_0054fe50) {
    do {
      uVar11 = (&DAT_0054fe5e)[sVar7 * 0xe];
      uVar12 = (undefined2)((uint)unaff_EBP >> 0x10);
      unaff_EBP = CONCAT22(uVar12,uVar11);
      iVar1 = sVar7 * 0x1c;
      if (((((byte)uVar11 & 0x1f) == 0x10) &&
          ((*(byte *)((int)&DAT_0054fe62 + iVar1 + 1) & 0x40) != 0)) &&
         (uVar9 = CONCAT22(uVar12,uVar11) & 0xffff01e0, uVar8 = (ushort)uVar9 >> 5,
         unaff_EBP = CONCAT22((short)(uVar9 >> 0x10),uVar8), uVar8 == uVar6)) {
        sVar13 = sVar13 + 1;
        if (-1 < *(short *)(&DAT_0054fe52 + iVar1)) {
          local_e = local_e + 1;
        }
      }
      uVar11 = (undefined2)((uint)unaff_EBP >> 0x10);
      sVar7 = sVar7 + 1;
    } while (sVar7 < DAT_0054fe50);
  }
  if (local_6 != 0) {
    uVar10 = CONCAT22(uVar11,*(short *)(&DAT_0054fe52 + local_6 * 0x1c));
    local_4 = CONCAT22(sVar5 >> 0xf,*(short *)(&DAT_0054fe54 + local_6 * 0x1c));
    bVar15 = (*(ushort *)
               (&DAT_00503e5a +
               *(short *)(&DAT_0054fe52 + local_6 * 0x1c) * 10 +
               (*(short *)(&DAT_0054fe54 + local_6 * 0x1c) * 10 << (DAT_00503e06 & 0x1f))) & 0x700)
             == 0x300;
    local_a = -(((ushort)bVar15 - (ushort)bVar15) -
               (ushort)((*(ushort *)
                          (&DAT_00503e5a +
                          *(short *)(&DAT_0054fe52 + local_6 * 0x1c) * 10 +
                          (*(short *)(&DAT_0054fe54 + local_6 * 0x1c) * 10 << (DAT_00503e06 & 0x1f))
                          ) & 0x700) == 0x200));
    if (bVar15) {
      local_12 = getCityAt(uVar10,local_4);
    }
    if (local_a != 0) {
      local_8 = getRuinAt(uVar10,local_4);
      if ((-1 < local_8) &&
         ((ushort)(1 << bVar3 & (ushort)(byte)(&DAT_0055890f)[local_8 * 0xb8]) == 0)) {
        local_a = 0;
        local_8 = -1;
      }
    }
  }
  uVar8 = (&DAT_0054fe62)[sVar14 * 0xe];
  if (((cVar4 == '\0') && (local_6 != 0)) &&
     ((sVar14 != 0 && ((local_a != 0 && ((&DAT_00558909)[local_8 * 0xb8] == '\0')))))) {
    *param_1 = 1;
  }
  else {
    *param_1 = 0;
  }
  param_1[5] = 1;
  param_1[7] = 1;
  if (sVar13 < 1) {
    param_1[7] = 0;
  }
  if (((((cVar4 == '\0') && ((DAT_0053c393 & 0x40) != 0)) &&
       ((&DAT_0055edc4)[DAT_00537ce8 * 0x10] == '\0')) && ((sVar14 != 0 && (bVar15)))) &&
     ((&DAT_00537ed0)[local_12 * 0xde] != '\0')) {
    param_1[1] = 1;
  }
  else {
    param_1[1] = 0;
  }
  if ((param_1[1] != '\0') && (0 < (short)(&DAT_00561ee4)[DAT_00537ce8])) {
    param_1[1] = '\0';
  }
  param_1[2] = 0;
  if (((cVar4 == '\0') && (local_6 != 0)) && (sVar14 != 0)) {
    param_1[3] = 1;
  }
  else {
    param_1[3] = 0;
  }
  param_1[4] = 1;
  cVar2 = (&DAT_0055edc4)[DAT_00537ce8 * 0x10];
  param_1[6] = 1;
  if (cVar2 == '\0') {
    param_1[6] = 0;
  }
  if (((cVar4 == '\0') && (local_6 != 0)) && (sVar14 != 0)) {
    param_1[10] = 1;
  }
  else {
    param_1[10] = 0;
  }
  if (((DAT_0053c393 & 0x80) != 0) && (sVar14 != 0)) {
    sVar14 = 0;
    do {
      if (*(short *)(&DAT_00556bc6 + (short)((uVar8 & 0x3f00) >> 8) * 0xb8 + sVar14 * 0x10) == 0x14)
      {
        local_10 = local_10 + 1;
      }
      sVar14 = sVar14 + 1;
    } while (sVar14 < 10);
    if (0 < local_10) {
      param_1[2] = cVar4 == '\0';
    }
  }
  param_1[8] = DAT_0053c393 >> 7;
  if ((cVar4 == '\0') && (0 < local_e)) {
    param_1[9] = 1;
  }
  else {
    param_1[9] = 0;
  }
  if ((&DAT_00536c19)[DAT_00537ce8 * 0x1f8] == '\0') {
    param_1[9] = 0;
  }
  return;
}

/* 004371e0 | getHeroName | decompiled */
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
  puStack_c = &LAB_0043732b;
  *unaff_FS_OFFSET = &local_10;
  iVar2 = (int)(char)((-(param_2 == 0) & 7U) + 0x46);
  sprintf(local_64,s_HeroNm_c_d_DAT_004fab24,iVar2,(int)param_1);
  xcFile_ctor_char_Ptr_short_long(local_64,1,1);
  local_8 = 0;
  iVar1 = xcFile_xExists();
  if (iVar1 == 0) {
    sprintf(local_64,s_HeroNm_c_DAT_004fab14,iVar2);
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
      local_14 = getName(local_284,&DAT_00536978);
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
    local_14 = getName(local_174,&DAT_00536978);
    if (local_14 != 0) {
      *(undefined1 *)(local_14 + 0xf) = 0;
    }
    local_8 = 0xffffffff;
    compiler_unwind_getHeroName_xcFile_dtor_state0();
  }
  *unaff_FS_OFFSET = local_10;
  return local_14;
}

/* 004372ed | compiler_unwind_getHeroName_xcFile_dtor_state1 | decompiled */
void compiler_unwind_getHeroName_xcFile_dtor_state1(void)

{
  xcFile_dtor();
  return;
}

/* 00437335 | compiler_unwind_getHeroName_xcFile_dtor_state0 | decompiled */
void compiler_unwind_getHeroName_xcFile_dtor_state0(void)

{
  xcFile_dtor();
  return;
}

/* 00437340 | seekSection | decompiled */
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

/* 004373b0 | countEntries | decompiled */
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

/* 00437410 | getEntry | decompiled */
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

/* 004374a0 | getName | decompiled */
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
  puStack_c = &LAB_0043771e;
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
      if (sVar3 == -1) goto LAB_004374f8;
      if (4 < sVar3) {
        if (local_64[0] == '[') {
          bVar1 = true;
        }
        else {
          uStackY_708 = 0x4375a9;
          iVar5 = sscanf(local_64,s__d__s__s__s__s_004fab34);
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
          if (cVar2 == '\0') goto LAB_004374f8;
          sVar3 = countEntries();
          if (0 < sVar3) {
            xDice();
            cVar2 = seekSection();
            if (cVar2 == '\0') goto LAB_004374f8;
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
      goto LAB_00437506;
    }
  }
LAB_004374f8:
  local_8 = 0xffffffff;
  compiler_unwind_getName_xcTextFile_dtor_state0();
  param_2 = (char *)0x0;
LAB_00437506:
  *unaff_FS_OFFSET = local_10;
  return param_2;
}

/* 00437728 | compiler_unwind_getName_xcTextFile_dtor_state0 | decompiled */
void compiler_unwind_getName_xcTextFile_dtor_state0(void)

{
  xcTextFile_dtor();
  return;
}

/* 00437740 | openSearch | decompiled */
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
  sVar3 = (&DAT_0056ea90)[sVar2 * 0x278];
  if ((sVar3 != 0) && (*(short *)(&DAT_0056ea92 + iVar5) != 0)) {
    if (*(short *)(&DAT_0056eaa6 + iVar5) < 1) {
      if (sVar2 == DAT_00537ce8) {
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
      uVar4 = getRuinAt(CONCAT22((short)((uint)iVar5 >> 0x10),*(undefined2 *)(&DAT_0054fe52 + iVar5)
                                ),CONCAT22(sVar3 >> 0xf,*(undefined2 *)(&DAT_0054fe54 + iVar5)));
      sVar3 = (short)uVar4;
      if ((-1 < sVar3) && ((&DAT_00558909)[sVar3 * 0xb8] == '\0')) {
        DAT_005369c0 = 0;
        DAT_005369c4 = sVar3;
        cVar1 = doSearch(uVar4);
        if (cVar1 != '\0') {
          xSetBmapName(0x51,&DAT_0055ac64 + (uint)(byte)(&DAT_00558908)[DAT_005369c4 * 0xb8] * 10,10
                      );
          xLoadPic(0x51);
          xcDisplay_xOpenDialog
                    (0x15,searchEvent,searchLegal,searchCursor,searchPrePost,searchDraw,0xffffffff,
                     0xffffffff,0xffffffff,0);
          draw_search(1);
          xcDisplay_xLegalFn();
          xcDisplay_xRefresh();
          ccApplyRuinResults(&DAT_00536998);
        }
      }
    }
  }
  return;
}

/* 004378d0 | searchEvent | decompiled */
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
    if (((*(int *)(param_1 + 2) == 6) && (uVar1 = xcDisplay_xCloseDialog(), DAT_00560c22 != '\0'))
       && (uVar1 = 0, (DAT_00560c24 & 0x80) == 0)) {
      uVar5 = 0;
      uVar4 = 1;
      DAT_00560c24 = DAT_00560c24 | 0x80;
      pcVar3 = s_T_MOVE1_TXT_004fab4c;
      uVar2 = xcText_xGet(0x145,5);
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

/* 004379f0 | searchLegal | decompiled */
void searchLegal(void)

{
  if (DAT_005369c0 != '\0') {
    xSetButton(6,0);
    xcDisplay_xRefresh();
    return;
  }
  xSetButton(6,2);
  xcDisplay_xRefresh();
  return;
}

/* 00437a30 | searchCursor | decompiled */
void searchCursor(undefined4 param_1,undefined4 param_2)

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

/* 00437b40 | searchPrePost | decompiled */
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

/* 00437b80 | searchDraw | decompiled */
void searchDraw(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (param_1 == 2) {
    drawFrame128_ImageId(0x48,param_2,param_3);
  }
  return;
}

/* 00437ba0 | draw_search | decompiled */
void draw_search(void)

{
  return;
}

/* 00437bb0 | doSearch | decompiled */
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
  sVar4 = DAT_00569548;
  if (DAT_0056954a <= sVar3) {
    sVar4 = DAT_0056954c;
  }
  _DAT_00536998 = param_1;
  iVar5 = sVar2 * 0x4f0;
  DAT_0053699a = *(short *)(&DAT_0056ea92 + iVar5);
  iVar7 = (int)param_1;
  uVar8 = CONCAT22((short)((uint)iVar5 >> 0x10),(&DAT_0054fe62)[DAT_0053699a * 0xe]) & 0xffff3f00;
  _DAT_0053699c = (ushort)uVar8 >> 8;
  iVar5 = iVar7 * 0xb8;
  sVar10 = 100;
  sVar3 = countArmy(CONCAT22((short)((uint)(iVar7 * 0x17) >> 0x10),(&DAT_00558874)[iVar7 * 0x5c]),
                    CONCAT22((short)(uVar8 >> 0x10),(&DAT_00558876)[iVar7 * 0x5c]),0);
  if (-1 < (short)(&DAT_0055890c)[iVar7 * 0x5c]) {
    findArmyStats(CONCAT22(extraout_var,DAT_0053699a),1,local_c);
    sVar10 = (((short)local_9 - (&DAT_0055ed44)[(short)(&DAT_0055890c)[iVar7 * 0x5c] * 9]) + sVar3)
             * 5 + sVar4;
  }
  sVar4 = xDice(1,100,0);
  if (sVar10 < sVar4) {
    DAT_0053699e = 1;
    return 1;
  }
  DAT_0053699e = 0;
  _DAT_005369a0 = (ushort)(byte)(&DAT_0055890a)[iVar5];
  uVar6 = (undefined2)((uint)((short)_DAT_005369a0 + -1) >> 0x10);
  switch((short)_DAT_005369a0 + -1) {
  case 0:
    if ((&DAT_0055890e)[iVar5] == '\0') {
      _DAT_005369a4 =
           xDice(CONCAT22(extraout_var_01,DAT_0056954e),CONCAT22(extraout_var_00,DAT_00569550),
                 CONCAT22(uVar6,DAT_00569552));
      return 1;
    }
    _DAT_005369a4 =
         xDice(CONCAT22(extraout_var_01,DAT_00569554),CONCAT22(extraout_var_00,DAT_00569556),
               CONCAT22(uVar6,DAT_00569558));
    return 1;
  case 1:
    DAT_005369a2 = (ushort)(byte)(&DAT_00558910)[iVar5];
    if ((&DAT_0055890e)[iVar5] == '\0') {
      _DAT_005369a4 =
           xDice(CONCAT22(extraout_var_01,DAT_0056955a),CONCAT22(extraout_var_00,DAT_0056955c),
                 CONCAT22(uVar6,DAT_0056955e));
      return 1;
    }
    _DAT_005369a4 =
         xDice(CONCAT22(extraout_var_01,DAT_00569560),CONCAT22(extraout_var_00,DAT_00569562),
               CONCAT22(uVar6,DAT_00569564));
    return 1;
  case 2:
    DAT_005369a2 = (ushort)(byte)(&DAT_00558910)[iVar5];
    return 1;
  case 3:
    sVar4 = (&DAT_0053c3dc)[sVar2];
    if (sVar4 < 1) {
      _DAT_005369a0 = 0;
      return 1;
    }
    DAT_005369a2 = (ushort)(byte)(&DAT_00558910)[iVar5];
    if (sVar4 + 8 <= (int)(short)DAT_005369a2) {
      DAT_005369a2 = sVar4 + 7;
    }
    uVar6 = (undefined2)((uint)(sVar4 + 8) >> 0x10);
    if ((&DAT_0055890e)[iVar5] == '\0') {
      _DAT_005369a4 =
           xDice(CONCAT22(extraout_var_01,DAT_00569566),DAT_00569568,CONCAT22(uVar6,DAT_0056956a));
      return 1;
    }
    _DAT_005369a4 =
         xDice(CONCAT22(extraout_var_01,DAT_0056956c),DAT_0056956e,CONCAT22(uVar6,DAT_00569570));
    return 1;
  case 4:
    uVar8 = 0xffffffff;
    pcVar11 = &DAT_00558911 + iVar5;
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
    pcVar12 = (char *)&DAT_005369a6;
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
    DAT_005369b0 = *(undefined4 *)(&DAT_0055891a + iVar5);
    DAT_005369b4 = *(undefined4 *)(&DAT_0055891e + iVar5);
    DAT_005369b8 = *(undefined4 *)(&DAT_00558922 + iVar5);
    DAT_005369bc = *(undefined4 *)(&DAT_00558926 + iVar5);
  }
  return 1;
}

/* 00437f10 | msgApplyRuinResults | decompiled */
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
  uVar18 = CONCAT22((short)((uint)unaff_EBP >> 0x10),(&DAT_0054fe5e)[sVar1 * 0xe]) & 0xffff01e0;
  uVar20 = (ushort)uVar18 >> 5;
  uVar11 = CONCAT22((short)(uVar18 >> 0x10),uVar20);
  sVar3 = param_1[2];
  iVar15 = (int)sVar2;
  sVar4 = (&DAT_00558874)[iVar15 * 0x5c];
  sVar5 = (&DAT_00558876)[iVar15 * 0x5c];
  iVar16 = sVar3 * 0xb8;
  pcVar17 = &DAT_00556bb4 + iVar16;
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
  uVar21 = (ushort)(((&DAT_00556bb2)[iVar16] & 0x20) >> 5);
  uVar26 = CONCAT22((short)((uint)pcVar22 >> 0x10),uVar21);
  iVar10 = xcDisplay_xGetCurrentView();
  if ((iVar10 == 0x18) && (*param_1 == DAT_005369c4)) {
    bVar6 = true;
  }
  if (((&DAT_00536c12)[DAT_00537ce8 * 0xfc] != -1) && (sVar9 = xCommMyNumber(), sVar9 == 0)) {
    bVar7 = true;
  }
  if ((char)param_1[3] != '\0') {
    msgDelArmy(param_1[1],0);
    addKills(1,uVar11,uVar11,1);
    recalcMap();
    iVar16 = xcDisplay_xGetCurrentView();
    if ((iVar16 == 10) && ((&DAT_00536c12)[DAT_00537ce8 * 0xfc] != -1)) {
      cMessageArea_Refresh();
    }
    goto switchD_00438104_default;
  }
  (&DAT_00558909)[*param_1 * 0xb8] = 1;
  iVar10 = sVar5 * 10 << (DAT_00503e06 & 0x1f);
  (&DAT_00503e61)[sVar4 * 10 + iVar10] = (&DAT_00503e61)[sVar4 * 10 + iVar10] | 1;
  msgAddHeroXP(CONCAT22(sVar2,sVar1),CONCAT22((short)((uint)iVar10 >> 0x10),DAT_005694fe));
  checkQuests(7,CONCAT22(extraout_var_03,param_1[1]),0,0,CONCAT22(sVar3,sVar2),1);
  uVar13 = (undefined2)((uint)(param_1[4] + -1) >> 0x10);
  uVar14 = (undefined2)((uint)iVar16 >> 0x10);
  switch(param_1[4] + -1) {
  case 0:
    msgAdjustGold(uVar11,CONCAT22(uVar13,param_1[6]));
    addEventRecord(6,uVar11,CONCAT22(sVar4,param_1[6]),pcVar17,CONCAT22(uStack_7c,sVar4),
                   CONCAT22(sVar4,sVar5),CONCAT22(uVar14,*(undefined2 *)(&DAT_00556c68 + iVar16)));
    uVar25 = CONCAT22(sVar4,param_1[6]);
    uVar24 = 6;
    break;
  case 1:
    iVar10 = (short)uVar20 * 0x1f8;
    *(short *)(&DAT_00536c10 + iVar10) = *(short *)(&DAT_00536c10 + iVar10) + param_1[6];
    *(short *)(&DAT_00536c0e + iVar10) = *(short *)(&DAT_00536c0e + iVar10) + param_1[6];
    (&DAT_00536d26)[(short)uVar20 * 0xfc] = (&DAT_00536d26)[(short)uVar20 * 0xfc] + param_1[6];
    addEventRecord(5,uVar11,CONCAT22(sVar4,param_1[6]),pcVar17,CONCAT22(uStack_7c,sVar4),
                   CONCAT22(sVar4,sVar5),
                   CONCAT22(extraout_var_04,*(undefined2 *)(&DAT_00556c68 + iVar16)));
    uVar25 = CONCAT22(sVar4,param_1[6]);
    uVar24 = 5;
    break;
  case 2:
    addEventRecord(9,uVar11,CONCAT22(sVar4,param_1[5]),pcVar17,CONCAT22(uStack_7c,sVar4),
                   CONCAT22(sVar4,sVar5),CONCAT22(uVar14,*(undefined2 *)(&DAT_00556c68 + iVar16)));
    cMessageArea_AddMessage
              (9,uVar11,CONCAT22(sVar4,param_1[5]),pcVar17,CONCAT22(uStack_7c,sVar4),
               CONCAT22(sVar4,sVar5));
    msgTakeItem(CONCAT22(sVar5,sVar3),CONCAT22(extraout_var_01,param_1[5]));
    goto switchD_00438104_default;
  case 3:
    msgProdArmyXY(uVar11,CONCAT22(uStack_7c,sVar4),CONCAT22(sVar4,sVar5),
                  CONCAT22(extraout_var_00,param_1[5]),CONCAT22(uVar13,param_1[6]),0,0);
    msgSelectForce(uVar11,CONCAT22(extraout_var,(&DAT_0056ea90)[(short)uVar20 * 0x278]),1,0,1,0);
    addEventRecord(8,uVar11,CONCAT22(sVar4,param_1[6]),pcVar17,CONCAT22(uStack_7c,sVar4),
                   CONCAT22(sVar4,sVar5),
                   CONCAT22(extraout_var_05,*(undefined2 *)(&DAT_00556c68 + iVar16)));
    uVar25 = CONCAT22(sVar4,param_1[6]);
    uVar24 = 8;
    break;
  case 4:
    cVar8 = isLegalHeroAbility(CONCAT22(uVar13,param_1[1]),param_1 + 0xc,0);
    if (cVar8 != '\0') {
      addHeroPower(param_1[1],param_1 + 0xc);
    }
    goto switchD_00438104_default;
  case 5:
    addEventRecord(7,uVar11,0,pcVar17,CONCAT22(uStack_7c,sVar4),CONCAT22(sVar4,sVar5),
                   CONCAT22(uVar14,*(undefined2 *)(&DAT_00556c68 + iVar16)));
    uVar25 = 0;
    uVar24 = 7;
    break;
  default:
    goto switchD_00438104_default;
  }
  cMessageArea_AddMessage
            (uVar24,uVar11,uVar25,pcVar17,CONCAT22(uStack_7c,sVar4),CONCAT22(sVar4,sVar5));
switchD_00438104_default:
  if (bVar6) {
    xSetStrv(1,&DAT_00558878 + iVar15 * 0xb8);
    xcDisplay_xRefresh();
    playFX(5,0xffffffff);
    iVar16 = (int)(short)(&DAT_0055890c)[iVar15 * 0x5c];
    if (iVar16 == -2) {
      pcVar22 = local_70;
      uVar11 = xcText_xGet(0x1a8,0);
      xSetStrvf(3,uVar11,pcVar22);
    }
    else if (iVar16 == -1) {
      pcVar22 = local_70;
      uVar11 = xcText_xGet(0x1a9,0);
      xSetStrvf(3,uVar11,pcVar22);
      uVar11 = xcText_xGet(0x1a9,1);
      xSetStrv(4,uVar11);
    }
    else {
      cVar8 = *(char *)((int)&DAT_0055ed34 + iVar16 * 0x12);
      if ((((((cVar8 == 'a') || (cVar8 == 'e')) || (cVar8 == 'i')) ||
           ((cVar8 == 'o' || (cVar8 == 'u')))) ||
          (((cVar8 == 'A' || ((cVar8 == 'E' || (cVar8 == 'I')))) || (cVar8 == 'O')))) ||
         (cVar8 == 'U')) {
        pcVar22 = pcVar17;
        uVar11 = xcText_xGet(0x1a9,0);
        xSetStrvf(3,uVar11,pcVar22);
        sVar1 = (&DAT_0055890c)[iVar15 * 0x5c];
        uVar11 = 3;
      }
      else {
        pcVar22 = pcVar17;
        uVar11 = xcText_xGet(0x1a9,0);
        xSetStrvf(3,uVar11,pcVar22);
        sVar1 = (&DAT_0055890c)[iVar15 * 0x5c];
        uVar11 = 2;
      }
      iVar15 = (int)&DAT_0055ed34 + sVar1 * 0x12;
      uVar11 = xcText_xGet(0x1a9,uVar11);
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
        uVar11 = xcText_xGet(0x1a9,uVar11);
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
        uVar11 = xcText_xGet(0x1a9,uVar11);
        xSetStrv(5,uVar11);
        uVar11 = 7;
      }
      playFX(uVar11,uVar26);
    }
    xcDisplay_xRefresh();
    xcTimer_xWait(10,0,1);
  }
  if ((char)param_1[3] != '\0') goto switchD_00438591_default;
  (&DAT_00558909)[*param_1 * 0xb8] = 1;
  uVar13 = (undefined2)((uint)(sVar4 * 5) >> 0x10);
  (&DAT_00503e61)[sVar4 * 10 + (sVar5 * 10 << (DAT_00503e06 & 0x1f))] =
       (&DAT_00503e61)[sVar4 * 10 + (sVar5 * 10 << (DAT_00503e06 & 0x1f))] | 1;
  iVar15 = (int)param_1[4];
  switch(iVar15) {
  case 0:
    if (bVar6) {
      uVar11 = xcText_xGet(0x1aa,0);
      xSetStrv(7,uVar11);
      uVar11 = xcText_xGet(0x1aa,1);
      xSetStrv(8,uVar11);
    }
    break;
  case 1:
    if (bVar6) {
      uVar11 = xcText_xGet(0x1ab,0);
      xSetStrvf(7,uVar11,pcVar17);
      uVar11 = goldString((int)param_1[6]);
      uVar26 = xcText_xGet(0x1ab,1);
      xSetStrvf(8,uVar26,uVar11);
    }
    break;
  case 2:
    if (bVar6) {
      uVar11 = xcText_xGet(0x1ac,0);
      xSetStrvf(7,uVar11,pcVar17);
      iVar15 = (int)param_1[6];
      if (param_1[6] == 1) {
        uVar11 = xcText_xGet(0x1ac,1);
        xSetStrvf(8,uVar11,iVar15);
      }
      else {
        uVar11 = xcText_xGet(0x1ac,2);
        xSetStrvf(8,uVar11);
      }
    }
    break;
  case 3:
    if (bVar6) {
      uVar11 = xcText_xGet(0x1ad,0);
      xSetStrvf(7,uVar11,pcVar17);
      puVar12 = &DAT_0055cb74 + param_1[5] * 0xd8;
      uVar11 = xcText_xGet(0x1ad,1);
      xSetStrvf(8,uVar11,puVar12);
    }
    break;
  case 4:
    if (bVar6) {
      iVar15 = (int)param_1[6];
      uVar11 = xcText_xGet(0x1ae,param_1[6] != 1);
      xSetStrvf(3,uVar11,iVar15);
      pcVar22 = &DAT_0053c410 + ((int)param_1[5] + (short)uVar20 * 0x10) * 0xfc;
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
      uVar11 = xcText_xGet(0x1ae,uVar11);
      xSetStrvf(4,uVar11,pcVar22);
      uVar11 = xcText_xGet(0x1ae,3);
      xSetStrvf(5,uVar11,pcVar17);
    }
    break;
  case 5:
    if (bVar6) {
      uVar11 = xcText_xGet(0x1af,0);
      xSetStrvf(7,uVar11,pcVar17);
      uVar11 = xcText_xGet(0x1af,1);
      xSetStrvf(8,uVar11);
      xcDisplay_xRefresh();
      xcTimer_xWait(0x14,0,1);
      xcDisplay_xCloseDialog();
      sprintf(local_50,s__s_TXT_004fab58,param_1 + 7);
      openText(&DAT_00558878 + *param_1 * 0xb8,local_50,1,0);
    }
    break;
  case 6:
    if (bVar6) {
      uVar11 = xcText_xGet(0x1b0,0);
      xSetStrvf(7,uVar11,pcVar17);
      xcDisplay_xRefresh();
      xcTimer_xWait(0x14,0,1);
      iVar15 = xcDisplay_xCloseDialog();
      uVar14 = (undefined2)((uint)iVar15 >> 0x10);
      uVar13 = extraout_var_02;
      if (!bVar6) goto LAB_004388e3;
    }
    else {
LAB_004388e3:
      uVar14 = (undefined2)((uint)iVar15 >> 0x10);
      if (!bVar7) break;
    }
    openThesage(CONCAT22(uVar13,param_1[1]),CONCAT22(uVar14,*param_1));
  }
switchD_00438591_default:
  iVar15 = xcDisplay_xGetCurrentView();
  if ((iVar15 == 10) && ((char)param_1[3] == '\0')) {
    cStratDisplay_ForceMode(0x16,0xffffffff);
    cStratDisplay_Redraw(1,0xffffffff,0xffffffff);
  }
  if (bVar6) {
    DAT_005369c0 = 1;
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
  }
  return;
}

/* 00438990 | aiSearch | decompiled */
void aiSearch(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = doSearch(param_1);
  if (cVar1 != '\0') {
    ccApplyRuinResults(&DAT_00536998);
  }
  return;
}

/* 004389b0 | openDipact | decompiled */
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

/* 00438a00 | dipactEvent | decompiled */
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
      getDipRptInfo(DAT_00537ce8,&uStack_9c,1);
      uVar2 = openBribe(*(undefined4 *)(asStack_98 + (short)((short)iVar1 + -8)));
      break;
    case 0xf:
      (&DAT_0055ee82)[DAT_00537ce8 * 0x38] = 0;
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
      uVar2 = getDipRptInfo(DAT_00537ce8,&uStack_9c,1);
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
      uVar2 = getDipRptInfo(CONCAT22(extraout_var,DAT_00537ce8),&uStack_9c,1);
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
      getDipRptInfo(DAT_00537ce8,&uStack_9c,1);
      uVar5 = 0;
      uVar3 = *(undefined4 *)(asStack_98 + (short)(sVar4 + -1));
      break;
    default:
      goto switchD_00438a26_caseD_4;
    case 0x10:
    case 0x11:
    case 0x12:
    case 0x13:
    case 0x14:
    case 0x15:
    case 0x16:
      getDipRptInfo(DAT_00537ce8,&uStack_9c,1);
      uVar3 = CONCAT22(extraout_var_00,asStack_98[(short)(sVar4 + -0x10)]);
      uVar5 = CONCAT22((short)uStack_9c >> 0xf,
                       (ushort)(byte)(&DAT_0055ee4c)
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
      getDipRptInfo(DAT_00537ce8,&uStack_9c,1);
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
      getDipRptInfo(DAT_00537ce8,&uStack_9c,1);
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
      getDipRptInfo(DAT_00537ce8,&uStack_9c,1);
      sVar4 = asStack_98[(short)(sVar4 + -0x2d)];
      uVar3 = CONCAT22(extraout_var_01,sVar4);
      uVar5 = CONCAT22(sVar4 >> 0xf,
                       (ushort)(byte)(&DAT_0055ee55)[sVar4 * 0x38 + (int)(short)uStack_9c]);
    }
    uVar2 = ccDiplomacyOffer(uStack_9c,uVar3,uVar5);
  }
switchD_00438a26_caseD_4:
  return uVar2 & 0xffff0000;
}

/* 00438d90 | dipactLegal | decompiled */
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
  getDipRptInfo(CONCAT22(extraout_var,DAT_00537ce8),&local_4c,1);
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
      if ((int)(&DAT_00536c14)[local_4c * 0x7e] < 1) goto LAB_00438eac;
      uVar3 = 0;
    }
    else {
      xSetButton(iVar1 + 0x2d,2);
      xSetButton(iVar1 + 0x10,2);
      xSetButton(iVar1 + 0x26,2);
      xSetButton(iVar1 + 1,2);
      xSetButton(iVar1 + 0x1e,2);
LAB_00438eac:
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

/* 00438ef0 | dipactCursor | decompiled */
void dipactCursor(undefined4 param_1,undefined4 param_2)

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

/* 00439000 | dipactPrePost | decompiled */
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

/* 00439040 | dipactDraw | decompiled */
void dipactDraw(void)

{
  return;
}

/* 00439050 | draw_dipact | decompiled */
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
  
  getDipRptInfo(DAT_00537ce8,&local_4c,1);
  getOffers(local_10,local_5c);
  if ((param_1 != 0) && (sVar5 = 0, 0 < local_4a)) {
    do {
      iVar4 = (int)sVar5;
      xSetImageData(iVar4 + 0x34,local_48[iVar4] + 0x11);
      uVar2 = xcText_xGet(0xe2,*(undefined4 *)((int)auStack_2c + iVar4 * 2));
      xSetStrv(iVar4 + 0x4e,uVar2);
      xSetStrvColor(iVar4 + 0x4e,*(undefined4 *)((int)auStack_1e + iVar4 * 2),10,0xffffffff);
      if ((&DAT_0055ee4c)[local_4c * 0x38 + (int)local_48[iVar4]] == '\x02') {
        iVar3 = 0xac;
      }
      else {
        iVar3 = ((&DAT_0055ee4c)[local_4c * 0x38 + (int)local_48[iVar4]] == '\0') + 0xad;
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
        uVar1 = (ushort)(byte)(&DAT_0055ee4c)[local_4c * 0x38 + (int)local_48[iVar4]];
      }
      if (uVar1 == 0) {
        iVar4 = iVar4 + 1;
LAB_0043919c:
        xSetRadioGroup(iVar4);
      }
      else {
        if (uVar1 == 1) {
          iVar4 = iVar4 + 0x1e;
          goto LAB_0043919c;
        }
        if (uVar1 == 2) {
          iVar4 = iVar4 + 0x26;
          goto LAB_0043919c;
        }
      }
      sVar5 = sVar5 + 1;
    } while (sVar5 < local_4a);
  }
  sVar5 = 0;
  if (0 < local_4a) {
    if (local_4a < 1) goto switchD_0043926d_default;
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
        goto switchD_004391d9_default;
      }
      uVar2 = xcText_xGet(uVar2,0);
      xSetStrv(iVar4 + 0x55,uVar2);
switchD_004391d9_default:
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
        goto switchD_0043926d_default;
      }
      uVar2 = xcText_xGet(uVar2,0);
      xSetStrv(iVar4 + 0x47,uVar2);
switchD_0043926d_default:
      sVar5 = sVar5 + 1;
    } while (sVar5 < local_4a);
  }
  return;
}

/* 00439330 | getOffers | decompiled */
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
  
  getDipRptInfo(DAT_00537ce8,&local_3c,1);
  sVar3 = 0;
  if (0 < local_3a) {
    do {
      sVar2 = asStack_38[sVar3];
      iVar1 = sVar3 * 2;
      iVar4 = (int)local_3c + sVar2 * 0x38;
      if ((&DAT_0055ee4c)[iVar4] == (&DAT_0055ee55)[iVar4]) {
        *(undefined2 *)(iVar1 + param_1) = 0xffff;
      }
      else {
        *(ushort *)(iVar1 + param_1) = (ushort)(byte)(&DAT_0055ee55)[iVar4];
      }
      iVar4 = (int)sVar2 + local_3c * 0x38;
      if ((&DAT_0055ee4c)[iVar4] == (&DAT_0055ee55)[iVar4]) {
        *(undefined2 *)(param_2 + iVar1) = 0xffff;
      }
      else {
        *(ushort *)(param_2 + iVar1) = (ushort)(byte)(&DAT_0055ee55)[iVar4];
      }
      sVar3 = sVar3 + 1;
    } while (sVar3 < local_3a);
  }
  return;
}

/* 004393f0 | msgDiplomacyOffer | decompiled */
void msgDiplomacyOffer(short param_1,short param_2,char param_3)

{
  int iVar1;
  
  if ((&DAT_0055ee55)[param_1 * 0x38 + (int)param_2] != param_3) {
    (&DAT_0055ee82)[param_2 * 0x38] = 1;
  }
  (&DAT_0055ee55)[param_1 * 0x38 + (int)param_2] = param_3;
  iVar1 = xcDisplay_xGetCurrentView();
  if ((iVar1 == 0x5a) && ((DAT_00537ce8 == param_1 || (DAT_00537ce8 == param_2)))) {
    draw_dipact(0);
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
  }
  return;
}

/* 00439470 | msgDiplomacyStanding | decompiled */
void msgDiplomacyStanding(short param_1,short param_2,short param_3,short param_4)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  bool bVar4;
  undefined4 uVar5;
  
  iVar3 = (int)param_2 + param_1 * 0x38;
  bVar1 = (&DAT_0055ee4c)[iVar3];
  bVar2 = (byte)param_3;
  bVar4 = bVar1 != bVar2;
  if (bVar4) {
    (&DAT_0055ee82)[param_2 * 0x38] = 1;
    bVar1 = (&DAT_0055ee4c)[iVar3];
  }
  (&DAT_0055ee4c)[iVar3] = bVar2;
  if ((bVar1 < bVar2) && ((byte)(&DAT_0055ee55)[iVar3] < bVar2)) {
    (&DAT_0055ee55)[iVar3] = bVar2;
  }
  if ((bVar4) && (param_4 != 0)) {
    if (param_3 == 0) {
      cMessageArea_AddMessage(0xd,param_1,param_2,&DAT_004f90bc,0xffffffff,0xffffffff);
      uVar5 = 0xd;
    }
    else if (param_3 == 1) {
      cMessageArea_AddMessage(0xb,param_1,param_2,&DAT_004f90bc,0xffffffff,0xffffffff);
      uVar5 = 0xb;
    }
    else {
      if (param_3 != 2) goto LAB_00439578;
      cMessageArea_AddMessage(0xc,param_1,param_2,&DAT_004f90bc,0xffffffff,0xffffffff);
      uVar5 = 0xc;
    }
    addEventRecord(uVar5,param_1,param_2,&DAT_004f90bc,0xffffffff,0xffffffff,0xffffffff);
  }
LAB_00439578:
  iVar3 = xcDisplay_xGetCurrentView();
  if ((iVar3 == 0x5a) && ((DAT_00537ce8 == param_1 || (DAT_00537ce8 == param_2)))) {
    draw_dipact(0);
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
  }
  return;
}

/* 004395c0 | checkTurnDiplomacy | decompiled */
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
    if (((&DAT_00536b30)[iVar4 * 0x1f8] != '\0') && ((&DAT_00536b31)[iVar4 * 0x1f8] != '\0')) {
      iVar3 = (int)param_1;
      unaff_ESI = iVar4 + iVar3 * 0x38;
      if ((byte)(&DAT_0055ee4c)[unaff_ESI] < (byte)(&DAT_0055ee55)[iVar3 * 0x38 + iVar4]) {
        ccDiplomacyStanding(param_1,uVar6,
                            CONCAT22((short)((uint)(iVar3 * 7) >> 0x10),
                                     (ushort)(byte)(&DAT_0055ee55)[iVar3 * 0x38 + iVar4]),1);
        ccDiplomacyStanding(uVar6,param_1,(&DAT_0055ee55)[unaff_ESI],0);
      }
    }
    sVar5 = (short)uVar6 + 1;
    uVar6 = CONCAT22((short)(uVar6 >> 0x10),sVar5);
  } while (sVar5 < 8);
  uVar6 = unaff_ESI & 0xffff0000;
  do {
    iVar4 = (int)(short)uVar6;
    if (((&DAT_00536b30)[iVar4 * 0x1f8] != '\0') && ((&DAT_00536b31)[iVar4 * 0x1f8] != '\0')) {
      iVar7 = (int)param_1;
      iVar3 = iVar4 + iVar7 * 0x38;
      bVar2 = (&DAT_0055ee55)[iVar7 * 0x38 + iVar4];
      if ((bVar2 < (byte)(&DAT_0055ee4c)[iVar3]) &&
         (bVar1 = (&DAT_0055ee55)[iVar4 * 0x38 + iVar7], bVar1 < (byte)(&DAT_0055ee4c)[iVar3])) {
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

/* 004396d0 | msgTreachery | decompiled */
void msgTreachery(undefined2 param_1,undefined2 param_2)

{
  recordDiplomaticIncidence(1,param_1,param_2,0);
  cMessageArea_AddMessage(0x12,param_1,param_2,&DAT_004f90bc,0xffffffff,0xffffffff);
  return;
}

/* 00439710 | doSave | decompiled */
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
  if (DAT_00503df0 == '\0') {
    uVar4 = doSaveAs(0);
    return uVar4;
  }
  sVar3 = 0;
  bVar2 = false;
  iVar5 = -1;
  pcVar6 = (char *)&DAT_00503da0;
  do {
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  if (0 < (short)(~(ushort)iVar5 - 1)) {
    do {
      if (*(char *)((int)&DAT_00503da0 + (int)sVar3) != ' ') {
        bVar2 = true;
        break;
      }
      sVar3 = sVar3 + 1;
      iVar5 = -1;
      pcVar6 = (char *)&DAT_00503da0;
      do {
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        cVar1 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
    } while (sVar3 < (short)(~(ushort)iVar5 - 1));
  }
  if (bVar2) {
    ccSave(&DAT_00503da0,param_1);
    uVar7 = 0x23;
    uVar4 = xcText_xGet(0xde,0);
    writeScreenMessage(uVar4,uVar7);
    return 1;
  }
  return 0;
}

/* 004397c0 | doSaveAs | decompiled */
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

/* 004397e0 | doLoad | decompiled */
undefined1 doLoad(void)

{
  openLoadgm();
  return 1;
}

/* 004397f0 | msgNetSave | decompiled */
void msgNetSave(void)

{
  short sVar1;
  char local_50 [80];
  
  sVar1 = cTurn_GetCurrentTurn();
  sprintf(local_50,s__s__d_004fab74,&DAT_00503da0,(int)sVar1);
  msgSave(local_50,0);
  if ((-1 < DAT_00503df4) && (sVar1 = (sVar1 - DAT_00503df4) + -1, 0 < sVar1)) {
    sprintf(local_50,s_NETSAVES__s__d_SAV_004fab60,&DAT_00503da0,(int)sVar1);
    xFileDelete(local_50);
  }
  return;
}

/* 00439880 | msgSave | decompiled */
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
  puStack_c = &LAB_00439c94;
  local_10 = (undefined2)*unaff_FS_OFFSET;
  uStack_e = (undefined2)((uint)*unaff_FS_OFFSET >> 0x10);
  *unaff_FS_OFFSET = &local_10;
  if (DAT_00503de8 != 2) {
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
    pcVar10 = (char *)&DAT_00503da0;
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
  DAT_00503df0 = 1;
  xcFile_ctor_void();
  pcVar2 = sprintf_exref;
  uVar7 = 0xffffffff;
  local_8 = 0;
  pcVar9 = (char *)&DAT_00503da0;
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
  switch(DAT_00503de8) {
  case 0:
  case 3:
    sprintf(local_180,s_SAVES__s_SAV_004fab9c,param_1);
    sprintf(&DAT_00503dc0,s__s_SAV_004fab94,param_1);
    break;
  case 1:
    sprintf(local_180,s_EMAIL__s_EML_004fab84,param_1);
    sprintf(&DAT_00503dc0,s__s_EML_004fab7c,param_1);
    uVar7 = (uint)pcVar2 & 0xffff0000;
    do {
      sVar4 = (short)uVar7;
      uVar3 = w3GetEMailRegistry(&DAT_00560776,DAT_00560770,uVar7,0);
      (&DAT_00560a80)[sVar4] = uVar3;
      uVar3 = w3GetEMailRegistry(&DAT_00560776,DAT_00560770,uVar7,1);
      (&DAT_00560a90)[sVar4] = uVar3;
      uVar7 = CONCAT22((short)(uVar7 >> 0x10),sVar4 + 1);
    } while ((short)(sVar4 + 1) < 8);
    break;
  case 2:
    sprintf(local_180,s_NETSAVES__s_SAV_004fa520,param_1);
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
    pcVar10 = (char *)&DAT_00503da0;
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
    if ((DAT_00503de8 == 3) && (param_2 != '\0')) {
      DAT_00503df1 = 1;
    }
    else {
      DAT_00503df1 = 0;
    }
    xcFile_xWrite(&DAT_00503da0,0x58);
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
    pcVar10 = (char *)&DAT_00503da0;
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
    if (DAT_00503de8 == 3) {
      xcFile_xWrite(&DAT_004fb698,0xc);
      xcFile_xWrite(&DAT_00564430,0x8d8);
      xcFile_xWrite(&DAT_004fae8c,1);
    }
    xcFile_xWrite(s_Fantasy_004fae80,9);
    xcFile_xWrite(&DAT_004fb688,0xc);
    xcFile_xWrite(&DAT_00503e00,0x12);
    xcFile_xWrite(&DAT_00503e58,0x32000);
    xcFile_xWrite(&DAT_00535ed0,0xa96);
    xcFile_xWrite(&DAT_00536b30,0x2d894);
    cTurn_Save(local_130);
    sVar4 = cTurn_GetCurrentPlayer();
    if (DAT_00503de8 == 1) {
      cMapDisplay_WhereIsMap(&uStack_12,&local_14,local_1c,local_1a,&uStack_16,&local_18);
      iVar5 = (int)(short)(&DAT_00536c22)[sVar4 * 0xfc];
      cMapDisplay_Centre(CONCAT22((short)((uint)(iVar5 * 0xde) >> 0x10),
                                  (&DAT_00537e2c)[iVar5 * 0x6f]),
                         CONCAT22((short)((uint)(iVar5 * 0x25) >> 0x10),
                                  (&DAT_00537e2e)[iVar5 * 0x6f]),0,0);
    }
    cMapDisplay_Save(local_130);
    cStratDisplay_Save(local_130);
    if (DAT_00503de8 == 1) {
      cMapDisplay_MoveLeftTop
                (CONCAT22(local_10,uStack_12),CONCAT22(uStack_12,local_14),
                 CONCAT22(local_14,uStack_16),CONCAT22(uStack_16,local_18));
    }
    saveHistory(local_130);
    if ((DAT_0053c38c._3_1_ & 0xf8) != 0) {
      iVar5 = getTheCountdownTarget();
      DVar6 = xcTimer_xGetTimer();
      local_20 = iVar5 - DVar6;
      xcFile_xWrite(&local_20,4);
    }
    saveAreaFile(local_130);
    xcFile_xWrite(&DAT_004fae68,0x18);
    xcFile_xClose();
  }
  local_8 = 0xffffffff;
  compiler_unwind_msgSave_xcFile_dtor_state0();
  *unaff_FS_OFFSET = CONCAT22(uStack_e,local_10);
  return;
}

/* 00439c9e | compiler_unwind_msgSave_xcFile_dtor_state0 | decompiled */
void compiler_unwind_msgSave_xcFile_dtor_state0(void)

{
  xcFile_dtor();
  return;
}

/* 00439cc0 | msgLoad | decompiled */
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
  puStack_c = &LAB_0043a660;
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
  if (param_2 == 2) {
    pcVar17 = s_NETSAVES__s_SAV_004fa520;
  }
  else if (param_2 == 1) {
    pcVar17 = s_EMAIL__s_EML_004fab84;
  }
  else {
    pcVar17 = s_SAVES__s_SAV_004fab9c;
  }
  sprintf(local_1c4,pcVar17,param_1);
  iVar3 = xcFile_xOpen_char_Ptr_short_long(local_1c4,1,0);
  if (iVar3 == 0) goto LAB_00439ddf;
  xcFile_xRead(local_21c,0x58);
  bVar15 = DAT_00503dec == local_1d0;
  bVar16 = DAT_004fb6a4 == 0;
  puVar8 = local_21c;
  puVar12 = &DAT_00503da0;
  for (iVar3 = 0x16; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar12 = *puVar8;
    puVar8 = puVar8 + 1;
    puVar12 = puVar12 + 1;
  }
  uVar4 = xcText_xGet(0xdf,0);
  openProgress(uVar4);
  if (DAT_00503de8 == 3) {
    uVar18 = 5;
    uVar4 = xcText_xGet(0xdf,1);
    updateProgress(uVar4,uVar18);
    xcFile_xRead(&DAT_004fb698,0xc);
    xcFile_xRead(&DAT_00564430,0x8d8);
    xcFile_xRead(&DAT_004fae8c,1);
    DAT_004fae90 = DAT_004fae8c;
  }
  uVar18 = 10;
  uVar4 = xcText_xGet(0xdf,2);
  updateProgress(uVar4,uVar18);
  xcFile_xRead(s_Fantasy_004fae80,9);
  xcFile_xRead(&DAT_004fb688,0xc);
  xcFile_xRead(&DAT_00503e00,0x12);
  xcFile_xRead(&DAT_00503e58,0x32000);
  xcFile_xRead(&DAT_00535ed0,0xa96);
  xcFile_xRead(&DAT_00536b30,0x2d894);
  cTurn_Load(local_124);
  resetTurnPercentage();
  cMapDisplay_Load(local_124);
  cStratDisplay_Load(local_124);
  loadHistory(local_124);
  local_14 = 0;
  if ((DAT_0053c38c._3_1_ & 0xf8) != 0) {
    xcFile_xRead(&local_14,4);
  }
  loadAreaFile(local_124);
  if ((DAT_0053c38c._2_1_ & 0x30) != 0) {
    xLoadPic(0x49);
  }
  iVar3 = xcFile_xRead(&DAT_004fae68,0x18);
  if (iVar3 != 0x18) {
    DAT_004fae68 = 0;
    _DAT_004fae6a = 0;
    DAT_004fae6c._0_2_ = 0;
    DAT_004fae6c._2_2_ = 0;
  }
  setPreferences(&DAT_00564d08);
  if (param_2 == 1) {
    uVar2 = cTurn_GetCurrentPlayer();
    setNewPassword();
    w3AddEMailRegistry(&DAT_00560776,DAT_00560770,CONCAT22((short)((uint)puVar8 >> 0x10),uVar2),0);
    initDetectSwitches();
  }
  sVar5 = 0;
  do {
    iVar3 = (int)sVar5;
    sVar5 = sVar5 + 1;
    (&DAT_0056ea90)[iVar3 * 0x278] = 0;
    (&DAT_0056eaa8)[iVar3 * 0x278] = 0;
    (&DAT_0056ef75)[iVar3 * 0x4f0] = 0;
  } while (sVar5 < 8);
  uVar6 = 0xffffffff;
  pcVar17 = (char *)&DAT_00561ecd;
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
  pcVar14 = (char *)&DAT_004fb698;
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
    pcVar14 = (char *)&DAT_00503da0;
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
  if (((char)DAT_004fb698 == '\0') || (DAT_00503df1 == '\0')) {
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
joined_r0x0043a1ea:
      if ((DAT_0053c38c._3_1_ & 0xf8) != 0) {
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
        if (((&DAT_00536b30)[iVar3 * 0x1f8] != '\0') || (sVar5 == 8)) {
          uVar13 = (uint)pcVar14 & 0xffff0000;
          uVar7 = uVar13;
          if (0 < (short)(&DAT_0053c3b8)[iVar3]) {
            do {
              sVar10 = (short)uVar7 + 1;
              uVar13 = CONCAT22((short)(uVar7 >> 0x10),sVar10);
              loadAnArmyPicture(uVar6,uVar7);
              uVar7 = uVar13;
            } while (sVar10 < (short)(&DAT_0053c3b8)[iVar3]);
          }
          uVar13 = uVar13 & 0xffff0000;
          addProgress(1);
          if (0 < (short)(&DAT_0053c3dc)[iVar3]) {
            do {
              sVar10 = (short)uVar13;
              sVar11 = sVar10 + 1;
              uVar13 = CONCAT22((short)(uVar13 >> 0x10),sVar11);
              loadAnArmyPicture(uVar6,sVar10 + 8);
            } while (sVar11 < (short)(&DAT_0053c3dc)[iVar3]);
          }
          uVar13 = uVar13 & 0xffff0000;
          if (0 < (short)(&DAT_0053c3ca)[iVar3]) {
            do {
              sVar10 = (short)uVar13;
              sVar11 = sVar10 + 1;
              uVar13 = CONCAT22((short)(uVar13 >> 0x10),sVar11);
              loadAnArmyPicture(uVar6,sVar10 + 0xc);
            } while (sVar11 < (short)(&DAT_0053c3ca)[iVar3]);
          }
          pcVar14 = (char *)(uVar13 & 0xffff0000);
          if (0 < (short)(&DAT_0053c3ee)[iVar3]) {
            do {
              sVar10 = (short)pcVar14;
              sVar11 = sVar10 + 1;
              pcVar14 = (char *)CONCAT22((short)((uint)pcVar14 >> 0x10),sVar11);
              loadAnArmyPicture(uVar6,sVar10 + 0xf);
            } while (sVar11 < (short)(&DAT_0053c3ee)[iVar3]);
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
      loadSummonedTypes();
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
        if ((&DAT_00536b30)[(short)iVar3 * 0x1f8] != '\0') {
          buildShield(iVar3);
        }
        uVar2 = (undefined2)((uint)iVar3 >> 0x10);
        sVar5 = (short)iVar3 + 1;
        iVar3 = CONCAT22(uVar2,sVar5);
      } while (sVar5 < 8);
      initChat();
      if (((char)DAT_004fb698 == '\0') || (DAT_00503df1 == '\0')) {
        recalculateAIMatrix(1,0);
      }
      uVar18 = 0x5a;
      uVar4 = xcText_xGet(0xdf,10);
      updateProgress(uVar4,uVar18);
      uVar18 = 100;
      uVar4 = xcText_xGet(0xdf,3);
      updateProgress(uVar4,uVar18);
      closeProgress();
      if (((char)DAT_004fb698 == '\0') || (DAT_00503df1 == '\0')) {
        if (param_2 != 1) {
          if (DAT_004fb6a4 != 0) {
            openNetchos();
            goto LAB_00439ddf;
          }
          if (DAT_004ff7a0 == '\0') {
            initDisplay();
            remapAll(0x280 < DAT_00500be8);
            recalcMap();
            openMainscr(1);
          }
          else {
            remapAll(0x280 < DAT_00500be8);
            cMapDisplay_Redraw();
            cStratDisplay_ForceMode(0x16,0xffffffff);
            cStratDisplay_Redraw(1,0xffffffff,0xffffffff);
            cInfoDisplay_SetMode(0,0);
            cInfoDisplay_Redraw();
            xcDisplay_xLegalFn();
            xcDisplay_xRefresh();
            cMessageArea_ResetData();
          }
          goto joined_r0x0043a1ea;
        }
        if (DAT_004ff7a0 == '\0') {
          initDisplay();
          remapAll(0x280 < DAT_00500be8);
          openMainscr(1);
        }
        else {
          remapAll(0x280 < DAT_00500be8);
        }
        cMessageArea_ResetData();
        sVar5 = cTurn_GetCurrentPlayer();
        uVar4 = CONCAT22(uVar2,sVar5);
        DAT_00560b20 = sVar5;
        calculateTurnType();
        recalcFog(uVar4);
        initSeenTurn(uVar4,0);
        cStratDisplay_ForceMode(0x16,0xffffffff);
        cStratDisplay_Redraw(1,0xffffffff,0xffffffff);
        if ((-1 < sVar5) && (sVar5 = (&DAT_00536c22)[sVar5 * 0xfc], -1 < sVar5)) {
          iVar3 = (int)sVar5;
          cMapDisplay_Centre(CONCAT22((short)((uint)(iVar3 * 0xde) >> 0x10),
                                      (&DAT_00537e2c)[iVar3 * 0x6f]),
                             CONCAT22(sVar5 >> 0xf,(&DAT_00537e2e)[iVar3 * 0x6f]),0,0);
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
LAB_00439ddf:
  local_8 = 0xffffffff;
  compiler_unwind_msgLoad_xcFile_dtor_state0();
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 0043a66a | compiler_unwind_msgLoad_xcFile_dtor_state0 | decompiled */
void compiler_unwind_msgLoad_xcFile_dtor_state0(void)

{
  xcFile_dtor();
  return;
}

/* 0043a680 | legalizeFilename | decompiled */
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

/* 0043a710 | saveAreaFile | decompiled */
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
  puStack_c = &LAB_0043a82d;
  *unaff_FS_OFFSET = &local_10;
  if (DAT_00560774 != '\0') {
    xcFile_ctor_void();
    local_8 = 0;
    local_14 = 0;
    iVar1 = xcFile_xOpen_char_Ptr_short_long(s_AREA_DAT_004fabac,1,1);
    if ((iVar1 != 0) ||
       (iVar1 = xcFile_xOpen_char_Ptr_short_long(s_AREA_DAT_004fabac,1,0), iVar1 != 0)) {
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

/* 0043a837 | compiler_unwind_saveAreaFile_xcFile_dtor_state0 | decompiled */
void compiler_unwind_saveAreaFile_xcFile_dtor_state0(void)

{
  xcFile_dtor();
  return;
}

/* 0043a850 | loadAreaFile | decompiled */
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
  puStack_c = &LAB_0043a949;
  *unaff_FS_OFFSET = &local_10;
  if (DAT_00560774 != '\0') {
    local_14 = 0;
    xcFile_ctor_void();
    local_8 = 0;
    xFileDelete(s_AREA_DAT_004fabac);
    uVar1 = xcFile_xRead(&local_14,4);
    if (((3 < uVar1) && (0 < local_14)) &&
       (iVar2 = xcFile_xOpen_char_Ptr_short_long(s_AREA_DAT_004fabac,2,0), iVar2 != 0)) {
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

/* 0043a953 | compiler_unwind_loadAreaFile_xcFile_dtor_state0 | decompiled */
void compiler_unwind_loadAreaFile_xcFile_dtor_state0(void)

{
  xcFile_dtor();
  return;
}

/* 0043a960 | msgProdArmyXY | decompiled */
void msgProdArmyXY(short param_1,undefined4 param_2,undefined4 param_3,ushort param_4,short param_5,
                  char param_6,char param_7)

{
  ushort *puVar1;
  char cVar2;
  char cVar3;
  undefined2 uVar4;
  short sVar5;
  undefined *puVar6;
  short *psVar7;
  ushort uVar8;
  ushort uVar9;
  short sStack_12;
  undefined1 uStack_10;
  undefined1 uStack_f;
  short sStack_e;
  char cStack_c;
  char cStack_b;
  char local_a;
  char local_8;
  char local_7;
  char local_6;
  
  if ((short)param_4 < 0) {
    puVar6 = &DAT_0056834c + (short)param_4 * -0xfc;
  }
  else {
    puVar6 = &DAT_0053c410 + (param_1 * 0x10 + (int)(short)param_4) * 0xfc;
  }
  cVar2 = puVar6[0xe0];
  uVar4 = getCityAt(param_2,param_3);
  sStack_12 = 0;
  if (0 < param_5) {
    do {
      sVar5 = msgFreeXY(param_1,param_2,param_3,&sStack_e,&uStack_10,
                        CONCAT13(uStack_10,CONCAT21(sStack_12,cVar2 == '\x04')));
      if (sVar5 == 0) {
        return;
      }
      psVar7 = (short *)msgAddArmy(param_1);
      if (psVar7 == (short *)0x0) {
        return;
      }
      if ((short)param_4 < 0) {
        uVar9 = psVar7[6];
        uVar8 = -param_4 - 1 ^ uVar9;
      }
      else {
        uVar9 = psVar7[6];
        uVar8 = uVar9 ^ param_4;
      }
      psVar7[6] = uVar8 & 0x1f ^ uVar9;
      *psVar7 = sStack_e;
      psVar7[1] = CONCAT11(uStack_f,uStack_10);
      psVar7[2] = -1;
      psVar7[3] = -1;
      puVar1 = (ushort *)
               (&DAT_00503e58 +
               sStack_e * 10 + (CONCAT11(uStack_f,uStack_10) * 10 << (DAT_00503e06 & 0x1f)));
      uVar9 = *puVar1 | 0x8000;
      *puVar1 = uVar9;
      *puVar1 = (param_1 << 10 ^ uVar9) & 0x3c00 ^ uVar9;
      findProdStats(uVar4,param_1,param_4,&cStack_c);
      uVar9 = ((short)cStack_c << 9 ^ psVar7[6]) & 0x1e00U ^ psVar7[6];
      psVar7[6] = uVar9;
      psVar7[6] = uVar9 & 0x1fff ^ (short)local_a << 0xd;
      uVar9 = ((short)cStack_b << 8 ^ psVar7[7]) & 0x7f00U ^ psVar7[7];
      psVar7[7] = uVar9;
      psVar7[8] = (uVar9 >> 8 ^ psVar7[8]) & 0x7f ^ psVar7[8];
      cVar3 = '\0';
      if (param_6 != '\0') {
        cVar3 = local_8;
      }
      uVar9 = ((short)cVar3 << 4 ^ psVar7[7]) & 0xf0U ^ psVar7[7];
      psVar7[7] = uVar9;
      psVar7[7] = (local_7 * 2 ^ uVar9) & 0xe ^ uVar9;
      *(char *)((int)psVar7 + 9) = (char)uVar4;
      if ((((short)param_4 < 8) && (local_6 != '\0')) && (param_7 == '\0')) {
        *(byte *)((int)psVar7 + 0x13) = *(byte *)((int)psVar7 + 0x13) | 0x20;
      }
      else {
        psVar7[9] = psVar7[9] & 0xdfff;
      }
      *(undefined1 *)((int)psVar7 + 0xb) = 0;
      if (param_7 != '\0') {
        *(undefined1 *)((int)psVar7 + 0xb) = 1;
      }
      if ((short)param_4 < 0) {
        *(byte *)((int)psVar7 + 0xb) = *(byte *)((int)psVar7 + 0xb) | 2;
      }
      cMapDisplay_OnScreen
                (CONCAT13(cStack_b,CONCAT12(cStack_c,sStack_e)),
                 CONCAT22(sStack_e,CONCAT11(uStack_f,uStack_10)),0);
      sStack_12 = sStack_12 + 1;
    } while (sStack_12 < param_5);
  }
  return;
}

/* 0043abe0 | msgAddHero | decompiled */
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
  short sStack_a;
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
    sVar3 = (&DAT_00537e2c)[local_8 * 0x6f];
    sVar10 = (&DAT_00537e2e)[local_8 * 0x6f];
  }
  uVar16 = (uint)local_6;
  iVar8 = ((int)param_1[0xd] + uVar16 * 4) * 0x564;
  if ((local_8 < 0) || ((byte)(&DAT_00537ed1)[local_8 * 0xde] == uVar16)) {
    iStack_4 = uVar16 * 0x1f8;
    if ((int)param_1[0xe] <= (int)(&DAT_00536c14)[uVar16 * 0x7e]) {
      iVar13 = (uint)(ushort)(param_1[0xe] >> 0xf) << 0x10;
      do {
        if (((&DAT_00556bb2)[(short)iVar13 * 0xb8] & 0x10) == 0) break;
        sVar12 = (short)iVar13 + 1;
        iVar13 = CONCAT22((short)((uint)iVar13 >> 0x10),sVar12);
      } while (sVar12 < 0x28);
      sVar12 = (short)iVar13;
      if (sVar12 < 0x28) {
        sVar3 = msgFreeXY(CONCAT22((undefined2)iStack_4,local_6),sVar3,sVar10,&sStack_a,&local_c,0);
        if (sVar3 != 0) {
          psVar4 = (short *)msgAddArmy(CONCAT22((undefined2)iStack_4,local_6));
          if (psVar4 != (short *)0x0) {
            psVar4[6] = psVar4[6] & 0xfff0U | 0x10;
            *psVar4 = sStack_a;
            psVar4[1] = local_c;
            psVar4[2] = -1;
            psVar4[3] = -1;
            puVar1 = (ushort *)
                     (&DAT_00503e58 + sStack_a * 10 + (local_c * 10 << (DAT_00503e06 & 0x1f)));
            uVar11 = *puVar1 | 0x8000;
            *puVar1 = uVar11;
            *puVar1 = (local_6 << 10 ^ uVar11) & 0x3c00 ^ uVar11;
            uVar11 = param_1[100];
            if ((short)uVar11 < 1) {
              uVar11 = (ushort)(byte)(&DAT_005452ac)[iVar8];
            }
            psVar4[6] = (uVar11 << 9 ^ psVar4[6]) & 0x1e00 ^ psVar4[6];
            uVar11 = param_1[0x66];
            if ((short)uVar11 < 1) {
              uVar11 = (ushort)(byte)(&DAT_005452ae)[iVar8];
            }
            psVar4[6] = psVar4[6] & 0x1fffU ^ uVar11 << 0xd;
            puVar1 = (ushort *)(psVar4 + 7);
            if (param_1[0x65] < 1) {
              *puVar1 = ((ushort)(byte)(&DAT_005452ad)[iVar8] << 8 ^ *puVar1) & 0x7f00 ^ *puVar1;
            }
            else {
              *puVar1 = (param_1[0x65] << 8 ^ *puVar1) & 0x7f00 ^ *puVar1;
            }
            psVar4[8] = (*puVar1 >> 8 ^ psVar4[8]) & 0x7f ^ psVar4[8];
            uVar15 = *puVar1 & 0xff0f;
            *puVar1 = uVar15;
            uVar11 = param_1[0x67];
            if ((short)uVar11 < 1) {
              uVar11 = (ushort)(byte)(&DAT_005452af)[iVar8];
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
            (&DAT_00556bb2)[iVar8] = (&DAT_00556bb2)[iVar8] | 0x10;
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
            puVar18 = (undefined4 *)(&DAT_00556bb4 + iVar8);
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
            bVar2 = (&DAT_00556bb2)[iVar8] & 0x3f ^ (char)param_1[0xd] << 6;
            (&DAT_00556bb2)[iVar8] = bVar2;
            (&DAT_00556bb2)[iVar8] = ((char)param_1[0xc] << 5 ^ bVar2) & 0x20 ^ bVar2;
            *(short *)(&DAT_00556bc4 + iVar8) = param_1[0x12];
            (&DAT_00556bb2)[iVar8] =
                 ((byte)param_1[0x11] ^ (&DAT_00556bb2)[iVar8]) & 0xf ^ (&DAT_00556bb2)[iVar8];
            bVar2 = (*(byte *)(param_1 + 0x13) ^ (&DAT_00556bb3)[iVar8]) & 1 ^
                    (&DAT_00556bb3)[iVar8];
            (&DAT_00556bb3)[iVar8] = bVar2;
            (&DAT_00556bb3)[iVar8] = (*(char *)((int)param_1 + 0x27) * '\x02' ^ bVar2) & 2 ^ bVar2;
            sVar3 = 0;
            *(undefined2 *)(&DAT_00556c66 + iVar8) = 0;
            *(short *)(&DAT_00556c68 + iVar8) = param_1[0x6a];
            do {
              iVar5 = (int)sVar3;
              sVar3 = sVar3 + 1;
              iVar6 = iVar5 * 0x10 + iVar8;
              *(undefined4 *)(&DAT_00556bc6 + iVar6) = *(undefined4 *)(param_1 + iVar5 * 8 + 0x14);
              *(undefined4 *)(&DAT_00556bca + iVar6) = *(undefined4 *)(param_1 + iVar5 * 8 + 0x16);
              *(undefined4 *)(&DAT_00556bce + iVar6) = *(undefined4 *)(param_1 + iVar5 * 8 + 0x18);
              uVar16 = *(uint *)(param_1 + iVar5 * 8 + 0x1a);
              *(uint *)(&DAT_00556bd2 + iVar6) = uVar16;
            } while (sVar3 < 10);
            if (*(short *)(&DAT_00556bc6 + iVar8) == 0) {
              *(undefined2 *)(&DAT_00556bc6 + iVar8) = 1;
              *(undefined2 *)(&DAT_00556bc8 + iVar8) = 1;
            }
            sVar3 = cTurn_GetCurrentTurn();
            if (1 < sVar3) {
              *(short *)((int)&DAT_00536bf6 + iStack_4) =
                   *(short *)((int)&DAT_00536bf6 + iStack_4) + 1;
            }
            uVar9 = extraout_var;
            if (0 < param_1[0xf]) {
              msgProdArmyXY(CONCAT22((undefined2)iStack_4,local_6),CONCAT22(local_8,sStack_a),
                            CONCAT22(sStack_a,local_c),param_1[0x10],param_1[0xf],0,0);
              uVar9 = extraout_var_00;
            }
            if ((-1 < local_8) && (uVar16 = uVar16 & 0xffff0000, 0 < DAT_0055cb72)) {
              do {
                iVar6 = (int)(short)uVar16;
                iVar8 = iVar6 * 0xd8;
                if (((&DAT_0055cc24)[iVar6 * 0xd8] & 3) == 3) {
                  if (((short)(&DAT_00537e2c)[local_8 * 0x6f] <=
                       (short)(&DAT_0055cc1e)[iVar6 * 0x6c]) &&
                     ((int)(short)(&DAT_0055cc1e)[iVar6 * 0x6c] <=
                      (short)(&DAT_00537e2c)[local_8 * 0x6f] + 1)) {
                    if (((short)(&DAT_00537e2e)[local_8 * 0x6f] <=
                         (short)(&DAT_0055cc20)[iVar6 * 0x6c]) &&
                       (iVar8 = (short)(&DAT_00537e2e)[local_8 * 0x6f] + 1,
                       (short)(&DAT_0055cc20)[iVar6 * 0x6c] <= iVar8)) {
                      msgTakeItem(iVar13,uVar16);
                      iVar8 = extraout_ECX;
                    }
                  }
                }
                uVar9 = (undefined2)((uint)iVar8 >> 0x10);
                sVar3 = (short)uVar16 + 1;
                uVar16 = CONCAT22((short)(uVar16 >> 0x10),sVar3);
              } while (sVar3 < DAT_0055cb72);
            }
            addEventRecord(0xe,CONCAT22((undefined2)iStack_4,local_6),CONCAT22(uVar9,param_1[0x6a]),
                           param_1 + 4,CONCAT22(local_8,sStack_a),CONCAT22(sStack_a,local_c),
                           CONCAT22(uVar9,param_1[0x6a]));
            cMessageArea_AddMessage
                      (0xe,CONCAT22((undefined2)iStack_4,local_6),CONCAT22(sStack_a,param_1[0x6a]),
                       param_1 + 4,CONCAT22(local_8,sStack_a),CONCAT22(sStack_a,local_c));
          }
        }
      }
    }
  }
  return;
}

/* 0043b120 | msgProdArmy | decompiled */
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
  uVar10 = (ushort)(byte)(&DAT_00537ed1)[iVar1];
  cVar3 = (&DAT_0053c4f0)[((short)uVar10 * 0x10 + (int)(short)param_2) * 0xfc];
  local_a = 0;
  if (0 < param_3) {
    do {
      uVar4 = CONCAT13(uStack_c,CONCAT21(sStack_e,cVar3 == '\x04'));
      sVar6 = msgFreeXY(uVar10,CONCAT22((short)((uint)&sStack_e >> 0x10),
                                        (&DAT_00537e2c)[iVar7 * 0x6f]),
                        CONCAT22((short)((uint)uVar4 >> 0x10),(&DAT_00537e2e)[iVar7 * 0x6f]),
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
               (&DAT_00503e58 +
               CONCAT11(uStack_b,uStack_c) * 10 + (sStack_e * 10 << (DAT_00503e06 & 0x1f)));
      uVar9 = *puVar2 | 0x8000;
      *puVar2 = uVar9;
      *puVar2 = (uVar10 << 10 ^ uVar9) & 0x3c00 ^ uVar9;
      findProdStats(param_1,CONCAT22((short)((uint)puVar2 >> 0x10),
                                     (ushort)(byte)(&DAT_00537ed1)[iVar1]),param_2,&local_8);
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
      puVar8[9] = ((ushort)(local_2 != '\0') * 0x2000 ^ puVar8[9]) & 0x2000 ^ puVar8[9];
      *(undefined1 *)((int)puVar8 + 0xb) = 0;
      if (param_5 != '\0') {
        *(undefined1 *)((int)puVar8 + 0xb) = 1;
      }
      if (((&DAT_00537f08)[iVar1] != '\0') && ((short)param_2 < 8)) {
        puVar8[7] = puVar8[7] & 0x7fff;
        *(undefined1 *)(puVar8 + 4) = 1;
      }
      local_a = local_a + 1;
    } while (local_a < param_3);
  }
  if ((&DAT_00537f07)[iVar1] != '\0') {
    autoCleanCityArmies(param_1);
  }
  return;
}

/* 0043b390 | msgVectorArmy | decompiled */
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
  
  uVar1 = (&DAT_00537ed1)[(short)param_1 * 0xde];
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
    if ((&DAT_00537f08)[(short)param_1 * 0xde] != '\0') {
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

/* 0043b510 | msgFreeXY | decompiled */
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
    sVar6 = *(short *)(&DAT_004fabc0 + local_c * 2) + param_2;
    sVar7 = *(short *)(&DAT_004fabf8 + local_c * 2) + param_3;
    puVar1 = (ushort *)(&DAT_00503e58 + sVar6 * 10 + (sVar7 * 10 << (DAT_00503e06 & 0x1f)));
    uVar4 = *puVar1;
    uVar5 = CONCAT22(sVar6 >> 0xf,uVar4);
    if ((uVar4 & 0x8000) == 0) {
LAB_0043b5b9:
      bVar2 = true;
    }
    else {
      uVar5 = CONCAT22(sVar6 >> 0xf,uVar4) & 0xffff3c00;
      uVar4 = (ushort)uVar5 >> 10;
      uVar5 = CONCAT22((short)(uVar5 >> 0x10),uVar4);
      if (((uint)uVar4 == (int)param_1) &&
         (uVar5 = countArmy(CONCAT22(uStack_8,sVar6),sVar7,0),
         (short)uVar5 < *(short *)(&DAT_00536c08 + param_1 * 0x1f8))) goto LAB_0043b5b9;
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
           (((param_6 == '\0' && ((&DAT_00535f0c)[(*puVar1 & 0x1f) * 0x2c] == 1)) ||
            ((param_6 == '\0' && ((&DAT_00535f0c)[(*puVar1 & 0x1f) * 0x2c] == 4)))))))) ||
         ((bVar2 = true, (char)uVar5 == '\0' && ((&DAT_00535f0c)[(*puVar1 & 0x1f) * 0x2c] == 5)))) {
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

/* 0043b6d0 | findProdStats | decompiled */
undefined4 findProdStats(short param_1,ushort param_2,short param_3,char *param_4)

{
  int iVar1;
  char cVar2;
  short sVar3;
  undefined *puVar4;
  uint unaff_EBX;
  uint uVar5;
  ushort local_12;
  undefined2 local_10;
  
  if (param_1 < 0) {
    local_12 = param_2;
  }
  else {
    local_12 = (ushort)(byte)(&DAT_00537ed1)[param_1 * 0xde];
    if ((&DAT_00537ed0)[param_1 * 0xde] == '\0') {
      local_12 = param_2;
    }
  }
  if (param_3 < 0) {
    puVar4 = &DAT_0056834c + param_3 * -0xfc;
  }
  else {
    puVar4 = &DAT_0053c410 + ((short)local_12 * 0x10 + (int)param_3) * 0xfc;
  }
  *param_4 = puVar4[0x9a];
  param_4[1] = puVar4[0x9b];
  param_4[2] = puVar4[0x9c];
  param_4[3] = puVar4[0x9d];
  param_4[4] = puVar4[0x9e];
  cVar2 = puVar4[0x9f];
  param_4[6] = '\0';
  param_4[5] = cVar2;
  if ((-1 < param_1) && (uVar5 = unaff_EBX & 0xffff0000, 0 < DAT_0055acb4)) {
    do {
      iVar1 = (short)uVar5 * 0x96;
      if (((&DAT_0055ad4b)[iVar1] == '\0') && (sVar3 = getSiteCity(uVar5), sVar3 == param_1)) {
        local_10 = (undefined2)
                   *(undefined4 *)(&DAT_0055ca1c + (uint)(byte)(&DAT_0055ad4a)[iVar1] * 0x2e);
        cVar2 = (char)((uint)*(undefined4 *)
                              (&DAT_0055ca1c + (uint)(byte)(&DAT_0055ad4a)[iVar1] * 0x2e) >> 0x10);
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
      sVar3 = (short)uVar5 + 1;
      uVar5 = CONCAT22((short)(uVar5 >> 0x10),sVar3);
    } while (sVar3 < DAT_0055acb4);
  }
  if ((*(byte *)((int)&DAT_00536bf0 + (short)local_12 * 0x1f8 + 2) & 0x20) != 0) {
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
  return CONCAT31((int3)(char)(local_12 >> 8),1);
}

/* 0043b930 | msgSideProduction | decompiled */
void msgSideProduction(short param_1)

{
  ushort *puVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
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
  
  bVar13 = DAT_00537ce8 == param_1;
  sinkNonBoats(param_1);
  if (bVar13) {
    DAT_0055fda0 = 0;
    DAT_0055fda2 = param_1;
  }
  sVar12 = 1;
  if (1 < DAT_0054fe50) {
    do {
      iVar5 = (int)sVar12;
      iVar6 = iVar5 * 0x1c;
      if ((*(byte *)((int)&DAT_0054fe62 + iVar6 + 1) & 0x40) != 0) {
        uVar9 = (uint)param_1;
        unaff_EBX = ((ushort)(&DAT_0054fe5e)[iVar5 * 0xe] & 0xffff01e0) >> 5;
        if ((unaff_EBX == uVar9) && (*(short *)(&DAT_0054fe52 + iVar6) == -1)) {
          cVar2 = (&DAT_0054fe5c)[iVar6];
          sVar11 = (short)cVar2;
          unaff_EBX = 0;
          if (sVar11 == -1) {
            sprintf(local_50,s_Illegal_army__hero__d__side__d_v_004fac6c,
                    (uint)(((&DAT_0054fe5e)[iVar5 * 0xe] & 0x1f) == 0x10),uVar9);
            msgDelArmy(sVar12,0);
          }
          else {
            iVar10 = (int)sVar11;
            iVar4 = iVar10 * 0xde;
            if (((byte)(&DAT_00537ed1)[iVar4] == uVar9) && ((&DAT_00537ed0)[iVar4] != '\0')) {
              sVar11 = msgFreeXY(param_1,CONCAT22((short)((uint)iVar4 >> 0x10),
                                                  (&DAT_00537e2c)[iVar10 * 0x6f]),
                                 CONCAT22((short)((uint)&local_5a >> 0x10),
                                          (&DAT_00537e2e)[iVar10 * 0x6f]),&local_58,&local_5a,0);
              if (sVar11 == 0) {
                msgDelArmy(sVar12,0);
              }
              else {
                *(short *)(&DAT_0054fe52 + iVar6) = local_58;
                *(short *)(&DAT_0054fe54 + iVar6) = local_5a;
                bVar3 = DAT_00503e06 & 0x1f;
                *(undefined2 *)((int)&DAT_0054fe56 + iVar6 + 2) = 0xffff;
                puVar1 = (ushort *)(&DAT_00503e58 + local_58 * 10 + (local_5a * 10 << bVar3));
                uVar8 = *puVar1 | 0x8000;
                *puVar1 = uVar8;
                *puVar1 = (param_1 << 10 ^ uVar8) & 0x3c00 ^ uVar8;
                if ((bVar13) && (DAT_0055fda0 < 100)) {
                  (&DAT_0055fda4)[DAT_0055fda0 * 4] = cVar2;
                  (&DAT_0055fda5)[DAT_0055fda0 * 4] = 1;
                  (&DAT_0055fda6)[DAT_0055fda0 * 4] = (byte)(&DAT_0054fe5e)[iVar5 * 0xe] & 0x1f;
                  (&DAT_0055fda7)[DAT_0055fda0 * 4] = (&DAT_0054fe5b)[iVar6];
                  DAT_0055fda0 = DAT_0055fda0 + 1;
                }
              }
            }
            else if ((char)(&DAT_0054fe5b)[iVar6] == sVar11) {
              msgDelArmy(sVar12,0);
            }
            else {
              *(undefined2 *)(&DAT_0054fe52 + iVar6) = 0xfffe;
              *(undefined2 *)(&DAT_0054fe54 + iVar6) = 0xfffe;
              (&DAT_0054fe5c)[iVar6] = (&DAT_0054fe5b)[iVar6];
              uVar8 = (&DAT_0054fe5e)[iVar5 * 0xe];
              sVar11 = cTurn_GetCurrentTurn((uVar8 & 0x1e0) >> 5,(int)(char)(&DAT_0054fe5b)[iVar6]);
              sprintf(local_50,s_msgSideProduction__Bounce__Hero___004fac2c,
                      (uint)((uVar8 & 0x1f) == 0x10),(int)sVar11);
            }
          }
        }
      }
      sVar12 = sVar12 + 1;
    } while (sVar12 < DAT_0054fe50);
  }
  sVar12 = 1;
  if (1 < DAT_0054fe50) {
    do {
      iVar6 = (int)sVar12;
      iVar5 = iVar6 * 0x1c;
      if (((((&DAT_0054fe62)[iVar6 * 0xe] & 0x4000) != 0) &&
          (unaff_EBX = (uint)(((&DAT_0054fe5e)[iVar6 * 0xe] & 0x1e0) >> 5),
          unaff_EBX == (int)param_1)) && (*(short *)(&DAT_0054fe52 + iVar5) == -2)) {
        *(undefined2 *)(&DAT_0054fe52 + iVar5) = 0xffff;
        *(undefined2 *)(&DAT_0054fe54 + iVar5) = 0xffff;
      }
      sVar12 = sVar12 + 1;
    } while (sVar12 < DAT_0054fe50);
  }
  sVar12 = 1;
  if (1 < DAT_0054fe50) {
    do {
      iVar5 = (int)sVar12;
      iVar6 = iVar5 * 0x1c;
      if (((((&DAT_0054fe62)[iVar5 * 0xe] & 0x4000) != 0) &&
          (unaff_EBX = (uint)(((&DAT_0054fe5e)[iVar5 * 0xe] & 0x1e0) >> 5),
          unaff_EBX == (int)param_1)) && (*(short *)(&DAT_0054fe52 + iVar6) == -3)) {
        *(undefined2 *)(&DAT_0054fe52 + iVar6) = 0xfffe;
        *(undefined2 *)(&DAT_0054fe54 + iVar6) = 0xfffe;
      }
      sVar12 = sVar12 + 1;
    } while (sVar12 < DAT_0054fe50);
  }
  sVar12 = 1;
  if (1 < DAT_0054fe50) {
    do {
      iVar5 = (int)sVar12;
      iVar6 = iVar5 * 0x1c;
      if (((((&DAT_0054fe62)[iVar5 * 0xe] & 0x4000) != 0) &&
          (unaff_EBX = (uint)(((&DAT_0054fe5e)[iVar5 * 0xe] & 0x1e0) >> 5),
          unaff_EBX == (int)param_1)) && (*(short *)(&DAT_0054fe52 + iVar6) == -4)) {
        *(undefined2 *)(&DAT_0054fe52 + iVar6) = 0xfffd;
        *(undefined2 *)(&DAT_0054fe54 + iVar6) = 0xfffd;
      }
      sVar12 = sVar12 + 1;
    } while (sVar12 < DAT_0054fe50);
  }
  sVar12 = 1;
  if (1 < DAT_0054fe50) {
    do {
      iVar5 = (int)sVar12;
      iVar6 = iVar5 * 0x1c;
      if (((((&DAT_0054fe62)[iVar5 * 0xe] & 0x4000) != 0) &&
          (unaff_EBX = (uint)(((&DAT_0054fe5e)[iVar5 * 0xe] & 0x1e0) >> 5),
          unaff_EBX == (int)param_1)) && (*(short *)(&DAT_0054fe52 + iVar6) == -5)) {
        *(undefined2 *)(&DAT_0054fe52 + iVar6) = 0xfffc;
        *(undefined2 *)(&DAT_0054fe54 + iVar6) = 0xfffc;
      }
      sVar12 = sVar12 + 1;
    } while (sVar12 < DAT_0054fe50);
  }
  uVar9 = unaff_EBX & 0xffff0000;
  if (0 < DAT_00537e2a) {
    sStack_54 = param_1;
    sStack_52 = param_1 >> 0xf;
    do {
      sVar12 = (short)uVar9;
      iVar6 = sVar12 * 0xde;
      if (((uint)(byte)(&DAT_00537ed1)[sVar12 * 0xde] == CONCAT22(sStack_52,sStack_54)) &&
         ((&DAT_00537ed0)[iVar6] != '\0')) {
        bVar3 = (&DAT_00537f04)[iVar6];
        if (bVar3 < 2) {
          if (bVar3 == 1) {
            if (((&DAT_00537f05)[iVar6] == '\0') || (cVar2 = (&DAT_00537f06)[iVar6], cVar2 == -1)) {
              msgProdArmy(uVar9,(&DAT_00537f03)[iVar6],1,1,0);
              uVar7 = extraout_var_01;
joined_r0x0043bf0b:
              if ((bVar13) && (DAT_0055fda0 < 100)) {
                (&DAT_0055fda4)[DAT_0055fda0 * 4] = (char)uVar9;
                (&DAT_0055fda5)[DAT_0055fda0 * 4] = 0;
                iVar5 = (int)DAT_0055fda0;
                (&DAT_0055fda6)[iVar5 * 4] = (&DAT_00537f03)[iVar6];
                (&DAT_0055fda7)[DAT_0055fda0 * 4] = 0;
LAB_0043bf53:
                uVar7 = (undefined2)((uint)iVar5 >> 0x10);
                DAT_0055fda0 = DAT_0055fda0 + 1;
              }
            }
            else {
              cStack_55 = cVar2 >> 7;
              iVar5 = (short)cVar2 * 0xde;
              local_56 = cVar2;
              if (((uint)(byte)(&DAT_00537ed1)[iVar5] != CONCAT22(sStack_52,sStack_54)) ||
                 ((&DAT_00537ed0)[iVar5] == '\0')) {
                msgProdArmy(uVar9,(&DAT_00537f03)[iVar6],1,1,0);
                (&DAT_00537f05)[iVar6] = 1;
                (&DAT_00537f06)[iVar6] = 0xff;
                uVar7 = extraout_var_00;
                goto joined_r0x0043bf0b;
              }
              msgVectorArmy(uVar9,CONCAT22((short)((uint)iVar5 >> 0x10),
                                           (ushort)(byte)(&DAT_00537f03)[iVar6]),
                            CONCAT22(sStack_54,(short)cVar2));
              uVar7 = extraout_var;
              if ((bVar13) && (DAT_0055fda0 < 100)) {
                (&DAT_0055fda4)[DAT_0055fda0 * 4] = (char)uVar9;
                (&DAT_0055fda5)[DAT_0055fda0 * 4] = 2;
                iVar5 = (int)DAT_0055fda0;
                (&DAT_0055fda6)[iVar5 * 4] = (&DAT_00537f03)[iVar6];
                (&DAT_0055fda7)[DAT_0055fda0 * 4] = local_56;
                goto LAB_0043bf53;
              }
            }
            msgCityProduction(uVar9,CONCAT22(uVar7,(ushort)(byte)(&DAT_00537f03)[iVar6]));
          }
        }
        else {
          (&DAT_00537f04)[iVar6] = bVar3 - 1;
        }
      }
      uVar9 = CONCAT22((short)(uVar9 >> 0x10),sVar12 + 1);
    } while ((short)(sVar12 + 1) < DAT_00537e2a);
  }
  if (DAT_00537ce8 == param_1) {
    DAT_004fabb8 = 0;
  }
  return;
}

/* 0043bf90 | msgVectorGroup | decompiled */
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
  sVar3 = (&DAT_0056ea90)[iVar7 * 0x278];
  if (sVar3 != 0) {
    iVar5 = sVar3 * 0x1c;
    sVar3 = getCityAt(CONCAT22((short)((uint)iVar5 >> 0x10),*(undefined2 *)(&DAT_0054fe52 + iVar5)),
                      CONCAT22(sVar3 >> 0xf,*(undefined2 *)(&DAT_0054fe54 + iVar5)));
    if (-1 < sVar3) {
      cVar1 = (&DAT_00537f06)[sVar3 * 0xde];
      if (-1 < cVar1) {
        sVar4 = getVectoringDistance
                          (sVar3,CONCAT22((short)((uint)(sVar3 * 0x6f) >> 0x10),(short)cVar1));
        if (sVar4 == 0) {
          sVar4 = -2;
        }
        sVar6 = 0;
        sVar2 = (&DAT_0056eaa8)[iVar7 * 0x278];
        if (0 < sVar2) {
          do {
            iVar5 = (int)sVar6;
            sVar6 = sVar6 + 1;
            iVar5 = *(short *)(&DAT_0056ea94 + (iVar5 + iVar7 * 0x278) * 2) * 0x1c;
            (&DAT_0054fe5c)[iVar5] = (&DAT_00537f06)[sVar3 * 0xde];
            *(short *)(&DAT_0054fe52 + iVar5) = sVar4;
            *(short *)(&DAT_0054fe54 + iVar5) = sVar4;
            (&DAT_0054fe5b)[iVar5] = (char)sVar3;
            (&DAT_0054fe5a)[iVar5] = 0;
          } while (sVar6 < sVar2);
        }
        msgCommandDeselect(param_1);
        recalcMap();
      }
    }
  }
  return;
}

/* 0043c0a0 | msgVectorGroupToCity | decompiled */
void msgVectorGroupToCity(undefined4 param_1,undefined4 param_2)

{
  short sVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  short sVar5;
  int iVar6;
  
  iVar6 = (int)(short)param_1;
  sVar2 = (&DAT_0056ea90)[iVar6 * 0x278];
  if (sVar2 != 0) {
    iVar4 = sVar2 * 0x1c;
    sVar2 = getCityAt(CONCAT22((short)((uint)iVar4 >> 0x10),*(undefined2 *)(&DAT_0054fe52 + iVar4)),
                      CONCAT22(sVar2 >> 0xf,*(undefined2 *)(&DAT_0054fe54 + iVar4)));
    if ((-1 < sVar2) && (-1 < (short)param_2)) {
      sVar3 = getVectoringDistance(sVar2,param_2);
      if (sVar3 == 0) {
        sVar3 = -2;
      }
      sVar5 = 0;
      sVar1 = (&DAT_0056eaa8)[iVar6 * 0x278];
      if (0 < sVar1) {
        do {
          iVar4 = (int)sVar5;
          sVar5 = sVar5 + 1;
          iVar4 = *(short *)(&DAT_0056ea94 + (iVar4 + iVar6 * 0x278) * 2) * 0x1c;
          (&DAT_0054fe5c)[iVar4] = (undefined1)param_2;
          *(short *)(&DAT_0054fe52 + iVar4) = sVar3;
          *(short *)(&DAT_0054fe54 + iVar4) = sVar3;
          (&DAT_0054fe5b)[iVar4] = (char)sVar2;
          (&DAT_0054fe5a)[iVar4] = 0;
        } while (sVar5 < sVar1);
      }
      msgCommandDeselect(param_1);
      recalcMap();
    }
  }
  return;
}

/* 0043c190 | doSideProduction | decompiled */
void doSideProduction(undefined4 param_1)

{
  DAT_004fabb8 = '\x01';
  ccSideProduction(param_1);
  while (DAT_004fabb8 != '\0') {
    xcSage_xOneLoop(0);
  }
  return;
}

/* 0043c1d0 | msgSideProductionDropout | decompiled */
void msgSideProductionDropout(short param_1)

{
  if (param_1 == 0) {
    DAT_004fabb8 = 0;
  }
  return;
}

/* 0043c1e0 | sinkNonBoats | decompiled */
void sinkNonBoats(undefined2 param_1)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  short sVar4;
  
  bVar1 = false;
  sVar4 = 1;
  bVar2 = false;
  if (1 < DAT_0054fe50) {
    do {
      bVar1 = bVar2;
      cVar3 = isNonBoatOverWater(param_1,sVar4);
      if (cVar3 != '\0') {
        bVar1 = true;
        msgDelArmy(sVar4,0);
      }
      sVar4 = sVar4 + 1;
      bVar2 = bVar1;
    } while (sVar4 < DAT_0054fe50);
  }
  if (bVar1) {
    playFX(0xd,0xffffffff);
  }
  return;
}

/* 0043c240 | isNonBoatOverWater | decompiled */
undefined4 isNonBoatOverWater(short param_1,undefined4 param_2)

{
  int iVar1;
  ushort *puVar2;
  bool bVar3;
  short sVar4;
  short sVar5;
  ushort uVar6;
  short sVar7;
  undefined4 uVar8;
  undefined *puVar9;
  int iVar10;
  uint uVar11;
  short asStackY_10010 [32750];
  short local_10 [8];
  
  uVar8 = 0;
  iVar10 = (int)(short)param_2;
  iVar1 = iVar10 * 0x1c;
  if ((*(byte *)((int)&DAT_0054fe62 + iVar1 + 1) & 0x40) != 0) {
    uVar6 = (&DAT_0054fe5e)[iVar10 * 0xe];
    uVar11 = (uint)param_1;
    if (((((uVar6 & 0x1e0) >> 5 == uVar11) && (-1 < *(short *)(&DAT_0054fe52 + iVar1))) &&
        (sVar4 = *(short *)(&DAT_0054fe54 + iVar1), -1 < sVar4)) &&
       (((&DAT_0054fe64)[iVar1] & 8) == 0)) {
      puVar2 = (ushort *)
               (&DAT_00503e58 +
               *(short *)(&DAT_0054fe52 + iVar1) * 10 + (sVar4 * 10 << (DAT_00503e06 & 0x1f)));
      if ((&DAT_00535f0c)[(*puVar2 & 0x1f) * 0x2c] != 1) {
        return 0;
      }
      if ((*puVar2 & 0x4000) != 0) {
        return 0;
      }
      if (((byte)(puVar2[1] >> 8) & 7) == 1) {
        return 0;
      }
      bVar3 = false;
      sVar4 = countArmy(*(undefined2 *)(&DAT_0054fe52 + iVar1),sVar4,local_10);
      if (((byte)uVar6 & 0x1f) == 0x10) {
        sVar5 = findHeroFly(param_2);
        if (sVar5 != 0) {
          return 0;
        }
        sVar5 = 0;
        if (0 < sVar4) {
          do {
            sVar7 = local_10[sVar5];
            if ((short)param_2 != sVar7) {
              iVar10 = sVar7 * 0x1c;
              if ((&DAT_0054fe5a)[iVar10] == (&DAT_0054fe5a)[iVar1]) {
                uVar6 = (&DAT_0054fe5e)[sVar7 * 0xe] & 0x1f;
                if (uVar6 == 0x10) {
                  sVar7 = findHeroFly(sVar7);
                  if (sVar7 != 0) {
LAB_0043c414:
                    bVar3 = true;
                    break;
                  }
                }
                else {
                  if (((&DAT_0054fe5d)[iVar10] & 2) == 0) {
                    puVar9 = &DAT_0053c410 + ((uint)uVar6 + uVar11 * 0x10) * 0xfc;
                  }
                  else {
                    puVar9 = &DAT_00568448 + (uint)uVar6 * 0xfc;
                  }
                  if (puVar9[0xe0] == '\x04') goto LAB_0043c414;
                }
              }
            }
            sVar5 = sVar5 + 1;
          } while (sVar5 < sVar4);
        }
        if (bVar3) {
          return 0;
        }
      }
      else {
        if (((&DAT_0054fe5d)[iVar1] & 2) == 0) {
          puVar9 = &DAT_0053c410 +
                   (uVar11 * 0x10 + ((ushort)(&DAT_0054fe5e)[iVar10 * 0xe] & 0x1f)) * 0xfc;
        }
        else {
          puVar9 = &DAT_00568448 + ((ushort)(&DAT_0054fe5e)[iVar10 * 0xe] & 0x1f) * 0xfc;
        }
        if (puVar9[0xe0] == '\x04') {
          return 0;
        }
      }
      bVar3 = false;
      sVar5 = 0;
      if (0 < sVar4) {
        do {
          if ((((byte)(&DAT_0054fe5e)[local_10[sVar5] * 0xe] & 0x1f) == 0x10) &&
             (sVar7 = findHeroFly(CONCAT22(sVar5 >> 0xf,local_10[sVar5])), sVar7 == 2)) {
            bVar3 = true;
            break;
          }
          sVar5 = sVar5 + 1;
        } while (sVar5 < sVar4);
      }
      if (bVar3) {
        return 0;
      }
      uVar8 = 1;
    }
  }
  return uVar8;
}

/* 0043c4f0 | activateNeutralCity | decompiled */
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
  
  if ((DAT_0053c392 & 1) != 0) {
    iVar7 = (int)param_1;
    iVar1 = iVar7 * 0xde;
    if (((&DAT_00537f04)[iVar1] == '\0') && ((&DAT_00537efe)[iVar1] != '\0')) {
      sVar3 = countArmy(CONCAT22((short)((uint)(iVar7 * 0x6f) >> 0x10),(&DAT_00537e2c)[iVar7 * 0x6f]
                                ),
                        CONCAT22((short)((uint)(iVar7 * 0x25) >> 0x10),(&DAT_00537e2e)[iVar7 * 0x6f]
                                ),0);
      sVar4 = countArmy((&DAT_00537e2c)[iVar7 * 0x6f] + 1,
                        CONCAT22(extraout_var,(&DAT_00537e2e)[iVar7 * 0x6f]),0);
      sVar5 = countArmy(CONCAT22(extraout_var_00,(&DAT_00537e2c)[iVar7 * 0x6f]),
                        (&DAT_00537e2e)[iVar7 * 0x6f] + 1,0);
      sVar6 = countArmy((&DAT_00537e2c)[iVar7 * 0x6f] + 1,(&DAT_00537e2e)[iVar7 * 0x6f] + 1,0);
      if ((int)(short)(sVar3 + sVar4 + sVar5 + sVar6) < (int)((byte)(&DAT_00537ed0)[iVar1] + 3)) {
        sVar3 = cTurn_GetCurrentTurn();
        sVar3 = (short)((int)sVar3 % (int)(uint)(byte)(&DAT_00537efe)[iVar1]);
        uVar2 = (&DAT_00537eff)[iVar1 + sVar3];
        findProdStats(param_1,CONCAT22(sVar3 >> 0xf,(ushort)(byte)(&DAT_00537ed1)[iVar1]),uVar2,
                      local_8);
        (&DAT_00537f03)[iVar1] = uVar2;
        (&DAT_00537f04)[iVar1] = local_5;
      }
    }
  }
  return;
}

/* 0043c620 | doNeutralProduction | decompiled */
void doNeutralProduction(void)

{
  byte bVar1;
  int iVar2;
  short sVar3;
  uint unaff_ESI;
  uint uVar4;
  
  uVar4 = unaff_ESI & 0xffff0000;
  if (0 < DAT_00537e2a) {
    do {
      iVar2 = (short)uVar4 * 0xde;
      if (((7 < (byte)(&DAT_00537ed1)[iVar2]) && ((&DAT_00537ed0)[iVar2] != '\0')) &&
         (bVar1 = (&DAT_00537f04)[iVar2], bVar1 != 0)) {
        if (bVar1 < 2) {
          (&DAT_00537f04)[iVar2] = 0;
          msgProdArmy(uVar4,CONCAT22((short)((uint)iVar2 >> 0x10),
                                     (ushort)(byte)(&DAT_00537f03)[iVar2]),1,0,0);
          activateNeutralCity(uVar4);
        }
        else {
          (&DAT_00537f04)[iVar2] = bVar1 - 1;
        }
      }
      sVar3 = (short)uVar4 + 1;
      uVar4 = CONCAT22((short)(uVar4 >> 0x10),sVar3);
    } while (sVar3 < DAT_00537e2a);
  }
  return;
}

/* 0043c6a0 | doExplorePhase | decompiled */
void doExplorePhase(void)

{
  char *pcVar1;
  int iVar2;
  undefined2 extraout_var;
  undefined4 uVar3;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  short sVar4;
  short sVar5;
  
  sVar4 = 0;
  if ((DAT_0053c38c._2_1_ & 0x10) != 0) {
    clearPrintMatrix();
    DAT_005369c8 = 2;
    updateHiddenStatus();
    DAT_005369e8 = 0;
    if (DAT_00537e2a != 0) {
      sVar5 = DAT_00537e2a;
      do {
        sVar5 = sVar5 + -1;
        if ((uint)(byte)(&DAT_00537ed1)[sVar5 * 0xde] == (int)DAT_004fb0ec) {
          sVar4 = sVar4 + 1;
        }
        if (((&DAT_0056233e)[DAT_004fb0ec * 0x49a + (int)sVar5] & 1) != 0) {
          DAT_005369e8 = DAT_005369e8 + 1;
        }
      } while (sVar5 != 0);
    }
    checkAndFreeCurrentExplorers();
    sVar5 = DAT_005369e8;
    if (DAT_005369e8 == 0) {
      sprintf(&DAT_00564d90,s_Explored_expose___d__004facbc,
              (uint)*(byte *)(DAT_004fb0ec * 0x49a + 0x56218f));
      uVar3 = CONCAT22(extraout_var,DAT_005369c8);
      DAT_005369c8 = DAT_005369c8 + 1;
      setupPrintMatrix(uVar3,&DAT_00564d90);
      uVar3 = CONCAT22(extraout_var_01,DAT_004fb0ec);
      pcVar1 = (char *)(DAT_004fb0ec * 0x49a + 0x56218f);
      if (*pcVar1 == '\0') {
        *pcVar1 = '\x01';
        exposeMap(uVar3);
        return;
      }
    }
    else {
      iVar2 = sVar4 + 1;
      *(undefined1 *)(DAT_004fb0ec * 0x49a + 0x56218f) = 0;
      if (4 < iVar2) {
        iVar2 = 5;
      }
      DAT_005369e4 = (short)iVar2;
      sprintf(&DAT_00564d90,s_In_explore_phase___hidden_cities_004fac98,(int)sVar5);
      uVar3 = CONCAT22(extraout_var_00,DAT_005369c8);
      DAT_005369c8 = DAT_005369c8 + 1;
      sVar4 = 0;
      setupPrintMatrix(uVar3,&DAT_00564d90);
      if (0 < DAT_005369e4) {
        do {
          sVar5 = recruitNewExplorer();
          if (sVar5 == 0) break;
          sVar4 = sVar4 + 1;
        } while (sVar4 < DAT_005369e4);
      }
      if (DAT_005369ec != 0) {
        doSearchPhase();
      }
    }
  }
  return;
}

/* 0043c870 | checkAndFreeCurrentExplorers | decompiled */
void checkAndFreeCurrentExplorers(void)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  short sVar4;
  undefined2 extraout_var;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  short sVar9;
  bool bVar10;
  short local_2;
  
  DAT_005369ec = 0;
  local_2 = 4;
  do {
    uVar6 = (uint)DAT_004fb0ec;
    sVar4 = *(short *)(&DAT_00562180 + (uVar6 * 0x24d + (int)local_2) * 2);
    if (sVar4 != 0) {
      iVar3 = sVar4 * 0x1c;
      uVar2 = (&DAT_0054fe5e)[sVar4 * 0xe];
      sVar9 = *(short *)(&DAT_0054fe52 + iVar3);
      bVar1 = (&DAT_0054fe6d)[iVar3];
      clearArmyTask(CONCAT22((short)(uVar6 * 0x93 >> 0x10),sVar4));
      if ((bVar1 & 0x3c) == 0 &&
          (((byte)uVar2 & 0x1f) != 0x10 && (-1 < sVar9 && (uVar2 & 0x1e0) >> 5 == uVar6))) {
        DAT_005369ec = DAT_005369ec + 1;
      }
      else {
        *(undefined2 *)(&DAT_00562180 + (DAT_004fb0ec * 0x24d + (int)local_2) * 2) = 0;
      }
    }
    bVar10 = local_2 != 0;
    local_2 = local_2 + -1;
  } while (bVar10);
  sprintf(&DAT_00564d90,s__d_Explorers_currently_active_004facd4,(int)DAT_005369ec);
  uVar5 = CONCAT22(extraout_var,DAT_005369c8);
  DAT_005369c8 = DAT_005369c8 + 1;
  setupPrintMatrix(uVar5,&DAT_00564d90);
  sVar4 = 4;
  do {
    (&DAT_005369d0)[sVar4] = 0;
    bVar10 = sVar4 != 0;
    *(undefined1 *)(sVar4 + 0x5369da) = 0x50;
    sVar4 = sVar4 + -1;
  } while (bVar10);
  iVar8 = (int)DAT_004fb0ec;
  sVar9 = 0;
  iVar3 = iVar8 * 0x24d;
  sVar4 = 4;
  do {
    if (*(short *)(&DAT_00562180 + (sVar4 + iVar3) * 2) != 0) {
      iVar7 = (int)sVar9;
      sVar9 = sVar9 + 1;
      (&DAT_005369d0)[iVar7] = *(short *)(&DAT_00562180 + (sVar4 + iVar3) * 2);
    }
    bVar10 = sVar4 != 0;
    sVar4 = sVar4 + -1;
  } while (bVar10);
  sVar4 = 4;
  do {
    *(undefined2 *)(&DAT_00562180 + (iVar3 + sVar4) * 2) = 0;
    (&DAT_0056218a)[iVar8 * 0x49a + (int)sVar4] = 0x50;
    bVar10 = sVar4 != 0;
    sVar4 = sVar4 + -1;
  } while (bVar10);
  DAT_005369ec = 0;
  return;
}

/* 0043ca50 | recruitNewExplorer | decompiled */
undefined4 recruitNewExplorer(void)

{
  bool bVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  undefined4 uVar5;
  short sVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined2 extraout_var;
  short sVar10;
  short sVar11;
  bool bVar12;
  short local_2;
  
  sVar10 = 0;
  local_2 = 0;
  if (DAT_005369e8 <= DAT_005369ec) {
    return 0;
  }
  sVar11 = 1;
  sVar2 = 0;
  if (1 < DAT_0054fe50) {
    do {
      iVar4 = (int)sVar11;
      iVar9 = iVar4 * 0x1c;
      uVar7 = CONCAT22(sVar11 >> 0xf,(&DAT_0054fe5e)[iVar4 * 0xe]) & 0xffff01e0;
      sVar10 = sVar2;
      if (((((uVar7 >> 5 & 0x7ff) == (int)DAT_004fb0ec) && ((&DAT_0054fe67)[iVar9] == '\0')) &&
          (-1 < *(short *)(&DAT_0054fe52 + iVar9))) &&
         ((((byte)(&DAT_0054fe5e)[iVar4 * 0xe] & 0x1f) != 0x10 &&
          (((&DAT_0054fe6d)[iVar9] & 0x3c) == 0)))) {
        bVar1 = false;
        iVar8 = DAT_004fb0ec * 0x24d;
        sVar2 = 4;
        do {
          if (*(short *)(&DAT_00562180 + (sVar2 + iVar8) * 2) == sVar11) {
            bVar1 = true;
          }
          bVar12 = sVar2 != 0;
          sVar2 = sVar2 + -1;
        } while (bVar12);
        if (!bVar1) {
          uVar5 = findCityAt(CONCAT22((short)(uVar7 >> 0x10),*(undefined2 *)(&DAT_0054fe52 + iVar9))
                             ,CONCAT22((short)((uint)iVar8 >> 0x10),
                                       *(undefined2 *)(&DAT_0054fe54 + iVar9)),0);
          if ((short)uVar5 == -1) {
LAB_0043cbc5:
            sVar2 = 0;
            if (DAT_005369e8 < 0xb) {
              sVar2 = closestHiddenCity(*(undefined2 *)(&DAT_0054fe52 + iVar9),
                                        *(undefined2 *)(&DAT_0054fe54 + iVar9));
            }
            sVar3 = isArmyFlying(sVar11,DAT_004fb0ec);
            if (sVar3 != 0) {
              sVar2 = sVar2 + 100;
            }
            sVar3 = 5;
            do {
              sVar6 = sVar3 + -1;
              if (sVar3 == 0) goto LAB_0043cc25;
              sVar3 = sVar6;
            } while ((&DAT_005369d0)[sVar6] != sVar11);
            sVar2 = sVar2 + 0x14;
LAB_0043cc25:
            uVar7 = CONCAT22(extraout_var,(&DAT_0054fe5e)[iVar4 * 0xe]) & 0xffff001f;
            if ((ushort)(byte)(&DAT_00561ef6)[DAT_004fb0ec * 0x49a] == (ushort)uVar7) {
              sVar2 = sVar2 + 0x32;
            }
            sVar3 = getArmyValue(uVar7,0);
            if (local_2 < (short)(sVar2 + sVar3)) {
              local_2 = sVar2 + sVar3;
              sVar10 = sVar11;
            }
          }
          else {
            iVar8 = (int)(short)uVar5;
            if ((*(short *)(&DAT_0054fe52 + iVar9) != (&DAT_00537e2c)[iVar8 * 0x6f]) ||
               ((int)*(short *)(&DAT_0054fe54 + iVar9) - (int)(short)(&DAT_00537e2e)[iVar8 * 0x6f]
                != 1)) {
              sVar2 = idealGarrison(uVar5);
              if ((sVar2 == 0) ||
                 (((&DAT_00503e59)
                   [(short)(&DAT_00537e2c)[iVar8 * 0x6f] * 10 +
                    (((short)(&DAT_00537e2e)[iVar8 * 0x6f] * 5 + 5) * 2 << (DAT_00503e06 & 0x1f))] &
                  0x80) != 0)) goto LAB_0043cbc5;
            }
          }
        }
      }
      sVar11 = sVar11 + 1;
      sVar2 = sVar10;
    } while (sVar11 < DAT_0054fe50);
  }
  sVar2 = DAT_005369ec;
  if (sVar10 == 0) {
    return 0;
  }
  iVar9 = (int)DAT_004fb0ec;
  iVar4 = (int)DAT_005369ec;
  *(short *)(&DAT_00562180 + (iVar9 * 0x24d + iVar4) * 2) = sVar10;
  (&DAT_0056218a)[iVar9 * 0x49a + iVar4] = 0x50;
  uVar5 = CONCAT22(sVar2 >> 0xf,DAT_005369c8);
  DAT_005369c8 = DAT_005369c8 + 1;
  setupPrintMatrix(uVar5,&DAT_00564d90);
  DAT_005369ec = DAT_005369ec + 1;
  return 1;
}

/* 0043cd00 | closestHiddenCity | decompiled */
short closestHiddenCity(undefined2 param_1,undefined2 param_2)

{
  short sVar1;
  short sVar2;
  int iVar3;
  short sVar4;
  
  sVar1 = 10000;
  sVar4 = DAT_00537e2a;
  while (sVar4 != 0) {
    sVar4 = sVar4 + -1;
    iVar3 = (int)sVar4;
    if ((((&DAT_0056233e)[DAT_004fb0ec * 0x49a + iVar3] & 1) != 0) &&
       (sVar2 = lordsDistance(param_1,param_2,
                              CONCAT22((short)((uint)(iVar3 * 0xde) >> 0x10),
                                       (&DAT_00537e2c)[iVar3 * 0x6f]),
                              CONCAT22((short)((uint)(iVar3 * 0x25) >> 0x10),
                                       (&DAT_00537e2e)[iVar3 * 0x6f])), sVar2 < sVar1)) {
      sVar1 = sVar2;
    }
  }
  if (sVar1 != 10000) {
    return (0xfa - sVar1) * 2;
  }
  return 0;
}

/* 0043cda0 | doSearchPhase | decompiled */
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
    sVar2 = *(short *)(&DAT_00562180 + (DAT_004fb0ec * 0x24d + (int)sVar5) * 2);
    if (sVar2 != 0) {
      allocateHiddenCity(uVar6);
      bVar1 = (&DAT_0056218a)[DAT_004fb0ec * 0x49a + (int)sVar5];
      if (bVar1 != 0x50) {
        setTestArmy(sVar2);
        sVar4 = 0;
        while( true ) {
          sVar3 = newAttackThisCity(sVar2);
          if (sVar3 != 0) break;
          doArmySearch(sVar2,CONCAT22(sVar5 >> 0xf,(ushort)bVar1));
          if (((((&DAT_0054fe62)[sVar2 * 0xe] & 0x7f) < 9) ||
              (((byte)((ushort)(&DAT_0054fe60)[sVar2 * 0xe] >> 8) & 0x7f) < 5)) ||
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

/* 0043ce70 | allocateHiddenCity | decompiled */
void allocateHiddenCity(short param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  bool bVar3;
  short sVar4;
  short sVar5;
  int iVar6;
  int iVar7;
  undefined2 extraout_var;
  undefined4 uVar8;
  short sVar9;
  uint uVar10;
  bool bVar11;
  short local_8;
  short local_6;
  
  iVar6 = (int)param_1;
  sVar9 = *(short *)(&DAT_00562180 + (DAT_004fb0ec * 0x24d + iVar6) * 2);
  if (sVar9 != 0) {
    updateHiddenStatus();
    local_8 = 0;
    local_6 = -1;
    iVar7 = sVar9 * 0x1c;
    uVar1 = *(undefined2 *)(&DAT_0054fe52 + iVar7);
    uVar2 = *(undefined2 *)(&DAT_0054fe54 + iVar7);
    sVar9 = DAT_00537e2a;
    while (sVar9 != 0) {
      sVar9 = sVar9 + -1;
      uVar10 = (uint)sVar9;
      if (((&DAT_0056233e)[DAT_004fb0ec * 0x49a + uVar10] & 1) != 0) {
        bVar3 = false;
        sVar4 = 4;
        do {
          if ((byte)(&DAT_0056218a)[DAT_004fb0ec * 0x49a + (int)sVar4] == uVar10) {
            bVar3 = true;
          }
          bVar11 = sVar4 != 0;
          sVar4 = sVar4 + -1;
        } while (bVar11);
        if (!bVar3) {
          sVar4 = lordsDistance(CONCAT22(local_8,uVar1),CONCAT22(uVar1,uVar2),
                                CONCAT22((short)(uVar10 * 0x25 >> 0x10),
                                         (&DAT_00537e2c)[uVar10 * 0x6f]),
                                CONCAT22((short)(uVar10 * 9 >> 0x10),(&DAT_00537e2e)[uVar10 * 0x6f])
                               );
          sVar5 = xDice(1,0x14,0);
          sVar5 = (500 - sVar4) + sVar5;
          sVar4 = amIAtWarWith((&DAT_00537ed1)[uVar10 * 0xde]);
          if (sVar4 == 0) {
            sVar5 = sVar5 + 10;
          }
          if (local_8 < sVar5) {
            local_8 = sVar5;
            local_6 = sVar9;
          }
        }
      }
    }
    if (local_6 == -1) {
      *(undefined2 *)(&DAT_00562180 + (DAT_004fb0ec * 0x24d + iVar6) * 2) = 0;
      return;
    }
    iVar7 = (int)DAT_004fb0ec;
    (&DAT_0056218a)[iVar7 * 0x49a + iVar6] = (undefined1)local_6;
    sprintf(&DAT_00564d90,s_Army__d_allocated_City__s_004facf4,
            (int)*(short *)(&DAT_00562180 + (iVar7 * 0x24d + iVar6) * 2),
            &DAT_00537e30 + local_6 * 0xde);
    uVar8 = CONCAT22(extraout_var,DAT_005369c8);
    DAT_005369c8 = DAT_005369c8 + 1;
    setupPrintMatrix(uVar8,&DAT_00564d90);
  }
  return;
}

/* 0043d0a0 | doArmySearch | decompiled */
void doArmySearch(short param_1,short param_2)

{
  int iVar1;
  short sVar2;
  int iVar3;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined4 uVar4;
  int iVar5;
  undefined2 unaff_retaddr;
  short local_4;
  short sStack_2;
  
  iVar5 = (int)param_1;
  sStack_2 = *(short *)(&DAT_0054fe52 + iVar5 * 0x1c);
  iVar1 = iVar5 * 0x1c;
  local_4 = *(short *)(&DAT_0054fe54 + iVar1);
  iVar3 = (int)param_2;
  sVar2 = lordsDistance(CONCAT22(unaff_retaddr,sStack_2),CONCAT22(sStack_2,local_4),
                        CONCAT22((short)((uint)(iVar3 * 0x6f) >> 0x10),(&DAT_00537e2c)[iVar3 * 0x6f]
                                ),
                        CONCAT22((short)((uint)(iVar3 * 0x25) >> 0x10),(&DAT_00537e2e)[iVar3 * 0x6f]
                                ));
  if (sVar2 < 0xf) {
    newScanSearchMap(param_1,&sStack_2,&local_4,CONCAT22(extraout_var,(&DAT_00537e2c)[iVar3 * 0x6f])
                     ,(&DAT_00537e2e)[iVar3 * 0x6f]);
  }
  else {
    goDirectToCity();
  }
  sprintf(&DAT_00564d90,s_____Scan___d__Army__d_at___d___d_004fad10,
          (int)(short)(ushort)(sVar2 < 0xf),iVar5,(int)*(short *)(&DAT_0054fe52 + iVar1),
          (int)*(short *)(&DAT_0054fe54 + iVar1),(int)sStack_2,(int)local_4,
          (int)(short)(&DAT_00537e2c)[iVar3 * 0x6f],(int)(short)(&DAT_00537e2e)[iVar3 * 0x6f],
          &DAT_00537e30 + iVar3 * 0xde);
  uVar4 = CONCAT22(extraout_var_00,DAT_005369c8);
  DAT_005369c8 = DAT_005369c8 + 1;
  setupPrintMatrix(uVar4,&DAT_00564d90);
  printWaitOrEvent(2000);
  if ((*(short *)(&DAT_0054fe52 + iVar1) != sStack_2) ||
     (*(short *)(&DAT_0054fe54 + iVar1) != local_4)) {
    setGroupTask(2,0,0,0);
    moveArmy(CONCAT22(unaff_retaddr,sStack_2),CONCAT22(sStack_2,local_4),0);
  }
  return;
}

/* 0043d210 | newScanSearchMap | decompiled */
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
  uVar2 = ((&DAT_0054fe62)[(short)(&DAT_0056ea90)[DAT_004fb0ec * 0x278] * 0xe] & 0x7f) * 2;
  if (((&DAT_0054fe62)[(short)(&DAT_0056ea90)[DAT_004fb0ec * 0x278] * 0xe] & 0x7f) == 10 ||
      uVar2 < 0x14) {
    uVar2 = 0x14;
  }
  doCurrentBurst(uVar2);
  iVar4 = (param_1 * 8 - (int)param_1) * 4;
  sVar1 = *(short *)(&DAT_0054fe54 + iVar4);
  local_1a = *(short *)(&DAT_0054fe52 + iVar4) + -0x14;
  iVar4 = *(short *)(&DAT_0054fe52 + iVar4) + 0x14;
  if (local_1a < iVar4) {
    do {
      for (sVar6 = sVar1 + -0x14; (int)sVar6 < sVar1 + 0x14; sVar6 = sVar6 + 1) {
        if ((((-1 < local_1a) && (-1 < sVar6)) && (local_1a < DAT_00503e00)) &&
           ((sVar6 < DAT_00503e02 &&
            (sVar3 = getMapCost(CONCAT22(sVar6 >> 0xf,DAT_004fb0ec),CONCAT22(param_1,local_1a),sVar6
                               ), sVar3 != 0)))) {
          sVar3 = 0;
          iVar5 = local_1a + 2;
          sVar7 = local_1a + -2;
          if (sVar7 <= iVar5) {
            do {
              for (sVar8 = sVar6 + -2; (int)sVar8 <= sVar6 + 2; sVar8 = sVar8 + 1) {
                if (((-1 < sVar7) && (-1 < sVar8)) &&
                   ((sVar7 < DAT_00503e00 &&
                    ((sVar8 < DAT_00503e02 &&
                     ((1 << ((byte)DAT_004fb0ec & 0x1f) &
                      (uint)(byte)(&DAT_00503e5c)
                                  [sVar7 * 10 + (sVar8 * 10 << (DAT_00503e06 & 0x1f))]) == 0)))))) {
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
            sprintf(&DAT_00564d90,s_Searching_army__d___d___d__hidde_004fad50,0xffffcbeb,
                    (int)local_1a,(int)sVar6,(int)sVar3,(int)sVar7,(int)sVar8,(int)*param_2,
                    (int)*param_3,(int)local_1c);
            setupPrintMatrix(0x11,&DAT_00564d90);
            printWaitOrEvent(2000);
          }
        }
      }
      local_1a = local_1a + 1;
    } while (local_1a < iVar4);
  }
  return;
}

/* 0043d4c0 | goDirectToCity | decompiled */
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
        if ((((-1 < sVar5) && (-1 < sVar1)) && (sVar5 < DAT_00503e00)) &&
           ((sVar1 < DAT_00503e02 &&
            (sVar2 = getMapCost(CONCAT22(sVar1 >> 0xf,DAT_004fb0ec),sVar5,sVar1), sVar2 != 0)))) {
          local_1a = 0;
          sVar2 = sVar5 + -2;
          iVar3 = sVar5 + 2;
          if (sVar2 <= iVar3) {
            do {
              for (sVar4 = sVar1 + -2; (int)sVar4 <= sVar1 + 2; sVar4 = sVar4 + 1) {
                if (((-1 < sVar2) && (-1 < sVar4)) &&
                   ((sVar2 < DAT_00503e00 &&
                    ((sVar4 < DAT_00503e02 &&
                     ((1 << ((byte)DAT_004fb0ec & 0x1f) &
                      (uint)(byte)(&DAT_00503e5c)
                                  [sVar2 * 10 + (sVar4 * 10 << (DAT_00503e06 & 0x1f))]) == 0)))))) {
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
            sprintf(&DAT_00564d90,s_Searching_army__d___d___d__hidde_004fad50,0xffffcbeb,(int)sVar5,
                    (int)sVar1,(int)local_1a,(int)sVar2,(int)sVar4,(int)*param_2,(int)*param_3,
                    (int)local_1c);
            setupPrintMatrix(0x11,&DAT_00564d90);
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

/* 0043d700 | newAttackThisCity | decompiled */
undefined4 newAttackThisCity(undefined4 param_1)

{
  uint uVar1;
  short sVar2;
  short sVar3;
  undefined4 *puVar4;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined4 uVar5;
  undefined2 extraout_var_01;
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
    uVar1 = CONCAT22(uStack_8._2_2_,*(undefined2 *)((int)&DAT_0054fe62 + iVar7));
    sVar6 = 10000;
    unaff_ESI = unaff_ESI & 0xffff0000;
    uStack_8 = iVar7;
    doCurrentBurst(uVar1 & 0xffff007f);
    local_a = -1;
    if (0 < DAT_00537e2a) {
      do {
        sVar9 = (short)unaff_ESI;
        iVar8 = (int)sVar9;
        iVar7 = iVar8 * 0xde;
        if ((&DAT_00537ed0)[iVar7] != '\0') {
          if ((int)local_14 != (uint)(ushort)(byte)(&DAT_00537ed1)[iVar7]) {
            sVar2 = amIAtWarWith(CONCAT22((short)((uint)(iVar8 * 9) >> 0x10),
                                          (ushort)(byte)(&DAT_00537ed1)[iVar7]));
            if (sVar2 == 0) goto LAB_0043d86d;
          }
          if (((&DAT_0056233e)[(short)DAT_004fb0ec * 0x49a + iVar8] & 1) != 0) {
            sVar2 = isCityObserved(unaff_ESI,
                                   CONCAT22((short)((uint)((short)DAT_004fb0ec * 0x49) >> 0x10),
                                            DAT_004fb0ec));
            if (sVar2 == 0) goto LAB_0043d86d;
          }
          sVar2 = lowestMpAroundCity(unaff_ESI,local_1a,local_18,local_16,&local_12,DAT_004fb0ec);
          if (sVar2 != 0) {
            sVar2 = testThisCombat(CONCAT22(extraout_var,(&DAT_00537e2c)[iVar8 * 0x6f]),
                                   (&DAT_00537e2e)[iVar8 * 0x6f]);
            if (sVar2 < 0x5f) {
              sVar3 = amIAtWarWith((&DAT_00537ed1)[iVar7]);
              if (sVar3 == 0) goto LAB_0043d86d;
            }
            if ((0x4f < sVar2) && (((int)local_12 - (int)sVar2) + 100 < (int)sVar6)) {
              sVar6 = (local_12 - sVar2) + 100;
              local_a = sVar9;
            }
          }
        }
LAB_0043d86d:
        unaff_ESI = CONCAT22((short)(unaff_ESI >> 0x10),sVar9 + 1);
      } while ((short)(sVar9 + 1) < DAT_00537e2a);
    }
    if (local_a == -1) {
      return 0;
    }
    setGroupTask(4,CONCAT22((undefined2)uStack_8,local_a),0,0);
    iVar7 = (int)local_a;
    sStack_c = (&DAT_00537e2c)[iVar7 * 0x6f];
    local_e = (&DAT_00537e2e)[iVar7 * 0x6f];
    modifyCityXY(CONCAT22((short)((uint)&sStack_c >> 0x10),*(undefined2 *)(&DAT_0054fe52 + uStack_8)
                         ),
                 CONCAT22((short)((uint)&local_e >> 0x10),*(undefined2 *)(&DAT_0054fe54 + uStack_8))
                 ,&sStack_c,&local_e);
    puVar4 = &DAT_004f90bc;
    if (local_a != -1) {
      puVar4 = (undefined4 *)(&DAT_00537e30 + iVar7 * 0xde);
    }
    sprintf(&DAT_00564d90,s_Search_Army__d_capture_City___d__004fadac,local_4,(int)sStack_c,
            (int)local_e,iVar7,puVar4);
    uVar5 = CONCAT22(extraout_var_00,DAT_005369c8);
    DAT_005369c8 = DAT_005369c8 + 1;
    sVar6 = 0;
    setupPrintMatrix(uVar5,&DAT_00564d90);
    do {
      if (*(short *)(&DAT_0056ea94 + ((int)sVar6 + (short)DAT_004fb0ec * 0x278) * 2) != 0) {
        sprintf(&DAT_00564d90,s_Army__d_in_group_004fad98,
                (int)*(short *)(&DAT_0056ea94 + ((int)sVar6 + (short)DAT_004fb0ec * 0x278) * 2));
        uVar5 = CONCAT22(extraout_var_01,DAT_005369c8);
        DAT_005369c8 = DAT_005369c8 + 1;
        setupPrintMatrix(uVar5,&DAT_00564d90);
      }
      sVar6 = sVar6 + 1;
    } while (sVar6 < 8);
    printWaitOrEvent(2000);
    moveArmy(CONCAT22(local_a,sStack_c),CONCAT22(sStack_c,local_e),0);
    if ((byte)(&DAT_00537ed1)[iVar7 * 0xde] != DAT_004fb0ec) {
      return 1;
    }
    if ((*(ushort *)((int)&DAT_0054fe62 + uStack_8) & 0x4000) == 0) {
      return 1;
    }
    if (((*(ushort *)((int)&DAT_0054fe62 + uStack_8) & 0x7f) < 9) ||
       (((byte)((ushort)*(undefined2 *)((int)&DAT_0054fe60 + uStack_8) >> 8) & 0x7f) < 5)) {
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

/* 0043dab0 | compiler_startup_gInfoDisplay | decompiled */
void compiler_startup_gInfoDisplay(void)

{
  compiler_initialize_gInfoDisplay();
  compiler_register_cleanup_gInfoDisplay();
  return;
}

/* 0043dac0 | compiler_initialize_gInfoDisplay | decompiled */
void compiler_initialize_gInfoDisplay(void)

{
  cInfoDisplay_ctor();
  return;
}

/* 0043dad0 | compiler_register_cleanup_gInfoDisplay | decompiled */
void compiler_register_cleanup_gInfoDisplay(void)

{
  _atexit(compiler_cleanup_gInfoDisplay);
  return;
}

/* 0043dae0 | compiler_cleanup_gInfoDisplay | decompiled */
void compiler_cleanup_gInfoDisplay(void)

{
  return;
}

/* 0043daf0 | cInfoDisplay_ctor | decompiled */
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

/* 0043db30 | cInfoDisplay_Init | decompiled */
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

/* 0043db80 | cInfoDisplay_SetMode | decompiled */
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
    if ((&DAT_0056ea90)[sVar4 * 0x278] == 0) {
      param_2 = 0;
    }
    if ((param_2 == 1) && (DAT_00560b20 != DAT_00537ce8)) {
      param_2 = 0;
    }
  }
  *(short *)(param_1 + 0xc) = param_2;
  *(short *)(param_1 + 0xe) = (short)(&DAT_00536c14)[DAT_00560b20 * 0x7e];
  *(undefined2 *)(param_1 + 0x10) = *(undefined2 *)(&DAT_00536c10 + DAT_00560b20 * 0x1f8);
  if (param_2 == 0) {
    sVar4 = 0;
    do {
      if (DAT_005717c2 <= sVar4) {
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
    *(short *)(param_1 + 0x12) = DAT_005717c2;
    do {
      iVar6 = (int)sVar7;
      if (sVar7 < DAT_005717c2) {
        iVar1 = iVar6 * 2;
        *(undefined2 *)(iVar1 + 0x14 + param_1) = (&DAT_00571788)[iVar6];
        iVar5 = iVar1 + param_1;
        *(undefined *)(iVar6 + param_1 + 0x54) = (&DAT_005717a8)[iVar6];
        *(undefined2 *)(iVar5 + 0x5c) = *(undefined2 *)(iVar1 + 0x5717b0);
        if ((&DAT_00571788)[iVar6] == 0) {
          *(undefined2 *)(iVar5 + 0x24) = 0xffff;
          *(undefined2 *)(iVar5 + 0x44) = 8;
        }
        else {
          *(undefined2 *)(iVar5 + 0x44) = (&DAT_00571798)[iVar6];
          *(ushort *)(iVar5 + 0x24) =
               ((&DAT_0054fe60)[(short)(&DAT_00571788)[iVar6] * 0xe] & 0x7f00) >> 8;
          *(ushort *)(iVar5 + 0x34) =
               ((&DAT_0054fe5e)[(short)(&DAT_00571788)[iVar6] * 0xe] & 0x1e00) >> 9;
          *(byte *)(iVar6 + param_1 + 0x6c) =
               (byte)(*(ushort *)(&DAT_0054fe64 + (short)(&DAT_00571788)[iVar6] * 0x1c) >> 3) & 1;
          if ((0 < sVar7) && (*(short *)(iVar1 + 0x571796) != (&DAT_00571798)[iVar6])) {
            uVar3 = 0;
          }
        }
        if (((&DAT_0054fe64)[(short)(&DAT_00571788)[iVar6] * 0x1c] & 8) != 0) {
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
    *(undefined2 *)(param_1 + 0x78) = *(undefined2 *)(&DAT_0056eaa6 + iVar6);
    *(undefined *)(param_1 + 0x75) = (&DAT_0056eaaa)[iVar6];
    if (bVar2) {
      *(undefined1 *)(param_1 + 0x76) = 0;
    }
    else {
      *(undefined *)(param_1 + 0x76) = (&DAT_0056eaac)[iVar6];
    }
  }
  cInfoDisplay_Redraw();
  return;
}

/* 0043de10 | cInfoDisplay_ForceRedraw | decompiled */
void __fastcall cInfoDisplay_ForceRedraw(int param_1)

{
  *(undefined1 *)(param_1 + 8) = 1;
  return;
}

/* 0043de20 | cInfoDisplay_Clear | decompiled */
void __fastcall cInfoDisplay_Clear(undefined2 *param_1)

{
  cInfoDisplay_blank_area(*param_1,param_1[1],param_1[2],param_1[3]);
  return;
}

/* 0043de40 | cInfoDisplay_Redraw | decompiled */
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
  
  if (0 < DAT_00588bd0) {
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
  sVar4 = *(short *)(&DAT_00536c14 + DAT_00560b20 * 0x7e);
  param_1[7] = sVar4;
  sVar5 = DAT_00560b20;
  param_1[8] = *(short *)(&DAT_00536c10 + DAT_00560b20 * 0x1f8);
  if (local_1d) {
LAB_0043df0e:
    iVar6 = param_1[5] * 4;
    sVar4 = param_1[5] >> 0xf;
    cInfoDisplay_draw_number
              (CONCAT22(sVar4,*(short *)(&DAT_004fade8 + iVar6) + *param_1),
               CONCAT22(sVar4,*(short *)(&DAT_004fadea + iVar6) + param_1[1]),
               CONCAT22(uVar7,param_1[7]),0);
    uVar7 = extraout_var_04;
  }
  else if (param_1[0x3e] != sVar4) {
    if (!bVar15 && !bVar14) {
      iVar6 = param_1[5] * 4;
      cInfoDisplay_blank_area
                (CONCAT22((short)((uint)iVar6 >> 0x10),*(short *)(&DAT_004fade8 + iVar6) + *param_1)
                 ,CONCAT22(sVar5 >> 0xf,*(short *)(&DAT_004fadea + iVar6) + param_1[1]),0x1e,8);
      uVar7 = extraout_var_03;
    }
    goto LAB_0043df0e;
  }
  if (local_1d) {
LAB_0043df83:
    iVar6 = param_1[5] * 4;
    sVar4 = param_1[5] >> 0xf;
    cInfoDisplay_draw_number
              (CONCAT22(sVar4,*(short *)(&DAT_004fadf0 + iVar6) + *param_1),
               CONCAT22(sVar4,*(short *)(&DAT_004fadf2 + iVar6) + param_1[1]),
               CONCAT22(uVar7,param_1[8]),2);
  }
  else if (param_1[0x3f] != param_1[8]) {
    if (!bVar15 && !bVar14) {
      iVar6 = param_1[5] * 4;
      cInfoDisplay_blank_area
                (CONCAT22((short)((uint)iVar6 >> 0x10),
                          *(short *)(&DAT_004fadf0 + iVar6) + *param_1 + -0x1e),
                 *(short *)(&DAT_004fadf2 + iVar6) + param_1[1],0x1e,8);
      uVar7 = extraout_var_05;
    }
    goto LAB_0043df83;
  }
  if (param_1[6] != 1) goto LAB_0043e470;
  psVar13 = param_1 + 0x40;
  psVar12 = param_1 + 9;
  sVar4 = cTurn_GetCurrentPlayer();
  if (bVar15 || bVar14) {
    xDrawImageData(0x3d,(int)*(short *)(&DAT_004fadd8 + param_1[5] * 4) + (int)*param_1,
                   (int)*(short *)(&DAT_004fadda + param_1[5] * 4) + (int)param_1[1]);
  }
  local_1a = 0;
  do {
    bVar3 = false;
    iVar11 = (int)local_1a;
    iVar6 = (iVar11 + param_1[5] * 8) * 4;
    sVar8 = *(short *)(&DAT_004fadf8 + iVar6) + *param_1;
    sVar5 = *(short *)(&DAT_004fadfa + iVar6) + param_1[1];
    if (local_1d) {
LAB_0043e0c1:
      pcVar9 = (char *)((int)psVar12 + iVar11 + 0x42);
      if (*pcVar9 == '\0') {
        if (local_1a < *(short *)(&DAT_00536c08 + sVar4 * 0x1f8)) {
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
        goto LAB_0043e0c1;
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
LAB_0043e2d9:
    bVar1 = *(byte *)((int)param_1 + 0x75);
    if ((char)param_1[0x3b] == '\0') {
      iVar11 = (int)*(short *)(&DAT_004fade2 + param_1[5] * 4) + (int)param_1[1];
      iVar6 = (int)*(short *)(&DAT_004fade0 + param_1[5] * 4) + (int)*param_1;
      uVar16 = 0x3b;
    }
    else if ((char)param_1[0x3b] == '\x02') {
      iVar11 = (int)*(short *)(&DAT_004fade2 + param_1[5] * 4) + (int)param_1[1];
      iVar6 = (int)*(short *)(&DAT_004fade0 + param_1[5] * 4) + (int)*param_1;
      uVar16 = 0x3a;
    }
    else if ((bVar1 & 2) == 0) {
LAB_0043e3ba:
      if ((bVar1 & 1) == 0) goto LAB_0043e3eb;
      iVar11 = (int)*(short *)(&DAT_004fade2 + param_1[5] * 4) + (int)param_1[1];
      iVar6 = (int)*(short *)(&DAT_004fade0 + param_1[5] * 4) + (int)*param_1;
      uVar16 = 0x38;
    }
    else if ((bVar1 & 1) == 0) {
      if ((bVar1 & 2) == 0) goto LAB_0043e3ba;
      iVar11 = (int)*(short *)(&DAT_004fade2 + param_1[5] * 4) + (int)param_1[1];
      iVar6 = (int)*(short *)(&DAT_004fade0 + param_1[5] * 4) + (int)*param_1;
      uVar16 = 0x37;
    }
    else {
      iVar11 = (int)*(short *)(&DAT_004fade2 + param_1[5] * 4) + (int)param_1[1];
      iVar6 = (int)*(short *)(&DAT_004fade0 + param_1[5] * 4) + (int)*param_1;
      uVar16 = 0x39;
    }
    xDrawImageData(uVar16,iVar6,iVar11);
  }
  else if ((*(char *)((int)param_1 + 0x75) != *(char *)((int)param_1 + 0xe3)) ||
          ((char)param_1[0x3b] != (char)param_1[0x72])) {
    if (!bVar15 && !bVar14) {
      iVar6 = param_1[5] * 4;
      cInfoDisplay_blank_area
                (CONCAT22((short)((uint)iVar6 >> 0x10),*(short *)(&DAT_004fade0 + iVar6) + *param_1)
                 ,CONCAT22(uVar7,*(short *)(&DAT_004fade2 + iVar6) + param_1[1]),0x20,10);
    }
    goto LAB_0043e2d9;
  }
LAB_0043e3eb:
  if (!bVar15 && !bVar14) {
    if (param_1[0x3c] == param_1[0x73]) goto LAB_0043e470;
    if (!bVar15 && !bVar14) {
      iVar6 = param_1[5] * 4;
      cInfoDisplay_blank_area
                (CONCAT22((short)((uint)iVar6 >> 0x10),
                          *(short *)(&DAT_004fadd8 + iVar6) + *param_1 + 0x10),
                 CONCAT22(uVar7,*(short *)(&DAT_004fadda + iVar6) + param_1[1]),0x14,0xb);
    }
  }
  iVar6 = param_1[5] * 4;
  sVar4 = param_1[5] >> 0xf;
  cInfoDisplay_draw_number
            (CONCAT22(sVar4,*(short *)(&DAT_004fadd8 + iVar6) + *param_1 + 0x10),
             CONCAT22(sVar4,*(short *)(&DAT_004fadda + iVar6) + param_1[1]),
             CONCAT22(sVar4,param_1[0x3c]),0);
LAB_0043e470:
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

/* 0043e4a0 | cInfoDisplay_blank_area | decompiled */
void cInfoDisplay_blank_area(short param_1,short param_2,short param_3,short param_4)

{
  xcDisplay_xRedrawBackdrop_int_int_int_int((int)param_1,(int)param_2,(int)param_3,(int)param_4);
  return;
}

/* 0043e4d0 | cInfoDisplay_draw_number | decompiled */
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

/* 0043e7a0 | openCamptxt | decompiled */
void openCamptxt(undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  
  uVar3 = 0xffffffff;
  DAT_00536ad8 = param_4;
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
  pcVar6 = (char *)&DAT_00536ae0;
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
  DAT_004fae38 = 0;
  DAT_00536adc = param_3;
  iVar2 = _stricmp(param_2,s_CAMPN_TXT_004fa4ac);
  if (iVar2 != 0) {
    DAT_004fae38 = 1;
  }
  xcDisplay_xOpenDialog
            (0x5b,camptxtEvent,camptxtLegal,camptxtCursor,camptxtPrePost,camptxtDraw,0xffffffff,
             0xffffffff,0xffffffff,0);
  xSetRadioGroup(DAT_004fae8c + 9);
  DAT_004fae90 = DAT_004fae8c;
  xSetStrv(1,param_1);
  xSetDocFile(7,param_2,param_3);
  draw_camptxt(1);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  return;
}

/* 0043e890 | camptxtEvent | decompiled */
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
    if (DAT_00536ad8 != (code *)0x0) {
      uVar1 = (*DAT_00536ad8)();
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
      DAT_004fae90 = 0;
      return 0;
    }
    if (uVar1 == 10) {
      DAT_004fae90 = 1;
      return 0;
    }
    if (uVar1 != 0xb) {
      return uVar1 & 0xffff0000;
    }
    DAT_004fae90 = 2;
    uVar1 = 0;
  }
  return uVar1 & 0xffff0000;
}

/* 0043ea30 | camptxtLegal | decompiled */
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
  if ((DAT_004ff7a0 == '\0') && (DAT_004fae38 != '\0')) {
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

/* 0043eb00 | camptxtCursor | decompiled */
void camptxtCursor(undefined4 param_1,undefined4 param_2)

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

/* 0043ec10 | camptxtPrePost | decompiled */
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

/* 0043ec50 | camptxtDraw | decompiled */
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
  puStack_c = &LAB_0043ee0d;
  *unaff_FS_OFFSET = &uStack_10;
  xcFile_ctor_void();
  uStack_8 = 0;
  if (param_1 == 6) {
    iVar3 = xcDisplay_xGetViewObj(7);
    if (iVar3 != 0) {
      sVar2 = *(short *)(iVar3 + 0x40);
      uVar6 = 0xffffffff;
      pcVar8 = (char *)&DAT_00536ae0;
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
        if (sVar4 == 0) goto LAB_0043ecfb;
      } while (acStack_60[(short)uVar5] != '.');
      acStack_60[(short)uVar5] = '\0';
LAB_0043ecfb:
      sprintf(acStack_130,s__s0_PCX_004fae58,acStack_60);
      iVar3 = xcFile_xOpen_char_Ptr_short_long(acStack_130,1,DAT_00536adc);
      if (iVar3 == 0) {
        sprintf(acStack_130,s__s0_BMP_004fae48,acStack_60);
        iVar3 = xcFile_xOpen_char_Ptr_short_long(acStack_130,1,DAT_00536adc);
        if (iVar3 == 0) {
          sprintf(acStack_b0,s_CAMPAIGN_004fae3c);
        }
        else {
          xcFile_xClose();
          sprintf(acStack_b0,&DAT_004fae50,acStack_60,(int)sVar2);
        }
      }
      else {
        xcFile_xClose();
        sprintf(acStack_b0,&DAT_004fae50,acStack_60,(int)sVar2);
      }
      drawFrame128_File(acStack_b0,0,0,0x80,0xa0,param_2,param_3,DAT_00536adc);
    }
  }
  uStack_8 = 0xffffffff;
  compiler_unwind_camptxtDraw_xcFile_dtor_state0();
  *unaff_FS_OFFSET = uStack_10;
  return;
}

/* 0043ee17 | compiler_unwind_camptxtDraw_xcFile_dtor_state0 | decompiled */
void compiler_unwind_camptxtDraw_xcFile_dtor_state0(void)

{
  xcFile_dtor();
  return;
}

/* 0043ee30 | draw_camptxt | decompiled */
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

/* 0043ee90 | openViewopt | decompiled */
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

/* 0043eee0 | viewoptEvent | decompiled */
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

/* 0043efd0 | viewoptLegal | decompiled */
void viewoptLegal(void)

{
  xSetButton(0x25,0);
  xSetButton(2,0);
  xcDisplay_xRefresh();
  return;
}

/* 0043f000 | viewoptCursor | decompiled */
void viewoptCursor(undefined4 param_1,undefined4 param_2)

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

/* 0043f110 | viewoptPrePost | decompiled */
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

/* 0043f150 | viewoptDraw | decompiled */
void viewoptDraw(void)

{
  return;
}

/* 0043f160 | draw_viewopt | decompiled */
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
  if ((DAT_0053c392 & 1) != 0) {
    pcVar2 = (char *)xcText_xGet(0x15c,0);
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
  if ((DAT_0053c392 & 6) == 0) {
    uVar10 = 1;
  }
  else {
    uVar10 = 2;
  }
  pcVar2 = (char *)xcText_xGet(0x15c,uVar10);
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
  bVar3 = (DAT_0053c393 & 6) >> 1;
  if (bVar3 == 0) {
    uVar10 = 0;
  }
  else if (bVar3 == 1) {
    uVar10 = 1;
  }
  else {
    if (bVar3 != 2) goto LAB_0043f258;
    uVar10 = 2;
  }
  uVar10 = xcText_xGet(0x15b,uVar10);
  xSetStrv(8,uVar10);
LAB_0043f258:
  xSetStrvf(4,&DAT_004f9090,DAT_0053c390 >> 3);
  xSetImageData(0x17,((DAT_0053c38c._2_1_ & 1) == 0) + '\x1c');
  xSetImageData(0x18,((DAT_0053c393 & 0x20) == 0) + '\x1c');
  xSetImageData(0x19,((DAT_0053c38c._2_1_ & 2) == 0) + '\x1c');
  xSetImageData(0x1a,((DAT_0053c38c._2_1_ & 4) == 0) + '\x1c');
  xSetImageData(0x1b,((DAT_0053c38c._2_1_ & 0x10) == 0) + '\x1c');
  xSetImageData(0x1c,((DAT_0053c38c._2_1_ & 0x20) == 0) + '\x1c');
  xSetImageData(0x1d,((DAT_0053c390 & 1) == 0) + '\x1c');
  xSetImageData(0x1e,((DAT_0053c393 & 8) == 0) + '\x1c');
  xSetImageData(0x1f,((DAT_0053c393 & 0x10) == 0) + '\x1c');
  xSetImageData(0x20,((DAT_0053c393 & 0x40) == 0) + '\x1c');
  xSetImageData(0x21,((DAT_0053c393 & 0x80) == 0) + '\x1c');
  xSetImageData(0x22,((DAT_0053c394 & 1) == 0) + '\x1c');
  xSetImageData(0x23,((DAT_0053c394 & 2) == 0) + '\x1c');
  xSetImageData(0x24,((DAT_0053c38c._3_1_ & 2) == 0) + '\x1c');
  xSetImageData(0x2f,(DAT_004fae70 == '\0') + '\x1c');
  bVar3 = (DAT_0053c391 & 0x38) >> 3;
  if (bVar3 == 3) {
    sVar7 = 0;
    local_150[0] = '\0';
    do {
      iVar6 = (int)sVar7;
      if (((&DAT_00536b30)[iVar6 * 0x1f8] == '\0') || ((&DAT_00536c12)[iVar6 * 0xfc] == 3)) {
        pcVar2 = (char *)&DAT_004f9124;
      }
      else {
        sprintf(local_d0,&DAT_004f9090,(uint)(byte)(&DAT_0053c395)[iVar6]);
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
        pcVar2 = (char *)&DAT_004fae64;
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
    pcVar2 = (char *)xcText_xGet(0x15d,bVar3);
  }
  uVar10 = xSetStrv(0x2a,pcVar2);
  if ((DAT_0053c391 & 7) == 3) {
    sVar7 = 0;
    local_150[0] = '\0';
    do {
      iVar6 = (int)sVar7;
      if (((&DAT_00536b30)[iVar6 * 0x1f8] == '\0') || ((&DAT_00536c12)[iVar6 * 0xfc] == 3)) {
        pcVar2 = &DAT_004fae60;
      }
      else {
        sprintf(local_d0,&DAT_004f9090,(uint)(ushort)(&DAT_0053c3a6)[iVar6]);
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
        pcVar2 = (char *)&DAT_004fae64;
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
      if (((&DAT_00536b30)[iVar6 * 0x1f8] == '\0') || ((&DAT_00536c12)[iVar6 * 0xfc] == 3)) {
        pcVar2 = &DAT_004fae60;
      }
      else {
        sprintf(local_d0,&DAT_004f9090,(uint)(ushort)(&DAT_0053c3a6)[iVar6]);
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
        pcVar2 = (char *)&DAT_004fae64;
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
      if (((&DAT_00536b30)[iVar6 * 0x1f8] == '\0') || ((&DAT_00536c12)[iVar6 * 0xfc] == 3)) {
        pcVar2 = &DAT_004fae60;
      }
      else {
        sprintf(local_d0,&DAT_004f9090,(uint)(ushort)(&DAT_0053c3a6)[iVar6]);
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
        pcVar2 = (char *)&DAT_004fae64;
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
    uVar4 = CONCAT31((int3)((uint)uVar10 >> 8),DAT_0053c391) & 0xffffff38;
    uVar10 = xcText_xGet(0x15e,CONCAT22((short)(uVar4 >> 0x10),(ushort)(byte)((byte)uVar4 >> 3)));
    xSetStrv(0x2b,uVar10);
    xSetStrv(0x2c,&DAT_004f90bc);
    pcVar2 = (char *)&DAT_004f90bc;
  }
  xSetStrv(0x2d,pcVar2);
  xSetStrvf(0x27,&DAT_004f9090,(int)DAT_004fae68);
  return;
}

/* 0043f820 | msgNotifyViewopt | decompiled */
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

/* 0043f850 | openCustcit | decompiled */
void openCustcit(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  DAT_00536b08 = param_1;
  DAT_00536b0c = (undefined4 *)xAllocMem(0x2a);
  if (DAT_00536b0c != (undefined4 *)0x0) {
    puVar2 = DAT_00536b0c;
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

/* 0043f8d0 | custcitEvent | decompiled */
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
    puVar3 = DAT_00536b0c;
    puVar4 = DAT_00536b08;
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
      *(char *)((int)DAT_00536b08 + iVar2 + -9) = (char)*(undefined4 *)(param_1 + 4) + '\x01';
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
      *(char *)((int)DAT_00536b08 + iVar2 + -9) = (char)param_1[4];
      draw_custcit(0);
      uVar1 = xcDisplay_xLegalFn();
    }
  }
  return uVar1 & 0xffff0000;
}

/* 0043fa50 | custcitLegal | decompiled */
void custcitLegal(void)

{
  short sVar1;
  int iVar2;
  
  sVar1 = 0;
  do {
    iVar2 = (int)sVar1;
    if (((&DAT_00536b30)[iVar2 * 0x1f8] == '\0') || ((&DAT_00536c12)[iVar2 * 0xfc] == 3)) {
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

/* 0043fae0 | custcitCursor | decompiled */
void custcitCursor(undefined4 param_1,undefined4 param_2)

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

/* 0043fbf0 | custcitPrePost | decompiled */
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
  xFreeMem(DAT_00536b0c);
  return;
}

/* 0043fc40 | draw_custcit | decompiled */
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
      if (((&DAT_00536b30)[iVar4 * 0x1f8] == '\0') || ((&DAT_00536c12)[iVar4 * 0xfc] == 3)) {
        xSetStrvColor(iVar4 + 2,0x17,10,10);
        puVar2 = (undefined4 *)xcText_xGet(3,0);
      }
      else {
        puVar2 = &DAT_00536b34 + iVar4 * 0x7e;
      }
      sVar6 = sVar6 + 1;
      xSetStrv(iVar4 + 2,puVar2);
    } while (sVar6 < 8);
  }
  sVar6 = 0;
  do {
    iVar4 = (int)sVar6;
    if (((&DAT_00536b30)[iVar4 * 0x1f8] == '\0') || ((&DAT_00536c12)[iVar4 * 0xfc] == 3)) {
      xSetStrv(iVar4 + 10,&DAT_004f90bc);
    }
    else {
      bVar1 = *(byte *)(DAT_00536b08 + 9 + iVar4);
      if (bVar1 != 1) {
        uVar7 = (uint)bVar1;
      }
      else {
        uVar7 = 1;
      }
      iVar5 = iVar4 + 0x1a;
      uVar3 = xcText_xGet(0x85,bVar1 != 1);
      xSetStrvf(iVar4 + 10,uVar3,uVar7);
      xSetScrollbar(iVar4 + 0x12,*(byte *)(DAT_00536b08 + -0x11 + iVar5) - 1);
      xSetCheckbox(iVar5,*(undefined1 *)(DAT_00536b08 + -9 + iVar5));
    }
    sVar6 = sVar6 + 1;
  } while (sVar6 < 8);
  return;
}

/* 0043fd60 | msgAdjustGold | decompiled */
void msgAdjustGold(short param_1,short param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = (int)param_1;
  if (((&DAT_00536b31)[iVar2 * 0x1f8] == '\0') || ((&DAT_00536b30)[iVar2 * 0x1f8] == '\0')) {
    (&DAT_00536c14)[iVar2 * 0x7e] = 0;
  }
  else {
    iVar1 = (&DAT_00536c14)[iVar2 * 0x7e];
    (&DAT_00536c14)[iVar2 * 0x7e] = param_2 + iVar1;
    if (32000 < param_2 + iVar1) {
      (&DAT_00536c14)[iVar2 * 0x7e] = 32000;
    }
    if ((int)(&DAT_00536c14)[iVar2 * 0x7e] < 0) {
      (&DAT_00536c14)[iVar2 * 0x7e] = 0;
    }
    if (param_2 < 0) {
      param_2 = -param_2;
      uVar3 = 2;
    }
    else {
      uVar3 = 4;
    }
    War3Log_AccumulateEvent(param_1,uVar3,CONCAT22(param_1 >> 0xf,param_2));
    if (param_1 == DAT_00537ce8) {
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

/* 0043fe20 | msgAddMana | decompiled */
void msgAddMana(short param_1,short param_2,short param_3)

{
  int iVar1;
  
  iVar1 = param_1 * 0x1f8;
  *(short *)(&DAT_00536c10 + iVar1) = *(short *)(&DAT_00536c10 + iVar1) + param_2;
  if (param_3 != 0) {
    *(short *)(&DAT_00536c0e + iVar1) = *(short *)(&DAT_00536c0e + iVar1) + param_2;
    (&DAT_00536d26)[param_1 * 0xfc] = (&DAT_00536d26)[param_1 * 0xfc] + param_2;
  }
  if (*(short *)(&DAT_00536c0e + iVar1) < *(short *)(&DAT_00536c10 + iVar1)) {
    *(short *)(&DAT_00536c10 + iVar1) = *(short *)(&DAT_00536c0e + iVar1);
  }
  if (*(short *)(&DAT_00536c10 + iVar1) < 0) {
    *(undefined2 *)(&DAT_00536c10 + iVar1) = 0;
  }
  if (DAT_00537ce8 == param_1) {
    iVar1 = xcDisplay_xGetCurrentView();
    if (iVar1 == 10) {
      cInfoDisplay_Redraw();
    }
  }
  return;
}

/* 0043feb0 | getHeroPower | decompiled */
uint getHeroPower(short param_1,short param_2,undefined4 *param_3)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  short sVar4;
  
  iVar2 = (int)param_1;
  uVar1 = (&DAT_0054fe62)[iVar2 * 0xe];
  if (((uVar1 & 0x4000) != 0) && (((byte)(&DAT_0054fe5e)[iVar2 * 0xe] & 0x1f) == 0x10)) {
    iVar3 = (int)(short)((uVar1 & 0x3f00) >> 8);
    sVar4 = 0;
    iVar2 = iVar3 * 0xb8;
    do {
      if (*(short *)(&DAT_00556bc6 + iVar2 + sVar4 * 0x10) == param_2) {
        if (param_3 != (undefined4 *)0x0) {
          iVar3 = sVar4 * 0x10 + iVar2;
          *param_3 = *(undefined4 *)(&DAT_00556bc6 + iVar3);
          param_3[1] = *(undefined4 *)(&DAT_00556bca + iVar3);
          iVar2 = *(int *)(&DAT_00556bce + iVar3);
          param_3[2] = iVar2;
          param_3[3] = *(undefined4 *)(&DAT_00556bd2 + iVar3);
        }
        return CONCAT31((int3)((uint)iVar2 >> 8),1);
      }
      sVar4 = sVar4 + 1;
    } while (sVar4 < 10);
    return ((uint)(iVar3 * 0x17) >> 5) << 8;
  }
  return CONCAT22((short)((uint)(iVar2 * 7) >> 0x10),uVar1) & 0xffffff00;
}

/* 0043ff50 | goldString | decompiled */
undefined * goldString(undefined4 param_1)

{
  sprintf(&DAT_00564418,s__s_ld_s_004faed8,&DAT_0056075f,param_1,&DAT_00560765);
  return &DAT_00564418;
}

/* 0043ff80 | recalcIncome | decompiled */
void recalcIncome(void)

{
  byte bVar1;
  bool bVar2;
  char cVar3;
  ushort uVar4;
  int iVar5;
  int iVar6;
  short sVar7;
  short sVar8;
  uint unaff_ESI;
  uint uVar9;
  undefined4 uVar10;
  short sVar11;
  short local_20;
  short local_1e;
  short asStack_10 [8];
  
  sVar8 = 0;
  do {
    sVar7 = sVar8 + 1;
    (&DAT_005643f0)[sVar8] = 0;
    asStack_10[sVar8] = 0;
    sVar8 = sVar7;
  } while (sVar7 < 8);
  uVar9 = unaff_ESI & 0xffff0000;
  if (0 < DAT_00537e2a) {
    do {
      sVar8 = (short)uVar9;
      bVar1 = (&DAT_00537ed1)[sVar8 * 0xde];
      iVar5 = sVar8 * 0xde;
      if ((bVar1 < 8) && ((&DAT_00537ed0)[iVar5] != '\0')) {
        (&DAT_005643f0)[bVar1] = (&DAT_005643f0)[bVar1] + (ushort)(byte)(&DAT_00537ed3)[iVar5];
        asStack_10[bVar1] = asStack_10[bVar1] + 1;
      }
      uVar9 = CONCAT22((short)(uVar9 >> 0x10),sVar8 + 1);
    } while ((short)(sVar8 + 1) < DAT_00537e2a);
  }
  local_20 = 0;
  if (0 < DAT_0055cb72) {
    do {
      iVar5 = (int)local_20;
      sVar8 = 0;
      sVar7 = 0;
      bVar2 = false;
      uVar9 = iVar5 * 0xd8;
      if (((&DAT_0055cc24)[iVar5 * 0xd8] & 3) == 1) {
        sVar11 = 0;
        bVar2 = false;
        do {
          iVar6 = (int)sVar11;
          if ((&DAT_0055cc2c)[iVar5 * 0x6c + iVar6 * 8] == 0xb) {
            sVar7 = sVar7 + (&DAT_0055cc2e)[iVar5 * 0x6c + iVar6 * 8];
            bVar2 = true;
          }
          else if ((&DAT_0055cc2c)[iVar5 * 0x6c + iVar6 * 8] == 10) {
            sVar8 = sVar8 + (&DAT_0055cc2e)[iVar5 * 0x6c + iVar6 * 8];
            bVar2 = true;
          }
          sVar11 = sVar11 + 1;
        } while (sVar11 < 2);
      }
      if ((bVar2) && (sVar11 = 1, 1 < DAT_0054fe50)) {
        do {
          if ((((&DAT_0054fe62)[sVar11 * 0xe] & 0x4000) != 0) &&
             ((((byte)(&DAT_0054fe5e)[sVar11 * 0xe] & 0x1f) == 0x10 &&
              ((int)(short)(&DAT_0055cc22)[iVar5 * 0x6c] ==
               (uint)(((&DAT_0054fe62)[sVar11 * 0xe] & 0x3f00) >> 8))))) break;
          sVar11 = sVar11 + 1;
        } while (sVar11 < DAT_0054fe50);
        if (sVar11 < DAT_0054fe50) {
          uVar9 = sVar11 * 7;
          if (((&DAT_0054fe5e)[sVar11 * 0xe] & 0x1e0) < 0x100) {
            uVar4 = ((&DAT_0054fe5e)[sVar11 * 0xe] & 0x1e0) >> 5;
            sVar8 = asStack_10[uVar4] * sVar7 + sVar8;
            uVar9 = CONCAT22((short)(uVar9 >> 0x10),sVar8);
            (&DAT_005643f0)[uVar4] = (&DAT_005643f0)[uVar4] + sVar8;
          }
        }
      }
      local_20 = local_20 + 1;
    } while (local_20 < DAT_0055cb72);
  }
  uVar9 = uVar9 & 0xffff0000;
  if (0 < DAT_0055acb4) {
    do {
      iVar6 = (int)(short)uVar9;
      iVar5 = iVar6 * 0x96;
      if ((&DAT_0055ad4b)[iVar6 * 0x96] == '\0') {
        if (*(short *)(&DAT_0055ca1c + (uint)(byte)(&DAT_0055ad4a)[iVar5] * 0x2e) == 10) {
          sVar8 = getSiteCity(uVar9);
          if ((-1 < sVar8) && ((byte)(&DAT_00537ed1)[sVar8 * 0xde] < 8)) {
            (&DAT_005643f0)[(byte)(&DAT_00537ed1)[sVar8 * 0xde]] =
                 (&DAT_005643f0)[(byte)(&DAT_00537ed1)[sVar8 * 0xde]] +
                 *(short *)(&DAT_0055ca1e + (uint)(byte)(&DAT_0055ad4a)[iVar5] * 0x2e);
          }
        }
        else {
          if (*(short *)(&DAT_0055ca1c + (uint)(byte)(&DAT_0055ad4a)[iVar5] * 0x2e) != 0xb)
          goto LAB_00440258;
          sVar8 = getSiteCity(uVar9);
          if ((-1 < sVar8) && ((byte)(&DAT_00537ed1)[sVar8 * 0xde] < 8)) {
            (&DAT_005643f0)[(byte)(&DAT_00537ed1)[sVar8 * 0xde]] =
                 (&DAT_005643f0)[(byte)(&DAT_00537ed1)[sVar8 * 0xde]] +
                 *(short *)(&DAT_0055ca1e + (uint)(byte)(&DAT_0055ad4a)[iVar5] * 0x2e);
          }
        }
      }
      else {
LAB_00440258:
        if (((((&DAT_0055ad4b)[iVar6 * 0x96] == '\0') &&
             (*(short *)(&DAT_0055ca1c + (uint)(byte)(&DAT_0055ad4a)[iVar5] * 0x2e) == 0x13)) &&
            (sVar8 = getNearestCityAt((&DAT_0055acb6)[iVar6 * 0x4b],(&DAT_0055acb8)[iVar6 * 0x4b],9,
                                      0), -1 < sVar8)) && ((byte)(&DAT_00537ed1)[sVar8 * 0xde] < 8))
        {
          (&DAT_005643f0)[(byte)(&DAT_00537ed1)[sVar8 * 0xde]] =
               (&DAT_005643f0)[(byte)(&DAT_00537ed1)[sVar8 * 0xde]] + 2;
        }
      }
      sVar8 = (short)uVar9 + 1;
      uVar9 = CONCAT22((short)(uVar9 >> 0x10),sVar8);
    } while (sVar8 < DAT_0055acb4);
  }
  uVar10 = CONCAT22((short)(uVar9 >> 0x10),1);
  if (1 < DAT_0054fe50) {
    do {
      iVar5 = (int)(short)uVar10;
      if (((((&DAT_0054fe62)[iVar5 * 0xe] & 0x4000) != 0) &&
          (((byte)(&DAT_0054fe5e)[iVar5 * 0xe] & 0x1f) == 0x10)) &&
         (((&DAT_0054fe5e)[iVar5 * 0xe] & 0x1e0) < 0x100)) {
        cVar3 = getHeroPower(uVar10,0xb,&local_20);
        if (cVar3 != '\0') {
          uVar4 = ((&DAT_0054fe5e)[iVar5 * 0xe] & 0x1e0) >> 5;
          (&DAT_005643f0)[uVar4] = (&DAT_005643f0)[uVar4] + asStack_10[uVar4] * local_1e;
        }
        cVar3 = getHeroPower(uVar10,10,&local_20);
        if (cVar3 != '\0') {
          (&DAT_005643f0)[((&DAT_0054fe5e)[iVar5 * 0xe] & 0x1e0) >> 5] =
               (&DAT_005643f0)[((&DAT_0054fe5e)[iVar5 * 0xe] & 0x1e0) >> 5] + local_1e;
        }
      }
      sVar8 = (short)uVar10 + 1;
      uVar10 = CONCAT22((short)((uint)uVar10 >> 0x10),sVar8);
    } while (sVar8 < DAT_0054fe50);
  }
  sVar8 = 0;
  do {
    iVar5 = (int)sVar8;
    if (((&DAT_00536bf0)[iVar5 * 0x7e] & 0x10000) == 0) {
      if (((&DAT_00536bf0)[iVar5 * 0x7e] & 0x20000) != 0) {
        sVar7 = asStack_10[iVar5] * 0xf;
        goto LAB_004403ce;
      }
    }
    else {
      sVar7 = asStack_10[iVar5] * 5;
LAB_004403ce:
      (&DAT_005643f0)[iVar5] = (&DAT_005643f0)[iVar5] + sVar7;
    }
    sVar8 = sVar8 + 1;
    if (7 < sVar8) {
      return;
    }
  } while( true );
}

