/* Ghidra decompiler listing, Darklords Rising 1.02. Function names and types may be inferred. See functions.tsv. */
/* 004d062e | FUN_004d062e | decompiled */
void FUN_004d062e(void)

{
  FUN_004dfb90();
  return;
}

/* 004d0639 | FUN_004d0639 | decompiled */
void FUN_004d0639(void)

{
  FUN_004dfb90();
  return;
}

/* 004d0644 | FUN_004d0644 | decompiled */
void FUN_004d0644(void)

{
  FUN_004dfb90();
  return;
}

/* 004d0c0e | FUN_004d0c0e | decompiled */
void FUN_004d0c0e(void)

{
  FUN_004dfb90();
  return;
}

/* 004d0c20 | FUN_004d0c20 | decompiled */
void FUN_004d0c20(undefined4 param_1)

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
  undefined4 unaff_ESI;
  char *pcVar10;
  short unaff_DI;
  short sVar11;
  short sVar12;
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
  puStack_c = &LAB_004d1e77;
  *unaff_FS_OFFSET = &local_10;
  FUN_004f4600();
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
  sVar11 = 0;
  sVar13 = 0;
  if (0 < DAT_00537e2a) {
    do {
      sVar6 = sVar13;
      if ((short)(&DAT_00537e2e)[sVar11 * 0x6f] < sVar3) {
        sVar3 = (&DAT_00537e2e)[sVar11 * 0x6f];
        sVar6 = sVar11;
      }
      sVar11 = sVar11 + 1;
      sVar13 = sVar6;
    } while (sVar11 < DAT_00537e2a);
  }
  local_20 = CONCAT22(local_20._2_2_,sVar6);
  asStackY_30[DAT_00588b28] = sVar6;
  local_8a0 = asStackY_30 + DAT_00588b28;
  local_34 = (int)DAT_00537e2a;
  iVar7 = (int)DAT_00537e2a - 8;
  if (1 < iVar7) {
    iVar7 = 2;
  }
  sVar3 = (short)iVar7 + 1;
  sVar6 = 1;
  if (1 < sVar3) {
    do {
      sVar11 = -1;
      sVar13 = 1000;
      sVar5 = 0;
      if (0 < DAT_00537e2a) {
        do {
          sVar12 = 0;
          bVar9 = true;
          if (0 < sVar6) {
            do {
              if (*(short *)((int)&local_20 + sVar12 * 2) == sVar5) {
                bVar9 = false;
                break;
              }
              sVar12 = sVar12 + 1;
            } while (sVar12 < sVar6);
          }
          if ((bVar9) && ((short)(&DAT_00537e2e)[sVar5 * 0x6f] < sVar13)) {
            sVar13 = (&DAT_00537e2e)[sVar5 * 0x6f];
            sVar11 = sVar5;
          }
          sVar5 = sVar5 + 1;
        } while (sVar5 < DAT_00537e2a);
      }
      if (sVar11 < 0) break;
      iVar7 = (int)sVar6;
      sVar6 = sVar6 + 1;
      *(short *)((int)&local_20 + iVar7 * 2) = sVar11;
    } while (sVar6 < sVar3);
  }
  sVar6 = -1000;
  sVar3 = 0;
  sVar13 = 0;
  if (0 < DAT_00537e2a) {
    do {
      if (sVar6 < (short)(&DAT_00537e2e)[sVar13 * 0x6f]) {
        sVar3 = sVar13;
        sVar6 = (&DAT_00537e2e)[sVar13 * 0x6f];
      }
      sVar13 = sVar13 + 1;
    } while (sVar13 < DAT_00537e2a);
  }
  asStackY_30[DAT_00588b2a] = sVar3;
  iVar7 = local_34 - 10;
  local_1e4 = asStackY_30 + DAT_00588b2a;
  if (1 < iVar7) {
    iVar7 = 2;
  }
  sVar6 = (short)iVar7 + 3;
  sVar13 = 3;
  if (3 < sVar6) {
    do {
      sVar5 = -1;
      sVar11 = -1000;
      sVar12 = 0;
      if (0 < DAT_00537e2a) {
        do {
          sVar14 = 0;
          bVar9 = true;
          if (0 < sVar13) {
            do {
              if (*(short *)((int)&local_20 + sVar14 * 2) == sVar12) {
                bVar9 = false;
                break;
              }
              sVar14 = sVar14 + 1;
            } while (sVar14 < sVar13);
          }
          if ((bVar9) && (sVar11 < (short)(&DAT_00537e2e)[sVar12 * 0x6f])) {
            sVar11 = (&DAT_00537e2e)[sVar12 * 0x6f];
            sVar5 = sVar12;
          }
          sVar12 = sVar12 + 1;
        } while (sVar12 < DAT_00537e2a);
      }
      if (sVar5 < 0) break;
      iVar7 = (int)sVar13;
      sVar13 = sVar13 + 1;
      *(short *)((int)&local_20 + iVar7 * 2) = sVar5;
    } while (sVar13 < sVar6);
  }
  sVar6 = 0;
  do {
    if ((DAT_00588b28 != sVar6) && (DAT_00588b2a != sVar6)) {
      local_34 = CONCAT22(0xfc18,(short)local_34);
      sVar13 = -1;
      sVar11 = 0;
      if (0 < DAT_00537e2a) {
        do {
          sVar5 = 0;
          bVar9 = true;
          if (0 < sVar6) {
            do {
              if (asStackY_30[sVar5] == sVar11) {
                bVar9 = false;
              }
              sVar5 = sVar5 + 1;
            } while (sVar5 < sVar6);
          }
          if ((((((bVar9) && (*local_8a0 != sVar11)) && (*local_1e4 != sVar11)) &&
               (((short)local_20 != sVar11 && (local_20._2_2_ != sVar11)))) &&
              ((unaff_DI != sVar11 && ((sVar3 != sVar11 && ((short)unaff_ESI != sVar11)))))) &&
             ((short)((uint)unaff_ESI >> 0x10) != sVar11)) {
            local_2f4 = (short *)(int)(short)(&DAT_00537e2e)[sVar11 * 0x6f];
            local_194 = (int)(short)(&DAT_00537e2c)[sVar11 * 0x6f];
            uVar15 = (int)local_2f4 - (int)(DAT_00503e02 / 2);
            uVar8 = (int)uVar15 >> 0x1f;
            iVar7 = (uVar15 ^ uVar8) - uVar8;
            uVar15 = local_194 - DAT_00503e00 / 2;
            uVar8 = (int)uVar15 >> 0x1f;
            iVar4 = (uVar15 ^ uVar8) - uVar8;
            if (iVar7 <= iVar4) {
              iVar7 = iVar4;
            }
            sVar12 = 0;
            sVar5 = (100 - (short)iVar7) * 5;
            if (0 < sVar6) {
              do {
                local_84 = (short *)(asStackY_30[sVar12] * 0xde);
                uVar8 = local_194 - local_84[0x29bf16] >> 0x1f;
                iVar7 = (local_194 - local_84[0x29bf16] ^ uVar8) - uVar8;
                uVar8 = (int)local_2f4 - (int)local_84[0x29bf17] >> 0x1f;
                iVar4 = ((int)local_2f4 - (int)local_84[0x29bf17] ^ uVar8) - uVar8;
                if (iVar7 <= iVar4) {
                  iVar7 = iVar4;
                }
                sVar5 = sVar5 + (short)(iVar7 / 2);
                if (DAT_00588b28 == sVar12) {
                  sVar5 = sVar5 + (short)iVar7;
                }
                if (DAT_00588b2a == sVar12) {
                  sVar5 = sVar5 + (short)iVar7;
                }
                sVar12 = sVar12 + 1;
              } while (sVar12 < sVar6);
            }
            if (local_34._2_2_ < sVar5) {
              local_34 = CONCAT22(sVar5,(short)local_34);
              sVar13 = sVar11;
            }
          }
          sVar11 = sVar11 + 1;
        } while (sVar11 < DAT_00537e2a);
      }
      asStackY_30[sVar6] = sVar13;
    }
    sVar6 = sVar6 + 1;
  } while (sVar6 < 8);
  sVar3 = 0;
  do {
    if (-1 < asStackY_30[sVar3]) {
      local_20 = 0;
      iVar7 = asStackY_30[sVar3] * 0xde;
      (&DAT_00537ed0)[iVar7] = 3;
      asStackY_30[2] = 0x1093;
      asStackY_30[3] = 0x4d;
      cVar2 = FUN_004deb20();
      (&DAT_00537ed3)[iVar7] = cVar2 + '\x14';
      local_20 = 0x4d10a9;
      FUN_004dfb60();
      local_8 = 0;
      local_20 = param_1;
      asStackY_30[2] = 0x10c3;
      asStackY_30[3] = 0x4d;
      sprintf(local_80,s__s_SIDES_DAT_004fb394);
      local_20 = 0;
      asStackY_30[2] = 0x10d9;
      asStackY_30[3] = 0x4d;
      iVar4 = FUN_004dfbd0();
      if (iVar4 != 0) {
        local_20 = 0;
        FUN_004dfdf0();
        local_20 = 0x1c4;
        FUN_004dfd20();
        local_20 = 0x4d1122;
        FUN_004dfdc0();
        local_20 = 0xffffffff;
        asStackY_30[2] = 0x112d;
        asStackY_30[3] = 0x4d;
        sVar6 = FUN_004deb20();
        uVar8 = 0xffffffff;
        local_20 = 0xffffffff;
        pcVar10 = acStackY_3b0 + *(short *)(&DAT_00500520 + sVar6 * 2) * 9;
        do {
          pcVar16 = pcVar10;
          if (uVar8 == 0) break;
          uVar8 = uVar8 - 1;
          pcVar16 = pcVar10 + 1;
          cVar2 = *pcVar10;
          pcVar10 = pcVar16;
        } while (cVar2 != '\0');
        uVar8 = ~uVar8;
        pcVar10 = pcVar16 + -uVar8;
        pcVar16 = &DAT_00537ed6 + iVar7;
        for (uVar15 = uVar8 >> 2; uVar15 != 0; uVar15 = uVar15 - 1) {
          *(undefined4 *)pcVar16 = *(undefined4 *)pcVar10;
          pcVar10 = pcVar10 + 4;
          pcVar16 = pcVar16 + 4;
        }
        for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
          *pcVar16 = *pcVar10;
          pcVar10 = pcVar10 + 1;
          pcVar16 = pcVar16 + 1;
        }
        asStackY_30[2] = 0x1173;
        asStackY_30[3] = 0x4d;
        sVar6 = FUN_004deb20();
        uVar8 = 0xffffffff;
        pcVar10 = acStackY_3b0 + *(short *)(&DAT_00500538 + sVar6 * 2) * 9;
        do {
          pcVar16 = pcVar10;
          if (uVar8 == 0) break;
          uVar8 = uVar8 - 1;
          pcVar16 = pcVar10 + 1;
          cVar2 = *pcVar10;
          pcVar10 = pcVar16;
        } while (cVar2 != '\0');
        uVar8 = ~uVar8;
        pcVar10 = pcVar16 + -uVar8;
        pcVar16 = &DAT_00537edf + iVar7;
        for (uVar15 = uVar8 >> 2; uVar15 != 0; uVar15 = uVar15 - 1) {
          *(undefined4 *)pcVar16 = *(undefined4 *)pcVar10;
          pcVar10 = pcVar10 + 4;
          pcVar16 = pcVar16 + 4;
        }
        local_20 = 0xffffffff;
        for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
          *pcVar16 = *pcVar10;
          pcVar10 = pcVar10 + 1;
          pcVar16 = pcVar16 + 1;
        }
        asStackY_30[2] = 0x11b9;
        asStackY_30[3] = 0x4d;
        sVar6 = FUN_004deb20();
        uVar8 = 0xffffffff;
        local_20 = 0xffffffff;
        pcVar10 = acStackY_3b0 + *(short *)(&DAT_00500550 + sVar6 * 2) * 9;
        do {
          pcVar16 = pcVar10;
          if (uVar8 == 0) break;
          uVar8 = uVar8 - 1;
          pcVar16 = pcVar10 + 1;
          cVar2 = *pcVar10;
          pcVar10 = pcVar16;
        } while (cVar2 != '\0');
        uVar8 = ~uVar8;
        pcVar10 = pcVar16 + -uVar8;
        pcVar16 = &DAT_00537ee8 + iVar7;
        for (uVar15 = uVar8 >> 2; uVar15 != 0; uVar15 = uVar15 - 1) {
          *(undefined4 *)pcVar16 = *(undefined4 *)pcVar10;
          pcVar10 = pcVar10 + 4;
          pcVar16 = pcVar16 + 4;
        }
        for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
          *pcVar16 = *pcVar10;
          pcVar10 = pcVar10 + 1;
          pcVar16 = pcVar16 + 1;
        }
        asStackY_30[2] = 0x11ff;
        asStackY_30[3] = 0x4d;
        sVar6 = FUN_004deb20();
        uVar8 = 0xffffffff;
        pcVar10 = acStackY_3b0 + *(short *)(&DAT_00500568 + sVar6 * 2) * 9;
        do {
          pcVar16 = pcVar10;
          if (uVar8 == 0) break;
          uVar8 = uVar8 - 1;
          pcVar16 = pcVar10 + 1;
          cVar2 = *pcVar10;
          pcVar10 = pcVar16;
        } while (cVar2 != '\0');
        uVar8 = ~uVar8;
        pcVar10 = pcVar16 + -uVar8;
        pcVar16 = &DAT_00537ef1 + iVar7;
        for (uVar15 = uVar8 >> 2; uVar15 != 0; uVar15 = uVar15 - 1) {
          *(undefined4 *)pcVar16 = *(undefined4 *)pcVar10;
          pcVar10 = pcVar10 + 4;
          pcVar16 = pcVar16 + 4;
        }
        for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
          *pcVar16 = *pcVar10;
          pcVar10 = pcVar10 + 1;
          pcVar16 = pcVar16 + 1;
        }
      }
      local_8 = 0xffffffff;
      local_20 = 0x4d1246;
      FUN_004d18a2();
    }
    sVar3 = sVar3 + 1;
  } while (sVar3 < 8);
  sVar3 = 1;
  do {
    sVar6 = *(short *)((int)&local_20 + sVar3 * 2);
    if (-1 < sVar6) {
      local_20 = 0;
      iVar7 = sVar6 * 0xde;
      (&DAT_00537ed0)[iVar7] = 2;
      asStackY_30[2] = 0x1292;
      asStackY_30[3] = 0x4d;
      cVar2 = FUN_004deb20();
      (&DAT_00537ed3)[iVar7] = cVar2 + '\x14';
      local_20 = 0x4d12a8;
      FUN_004dfb60();
      local_8 = 1;
      local_20 = param_1;
      asStackY_30[2] = 0x12c2;
      asStackY_30[3] = 0x4d;
      sprintf(local_80,s__s_SIDES_DAT_004fb394);
      local_20 = 0;
      asStackY_30[2] = 0x12d8;
      asStackY_30[3] = 0x4d;
      iVar4 = FUN_004dfbd0();
      if (iVar4 != 0) {
        local_20 = 0;
        FUN_004dfdf0();
        local_20 = 0x1c4;
        FUN_004dfd20();
        local_20 = 0x4d1326;
        FUN_004dfdc0();
        local_20 = 0xffffffff;
        asStackY_30[2] = 0x1331;
        asStackY_30[3] = 0x4d;
        sVar6 = FUN_004deb20();
        uVar8 = 0xffffffff;
        local_20 = 0xffffffff;
        pcVar10 = acStackY_3b0 + *(short *)(&DAT_00500520 + sVar6 * 2) * 9;
        do {
          pcVar16 = pcVar10;
          if (uVar8 == 0) break;
          uVar8 = uVar8 - 1;
          pcVar16 = pcVar10 + 1;
          cVar2 = *pcVar10;
          pcVar10 = pcVar16;
        } while (cVar2 != '\0');
        uVar8 = ~uVar8;
        pcVar10 = pcVar16 + -uVar8;
        pcVar16 = &DAT_00537ed6 + iVar7;
        for (uVar15 = uVar8 >> 2; uVar15 != 0; uVar15 = uVar15 - 1) {
          *(undefined4 *)pcVar16 = *(undefined4 *)pcVar10;
          pcVar10 = pcVar10 + 4;
          pcVar16 = pcVar16 + 4;
        }
        for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
          *pcVar16 = *pcVar10;
          pcVar10 = pcVar10 + 1;
          pcVar16 = pcVar16 + 1;
        }
        asStackY_30[2] = 0x1377;
        asStackY_30[3] = 0x4d;
        sVar6 = FUN_004deb20();
        uVar8 = 0xffffffff;
        pcVar10 = acStackY_3b0 + *(short *)(&DAT_00500538 + sVar6 * 2) * 9;
        do {
          pcVar16 = pcVar10;
          if (uVar8 == 0) break;
          uVar8 = uVar8 - 1;
          pcVar16 = pcVar10 + 1;
          cVar2 = *pcVar10;
          pcVar10 = pcVar16;
        } while (cVar2 != '\0');
        uVar8 = ~uVar8;
        local_20 = 0xffffffff;
        pcVar10 = pcVar16 + -uVar8;
        pcVar16 = &DAT_00537edf + iVar7;
        for (uVar15 = uVar8 >> 2; uVar15 != 0; uVar15 = uVar15 - 1) {
          *(undefined4 *)pcVar16 = *(undefined4 *)pcVar10;
          pcVar10 = pcVar10 + 4;
          pcVar16 = pcVar16 + 4;
        }
        for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
          *pcVar16 = *pcVar10;
          pcVar10 = pcVar10 + 1;
          pcVar16 = pcVar16 + 1;
        }
        asStackY_30[2] = 0x13bd;
        asStackY_30[3] = 0x4d;
        sVar6 = FUN_004deb20();
        uVar8 = 0xffffffff;
        local_20 = 0;
        pcVar10 = acStackY_3b0 + *(short *)(&DAT_00500550 + sVar6 * 2) * 9;
        do {
          pcVar16 = pcVar10;
          if (uVar8 == 0) break;
          uVar8 = uVar8 - 1;
          pcVar16 = pcVar10 + 1;
          cVar2 = *pcVar10;
          pcVar10 = pcVar16;
        } while (cVar2 != '\0');
        uVar8 = ~uVar8;
        pcVar10 = pcVar16 + -uVar8;
        pcVar16 = &DAT_00537ee8 + iVar7;
        for (uVar15 = uVar8 >> 2; uVar15 != 0; uVar15 = uVar15 - 1) {
          *(undefined4 *)pcVar16 = *(undefined4 *)pcVar10;
          pcVar10 = pcVar10 + 4;
          pcVar16 = pcVar16 + 4;
        }
        for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
          *pcVar16 = *pcVar10;
          pcVar10 = pcVar10 + 1;
          pcVar16 = pcVar16 + 1;
        }
        asStackY_30[2] = 0x1403;
        asStackY_30[3] = 0x4d;
        sVar6 = FUN_004deb20();
        if (sVar6 < 0x21) {
          local_20 = 0xffffffff;
          asStackY_30[2] = 0x1417;
          asStackY_30[3] = 0x4d;
          sVar6 = FUN_004deb20();
          uVar8 = 0xffffffff;
          pcVar10 = acStackY_3b0 + *(short *)(&DAT_00500568 + sVar6 * 2) * 9;
          do {
            pcVar16 = pcVar10;
            if (uVar8 == 0) break;
            uVar8 = uVar8 - 1;
            pcVar16 = pcVar10 + 1;
            cVar2 = *pcVar10;
            pcVar10 = pcVar16;
          } while (cVar2 != '\0');
          uVar8 = ~uVar8;
          pcVar10 = pcVar16 + -uVar8;
          pcVar16 = &DAT_00537ef1 + iVar7;
          for (uVar15 = uVar8 >> 2; uVar15 != 0; uVar15 = uVar15 - 1) {
            *(undefined4 *)pcVar16 = *(undefined4 *)pcVar10;
            pcVar10 = pcVar10 + 4;
            pcVar16 = pcVar16 + 4;
          }
          for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
            *pcVar16 = *pcVar10;
            pcVar10 = pcVar10 + 1;
            pcVar16 = pcVar16 + 1;
          }
        }
      }
      local_8 = 0xffffffff;
      local_20 = 0x4d145e;
      FUN_004d18ad();
    }
    sVar3 = sVar3 + 1;
  } while (sVar3 < 3);
  sVar3 = 4;
  do {
    sVar6 = *(short *)((int)&local_20 + sVar3 * 2);
    if (-1 < sVar6) {
      local_20 = 0;
      iVar7 = sVar6 * 0xde;
      (&DAT_00537ed0)[iVar7] = 2;
      asStackY_30[2] = 0x14aa;
      asStackY_30[3] = 0x4d;
      cVar2 = FUN_004deb20();
      (&DAT_00537ed3)[iVar7] = cVar2 + '\x14';
      local_20 = 0x4d14c0;
      FUN_004dfb60();
      local_8 = 2;
      local_20 = param_1;
      asStackY_30[2] = 0x14da;
      asStackY_30[3] = 0x4d;
      sprintf(local_80,s__s_SIDES_DAT_004fb394);
      local_20 = 0;
      asStackY_30[2] = 0x14f0;
      asStackY_30[3] = 0x4d;
      iVar4 = FUN_004dfbd0();
      if (iVar4 != 0) {
        local_20 = 0;
        FUN_004dfdf0();
        local_20 = 0x1c4;
        FUN_004dfd20();
        local_20 = 0x4d153e;
        FUN_004dfdc0();
        local_20 = 0xffffffff;
        asStackY_30[2] = 0x1549;
        asStackY_30[3] = 0x4d;
        sVar6 = FUN_004deb20();
        uVar8 = 0xffffffff;
        local_20 = 0xffffffff;
        pcVar10 = acStackY_3b0 + *(short *)(&DAT_00500520 + sVar6 * 2) * 9;
        do {
          pcVar16 = pcVar10;
          if (uVar8 == 0) break;
          uVar8 = uVar8 - 1;
          pcVar16 = pcVar10 + 1;
          cVar2 = *pcVar10;
          pcVar10 = pcVar16;
        } while (cVar2 != '\0');
        uVar8 = ~uVar8;
        pcVar10 = pcVar16 + -uVar8;
        pcVar16 = &DAT_00537ed6 + iVar7;
        for (uVar15 = uVar8 >> 2; uVar15 != 0; uVar15 = uVar15 - 1) {
          *(undefined4 *)pcVar16 = *(undefined4 *)pcVar10;
          pcVar10 = pcVar10 + 4;
          pcVar16 = pcVar16 + 4;
        }
        for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
          *pcVar16 = *pcVar10;
          pcVar10 = pcVar10 + 1;
          pcVar16 = pcVar16 + 1;
        }
        asStackY_30[2] = 0x158f;
        asStackY_30[3] = 0x4d;
        sVar6 = FUN_004deb20();
        uVar8 = 0xffffffff;
        pcVar10 = acStackY_3b0 + *(short *)(&DAT_00500538 + sVar6 * 2) * 9;
        do {
          pcVar16 = pcVar10;
          if (uVar8 == 0) break;
          uVar8 = uVar8 - 1;
          pcVar16 = pcVar10 + 1;
          cVar2 = *pcVar10;
          pcVar10 = pcVar16;
        } while (cVar2 != '\0');
        uVar8 = ~uVar8;
        local_20 = 0xffffffff;
        pcVar10 = pcVar16 + -uVar8;
        pcVar16 = &DAT_00537edf + iVar7;
        for (uVar15 = uVar8 >> 2; uVar15 != 0; uVar15 = uVar15 - 1) {
          *(undefined4 *)pcVar16 = *(undefined4 *)pcVar10;
          pcVar10 = pcVar10 + 4;
          pcVar16 = pcVar16 + 4;
        }
        for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
          *pcVar16 = *pcVar10;
          pcVar10 = pcVar10 + 1;
          pcVar16 = pcVar16 + 1;
        }
        asStackY_30[2] = 0x15d5;
        asStackY_30[3] = 0x4d;
        sVar6 = FUN_004deb20();
        uVar8 = 0xffffffff;
        local_20 = 0;
        pcVar10 = acStackY_3b0 + *(short *)(&DAT_00500550 + sVar6 * 2) * 9;
        do {
          pcVar16 = pcVar10;
          if (uVar8 == 0) break;
          uVar8 = uVar8 - 1;
          pcVar16 = pcVar10 + 1;
          cVar2 = *pcVar10;
          pcVar10 = pcVar16;
        } while (cVar2 != '\0');
        uVar8 = ~uVar8;
        pcVar10 = pcVar16 + -uVar8;
        pcVar16 = &DAT_00537ee8 + iVar7;
        for (uVar15 = uVar8 >> 2; uVar15 != 0; uVar15 = uVar15 - 1) {
          *(undefined4 *)pcVar16 = *(undefined4 *)pcVar10;
          pcVar10 = pcVar10 + 4;
          pcVar16 = pcVar16 + 4;
        }
        for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
          *pcVar16 = *pcVar10;
          pcVar10 = pcVar10 + 1;
          pcVar16 = pcVar16 + 1;
        }
        asStackY_30[2] = 0x161b;
        asStackY_30[3] = 0x4d;
        sVar6 = FUN_004deb20();
        if (sVar6 < 0x21) {
          local_20 = 0xffffffff;
          asStackY_30[2] = 0x162f;
          asStackY_30[3] = 0x4d;
          sVar6 = FUN_004deb20();
          uVar8 = 0xffffffff;
          pcVar10 = acStackY_3b0 + *(short *)(&DAT_00500568 + sVar6 * 2) * 9;
          do {
            pcVar16 = pcVar10;
            if (uVar8 == 0) break;
            uVar8 = uVar8 - 1;
            pcVar16 = pcVar10 + 1;
            cVar2 = *pcVar10;
            pcVar10 = pcVar16;
          } while (cVar2 != '\0');
          uVar8 = ~uVar8;
          pcVar10 = pcVar16 + -uVar8;
          pcVar16 = &DAT_00537ef1 + iVar7;
          for (uVar15 = uVar8 >> 2; uVar15 != 0; uVar15 = uVar15 - 1) {
            *(undefined4 *)pcVar16 = *(undefined4 *)pcVar10;
            pcVar10 = pcVar10 + 4;
            pcVar16 = pcVar16 + 4;
          }
          for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
            *pcVar16 = *pcVar10;
            pcVar10 = pcVar10 + 1;
            pcVar16 = pcVar16 + 1;
          }
        }
      }
      local_8 = 0xffffffff;
      local_20 = 0x4d1676;
      FUN_004d18b8();
    }
    sVar3 = sVar3 + 1;
  } while (sVar3 < 6);
  local_20 = 0x4d1690;
  FUN_004dfb60();
  sVar3 = DAT_00537e2a;
  local_8 = 3;
  local_20 = param_1;
  asStackY_30[2] = 0x16b7;
  asStackY_30[3] = 0x4d;
  sprintf(local_1e0,s__s_CITY_DAT_004fb364);
  local_20 = 0;
  asStackY_30[2] = 0x16d0;
  asStackY_30[3] = 0x4d;
  iVar7 = FUN_004dfbd0();
  if (iVar7 != 0) {
    local_20 = 2;
    FUN_004dfd70();
    sVar6 = 0;
    if (0 < sVar3) {
      do {
        iVar4 = (int)sVar6;
        iVar7 = iVar4 * 0xde;
        uVar8 = 0xffffffff;
        pcVar10 = &DAT_00537e30 + iVar4 * 0xde;
        do {
          pcVar16 = pcVar10;
          if (uVar8 == 0) break;
          uVar8 = uVar8 - 1;
          pcVar16 = pcVar10 + 1;
          cVar2 = *pcVar10;
          pcVar10 = pcVar16;
        } while (cVar2 != '\0');
        uVar8 = ~uVar8;
        pcVar10 = pcVar16 + -uVar8;
        pcVar16 = local_150;
        for (uVar15 = uVar8 >> 2; uVar15 != 0; uVar15 = uVar15 - 1) {
          *(undefined4 *)pcVar16 = *(undefined4 *)pcVar10;
          pcVar10 = pcVar10 + 4;
          pcVar16 = pcVar16 + 4;
        }
        for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
          *pcVar16 = *pcVar10;
          pcVar10 = pcVar10 + 1;
          pcVar16 = pcVar16 + 1;
        }
        local_ae = (&DAT_00537e2c)[iVar4 * 0x6f];
        local_aa = (&DAT_00537ed0)[iVar7];
        local_130 = 0;
        local_b0 = 100;
        local_ac = (&DAT_00537e2e)[iVar4 * 0x6f];
        local_a9 = (&DAT_00537ed3)[iVar7];
        local_a8 = (&DAT_00537ed4)[iVar7];
        local_a7 = (&DAT_00537ed5)[iVar7];
        local_34 = local_34 & 0xffff;
        local_84._0_3_ = CONCAT12((&DAT_00537ed2)[iVar7],(undefined2)local_84);
        do {
          uVar8 = 0xffffffff;
          pcVar10 = &DAT_00537ed6 + iVar7 + local_34._2_2_ * 9;
          do {
            pcVar16 = pcVar10;
            if (uVar8 == 0) break;
            uVar8 = uVar8 - 1;
            pcVar16 = pcVar10 + 1;
            cVar2 = *pcVar10;
            pcVar10 = pcVar16;
          } while (cVar2 != '\0');
          uVar8 = ~uVar8;
          pcVar10 = pcVar16 + -uVar8;
          pcVar16 = acStackY_a6 + local_34._2_2_ * 9;
          for (uVar15 = uVar8 >> 2; uVar15 != 0; uVar15 = uVar15 - 1) {
            *(undefined4 *)pcVar16 = *(undefined4 *)pcVar10;
            pcVar10 = pcVar10 + 4;
            pcVar16 = pcVar16 + 4;
          }
          for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
            *pcVar16 = *pcVar10;
            pcVar10 = pcVar10 + 1;
            pcVar16 = pcVar16 + 1;
          }
          sVar13 = local_34._2_2_ + 1;
          local_34 = CONCAT22(sVar13,(short)local_34);
        } while (sVar13 < 4);
        local_20 = 0xd0;
        FUN_004dfd70();
        sVar6 = sVar6 + 1;
      } while (sVar6 < sVar3);
    }
    local_20 = 0x4d1814;
    FUN_004dfdc0();
  }
  local_20 = param_1;
  asStackY_30[2] = 0x1830;
  asStackY_30[3] = 0x4d;
  sprintf(local_1e0,s__s_CITY_INI_004fb358);
  local_20 = 0;
  asStackY_30[2] = 0x1849;
  asStackY_30[3] = 0x4d;
  iVar7 = FUN_004dfbd0();
  if (iVar7 != 0) {
    local_20 = 2;
    FUN_004dfd70();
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
        pcVar10 = &DAT_00537e30 + local_34;
        do {
          pcVar16 = pcVar10;
          if (uVar8 == 0) break;
          uVar8 = uVar8 - 1;
          pcVar16 = pcVar10 + 1;
          cVar2 = *pcVar10;
          pcVar10 = pcVar16;
        } while (cVar2 != '\0');
        uVar8 = ~uVar8;
        pcVar10 = pcVar16 + -uVar8;
        pcVar16 = local_c4;
        for (uVar15 = uVar8 >> 2; uVar15 != 0; uVar15 = uVar15 - 1) {
          *(undefined4 *)pcVar16 = *(undefined4 *)pcVar10;
          pcVar10 = pcVar10 + 4;
          pcVar16 = pcVar16 + 4;
        }
        sVar6 = 0;
        for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
          *pcVar16 = *pcVar10;
          pcVar10 = pcVar10 + 1;
          pcVar16 = pcVar16 + 1;
        }
        do {
          iVar7 = (int)sVar6;
          uVar8 = 0xffffffff;
          pcVar10 = &DAT_00537ed6 + local_34 + iVar7 * 9;
          do {
            pcVar16 = pcVar10;
            if (uVar8 == 0) break;
            uVar8 = uVar8 - 1;
            pcVar16 = pcVar10 + 1;
            cVar2 = *pcVar10;
            pcVar10 = pcVar16;
          } while (cVar2 != '\0');
          sVar6 = sVar6 + 1;
          uVar8 = ~uVar8;
          pcVar10 = pcVar16 + -uVar8;
          pcVar16 = acStackY_a6 + iVar7 * 9 + 2;
          for (uVar15 = uVar8 >> 2; uVar15 != 0; uVar15 = uVar15 - 1) {
            *(undefined4 *)pcVar16 = *(undefined4 *)pcVar10;
            pcVar10 = pcVar10 + 4;
            pcVar16 = pcVar16 + 4;
          }
          for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
            *pcVar16 = *pcVar10;
            pcVar10 = pcVar10 + 1;
            pcVar16 = pcVar16 + 1;
          }
        } while (sVar6 < 4);
      }
      local_20 = 0x48;
      FUN_004dfd70();
      sVar3 = sVar3 + 1;
    } while (sVar3 < 8);
    local_20 = 2;
    FUN_004dfd70();
    sVar3 = 0;
    do {
      if (((sVar3 != 0) && (sVar3 != 3)) &&
         (sVar6 = *(short *)((int)&local_20 + sVar3 * 2), -1 < sVar6)) {
        local_c8 = 100;
        local_c6 = DAT_00588b28;
        if (2 < sVar3) {
          local_c6 = DAT_00588b2a;
        }
        uVar8 = 0xffffffff;
        local_34 = sVar6 * 0xde;
        pcVar10 = &DAT_00537e30 + local_34;
        do {
          pcVar16 = pcVar10;
          if (uVar8 == 0) break;
          uVar8 = uVar8 - 1;
          pcVar16 = pcVar10 + 1;
          cVar2 = *pcVar10;
          pcVar10 = pcVar16;
        } while (cVar2 != '\0');
        uVar8 = ~uVar8;
        pcVar10 = pcVar16 + -uVar8;
        pcVar16 = local_c4;
        for (uVar15 = uVar8 >> 2; uVar15 != 0; uVar15 = uVar15 - 1) {
          *(undefined4 *)pcVar16 = *(undefined4 *)pcVar10;
          pcVar10 = pcVar10 + 4;
          pcVar16 = pcVar16 + 4;
        }
        sVar6 = 0;
        for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
          *pcVar16 = *pcVar10;
          pcVar10 = pcVar10 + 1;
          pcVar16 = pcVar16 + 1;
        }
        do {
          iVar7 = (int)sVar6;
          uVar8 = 0xffffffff;
          pcVar10 = &DAT_00537ed6 + local_34 + iVar7 * 9;
          do {
            pcVar16 = pcVar10;
            if (uVar8 == 0) break;
            uVar8 = uVar8 - 1;
            pcVar16 = pcVar10 + 1;
            cVar2 = *pcVar10;
            pcVar10 = pcVar16;
          } while (cVar2 != '\0');
          sVar6 = sVar6 + 1;
          uVar8 = ~uVar8;
          pcVar10 = pcVar16 + -uVar8;
          pcVar16 = acStackY_a6 + iVar7 * 9 + 2;
          for (uVar15 = uVar8 >> 2; uVar15 != 0; uVar15 = uVar15 - 1) {
            *(undefined4 *)pcVar16 = *(undefined4 *)pcVar10;
            pcVar10 = pcVar10 + 4;
            pcVar16 = pcVar16 + 4;
          }
          for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
            *pcVar16 = *pcVar10;
            pcVar10 = pcVar10 + 1;
            pcVar16 = pcVar16 + 1;
          }
        } while (sVar6 < 4);
        local_20 = 0x48;
        FUN_004dfd70();
      }
      sVar3 = sVar3 + 1;
    } while (sVar3 < 6);
    local_20 = 0x4d1aa1;
    FUN_004dfdc0();
  }
  sVar3 = 1;
  sVar6 = 0;
  local_89c[0] = 100;
  local_89c[1] = DAT_00588b28;
  local_89c[2] = DAT_00588b2a;
  local_89c[3] = 0;
  local_89c[4] = 0;
  do {
    if ((DAT_00588b28 != sVar6) && (DAT_00588b2a != sVar6)) {
      iVar7 = (int)sVar3;
      local_89c[iVar7 * 5] = 100;
      local_89c[iVar7 * 5 + 1] = sVar6;
      local_89c[iVar7 * 5 + 2] = DAT_00588b28;
      local_89c[iVar7 * 5 + 3] = 0;
      local_89c[iVar7 * 5 + 4] = 2;
      iVar7 = (int)(short)(sVar3 + 1);
      sVar3 = sVar3 + 2;
      local_89c[iVar7 * 5] = 100;
      local_89c[iVar7 * 5 + 1] = sVar6;
      local_89c[iVar7 * 5 + 2] = DAT_00588b2a;
      local_89c[iVar7 * 5 + 3] = 0;
      local_89c[iVar7 * 5 + 4] = 2;
    }
    sVar6 = sVar6 + 1;
  } while (sVar6 < 8);
  sVar6 = 0;
  do {
    if ((DAT_00588b28 != sVar6) && (sVar13 = sVar6, DAT_00588b2a != sVar6)) {
      while (sVar13 = sVar13 + 1, sVar13 < 8) {
        if ((DAT_00588b28 != sVar13) && (DAT_00588b2a != sVar13)) {
          iVar7 = (int)sVar3;
          sVar3 = sVar3 + 1;
          local_89c[iVar7 * 5] = 100;
          local_89c[iVar7 * 5 + 1] = sVar6;
          local_89c[iVar7 * 5 + 2] = sVar13;
          local_89c[iVar7 * 5 + 3] = 0;
          local_89c[iVar7 * 5 + 4] = 0;
        }
      }
    }
    sVar6 = sVar6 + 1;
  } while (sVar6 < 8);
  local_20 = param_1;
  asStackY_30[2] = 0x1c12;
  asStackY_30[3] = 0x4d;
  sprintf(local_1e0,s__s_DIPLOM_INI_005005e8);
  local_20 = 0;
  asStackY_30[2] = 0x1c2b;
  asStackY_30[3] = 0x4d;
  iVar7 = FUN_004dfbd0();
  if (iVar7 != 0) {
    local_20 = 2;
    FUN_004dfd70();
    local_20 = 1000;
    FUN_004dfd70();
    local_20 = 0x4d1c62;
    FUN_004dfdc0();
  }
  sVar3 = 0;
  sVar6 = 0;
  do {
    sVar13 = 0;
    local_20 = param_1;
    asStackY_30[2] = 0x1c87;
    asStackY_30[3] = 0x4d;
    sprintf(local_1e0,s__s_SIDES_DAT_004fb394);
    local_20 = 0;
    asStackY_30[2] = 0x1ca0;
    asStackY_30[3] = 0x4d;
    iVar7 = FUN_004dfbd0();
    if (iVar7 != 0) {
      local_20 = 0;
      FUN_004dfdf0();
      local_20 = 0x1c4;
      FUN_004dfd20();
      local_20 = 0x4d1ced;
      FUN_004dfdc0();
      sVar11 = 0;
      do {
        if (acStackY_95c[sVar11 * 9] == '\0') break;
        sVar13 = sVar13 + 1;
        sVar11 = sVar11 + 1;
      } while (sVar11 < 8);
      if (0 < sVar13) {
        local_34 = CONCAT22(local_34._2_2_,3);
        local_2f4 = &DAT_00537e2c + asStackY_30[sVar6] * 0x6f;
        local_84 = &DAT_00537e2e + asStackY_30[sVar6] * 0x6f;
        do {
          psVar1 = local_84;
          psVar17 = local_2f4;
          iVar7 = (int)sVar3;
          local_20 = 0xffffffff;
          local_2360[iVar7 * 10] = 100;
          sVar13 = *psVar1;
          local_2360[iVar7 * 10 + 1] = *psVar17;
          local_2360[iVar7 * 10 + 2] = sVar13;
          local_2360[iVar7 * 10 + 3] = 1;
          local_2360[iVar7 * 10 + 4] = sVar6;
          asStackY_30[2] = 0x1d94;
          asStackY_30[3] = 0x4d;
          sVar13 = FUN_004deb20();
          uVar8 = 0xffffffff;
          pcVar10 = acStackY_95c + sVar13 * 9;
          do {
            pcVar16 = pcVar10;
            if (uVar8 == 0) break;
            uVar8 = uVar8 - 1;
            pcVar16 = pcVar10 + 1;
            cVar2 = *pcVar10;
            pcVar10 = pcVar16;
          } while (cVar2 != '\0');
          uVar8 = ~uVar8;
          pcVar10 = pcVar16 + -uVar8;
          psVar17 = local_2360 + sVar3 * 10 + 5;
          for (uVar15 = uVar8 >> 2; uVar15 != 0; uVar15 = uVar15 - 1) {
            *(undefined4 *)psVar17 = *(undefined4 *)pcVar10;
            pcVar10 = pcVar10 + 4;
            psVar17 = psVar17 + 2;
          }
          for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
            *(char *)psVar17 = *pcVar10;
            pcVar10 = pcVar10 + 1;
            psVar17 = (short *)((int)psVar17 + 1);
          }
          sVar3 = sVar3 + 1;
          sVar13 = (short)local_34 + -1;
          local_34 = CONCAT22(local_34._2_2_,sVar13);
        } while (sVar13 != 0);
      }
    }
    sVar6 = sVar6 + 1;
    if (7 < sVar6) {
      local_20 = param_1;
      asStackY_30[2] = 0x1e05;
      asStackY_30[3] = 0x4d;
      sprintf(local_1e0,s__s_ARMY_INI_005005d0);
      local_20 = 0;
      asStackY_30[2] = 0x1e1e;
      asStackY_30[3] = 0x4d;
      iVar7 = FUN_004dfbd0();
      if (iVar7 != 0) {
        local_20 = 2;
        FUN_004dfd70();
        local_20 = sVar3 * 0x14;
        FUN_004dfd70();
        local_20 = 0x4d1e5b;
        FUN_004dfdc0();
      }
      local_8 = 0xffffffff;
      local_20 = 0x4d1e67;
      FUN_004d1e81();
      *unaff_FS_OFFSET = local_10;
      return;
    }
  } while( true );
}

/* 004d18a2 | FUN_004d18a2 | decompiled */
void FUN_004d18a2(void)

{
  FUN_004dfb90();
  return;
}

/* 004d18ad | FUN_004d18ad | decompiled */
void FUN_004d18ad(void)

{
  FUN_004dfb90();
  return;
}

/* 004d18b8 | FUN_004d18b8 | decompiled */
void FUN_004d18b8(void)

{
  FUN_004dfb90();
  return;
}

/* 004d1e81 | FUN_004d1e81 | decompiled */
void FUN_004d1e81(void)

{
  FUN_004dfb90();
  return;
}

/* 004d1e90 | FUN_004d1e90 | decompiled */
void FUN_004d1e90(undefined1 param_1)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  
  uVar2 = 0xffffffff;
  DAT_00588b60 = param_1;
  pcVar4 = (char *)&DAT_00503da0;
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
  pcVar5 = (char *)&DAT_00588b38;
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
  FUN_004d7980(0x2c,FUN_004d1f20,&LAB_004d2260,FUN_004d22c0,FUN_004d23d0,0,0xffffffff,0xffffffff,
               0xffffffff,0);
  FUN_004d2410(1);
  FUN_004dcfc0(5);
  FUN_004d82a0();
  FUN_004d7f60();
  return;
}

/* 004d1f20 | FUN_004d1f20 | decompiled */
uint FUN_004d1f20(short *param_1)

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
      FUN_004d7d70();
      FUN_0043a680(&DAT_00588b38);
      uVar2 = 0xffffffff;
      pcVar3 = (char *)&DAT_00588b38;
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
      pcVar5 = (char *)&DAT_00503da0;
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
      sprintf(&DAT_00503dc0,s__s_SAV_004fab94,&DAT_00588b38);
      DAT_00503df0 = 1;
      uVar2 = FUN_00439710(DAT_00588b60);
      break;
    }
    if (uVar2 == 7) {
      uVar2 = FUN_004d7d70();
      break;
    }
    if (uVar2 != 8) break;
    pcVar3 = (char *)FUN_004dd7e0(2,0xffffffff);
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
    switch(DAT_00503de8) {
    case 0:
    case 3:
      pcVar3 = &DAT_004fa508;
      break;
    case 1:
      uVar2 = 0xffffffff;
      pcVar3 = &DAT_004fa4e8;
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
      sprintf(acStack_150,s__s_s_EML_004fa4dc,acStack_100,acStack_b0);
      FUN_004ddbb0(acStack_150);
      sprintf(acStack_150,s__s_s_TXT_004fa4d0,acStack_100,acStack_b0);
      goto LAB_004d20ea;
    case 2:
      pcVar3 = s_NETSAVES__004fa4f0;
      break;
    default:
      goto switchD_004d2029_default;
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
    sprintf(acStack_150,s__s_s_SAV_004fa4fc,acStack_100,acStack_b0);
LAB_004d20ea:
    FUN_004ddbb0(acStack_150);
switchD_004d2029_default:
    FUN_004dd7c0(2,0xffffffff);
    FUN_004d2410(1);
    FUN_004d82a0();
    uVar2 = FUN_004d7f60();
    break;
  case 5:
    if (*(int *)(param_1 + 2) == 0x13) {
      uVar2 = FUN_004dd650();
    }
    break;
  case 6:
    FUN_004dcf50(5,&DAT_00588b38);
    FUN_004d2410(0);
    FUN_004d82a0();
    uVar2 = FUN_004d7f60();
    break;
  case 7:
    pcVar3 = (char *)FUN_004dd7e0(2,0xffffffff);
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
    pcVar5 = (char *)&DAT_00588b38;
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
    FUN_004d2410(0);
    FUN_004d82a0();
    uVar2 = FUN_004d7f60();
    break;
  case 10:
    uVar2 = FUN_004c1250();
    break;
  case 0xe:
    FUN_004d83d0(*(undefined4 *)(param_1 + 2));
    FUN_004d9c80(auStack_60,auStack_40);
    uVar2 = FUN_004c7a10(auStack_60,auStack_40,*(undefined4 *)(param_1 + 6),
                         *(undefined4 *)(param_1 + 8));
  }
  return uVar2 & 0xffff0000;
}

/* 004d22c0 | FUN_004d22c0 | decompiled */
void FUN_004d22c0(undefined4 param_1,undefined4 param_2)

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

/* 004d23d0 | FUN_004d23d0 | decompiled */
void FUN_004d23d0(short param_1)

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

/* 004d2410 | FUN_004d2410 | decompiled */
void FUN_004d2410(int param_1)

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
  puStack_c = &LAB_004d25f8;
  *unaff_FS_OFFSET = &local_10;
  if (param_1 == 0) goto LAB_004d25d9;
  FUN_004dfb60();
  local_8 = 0;
  local_24[0] = '\0';
  FUN_004dd780(2);
  iVar2 = FUN_004d83d0(2);
  if (iVar2 != 0) {
    FUN_004e08f0(0);
  }
  if (DAT_00503de8 == 0) {
LAB_004d2484:
    pcVar6 = &DAT_004fa508;
LAB_004d2490:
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
    if (DAT_00503de8 == 2) {
      pcVar6 = s_NETSAVES__004fa4f0;
      goto LAB_004d2490;
    }
    if (DAT_00503de8 == 3) goto LAB_004d2484;
  }
  sprintf(local_c4,s__s__SAV_004fa518,local_24);
  pcVar6 = (char *)FUN_004e0210(local_c4);
  while (pcVar6 != (char *)0x0) {
    sprintf(local_c4,&DAT_004f90e4,local_24,pcVar6);
    iVar2 = FUN_004dfbd0(local_c4,1,0);
    if (iVar2 != 0) {
      FUN_004dfd20(local_11c,0x58);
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
      FUN_004dd760(2,local_74);
      FUN_004dfdc0();
    }
    pcVar6 = (char *)FUN_004e0280();
  }
  local_8 = 0xffffffff;
  FUN_004d2602();
LAB_004d25d9:
  FUN_004dcfa0(5,&DAT_00588b38);
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004d2602 | FUN_004d2602 | decompiled */
void FUN_004d2602(void)

{
  FUN_004dfb90();
  return;
}

/* 004d2610 | FUN_004d2610 | decompiled */
void FUN_004d2610(short param_1)

{
  DAT_00588b68 = param_1;
  DAT_00588b64 = *(undefined2 *)(&DAT_005606c0 + ((int)param_1 + DAT_00537ce8 * 8) * 2);
  DAT_00588b6c = DAT_00588b64;
  FUN_004d7980(0x56,FUN_004d2690,&LAB_004d27d0,&LAB_004d27f0,FUN_004d2900,&DAT_004d2940,0xffffffff,
               0xffffffff,0xffffffff,0);
  FUN_004d2950(1);
  FUN_004d82a0();
  FUN_004d7f60();
  return;
}

/* 004d2690 | FUN_004d2690 | decompiled */
uint FUN_004d2690(short *param_1)

{
  uint uVar1;
  undefined1 local_60 [32];
  undefined1 local_40 [64];
  
  uVar1 = (int)*param_1 - 3;
  switch(*param_1) {
  case 3:
    if (*(int *)(param_1 + 2) == 2) {
      if (DAT_00588b6c != DAT_00588b64) {
        FUN_004ba4c0(DAT_00537ce8,DAT_00588b68,CONCAT22((short)(uVar1 >> 0x10),DAT_00588b64));
      }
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
  case 8:
    DAT_00588b64 = (short)*(undefined4 *)(param_1 + 4);
    FUN_004d2950(0);
    FUN_004d82a0();
    uVar1 = FUN_004d7f60();
    return uVar1 & 0xffff0000;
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

/* 004d2900 | FUN_004d2900 | decompiled */
void FUN_004d2900(short param_1)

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

/* 004d2950 | FUN_004d2950 | decompiled */
void __fastcall FUN_004d2950(undefined4 param_1,undefined4 param_2,int param_3)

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
    iVar1 = (&DAT_00536c14)[DAT_00537ce8 * 0x7e] + (int)DAT_00588b6c;
    if (19999 < iVar1) {
      iVar1 = 20000;
    }
    FUN_004dd830(4,0,iVar1);
    FUN_004dd880(4,CONCAT22(extraout_var,DAT_00588b64));
    uVar4 = extraout_var_00;
  }
  iVar1 = DAT_00588b68 * 0x1f8;
  FUN_004dd2b0(3,CONCAT22((short)((uint)iVar1 >> 0x10),*(undefined2 *)(&DAT_00536c1e + iVar1)),
               CONCAT22(uVar4,*(undefined2 *)(&DAT_00536c20 + DAT_00588b68 * 0x1f8)),0xffffffff);
  iVar1 = DAT_00588b68 * 0x1f8;
  FUN_004dd2b0(5,CONCAT22((short)((uint)iVar1 >> 0x10),*(undefined2 *)(&DAT_00536c1e + iVar1)),
               CONCAT22(DAT_00588b68 >> 0xf,*(undefined2 *)(&DAT_00536c20 + iVar1)),0xffffffff);
  uVar2 = FUN_0043ff50((int)DAT_00588b64);
  puVar5 = &DAT_00536b34 + DAT_00588b68 * 0x7e;
  uVar3 = FUN_004def30(0xe8,0);
  FUN_004dd260(3,uVar3,puVar5,uVar2);
  uVar2 = FUN_0043ff50(((&DAT_00536c14)[DAT_00537ce8 * 0x7e] - (int)DAT_00588b64) +
                       (int)DAT_00588b6c);
  uVar3 = FUN_004def30(0xe8,1);
  FUN_004dd260(5,uVar3,uVar2);
  return;
}

/* 004d2a90 | FUN_004d2a90 | decompiled */
void FUN_004d2a90(short param_1,short param_2,short param_3)

{
  short *psVar1;
  
  psVar1 = (short *)(&DAT_005606c0 + ((int)param_2 + param_1 * 8) * 2);
  if (param_3 < 0) {
    *psVar1 = 0;
    return;
  }
  FUN_0043fd60(param_1,CONCAT22(param_1 >> 0xf,-(param_3 - *psVar1)));
  *psVar1 = param_3;
  return;
}

/* 004d2ae0 | FUN_004d2ae0 | decompiled */
void FUN_004d2ae0(short param_1)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  short sVar4;
  short sVar5;
  
  sVar5 = 0;
  FUN_004d2c70();
  sVar4 = DAT_0054fe50;
  if (0 < DAT_00537e2a) {
    do {
      if ((&DAT_00537ed0)[sVar5 * 0xde] == '\0') {
        DAT_00564de3 = DAT_00564de3 + '\x01';
      }
      else if ((&DAT_00537ed1)[sVar5 * 0xde] == 8) {
        DAT_00564de2 = DAT_00564de2 + '\x01';
      }
      else if ((byte)(&DAT_00537ed1)[sVar5 * 0xde] == DAT_004fb0ec) {
        DAT_00564de0 = DAT_00564de0 + '\x01';
      }
      else {
        DAT_00564de1 = DAT_00564de1 + '\x01';
      }
      sVar5 = sVar5 + 1;
    } while (sVar5 < DAT_00537e2a);
  }
  do {
    while( true ) {
      do {
        while( true ) {
          do {
            do {
              if (sVar4 == 0) {
                if (param_1 != 0) {
                  FUN_004d2ca0();
                }
                return;
              }
              sVar4 = sVar4 + -1;
              iVar3 = (int)sVar4;
            } while (((&DAT_0054fe62)[iVar3 * 0xe] & 0x4000) == 0);
            uVar1 = (&DAT_0054fe5e)[iVar3 * 0xe];
          } while ((uint)((uVar1 & 0x1e0) >> 5) != (int)(short)DAT_004fb0ec);
          uVar2 = uVar1 & 0x1f;
          if (uVar2 != 0x10) break;
          DAT_00564de8 = DAT_00564de8 + '\x01';
          if (-1 < *(short *)(&DAT_0054fe52 + iVar3 * 0x1c)) {
            DAT_00564de9 = DAT_00564de9 + '\x01';
          }
        }
      } while ((ushort)(((uVar1 & 0x1e00) >> 9) + (uVar1 >> 0xd) * 2) < 8);
      if (0xf < ((byte)(&DAT_0054fe62)[iVar3 * 0xe] & 0x7f)) {
        DAT_00564deb = DAT_00564deb + '\x01';
      }
      if (((&DAT_0054fe5d)[iVar3 * 0x1c] & 2) == 0) break;
      if ((&DAT_00568528)[(short)uVar2 * 0xfc] != '\x04') goto LAB_004d2c2e;
      DAT_00564dea = DAT_00564dea + '\x01';
      DAT_00564dec = DAT_00564dec + '\x01';
    }
    if ((&DAT_0053c4f0)[((short)DAT_004fb0ec * 0x10 + (int)(short)uVar2) * 0xfc] == '\x04') {
      DAT_00564dea = DAT_00564dea + '\x01';
    }
LAB_004d2c2e:
    DAT_00564dec = DAT_00564dec + '\x01';
  } while( true );
}

/* 004d2c70 | FUN_004d2c70 | decompiled */
/* WARNING: Type propagation algorithm not settling */

void FUN_004d2c70(void)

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
  puVar3 = (undefined4 *)&DAT_00564de0;
  for (iVar1 = 0x18; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  *(undefined1 *)puVar3 = *(undefined1 *)puVar2;
  return;
}

/* 004d2ca0 | FUN_004d2ca0 | decompiled */
void FUN_004d2ca0(void)

{
  sprintf(&DAT_00564d90,s_In_AI_Evaluation_Routines_for_Si_00500834,(int)DAT_004fb0ec);
  FUN_00427520(0,&DAT_00564d90);
  sprintf(&DAT_00564d90,s_Cities_mine__2d_enemy__2d_neutra_00500804,(uint)DAT_00564de0,
          (uint)DAT_00564de1,(uint)DAT_00564de2,(uint)DAT_00564de3);
  FUN_00427520(1,&DAT_00564d90);
  sprintf(&DAT_00564d90,s_Enemy_peaceCities____alliedCitie_005007d0,(uint)DAT_00564de4,
          (uint)DAT_00564de5,(uint)DAT_00564de6);
  FUN_00427520(2,&DAT_00564d90);
  sprintf(&DAT_00564d90,s_Heros_current__d_on_map__d_allow_005007a8,(uint)DAT_00564de8,
          (uint)DAT_00564de9,(uint)DAT_00564de7);
  FUN_00427520(3,&DAT_00564d90);
  sprintf(&DAT_00564d90,s_Armies_flyingt__2d_fast__2d_good_00500780,(uint)DAT_00564dea,
          (uint)DAT_00564deb,(uint)DAT_00564dec);
  FUN_00427520(4,&DAT_00564d90);
  sprintf(&DAT_00564d90,s_End_of_evaluation_0050076c);
  FUN_00427520(5,&DAT_00564d90);
  return;
}

/* 004d2dd0 | FUN_004d2dd0 | decompiled */
void FUN_004d2dd0(void)

{
  return;
}

/* 004d2de0 | FUN_004d2de0 | decompiled */
void FUN_004d2de0(void)

{
  FUN_00415350(0,0,200,0xfa,0,1);
  FUN_004155b0(0x17,0xffffffff);
  FUN_004d7980(0x7e,FUN_004d2e60,&LAB_004d2ff0,FUN_004d3020,FUN_004d32c0,FUN_004d3300,0xffffffff,
               0xffffffff,0xffffffff,0);
  FUN_004d3320(1);
  FUN_004d82a0();
  FUN_004d7f60();
  return;
}

/* 004d2e60 | FUN_004d2e60 | decompiled */
uint FUN_004d2e60(short *param_1)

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
      uVar2 = FUN_004d7d70();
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
      FUN_00411340(CONCAT22((short)((uint)&local_64 >> 0x10),param_1[10]),param_1[0xc],&uStack_62,
                   &local_64,0,0);
      sVar1 = FUN_00440c60(CONCAT22(local_60[0],uStack_62),CONCAT22(uStack_62,local_64),
                           CONCAT22(extraout_var,DAT_00537ce8),1);
      FUN_004d7d70();
      if ((-1 < sVar1) && ((byte)(&DAT_00537ed1)[sVar1 * 0xde] == DAT_00537ce8)) {
        uVar2 = FUN_004bb130((int)(short)DAT_00537ce8,sVar1);
        return uVar2 & 0xffff0000;
      }
      uVar4 = 0x14;
      uVar3 = FUN_004def30(0x26,0);
      uVar2 = FUN_004c2790(uVar3,uVar4);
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

/* 004d3020 | FUN_004d3020 | decompiled */
void FUN_004d3020(undefined4 param_1,undefined4 param_2)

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
  
  cVar1 = FUN_004c10c0();
  if (cVar1 == '\0') {
    iVar3 = FUN_004dcee0(param_1,param_2,2);
    iVar4 = FUN_004d83d0(5);
    if (iVar4 == 0) {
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
    iVar5 = FUN_004ebea0(param_1,param_2);
    if (iVar5 != 0) {
      iVar3 = 5;
    }
    if (iVar3 != 0) {
      if (DAT_004fb6c4 == '\0') {
        FUN_004ddfa0(3);
      }
      else {
        if (DAT_00589870 != 0x72) {
          if ((DAT_00589874 != (HCURSOR)0x0) && (DAT_00589878 != 0)) {
            DestroyCursor(DAT_00589874);
          }
          DAT_00589874 = LoadCursorA(DAT_00589820,(LPCSTR)0x72);
          DAT_00589870 = 0x72;
          DAT_00589878 = 1;
        }
        SetCursor(DAT_00589874);
      }
      if (iVar3 != 5) {
        FUN_004dd240(6,&DAT_004f90bc);
        FUN_004d7f60();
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
      FUN_00411340((short)param_1 - (short)iVar3,(short)param_2 - (short)iVar5,&uStack_2,&local_4,0,
                   0);
      sVar2 = FUN_00440c60(CONCAT22(unaff_retaddr,uStack_2),CONCAT22(uStack_2,local_4),
                           CONCAT22(extraout_var,DAT_00537ce8),1);
      FUN_004dd240(6,&DAT_00537e30 + sVar2 * 0xde);
      FUN_004d7f60();
      return;
    }
    FUN_004dd240(6,&DAT_004f90bc);
    FUN_004d7f60();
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

/* 004d32c0 | FUN_004d32c0 | decompiled */
void FUN_004d32c0(short param_1)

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

/* 004d3300 | FUN_004d3300 | decompiled */
void FUN_004d3300(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (param_1 == 3) {
    FUN_004154c0(0,param_2,param_3);
  }
  return;
}

/* 004d3320 | FUN_004d3320 | decompiled */
void FUN_004d3320(void)

{
  return;
}

/* 004d3330 | FUN_004d3330 | decompiled */
void FUN_004d3330(undefined4 param_1,short param_2)

{
  ushort *puVar1;
  byte bVar2;
  short sVar3;
  short sVar4;
  bool bVar5;
  bool bVar6;
  short sVar7;
  ushort uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  short sVar13;
  short local_e;
  short local_c;
  short sStack_a;
  short local_8;
  
  iVar11 = (int)(short)param_1;
  local_8 = (short)param_1;
  sVar3 = (&DAT_00537e2c)[param_2 * 0x6f];
  sVar4 = (&DAT_00537e2e)[param_2 * 0x6f];
  local_e = 0;
  sVar13 = (&DAT_0056eaa8)[iVar11 * 0x278];
  do {
    bVar5 = false;
    sStack_a = *(short *)(&DAT_00500860 + local_e * 2) + sVar3;
    local_c = *(short *)(&DAT_00500898 + local_e * 2) + sVar4;
    puVar1 = (ushort *)(&DAT_00503e58 + sStack_a * 10 + (local_c * 10 << (DAT_00503e06 & 0x1f)));
    if (((*puVar1 & 0x8000) == 0) ||
       (((uint)((*puVar1 & 0x3c00) >> 10) == (int)(short)param_1 &&
        (sVar7 = countArmy(sStack_a,local_c,0),
        (int)sVar13 + (int)sVar7 <=
        (int)*(short *)(&DAT_00536c08 + ((short)param_1 * 0x40 - (int)(short)param_1) * 8))))) {
      bVar5 = true;
    }
    if (bVar5) {
      uVar8 = *puVar1 & 0x3c00;
      if ((((((uint)(uVar8 >> 10) != (int)(short)param_1) && (uVar8 < 0x2000)) ||
           (((short)param_1 != 8 && ((uVar8 == 0x2000 && (((byte)(puVar1[1] >> 8) & 7) == 3)))))) ||
          (sVar7 = (&DAT_00535f0c)[(*puVar1 & 0x1f) * 0x2c], sVar7 == 1)) ||
         ((sVar7 == 4 || (sVar7 == 5)))) {
        bVar5 = false;
      }
      if (bVar5) break;
    }
    local_e = local_e + 1;
    local_c = sVar4;
    sStack_a = sVar3;
  } while (local_e < 0x19);
  bVar6 = false;
  if (bVar5) {
    sVar3 = *(short *)(&DAT_0056eaa4 + iVar11 * 0x4f0);
    sVar13 = 0;
    bVar2 = (&DAT_0053d36f)[((short)param_1 * 0x40 - (int)(short)param_1) * 0x40];
    sVar4 = (&DAT_0056eaa8)[iVar11 * 0x278];
    if (0 < sVar4) {
      iVar9 = ((short)param_1 * 0x50 - (int)(short)param_1) * 8;
      local_8 = (short)iVar9;
      do {
        iVar12 = (int)*(short *)(&DAT_0056ea94 + (sVar13 + iVar9) * 2);
        *(short *)(&DAT_0054fe52 + iVar12 * 0x1c) = sStack_a;
        iVar10 = iVar12 * 0x1c;
        *(short *)(&DAT_0054fe54 + iVar10) = local_c;
        if ((*(ushort *)(&DAT_0054fe64 + iVar10) & 8) != 0) {
          *(ushort *)(&DAT_0054fe64 + iVar10) = *(ushort *)(&DAT_0054fe64 + iVar10) & 0xfff7;
          uVar8 = (&DAT_0054fe60)[iVar12 * 0xe];
          sVar7 = (short)(((int)(short)((uVar8 & 0x7f00) >> 8) * (int)sVar3) /
                         (int)(short)(ushort)bVar2);
          if (0x62 < sVar7) {
            sVar7 = 99;
          }
          if (sVar7 < 1) {
            sVar7 = 0;
          }
          iVar10 = (int)sVar7 - (int)DAT_004fae68;
          if (iVar10 < 1) {
            iVar10 = 0;
          }
          bVar6 = true;
          (&DAT_0054fe60)[iVar12 * 0xe] = ((short)iVar10 << 8 ^ uVar8) & 0x7f00 ^ uVar8;
        }
        sVar13 = sVar13 + 1;
      } while (sVar13 < sVar4);
    }
    if (bVar6) {
      sVar3 = (&DAT_0056ea90)[iVar11 * 0x278];
      iVar9 = sVar3 * 0x1c;
      FUN_00486ab0(param_1,CONCAT22((short)((uint)iVar9 >> 0x10),
                                    *(undefined2 *)(&DAT_0054fe56 + sVar3 * 7)),
                   CONCAT22(sVar3 >> 0xf,*(undefined2 *)((int)&DAT_0054fe56 + iVar9 + 2)));
    }
    FUN_00485610(param_1,CONCAT22((short)((uint)(iVar11 * 0x4f0) >> 0x10),
                                  (&DAT_0056ea90)[iVar11 * 0x278]),1,0,1,0);
    FUN_00441290();
    FUN_00485e30(param_1,0xffffffff,0xffffffff);
    if (DAT_00560b20 == (short)param_1) {
      FUN_00456b10(CONCAT22(local_8,sStack_a),CONCAT22(sStack_a,local_c),0,0);
      FUN_004111b0(1,0xffffffff,0xffffffff);
    }
  }
  return;
}

/* 004d3680 | FUN_004d3680 | decompiled */
void FUN_004d3680(short param_1,short param_2)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  char local_20;
  char local_1f;
  char local_1e;
  char local_1d;
  char local_1c;
  char local_1b;
  char local_15;
  char local_14;
  char local_13;
  char local_12;
  char local_11;
  char local_10;
  char local_f;
  char local_e;
  char local_d;
  char local_c;
  char local_b;
  char local_a;
  undefined4 local_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  local_8 = 0xffffffff;
  DAT_00588b70 = 0;
  DAT_00588bac = 0;
  iVar3 = (int)DAT_00537ce8;
  DAT_00588b88 = 0;
  DAT_00588b98 = 0;
  DAT_00588b90 = 0;
  sVar1 = (&DAT_0056ea90)[iVar3 * 0x278];
  DAT_00588b84 = 0;
  if (sVar1 != 0) {
    uVar2 = CONCAT22(sVar1 >> 0xf,*(undefined2 *)(&DAT_0054fe52 + sVar1 * 0x1c));
    FUN_00468440(CONCAT22((short)((uint)(iVar3 * 0x4f0) >> 0x10),(&DAT_0056eaa8)[iVar3 * 0x278]),
                 &DAT_0056ea94 + iVar3 * 0x4f0,uVar2,uVar2,&local_20);
    DAT_00588b84 = (short)local_1e;
    DAT_00588b90 = (short)local_20;
    DAT_00588b98 = (short)local_1c;
    DAT_00588b88 = (short)local_1b;
    DAT_00588bac = (short)local_1d;
    DAT_00588b70 = (short)local_1f;
    DAT_00588b80 = (short)local_a;
    DAT_00588b78 = (short)local_15;
    DAT_00588bb4 = (short)local_14;
    DAT_00588b8c = (short)local_b;
    DAT_00588bb0 = (short)local_13;
    DAT_00588ba4 = (short)local_12;
    DAT_00588b74 = (short)local_11;
    DAT_00588ba8 = (short)local_c;
    DAT_00588ba0 = (short)local_10;
    DAT_00588b94 = (short)local_f;
    DAT_00588b9c = (short)local_e;
    DAT_00588b7c = (short)local_d;
    if ((-1 < param_1) && (-1 < param_2)) {
      FUN_004dd900(0x6f,(int)param_1,(int)param_2,&local_4,&local_8);
    }
    FUN_004d7980(0x6f,FUN_004d3870,&LAB_004d3960,FUN_004d3970,FUN_004d3a80,FUN_004d3ac0,local_4,
                 local_8,0xffffffff,0);
    FUN_004d3c70(1);
    FUN_004d82a0();
    FUN_004d7f60();
  }
  return;
}

/* 004d3870 | FUN_004d3870 | decompiled */
uint FUN_004d3870(short *param_1)

{
  uint uVar1;
  undefined1 auStack_60 [32];
  undefined1 auStack_40 [64];
  
  uVar1 = (int)*param_1 - 5;
  switch(*param_1) {
  case 5:
    break;
  case 10:
    uVar1 = FUN_004c1250();
    return uVar1 & 0xffff0000;
  case 0xe:
    FUN_004d83d0(*(undefined4 *)(param_1 + 2));
    FUN_004d9c80(auStack_60,auStack_40);
    uVar1 = FUN_004c7a10(auStack_60,auStack_40,*(undefined4 *)(param_1 + 6),
                         *(undefined4 *)(param_1 + 8));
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

/* 004d3970 | FUN_004d3970 | decompiled */
void FUN_004d3970(undefined4 param_1,undefined4 param_2)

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

/* 004d3a80 | FUN_004d3a80 | decompiled */
void FUN_004d3a80(short param_1)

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

/* 004d3ac0 | FUN_004d3ac0 | decompiled */
void FUN_004d3ac0(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((uint)(param_1 + -8) >> 0x10);
  switch(param_1 + -8) {
  case 0:
    break;
  case 1:
    if (DAT_00588b84 < 1) {
      FUN_004c25d0(param_2,param_3,CONCAT22(uVar1,DAT_00588b84),0,0,0);
      return;
    }
    FUN_004c25d0(param_2,param_3,CONCAT22(uVar1,DAT_00588b84),0,1,1);
    return;
  case 2:
    if (DAT_00588b98 < 1) {
      FUN_004c25d0(param_2,param_3,CONCAT22(uVar1,DAT_00588b98),0,0,0);
      return;
    }
    FUN_004c25d0(param_2,param_3,CONCAT22(uVar1,DAT_00588b98),0,1,1);
    return;
  case 3:
    if (DAT_00588b70 < 1) {
      FUN_004c25d0(param_2,param_3,CONCAT22(uVar1,DAT_00588b70),1,0,0);
      return;
    }
    FUN_004c25d0(param_2,param_3,CONCAT22(uVar1,DAT_00588b70),1,1,1);
    return;
  case 4:
    if (DAT_00588bac < 1) {
      FUN_004c25d0(param_2,param_3,CONCAT22(uVar1,DAT_00588bac),1,0,0);
      return;
    }
    FUN_004c25d0(param_2,param_3,CONCAT22(uVar1,DAT_00588bac),1,1,1);
    return;
  case 5:
    if (0 < DAT_00588b88) {
      FUN_004c25d0(param_2,param_3,CONCAT22(uVar1,DAT_00588b88),1,1,1);
      return;
    }
    FUN_004c25d0(param_2,param_3,CONCAT22(uVar1,DAT_00588b88),1,0,0);
  default:
    return;
  }
  if (DAT_00588b90 < 1) {
    FUN_004c25d0(param_2,param_3,CONCAT22(uVar1,DAT_00588b90),0,0,0);
    return;
  }
  FUN_004c25d0(param_2,param_3,CONCAT22(uVar1,DAT_00588b90),0,1,1);
  return;
}

/* 004d3c70 | FUN_004d3c70 | decompiled */
/* WARNING: Removing unreachable block (ram,0x004d400d) */
/* WARNING: Removing unreachable block (ram,0x004d4019) */
/* WARNING: Removing unreachable block (ram,0x004d401b) */
/* WARNING: Removing unreachable block (ram,0x004d402e) */
/* WARNING: Removing unreachable block (ram,0x004d4030) */
/* WARNING: Removing unreachable block (ram,0x004d4036) */
/* WARNING: Removing unreachable block (ram,0x004d4038) */
/* WARNING: Removing unreachable block (ram,0x004d403d) */

void FUN_004d3c70(void)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  ushort uVar8;
  code *pcVar9;
  char *pcVar10;
  char *pcVar11;
  char local_250 [80];
  char local_200 [256];
  char local_100 [256];
  
  bVar2 = false;
  local_200[0] = '\0';
  pcVar9 = sprintf_exref;
  if (0 < DAT_00588b80) {
    iVar3 = (int)DAT_00588b80;
    pcVar4 = (char *)FUN_004def30(0x19c,0);
    pcVar9 = sprintf_exref;
    sprintf(local_250,pcVar4,iVar3);
    uVar6 = 0xffffffff;
    pcVar4 = local_250;
    do {
      pcVar10 = pcVar4;
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      pcVar10 = pcVar4 + 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar10;
    } while (cVar1 != '\0');
    uVar6 = ~uVar6;
    iVar3 = -1;
    pcVar4 = local_200;
    do {
      pcVar11 = pcVar4;
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      pcVar11 = pcVar4 + 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar11;
    } while (cVar1 != '\0');
    pcVar4 = pcVar10 + -uVar6;
    pcVar10 = pcVar11 + -1;
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar10 = *(undefined4 *)pcVar4;
      pcVar4 = pcVar4 + 4;
      pcVar10 = pcVar10 + 4;
    }
    bVar2 = true;
    for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pcVar10 = *pcVar4;
      pcVar4 = pcVar4 + 1;
      pcVar10 = pcVar10 + 1;
    }
  }
  if (0 < DAT_00588bb4) {
    iVar3 = (int)DAT_00588bb4;
    uVar5 = FUN_004def30(0x18c,0);
    (*pcVar9)(local_250,uVar5,iVar3);
    if (bVar2) {
      uVar6 = 0xffffffff;
      pcVar4 = (char *)&DAT_005008d8;
      do {
        pcVar10 = pcVar4;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar10 = pcVar4 + 1;
        cVar1 = *pcVar4;
        pcVar4 = pcVar10;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      iVar3 = -1;
      pcVar4 = local_200;
      do {
        pcVar11 = pcVar4;
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        pcVar11 = pcVar4 + 1;
        cVar1 = *pcVar4;
        pcVar4 = pcVar11;
      } while (cVar1 != '\0');
      pcVar4 = pcVar10 + -uVar6;
      pcVar10 = pcVar11 + -1;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar10 = *(undefined4 *)pcVar4;
        pcVar4 = pcVar4 + 4;
        pcVar10 = pcVar10 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar10 = *pcVar4;
        pcVar4 = pcVar4 + 1;
        pcVar10 = pcVar10 + 1;
      }
    }
    uVar6 = 0xffffffff;
    pcVar4 = local_250;
    do {
      pcVar10 = pcVar4;
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      pcVar10 = pcVar4 + 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar10;
    } while (cVar1 != '\0');
    uVar6 = ~uVar6;
    iVar3 = -1;
    pcVar4 = local_200;
    do {
      pcVar11 = pcVar4;
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      pcVar11 = pcVar4 + 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar11;
    } while (cVar1 != '\0');
    pcVar4 = pcVar10 + -uVar6;
    pcVar10 = pcVar11 + -1;
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar10 = *(undefined4 *)pcVar4;
      pcVar4 = pcVar4 + 4;
      pcVar10 = pcVar10 + 4;
    }
    bVar2 = true;
    for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pcVar10 = *pcVar4;
      pcVar4 = pcVar4 + 1;
      pcVar10 = pcVar10 + 1;
    }
  }
  if (0 < DAT_00588b78) {
    iVar3 = (int)DAT_00588b78;
    uVar5 = FUN_004def30(0x18d,0);
    (*pcVar9)(local_250,uVar5,iVar3);
    if (bVar2) {
      uVar6 = 0xffffffff;
      pcVar4 = (char *)&DAT_005008d8;
      do {
        pcVar10 = pcVar4;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar10 = pcVar4 + 1;
        cVar1 = *pcVar4;
        pcVar4 = pcVar10;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      iVar3 = -1;
      pcVar4 = local_200;
      do {
        pcVar11 = pcVar4;
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        pcVar11 = pcVar4 + 1;
        cVar1 = *pcVar4;
        pcVar4 = pcVar11;
      } while (cVar1 != '\0');
      pcVar4 = pcVar10 + -uVar6;
      pcVar10 = pcVar11 + -1;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar10 = *(undefined4 *)pcVar4;
        pcVar4 = pcVar4 + 4;
        pcVar10 = pcVar10 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar10 = *pcVar4;
        pcVar4 = pcVar4 + 1;
        pcVar10 = pcVar10 + 1;
      }
    }
    uVar6 = 0xffffffff;
    pcVar4 = local_250;
    do {
      pcVar10 = pcVar4;
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      pcVar10 = pcVar4 + 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar10;
    } while (cVar1 != '\0');
    uVar6 = ~uVar6;
    iVar3 = -1;
    pcVar4 = local_200;
    do {
      pcVar11 = pcVar4;
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      pcVar11 = pcVar4 + 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar11;
    } while (cVar1 != '\0');
    pcVar4 = pcVar10 + -uVar6;
    pcVar10 = pcVar11 + -1;
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar10 = *(undefined4 *)pcVar4;
      pcVar4 = pcVar4 + 4;
      pcVar10 = pcVar10 + 4;
    }
    bVar2 = true;
    for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pcVar10 = *pcVar4;
      pcVar4 = pcVar4 + 1;
      pcVar10 = pcVar10 + 1;
    }
  }
  if (0 < DAT_00588b8c) {
    iVar3 = (int)DAT_00588b8c;
    uVar5 = FUN_004def30(399,0);
    (*pcVar9)(local_250,uVar5,iVar3);
    if (bVar2) {
      uVar6 = 0xffffffff;
      pcVar4 = (char *)&DAT_005008d8;
      do {
        pcVar10 = pcVar4;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar10 = pcVar4 + 1;
        cVar1 = *pcVar4;
        pcVar4 = pcVar10;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      iVar3 = -1;
      pcVar4 = local_200;
      do {
        pcVar11 = pcVar4;
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        pcVar11 = pcVar4 + 1;
        cVar1 = *pcVar4;
        pcVar4 = pcVar11;
      } while (cVar1 != '\0');
      pcVar4 = pcVar10 + -uVar6;
      pcVar10 = pcVar11 + -1;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar10 = *(undefined4 *)pcVar4;
        pcVar4 = pcVar4 + 4;
        pcVar10 = pcVar10 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar10 = *pcVar4;
        pcVar4 = pcVar4 + 1;
        pcVar10 = pcVar10 + 1;
      }
    }
    uVar6 = 0xffffffff;
    pcVar4 = local_250;
    do {
      pcVar10 = pcVar4;
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      pcVar10 = pcVar4 + 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar10;
    } while (cVar1 != '\0');
    uVar6 = ~uVar6;
    iVar3 = -1;
    pcVar4 = local_200;
    do {
      pcVar11 = pcVar4;
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      pcVar11 = pcVar4 + 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar11;
    } while (cVar1 != '\0');
    pcVar4 = pcVar10 + -uVar6;
    pcVar10 = pcVar11 + -1;
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar10 = *(undefined4 *)pcVar4;
      pcVar4 = pcVar4 + 4;
      pcVar10 = pcVar10 + 4;
    }
    for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pcVar10 = *pcVar4;
      pcVar4 = pcVar4 + 1;
      pcVar10 = pcVar10 + 1;
    }
  }
  FUN_004dd240(0xe,local_200);
  if (((((DAT_00588bb0 == 0) && (DAT_00588ba4 == 0)) && (DAT_00588b74 == 0)) &&
      ((DAT_00588ba8 == 0 && (DAT_00588ba0 == 0)))) &&
     ((DAT_00588b94 == 0 && ((DAT_00588b9c == 0 && (DAT_00588b7c == 0)))))) {
    uVar5 = FUN_004def30(0x1eb,0);
    FUN_004dd240(0xf,uVar5);
    FUN_004dd240(0x10,&DAT_004f90bc);
    return;
  }
  uVar8 = 0;
  local_200[0] = '\0';
  local_100[0] = '\0';
  if (0 < DAT_00588bb0) {
    iVar3 = DAT_00588bb0 * 10;
    uVar5 = FUN_004def30(0x193,0);
    (*pcVar9)(local_250,s__s___d___005008cc,uVar5,iVar3);
    uVar6 = 0xffffffff;
    pcVar4 = local_250;
    do {
      pcVar10 = pcVar4;
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      pcVar10 = pcVar4 + 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar10;
    } while (cVar1 != '\0');
    uVar6 = ~uVar6;
    iVar3 = -1;
    pcVar4 = local_200;
    do {
      pcVar11 = pcVar4;
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      pcVar11 = pcVar4 + 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar11;
    } while (cVar1 != '\0');
    pcVar4 = pcVar10 + -uVar6;
    pcVar10 = pcVar11 + -1;
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar10 = *(undefined4 *)pcVar4;
      pcVar4 = pcVar4 + 4;
      pcVar10 = pcVar10 + 4;
    }
    uVar8 = 1;
    for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pcVar10 = *pcVar4;
      pcVar4 = pcVar4 + 1;
      pcVar10 = pcVar10 + 1;
    }
  }
  if (0 < DAT_00588ba4) {
    iVar3 = DAT_00588ba4 * 10;
    uVar5 = FUN_004def30(0x194,0);
    (*pcVar9)(local_250,s__s___d___005008cc,uVar5,iVar3);
    if (uVar8 == 0) {
      uVar6 = 0xffffffff;
      pcVar4 = local_250;
      do {
        pcVar10 = pcVar4;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar10 = pcVar4 + 1;
        cVar1 = *pcVar4;
        pcVar4 = pcVar10;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      pcVar10 = pcVar10 + -uVar6;
      pcVar4 = local_200;
    }
    else {
      if (1 < uVar8) {
        uVar6 = 0xffffffff;
        pcVar4 = (char *)&DAT_005008d8;
        do {
          pcVar10 = pcVar4;
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          pcVar10 = pcVar4 + 1;
          cVar1 = *pcVar4;
          pcVar4 = pcVar10;
        } while (cVar1 != '\0');
        uVar6 = ~uVar6;
        iVar3 = -1;
        pcVar4 = local_100;
        do {
          pcVar11 = pcVar4;
          if (iVar3 == 0) break;
          iVar3 = iVar3 + -1;
          pcVar11 = pcVar4 + 1;
          cVar1 = *pcVar4;
          pcVar4 = pcVar11;
        } while (cVar1 != '\0');
        pcVar4 = pcVar10 + -uVar6;
        pcVar10 = pcVar11 + -1;
        for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(undefined4 *)pcVar10 = *(undefined4 *)pcVar4;
          pcVar4 = pcVar4 + 4;
          pcVar10 = pcVar10 + 4;
        }
        for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *pcVar10 = *pcVar4;
          pcVar4 = pcVar4 + 1;
          pcVar10 = pcVar10 + 1;
        }
      }
      uVar6 = 0xffffffff;
      pcVar4 = local_250;
      do {
        pcVar10 = pcVar4;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar10 = pcVar4 + 1;
        cVar1 = *pcVar4;
        pcVar4 = pcVar10;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      pcVar10 = pcVar10 + -uVar6;
      pcVar4 = local_100;
    }
    iVar3 = -1;
    do {
      pcVar11 = pcVar4;
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      pcVar11 = pcVar4 + 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar11;
    } while (cVar1 != '\0');
    pcVar4 = pcVar11 + -1;
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar4 = *(undefined4 *)pcVar10;
      pcVar10 = pcVar10 + 4;
      pcVar4 = pcVar4 + 4;
    }
    uVar8 = uVar8 + 1;
    for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pcVar4 = *pcVar10;
      pcVar10 = pcVar10 + 1;
      pcVar4 = pcVar4 + 1;
    }
  }
  if (0 < DAT_00588b74) {
    iVar3 = DAT_00588b74 * 10;
    uVar5 = FUN_004def30(0x195,0);
    (*pcVar9)(local_250,s__s___d___005008cc,uVar5,iVar3);
    if ((uVar8 & 1) == 0) {
      if (1 < uVar8) {
        uVar6 = 0xffffffff;
        pcVar4 = (char *)&DAT_005008d8;
        do {
          pcVar10 = pcVar4;
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          pcVar10 = pcVar4 + 1;
          cVar1 = *pcVar4;
          pcVar4 = pcVar10;
        } while (cVar1 != '\0');
        uVar6 = ~uVar6;
        iVar3 = -1;
        pcVar4 = local_200;
        do {
          pcVar11 = pcVar4;
          if (iVar3 == 0) break;
          iVar3 = iVar3 + -1;
          pcVar11 = pcVar4 + 1;
          cVar1 = *pcVar4;
          pcVar4 = pcVar11;
        } while (cVar1 != '\0');
        pcVar4 = pcVar10 + -uVar6;
        pcVar10 = pcVar11 + -1;
        for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(undefined4 *)pcVar10 = *(undefined4 *)pcVar4;
          pcVar4 = pcVar4 + 4;
          pcVar10 = pcVar10 + 4;
        }
        for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *pcVar10 = *pcVar4;
          pcVar4 = pcVar4 + 1;
          pcVar10 = pcVar10 + 1;
        }
      }
      uVar6 = 0xffffffff;
      pcVar4 = local_250;
      do {
        pcVar10 = pcVar4;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar10 = pcVar4 + 1;
        cVar1 = *pcVar4;
        pcVar4 = pcVar10;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      pcVar10 = pcVar10 + -uVar6;
      pcVar4 = local_200;
    }
    else {
      if (1 < uVar8) {
        uVar6 = 0xffffffff;
        pcVar4 = (char *)&DAT_005008d8;
        do {
          pcVar10 = pcVar4;
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          pcVar10 = pcVar4 + 1;
          cVar1 = *pcVar4;
          pcVar4 = pcVar10;
        } while (cVar1 != '\0');
        uVar6 = ~uVar6;
        iVar3 = -1;
        pcVar4 = local_100;
        do {
          pcVar11 = pcVar4;
          if (iVar3 == 0) break;
          iVar3 = iVar3 + -1;
          pcVar11 = pcVar4 + 1;
          cVar1 = *pcVar4;
          pcVar4 = pcVar11;
        } while (cVar1 != '\0');
        pcVar4 = pcVar10 + -uVar6;
        pcVar10 = pcVar11 + -1;
        for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(undefined4 *)pcVar10 = *(undefined4 *)pcVar4;
          pcVar4 = pcVar4 + 4;
          pcVar10 = pcVar10 + 4;
        }
        for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *pcVar10 = *pcVar4;
          pcVar4 = pcVar4 + 1;
          pcVar10 = pcVar10 + 1;
        }
      }
      uVar6 = 0xffffffff;
      pcVar4 = local_250;
      do {
        pcVar10 = pcVar4;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar10 = pcVar4 + 1;
        cVar1 = *pcVar4;
        pcVar4 = pcVar10;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      pcVar10 = pcVar10 + -uVar6;
      pcVar4 = local_100;
    }
    iVar3 = -1;
    do {
      pcVar11 = pcVar4;
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      pcVar11 = pcVar4 + 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar11;
    } while (cVar1 != '\0');
    pcVar4 = pcVar11 + -1;
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar4 = *(undefined4 *)pcVar10;
      pcVar10 = pcVar10 + 4;
      pcVar4 = pcVar4 + 4;
    }
    uVar8 = uVar8 + 1;
    for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pcVar4 = *pcVar10;
      pcVar10 = pcVar10 + 1;
      pcVar4 = pcVar4 + 1;
    }
  }
  if (0 < DAT_00588ba0) {
    iVar3 = DAT_00588ba0 * 10;
    uVar5 = FUN_004def30(0x196,0);
    (*pcVar9)(local_250,s__s___d___005008cc,uVar5,iVar3);
    if ((uVar8 & 1) == 0) {
      if (1 < uVar8) {
        uVar6 = 0xffffffff;
        pcVar4 = (char *)&DAT_005008d8;
        do {
          pcVar10 = pcVar4;
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          pcVar10 = pcVar4 + 1;
          cVar1 = *pcVar4;
          pcVar4 = pcVar10;
        } while (cVar1 != '\0');
        uVar6 = ~uVar6;
        iVar3 = -1;
        pcVar4 = local_200;
        do {
          pcVar11 = pcVar4;
          if (iVar3 == 0) break;
          iVar3 = iVar3 + -1;
          pcVar11 = pcVar4 + 1;
          cVar1 = *pcVar4;
          pcVar4 = pcVar11;
        } while (cVar1 != '\0');
        pcVar4 = pcVar10 + -uVar6;
        pcVar10 = pcVar11 + -1;
        for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(undefined4 *)pcVar10 = *(undefined4 *)pcVar4;
          pcVar4 = pcVar4 + 4;
          pcVar10 = pcVar10 + 4;
        }
        for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *pcVar10 = *pcVar4;
          pcVar4 = pcVar4 + 1;
          pcVar10 = pcVar10 + 1;
        }
      }
      uVar6 = 0xffffffff;
      pcVar4 = local_250;
      do {
        pcVar10 = pcVar4;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar10 = pcVar4 + 1;
        cVar1 = *pcVar4;
        pcVar4 = pcVar10;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      pcVar10 = pcVar10 + -uVar6;
      pcVar4 = local_200;
    }
    else {
      if (1 < uVar8) {
        uVar6 = 0xffffffff;
        pcVar4 = (char *)&DAT_005008d8;
        do {
          pcVar10 = pcVar4;
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          pcVar10 = pcVar4 + 1;
          cVar1 = *pcVar4;
          pcVar4 = pcVar10;
        } while (cVar1 != '\0');
        uVar6 = ~uVar6;
        iVar3 = -1;
        pcVar4 = local_100;
        do {
          pcVar11 = pcVar4;
          if (iVar3 == 0) break;
          iVar3 = iVar3 + -1;
          pcVar11 = pcVar4 + 1;
          cVar1 = *pcVar4;
          pcVar4 = pcVar11;
        } while (cVar1 != '\0');
        pcVar4 = pcVar10 + -uVar6;
        pcVar10 = pcVar11 + -1;
        for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(undefined4 *)pcVar10 = *(undefined4 *)pcVar4;
          pcVar4 = pcVar4 + 4;
          pcVar10 = pcVar10 + 4;
        }
        for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *pcVar10 = *pcVar4;
          pcVar4 = pcVar4 + 1;
          pcVar10 = pcVar10 + 1;
        }
      }
      uVar6 = 0xffffffff;
      pcVar4 = local_250;
      do {
        pcVar10 = pcVar4;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar10 = pcVar4 + 1;
        cVar1 = *pcVar4;
        pcVar4 = pcVar10;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      pcVar10 = pcVar10 + -uVar6;
      pcVar4 = local_100;
    }
    iVar3 = -1;
    do {
      pcVar11 = pcVar4;
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      pcVar11 = pcVar4 + 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar11;
    } while (cVar1 != '\0');
    pcVar4 = pcVar11 + -1;
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar4 = *(undefined4 *)pcVar10;
      pcVar10 = pcVar10 + 4;
      pcVar4 = pcVar4 + 4;
    }
    uVar8 = uVar8 + 1;
    for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pcVar4 = *pcVar10;
      pcVar10 = pcVar10 + 1;
      pcVar4 = pcVar4 + 1;
    }
  }
  if (0 < DAT_00588ba8) {
    iVar3 = DAT_00588ba8 * 10;
    uVar5 = FUN_004def30(0x19a,0);
    (*pcVar9)(local_250,s__s___d___005008cc,uVar5,iVar3);
    if ((uVar8 & 1) == 0) {
      if (1 < uVar8) {
        uVar6 = 0xffffffff;
        pcVar4 = (char *)&DAT_005008d8;
        do {
          pcVar10 = pcVar4;
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          pcVar10 = pcVar4 + 1;
          cVar1 = *pcVar4;
          pcVar4 = pcVar10;
        } while (cVar1 != '\0');
        uVar6 = ~uVar6;
        iVar3 = -1;
        pcVar4 = local_200;
        do {
          pcVar11 = pcVar4;
          if (iVar3 == 0) break;
          iVar3 = iVar3 + -1;
          pcVar11 = pcVar4 + 1;
          cVar1 = *pcVar4;
          pcVar4 = pcVar11;
        } while (cVar1 != '\0');
        pcVar4 = pcVar10 + -uVar6;
        pcVar10 = pcVar11 + -1;
        for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(undefined4 *)pcVar10 = *(undefined4 *)pcVar4;
          pcVar4 = pcVar4 + 4;
          pcVar10 = pcVar10 + 4;
        }
        for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *pcVar10 = *pcVar4;
          pcVar4 = pcVar4 + 1;
          pcVar10 = pcVar10 + 1;
        }
      }
      uVar6 = 0xffffffff;
      pcVar4 = local_250;
      do {
        pcVar10 = pcVar4;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar10 = pcVar4 + 1;
        cVar1 = *pcVar4;
        pcVar4 = pcVar10;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      pcVar10 = pcVar10 + -uVar6;
      pcVar4 = local_200;
    }
    else {
      if (1 < uVar8) {
        uVar6 = 0xffffffff;
        pcVar4 = (char *)&DAT_005008d8;
        do {
          pcVar10 = pcVar4;
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          pcVar10 = pcVar4 + 1;
          cVar1 = *pcVar4;
          pcVar4 = pcVar10;
        } while (cVar1 != '\0');
        uVar6 = ~uVar6;
        iVar3 = -1;
        pcVar4 = local_100;
        do {
          pcVar11 = pcVar4;
          if (iVar3 == 0) break;
          iVar3 = iVar3 + -1;
          pcVar11 = pcVar4 + 1;
          cVar1 = *pcVar4;
          pcVar4 = pcVar11;
        } while (cVar1 != '\0');
        pcVar4 = pcVar10 + -uVar6;
        pcVar10 = pcVar11 + -1;
        for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(undefined4 *)pcVar10 = *(undefined4 *)pcVar4;
          pcVar4 = pcVar4 + 4;
          pcVar10 = pcVar10 + 4;
        }
        for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *pcVar10 = *pcVar4;
          pcVar4 = pcVar4 + 1;
          pcVar10 = pcVar10 + 1;
        }
      }
      uVar6 = 0xffffffff;
      pcVar4 = local_250;
      do {
        pcVar10 = pcVar4;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar10 = pcVar4 + 1;
        cVar1 = *pcVar4;
        pcVar4 = pcVar10;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      pcVar10 = pcVar10 + -uVar6;
      pcVar4 = local_100;
    }
    iVar3 = -1;
    do {
      pcVar11 = pcVar4;
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      pcVar11 = pcVar4 + 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar11;
    } while (cVar1 != '\0');
    pcVar4 = pcVar11 + -1;
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar4 = *(undefined4 *)pcVar10;
      pcVar10 = pcVar10 + 4;
      pcVar4 = pcVar4 + 4;
    }
    uVar8 = uVar8 + 1;
    for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pcVar4 = *pcVar10;
      pcVar10 = pcVar10 + 1;
      pcVar4 = pcVar4 + 1;
    }
  }
  if (0 < DAT_00588b9c) {
    iVar3 = DAT_00588b9c * 10;
    uVar5 = FUN_004def30(0x198,0);
    (*pcVar9)(local_250,s__s___d___005008cc,uVar5,iVar3);
    if ((uVar8 & 1) == 0) {
      if (1 < uVar8) {
        uVar6 = 0xffffffff;
        pcVar4 = (char *)&DAT_005008d8;
        do {
          pcVar10 = pcVar4;
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          pcVar10 = pcVar4 + 1;
          cVar1 = *pcVar4;
          pcVar4 = pcVar10;
        } while (cVar1 != '\0');
        uVar6 = ~uVar6;
        iVar3 = -1;
        pcVar4 = local_200;
        do {
          pcVar11 = pcVar4;
          if (iVar3 == 0) break;
          iVar3 = iVar3 + -1;
          pcVar11 = pcVar4 + 1;
          cVar1 = *pcVar4;
          pcVar4 = pcVar11;
        } while (cVar1 != '\0');
        pcVar4 = pcVar10 + -uVar6;
        pcVar10 = pcVar11 + -1;
        for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(undefined4 *)pcVar10 = *(undefined4 *)pcVar4;
          pcVar4 = pcVar4 + 4;
          pcVar10 = pcVar10 + 4;
        }
        for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *pcVar10 = *pcVar4;
          pcVar4 = pcVar4 + 1;
          pcVar10 = pcVar10 + 1;
        }
      }
      uVar6 = 0xffffffff;
      pcVar4 = local_250;
      do {
        pcVar10 = pcVar4;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar10 = pcVar4 + 1;
        cVar1 = *pcVar4;
        pcVar4 = pcVar10;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      pcVar10 = pcVar10 + -uVar6;
      pcVar4 = local_200;
    }
    else {
      if (1 < uVar8) {
        uVar6 = 0xffffffff;
        pcVar4 = (char *)&DAT_005008d8;
        do {
          pcVar10 = pcVar4;
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          pcVar10 = pcVar4 + 1;
          cVar1 = *pcVar4;
          pcVar4 = pcVar10;
        } while (cVar1 != '\0');
        uVar6 = ~uVar6;
        iVar3 = -1;
        pcVar4 = local_100;
        do {
          pcVar11 = pcVar4;
          if (iVar3 == 0) break;
          iVar3 = iVar3 + -1;
          pcVar11 = pcVar4 + 1;
          cVar1 = *pcVar4;
          pcVar4 = pcVar11;
        } while (cVar1 != '\0');
        pcVar4 = pcVar10 + -uVar6;
        pcVar10 = pcVar11 + -1;
        for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(undefined4 *)pcVar10 = *(undefined4 *)pcVar4;
          pcVar4 = pcVar4 + 4;
          pcVar10 = pcVar10 + 4;
        }
        for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *pcVar10 = *pcVar4;
          pcVar4 = pcVar4 + 1;
          pcVar10 = pcVar10 + 1;
        }
      }
      uVar6 = 0xffffffff;
      pcVar4 = local_250;
      do {
        pcVar10 = pcVar4;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar10 = pcVar4 + 1;
        cVar1 = *pcVar4;
        pcVar4 = pcVar10;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      pcVar10 = pcVar10 + -uVar6;
      pcVar4 = local_100;
    }
    iVar3 = -1;
    do {
      pcVar11 = pcVar4;
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      pcVar11 = pcVar4 + 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar11;
    } while (cVar1 != '\0');
    pcVar4 = pcVar11 + -1;
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar4 = *(undefined4 *)pcVar10;
      pcVar10 = pcVar10 + 4;
      pcVar4 = pcVar4 + 4;
    }
    uVar8 = uVar8 + 1;
    for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pcVar4 = *pcVar10;
      pcVar10 = pcVar10 + 1;
      pcVar4 = pcVar4 + 1;
    }
  }
  if (0 < DAT_00588b94) {
    iVar3 = DAT_00588b94 * 10;
    uVar5 = FUN_004def30(0x197,0);
    (*pcVar9)(local_250,s__s___d___005008cc,uVar5,iVar3);
    if ((uVar8 & 1) == 0) {
      if (1 < uVar8) {
        uVar6 = 0xffffffff;
        pcVar4 = (char *)&DAT_005008d8;
        do {
          pcVar10 = pcVar4;
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          pcVar10 = pcVar4 + 1;
          cVar1 = *pcVar4;
          pcVar4 = pcVar10;
        } while (cVar1 != '\0');
        uVar6 = ~uVar6;
        iVar3 = -1;
        pcVar4 = local_200;
        do {
          pcVar11 = pcVar4;
          if (iVar3 == 0) break;
          iVar3 = iVar3 + -1;
          pcVar11 = pcVar4 + 1;
          cVar1 = *pcVar4;
          pcVar4 = pcVar11;
        } while (cVar1 != '\0');
        pcVar4 = pcVar10 + -uVar6;
        pcVar10 = pcVar11 + -1;
        for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(undefined4 *)pcVar10 = *(undefined4 *)pcVar4;
          pcVar4 = pcVar4 + 4;
          pcVar10 = pcVar10 + 4;
        }
        for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *pcVar10 = *pcVar4;
          pcVar4 = pcVar4 + 1;
          pcVar10 = pcVar10 + 1;
        }
      }
      uVar6 = 0xffffffff;
      pcVar4 = local_250;
      do {
        pcVar10 = pcVar4;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar10 = pcVar4 + 1;
        cVar1 = *pcVar4;
        pcVar4 = pcVar10;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      pcVar10 = pcVar10 + -uVar6;
      pcVar4 = local_200;
    }
    else {
      if (1 < uVar8) {
        uVar6 = 0xffffffff;
        pcVar4 = (char *)&DAT_005008d8;
        do {
          pcVar10 = pcVar4;
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          pcVar10 = pcVar4 + 1;
          cVar1 = *pcVar4;
          pcVar4 = pcVar10;
        } while (cVar1 != '\0');
        uVar6 = ~uVar6;
        iVar3 = -1;
        pcVar4 = local_100;
        do {
          pcVar11 = pcVar4;
          if (iVar3 == 0) break;
          iVar3 = iVar3 + -1;
          pcVar11 = pcVar4 + 1;
          cVar1 = *pcVar4;
          pcVar4 = pcVar11;
        } while (cVar1 != '\0');
        pcVar4 = pcVar10 + -uVar6;
        pcVar10 = pcVar11 + -1;
        for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(undefined4 *)pcVar10 = *(undefined4 *)pcVar4;
          pcVar4 = pcVar4 + 4;
          pcVar10 = pcVar10 + 4;
        }
        for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *pcVar10 = *pcVar4;
          pcVar4 = pcVar4 + 1;
          pcVar10 = pcVar10 + 1;
        }
      }
      uVar6 = 0xffffffff;
      pcVar4 = local_250;
      do {
        pcVar10 = pcVar4;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar10 = pcVar4 + 1;
        cVar1 = *pcVar4;
        pcVar4 = pcVar10;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      pcVar10 = pcVar10 + -uVar6;
      pcVar4 = local_100;
    }
    iVar3 = -1;
    do {
      pcVar11 = pcVar4;
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      pcVar11 = pcVar4 + 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar11;
    } while (cVar1 != '\0');
    pcVar4 = pcVar11 + -1;
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar4 = *(undefined4 *)pcVar10;
      pcVar10 = pcVar10 + 4;
      pcVar4 = pcVar4 + 4;
    }
    uVar8 = uVar8 + 1;
    for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pcVar4 = *pcVar10;
      pcVar10 = pcVar10 + 1;
      pcVar4 = pcVar4 + 1;
    }
  }
  if (0 < DAT_00588b7c) {
    iVar3 = DAT_00588b7c * 10;
    uVar5 = FUN_004def30(0x199,0);
    (*pcVar9)(local_250,s__s___d___005008cc,uVar5,iVar3);
    if ((uVar8 & 1) == 0) {
      if (1 < uVar8) {
        uVar6 = 0xffffffff;
        pcVar4 = (char *)&DAT_005008d8;
        do {
          pcVar10 = pcVar4;
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          pcVar10 = pcVar4 + 1;
          cVar1 = *pcVar4;
          pcVar4 = pcVar10;
        } while (cVar1 != '\0');
        uVar6 = ~uVar6;
        iVar3 = -1;
        pcVar4 = local_200;
        do {
          pcVar11 = pcVar4;
          if (iVar3 == 0) break;
          iVar3 = iVar3 + -1;
          pcVar11 = pcVar4 + 1;
          cVar1 = *pcVar4;
          pcVar4 = pcVar11;
        } while (cVar1 != '\0');
        pcVar4 = pcVar10 + -uVar6;
        pcVar10 = pcVar11 + -1;
        for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(undefined4 *)pcVar10 = *(undefined4 *)pcVar4;
          pcVar4 = pcVar4 + 4;
          pcVar10 = pcVar10 + 4;
        }
        for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *pcVar10 = *pcVar4;
          pcVar4 = pcVar4 + 1;
          pcVar10 = pcVar10 + 1;
        }
      }
      uVar6 = 0xffffffff;
      pcVar4 = local_250;
      do {
        pcVar10 = pcVar4;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar10 = pcVar4 + 1;
        cVar1 = *pcVar4;
        pcVar4 = pcVar10;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      pcVar10 = pcVar10 + -uVar6;
      pcVar4 = local_200;
    }
    else {
      if (1 < uVar8) {
        uVar6 = 0xffffffff;
        pcVar4 = (char *)&DAT_005008d8;
        do {
          pcVar10 = pcVar4;
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          pcVar10 = pcVar4 + 1;
          cVar1 = *pcVar4;
          pcVar4 = pcVar10;
        } while (cVar1 != '\0');
        uVar6 = ~uVar6;
        iVar3 = -1;
        pcVar4 = local_100;
        do {
          pcVar11 = pcVar4;
          if (iVar3 == 0) break;
          iVar3 = iVar3 + -1;
          pcVar11 = pcVar4 + 1;
          cVar1 = *pcVar4;
          pcVar4 = pcVar11;
        } while (cVar1 != '\0');
        pcVar4 = pcVar10 + -uVar6;
        pcVar10 = pcVar11 + -1;
        for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(undefined4 *)pcVar10 = *(undefined4 *)pcVar4;
          pcVar4 = pcVar4 + 4;
          pcVar10 = pcVar10 + 4;
        }
        for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *pcVar10 = *pcVar4;
          pcVar4 = pcVar4 + 1;
          pcVar10 = pcVar10 + 1;
        }
      }
      uVar6 = 0xffffffff;
      pcVar4 = local_250;
      do {
        pcVar10 = pcVar4;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar10 = pcVar4 + 1;
        cVar1 = *pcVar4;
        pcVar4 = pcVar10;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      pcVar10 = pcVar10 + -uVar6;
      pcVar4 = local_100;
    }
    iVar3 = -1;
    do {
      pcVar11 = pcVar4;
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      pcVar11 = pcVar4 + 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar11;
    } while (cVar1 != '\0');
    pcVar4 = pcVar11 + -1;
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar4 = *(undefined4 *)pcVar10;
      pcVar10 = pcVar10 + 4;
      pcVar4 = pcVar4 + 4;
    }
    for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pcVar4 = *pcVar10;
      pcVar10 = pcVar10 + 1;
      pcVar4 = pcVar4 + 1;
    }
  }
  FUN_004dd240(0xf,local_200);
  FUN_004dd240(0x10,local_100);
  return;
}

/* 004d4770 | FUN_004d4770 | decompiled */
void FUN_004d4770(void)

{
  short sVar1;
  short sVar2;
  short sVar3;
  char *pcVar4;
  undefined4 *puVar5;
  short sVar6;
  int iVar7;
  undefined2 extraout_var;
  undefined4 uVar8;
  undefined2 extraout_var_00;
  undefined4 *puVar9;
  int iVar10;
  uint uVar11;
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
  
  DAT_00588bb8 = 0;
  sprintf(&DAT_00564d90,s_In_doInitialRescue_00500980);
  sVar6 = DAT_00588bb8;
  DAT_00588bb8 = DAT_00588bb8 + 1;
  FUN_00427520(sVar6,&DAT_00564d90);
  sVar6 = 1;
  DAT_00588bb8 = DAT_00588bb8 + 1;
  if (1 < DAT_0054fe50) {
    uVar11 = (uint)DAT_004fb0ec;
    do {
      iVar7 = sVar6 * 0x1c;
      if ((((&DAT_0054fe5e)[sVar6 * 0xe] & 0x1e0) >> 5 == uVar11) &&
         ((&DAT_0054fe67)[iVar7] == '\x01')) {
        (&DAT_0054fe67)[iVar7] = 0;
      }
      sVar6 = sVar6 + 1;
    } while (sVar6 < DAT_0054fe50);
  }
  sVar6 = 1;
  if (1 < DAT_0054fe50) {
    do {
      iVar7 = sVar6 * 0x1c;
      if ((((uint)(((&DAT_0054fe5e)[sVar6 * 0xe] & 0x1e0) >> 5) == (int)DAT_004fb0ec) &&
          ((&DAT_0054fe67)[iVar7] == '\0')) && (((&DAT_0054fe6d)[iVar7] & 0x3c) == 0)) {
        sVar1 = *(short *)(&DAT_0054fe52 + iVar7);
        sVar2 = *(short *)(&DAT_0054fe54 + iVar7);
        if ((-1 < sVar1) && (-1 < sVar2)) {
          if (((byte)((ushort)*(undefined2 *)
                               (&DAT_00503e5a + sVar1 * 10 + (sVar2 * 10 << (DAT_00503e06 & 0x1f)))
                     >> 8) & 7) == 3) {
            sVar3 = FUN_00497690(sVar1,sVar2,1);
            if ((sVar3 != -1) && ((&DAT_00537ed0)[sVar3 * 0xde] != '\0')) goto LAB_004d4bb6;
          }
          else {
            sVar3 = -1;
          }
          FUN_00497080(sVar6);
          pcVar4 = s__in_open__00500974;
          if (sVar3 != -1) {
            pcVar4 = &DAT_00537e30 + sVar3 * 0xde;
          }
          iVar10 = DAT_004fb0ec * 0x4f0;
          sVar3 = *(short *)(&DAT_0056eaac + iVar10);
          iVar7 = (short)(&DAT_0056ea90)[DAT_004fb0ec * 0x278] * 0x1c;
          sprintf(&DAT_00564d90,s__d___d___d__status__d_bonus__d___00500950,
                  (int)(short)(&DAT_0056ea90)[DAT_004fb0ec * 0x278],
                  (int)*(short *)(&DAT_0054fe52 + iVar7),(int)*(short *)(&DAT_0054fe54 + iVar7),
                  (int)sVar3,(int)*(short *)(&DAT_0056eaaa + iVar10),pcVar4);
          uVar8 = CONCAT22(extraout_var,DAT_00588bb8);
          DAT_00588bb8 = DAT_00588bb8 + 1;
          FUN_00427520(uVar8,&DAT_00564d90);
          uVar11 = CONCAT22(sVar3 >> 0xf,
                            (&DAT_0054fe62)[(short)(&DAT_0056ea90)[DAT_004fb0ec * 0x278] * 0xe]) &
                   0xffff007f;
          FUN_00497750(uVar11 * 2);
          sVar3 = FUN_004d4e20(sVar1,sVar2,&local_20,0);
          if (sVar3 == 0) {
            FUN_00497750(200);
            FUN_004d4e20(sVar1,sVar2,&local_20,1);
          }
          local_22 = (ushort)(sVar3 == 0);
          FUN_004973f0(1,0,0,0);
          iVar7 = DAT_004fb0ec * 0x4f0;
          puVar12 = &DAT_004f90bc;
          sprintf(&DAT_00564d90,s_Armies__2d__2d____2d__2d____2d___0050091c,
                  (int)*(short *)(&DAT_0056ea94 + iVar7),
                  (ushort)(&DAT_0054fe62)[*(short *)(&DAT_0056ea94 + iVar7) * 0xe] & 0x7f,
                  (int)*(short *)(&DAT_0056ea96 + iVar7),
                  (ushort)(&DAT_0054fe62)[*(short *)(&DAT_0056ea96 + iVar7) * 0xe] & 0x7f,
                  (int)*(short *)(iVar7 + 0x56ea98),
                  (ushort)(&DAT_0054fe62)[*(short *)(iVar7 + 0x56ea98) * 0xe] & 0x7f,
                  (int)(short)uVar11,(int)(short)local_22);
          uVar8 = CONCAT22(extraout_var_00,DAT_00588bb8);
          DAT_00588bb8 = DAT_00588bb8 + 1;
          FUN_00427520(uVar8,&DAT_00564d90);
          if (local_12 != -1) {
            puVar12 = (undefined4 *)(&DAT_00537e30 + local_12 * 0xde);
          }
          puVar9 = &DAT_004f90bc;
          if (local_20 != -1) {
            puVar9 = (undefined4 *)(&DAT_00537e30 + local_20 * 0xde);
          }
          puVar5 = &DAT_004f90bc;
          if (local_1c != -1) {
            puVar5 = (undefined4 *)(&DAT_00537e30 + local_1c * 0xde);
          }
          sprintf(&DAT_00564d90,s_neutral__d__s___d__d__Frd__d__s___005008dc,(int)local_1c,puVar5,
                  (int)local_18,(int)local_1a,(int)local_20,puVar9,(int)local_1e,(int)local_12,
                  puVar12,(int)local_e,(int)local_10,(int)local_8,(int)local_6);
          sVar1 = DAT_00588bb8;
          DAT_00588bb8 = DAT_00588bb8 + 1;
          FUN_00427520(sVar1,&DAT_00564d90);
          FUN_004d4be0(&local_20);
          FUN_00497380();
        }
      }
LAB_004d4bb6:
      sVar6 = sVar6 + 1;
    } while (sVar6 < DAT_0054fe50);
  }
  FUN_004275b0(2000);
  return;
}

/* 004d4be0 | FUN_004d4be0 | decompiled */
void FUN_004d4be0(short *param_1)

{
  short sVar1;
  undefined4 *puVar2;
  short sVar3;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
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
    if (((&DAT_00561ef9)[DAT_004fb0ec * 0x49a] == '\0') || (param_1[9] < 0x32)) {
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
    sVar7 = (&DAT_00537e2c)[sVar1 * 0x6f] + 1;
    sVar4 = (&DAT_00537e2e)[sVar1 * 0x6f] + 1;
  }
  sVar3 = (short)uVar6;
  puVar2 = &DAT_004f90bc;
  if (sVar3 != -1) {
    puVar2 = (undefined4 *)(&DAT_00537e30 + sVar3 * 0xde);
  }
  iVar5 = (int)sVar3;
  sprintf(&DAT_00564d90,s_Check__d__s_005009d8,iVar5,puVar2);
  sVar1 = DAT_00588bb8;
  DAT_00588bb8 = DAT_00588bb8 + 1;
  FUN_00427520(sVar1,&DAT_00564d90);
  if (sVar3 != -1) {
    sprintf(&DAT_00564d90,s_Move_rescue_to__d___s___>__d___d_005009b4,iVar5,
            &DAT_00537e30 + iVar5 * 0xde,(int)sVar7,(int)sVar4);
    uVar8 = CONCAT22(extraout_var,DAT_00588bb8);
    DAT_00588bb8 = DAT_00588bb8 + 1;
    FUN_00427520(uVar8,&DAT_00564d90);
    FUN_004275b0(2000);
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
    FUN_004973f0(uVar8,uVar6,sVar3,sVar1);
    FUN_004c4a10(sVar7,sVar4,0);
    return;
  }
  if (sVar7 != -1) {
    sprintf(&DAT_00564d90,s_Move_rescue_to_point___d___d__00500994,(int)sVar7,(int)sVar4);
    uVar6 = CONCAT22(extraout_var_00,DAT_00588bb8);
    DAT_00588bb8 = DAT_00588bb8 + 1;
    FUN_00427520(uVar6,&DAT_00564d90);
    FUN_004275b0(2000);
    FUN_004973f0(6,0,sVar7,sVar4);
    FUN_004c4a10(sVar7,sVar4,0);
  }
  return;
}

/* 004d4e20 | FUN_004d4e20 | decompiled */
int FUN_004d4e20(short param_1,short param_2,short *param_3,short param_4)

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
          if ((((-1 < sStack_1a) && (-1 < local_1c)) && (sStack_1a < DAT_00503e00)) &&
             (local_1c < DAT_00503e02)) {
            local_26 = FUN_004a65d0(DAT_004fb0ec,CONCAT22(local_18,sStack_1a),
                                    CONCAT22(sStack_1a,local_1c));
            local_10 = (int)local_1c;
            local_c = (int)sStack_1a;
            if (((byte)((ushort)*(undefined2 *)
                                 (&DAT_00503e5a +
                                 local_c * 10 + (local_10 * 10 << (DAT_00503e06 & 0x1f))) >> 8) & 7)
                == 3) {
              sVar6 = FUN_00497690(CONCAT22(local_18,sStack_1a),CONCAT22(sStack_1a,local_1c),1);
              uVar8 = CONCAT22((short)((uint)uVar8 >> 0x10),sVar6);
              if (sVar6 != -1) {
                iVar7 = (int)sVar6;
                sStack_16 = sVar6 >> 0xf;
                iVar4 = iVar7 * 0xde;
                local_18 = sVar6;
                if ((&DAT_00537ed0)[iVar4] != '\0') {
                  bVar1 = (&DAT_00537ed1)[iVar4];
                  if ((uint)(ushort)bVar1 == (int)DAT_004fb0ec) {
                    if (local_26 != 0) {
                      local_24 = (ushort)(byte)(&DAT_005621ae)[DAT_004fb0ec * 0x49a + (int)sVar6];
                      if ((local_24 < 0xb) ||
                         (0xe < (byte)(&DAT_005621ae)[DAT_004fb0ec * 0x49a + (int)sVar6])) {
                        sVar2 = FUN_004d5200(uVar8);
                        iVar7 = (int)local_26 - (int)sVar2;
                      }
                      else {
                        sVar2 = FUN_004d5200(uVar8);
                        iVar7 = ((int)local_26 - (int)sVar2) + -10;
                      }
                      sVar3 = (short)iVar7;
                      if (iVar7 < 2) {
                        sVar3 = 1;
                      }
                      sprintf(&DAT_00564d90,s_city__d___s___status__d_cost__d___005009e4,
                              CONCAT22(sStack_16,local_18),&DAT_00537e30 + iVar4,
                              (int)(short)local_24,(int)sVar3,local_c,local_10,(int)sVar2);
                      sVar2 = DAT_00588bb8;
                      DAT_00588bb8 = DAT_00588bb8 + 1;
                      FUN_00427520(sVar2,&DAT_00564d90);
                      if (sVar3 < param_3[1]) {
                        param_3[1] = sVar3;
                        *param_3 = sVar6;
                      }
                    }
                  }
                  else if (bVar1 == 8) {
                    sVar2 = FUN_00496e30(uVar8,&local_22,&local_20,local_28,&local_1e,
                                         CONCAT22((short)((uint)(iVar7 * 0x6f) >> 0x10),DAT_004fb0ec
                                                 ));
                    sVar3 = FUN_00497390((&DAT_00537e2c)[iVar7 * 0x6f],
                                         CONCAT22(extraout_var,(&DAT_00537e2e)[iVar7 * 0x6f]));
                    if (((sVar2 != 0) && (0x4a < sVar3)) && (local_1e < param_3[3])) {
                      param_3[3] = local_1e;
                      param_3[2] = sVar6;
                      param_3[4] = sVar3;
                      param_3[5] = local_22;
                      param_3[6] = local_20;
                    }
                  }
                  else {
                    sVar2 = FUN_0049c1c0(CONCAT22(sStack_16,(ushort)bVar1));
                    if (sVar2 != 0) {
                      sVar2 = FUN_00496e30(uVar8,&local_22,&local_20,local_28,&local_1e,DAT_004fb0ec
                                          );
                      sVar3 = FUN_00497390((&DAT_00537e2c)[iVar7 * 0x6f],
                                           CONCAT22(extraout_var_00,(&DAT_00537e2e)[iVar7 * 0x6f]));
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

/* 004d5200 | FUN_004d5200 | decompiled */
short FUN_004d5200(short param_1)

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
    uVar4 = (ushort)(byte)(&DAT_00564ea6)[iVar1];
    if ((((uVar4 != 0x50) && ((&DAT_00537ed0)[(short)uVar4 * 0xde] != '\0')) &&
        ((byte)(&DAT_00537ed1)[(short)uVar4 * 0xde] != DAT_004fb0ec)) &&
       (bVar2 = (&DAT_00564eaa)[iVar1], bVar2 != 0)) {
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

/* 004d52c0 | FUN_004d52c0 | decompiled */
void FUN_004d52c0(void)

{
  return;
}

/* 004d52d0 | FUN_004d52d0 | decompiled */
void FUN_004d52d0(char *param_1,int param_2)

{
  undefined4 uVar1;
  undefined2 extraout_var;
  char *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  DAT_00588bc0 = param_2;
  DAT_00588bbc = param_1;
  if (*(short *)(param_2 + 2) < 0) {
    FUN_004b9370((short)*param_1);
    return;
  }
  DAT_00588bc8 = FUN_004d5bd0(*(short *)(param_2 + 2));
  DAT_00588bc4 = FUN_004d5c30(*(undefined2 *)(DAT_00588bc0 + 2));
  DAT_00500a18 = FUN_004d5b40((short)*param_1,
                              CONCAT22(extraout_var,*(undefined2 *)(DAT_00588bc0 + 2)));
  FUN_004d7980(0x1b,FUN_004d53d0,&LAB_004d5760,FUN_004d57e0,FUN_004d58f0,0,0xffffffff,0xffffffff,
               0xffffffff,0);
  FUN_004d5940(1);
  FUN_004d82a0();
  FUN_004d7f60();
  FUN_004e5d80();
  if ((DAT_00560c22 != '\0') && ((DAT_00560c23 & 0x80) == 0)) {
    uVar4 = 0;
    uVar3 = 1;
    DAT_00560c23 = DAT_00560c23 | 0x80;
    pcVar2 = s_T_VICT_TXT_00500a1c;
    uVar1 = FUN_004def30(0x145,8);
    FUN_00495a20(uVar1,pcVar2,uVar3,uVar4);
  }
  return;
}

/* 004d53d0 | FUN_004d53d0 | decompiled */
uint FUN_004d53d0(short *param_1)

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
      FUN_004d7d70();
      iVar3 = (int)*(short *)(DAT_00588bc0 + 2);
      if ((byte)(&DAT_00537ed1)[iVar3 * 0xde] != DAT_00537ce8) {
        uVar4 = 0x1e;
        uVar2 = FUN_004def30(0x24,0);
        uVar1 = FUN_004c2790(uVar2,uVar4);
        return uVar1 & 0xffff0000;
      }
      FUN_004ad070(CONCAT22((short)((uint)(iVar3 * 0xde) >> 0x10),(&DAT_00537e2c)[iVar3 * 0x6f]),
                   CONCAT22((short)DAT_00537ce8 >> 0xf,(&DAT_00537e2e)[iVar3 * 0x6f]),0);
      uVar1 = (short)DAT_00537ce8 * 0x4f0;
      if (*(short *)(&DAT_0056ea92 + uVar1) != 0) {
        uVar1 = FUN_00461a60(3,CONCAT22((short)DAT_00537ce8 >> 0xf,*(short *)(&DAT_0056ea92 + uVar1)
                                       ),0,0,*(undefined2 *)(DAT_00588bc0 + 2),1);
        return uVar1 & 0xffff0000;
      }
      break;
    case 1:
      FUN_004d7d70();
      uVar1 = FUN_004b9580(CONCAT22(extraout_var,*(undefined2 *)(DAT_00588bc0 + 2)),
                           (short)*DAT_00588bbc);
      return uVar1 & 0xffff0000;
    case 2:
      FUN_004d7d70();
      uVar1 = FUN_004b95b0(CONCAT22(extraout_var_00,*(undefined2 *)(DAT_00588bc0 + 2)),
                           (short)*DAT_00588bbc);
      return uVar1 & 0xffff0000;
    case 3:
      FUN_004d7d70();
      uVar1 = FUN_004b9510(CONCAT22(extraout_var_01,*(undefined2 *)(DAT_00588bc0 + 2)),
                           (short)*DAT_00588bbc,(short)DAT_00588bbc[1]);
      if (*(short *)(&DAT_0056ea92 + (short)DAT_00537ce8 * 0x4f0) != 0) {
        uVar1 = FUN_00461a60(4,CONCAT22((short)((uint)((short)DAT_00537ce8 * 0x4f0) >> 0x10),
                                        *(short *)(&DAT_0056ea92 + (short)DAT_00537ce8 * 0x4f0)),0,0
                             ,*(undefined2 *)(DAT_00588bc0 + 2),1);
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
      uVar1 = FUN_004dd650();
      return uVar1 & 0xffff0000;
    }
    uVar1 = (int)DAT_00500a18 + 1;
    switch(uVar1) {
    case 0:
    case 1:
      FUN_004d7d70();
      iVar3 = (int)*(short *)(DAT_00588bc0 + 2);
      uVar1 = FUN_004ad070(CONCAT22((short)((uint)(iVar3 * 0xde) >> 0x10),
                                    (&DAT_00537e2c)[iVar3 * 0x6f]),
                           CONCAT22((short)((uint)(iVar3 * 0x25) >> 0x10),
                                    (&DAT_00537e2e)[iVar3 * 0x6f]),0);
      return uVar1 & 0xffff0000;
    case 2:
      FUN_004d7d70();
      uVar1 = FUN_004b9580(CONCAT22(extraout_var_02,*(undefined2 *)(DAT_00588bc0 + 2)),
                           (short)*DAT_00588bbc);
      return uVar1 & 0xffff0000;
    case 3:
      FUN_004d7d70();
      uVar1 = FUN_004b95b0(CONCAT22(extraout_var_03,*(undefined2 *)(DAT_00588bc0 + 2)),
                           (short)*DAT_00588bbc);
      return uVar1 & 0xffff0000;
    case 4:
      FUN_004d7d70();
      uVar1 = FUN_004b9510(CONCAT22(extraout_var_04,*(undefined2 *)(DAT_00588bc0 + 2)),
                           (short)*DAT_00588bbc,(short)DAT_00588bbc[1]);
      return uVar1 & 0xffff0000;
    }
    break;
  case 10:
    uVar1 = FUN_004c1250();
    return uVar1 & 0xffff0000;
  case 0xe:
    FUN_004d83d0(*(undefined4 *)(param_1 + 2));
    FUN_004d9c80(auStack_60,auStack_40);
    uVar1 = FUN_004c7a10(auStack_60,auStack_40,*(undefined4 *)(param_1 + 6),
                         *(undefined4 *)(param_1 + 8));
  }
  return uVar1 & 0xffff0000;
}

/* 004d57e0 | FUN_004d57e0 | decompiled */
void FUN_004d57e0(undefined4 param_1,undefined4 param_2)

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

/* 004d58f0 | FUN_004d58f0 | decompiled */
void FUN_004d58f0(short param_1)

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
  FUN_004b9370(CONCAT22((short)((uint)DAT_00588bbc >> 0x10),(short)*DAT_00588bbc));
  return;
}

/* 004d5940 | FUN_004d5940 | decompiled */
void FUN_004d5940(void)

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
  pcVar6 = (char *)(&DAT_00536b34 + *DAT_00588bbc * 0x7e);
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
  sVar2 = *(short *)(DAT_00588bc0 + 2);
  sVar7 = (short)DAT_00588bbc[0xc];
  do {
    sVar8 = sVar7 + -1;
    if (sVar7 == 0) goto LAB_004d5a2d;
    sVar7 = sVar8;
  } while ((DAT_00588bbc[sVar8 * 0x24 + 0x14] == '\0') ||
          (((byte)(&DAT_0054fe5e)[*(short *)(DAT_00588bbc + sVar8 * 0x24 + 0xe) * 0xe] & 0x1f) !=
           0x10));
  uVar4 = 0xffffffff;
  pcVar6 = &DAT_00556bb4 +
           (short)(((&DAT_0054fe62)[*(short *)(DAT_00588bbc + sVar8 * 0x24 + 0xe) * 0xe] & 0x3f00)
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
LAB_004d5a2d:
  pcVar6 = local_28;
  puVar11 = &DAT_00537e30 + sVar2 * 0xde;
  uVar3 = FUN_004def30(0x8a,0);
  FUN_004dd260(2,uVar3,pcVar6,puVar11);
  switch(DAT_00500a18) {
  case 0:
    uVar3 = FUN_004def30(0x8b,0);
    uVar10 = 0xb;
    break;
  case 1:
  case 2:
    uVar3 = FUN_004def30(0x8b,0);
    FUN_004dd240(0xc,uVar3);
    uVar3 = FUN_004def30(0x8b,0);
    uVar10 = 0xd;
    break;
  case 3:
    uVar3 = FUN_004def30(0x8b,0);
    uVar10 = 0xe;
    break;
  default:
    goto switchD_004d5a6e_default;
  }
  FUN_004dd240(uVar10,uVar3);
switchD_004d5a6e_default:
  if (0 < DAT_00588bc8) {
    uVar3 = FUN_0043ff50((int)DAT_00588bc8);
    FUN_004dd240(0xf,uVar3);
  }
  if (0 < DAT_00588bc4) {
    uVar3 = FUN_0043ff50((int)DAT_00588bc4);
    FUN_004dd240(0x10,uVar3);
  }
  return;
}

/* 004d5b40 | FUN_004d5b40 | decompiled */
int FUN_004d5b40(short param_1,short param_2)

{
  short sVar1;
  int iVar2;
  char *pcVar3;
  ushort uVar4;
  
  iVar2 = param_1 * 0x10;
  sVar1 = *(short *)(&DAT_0056ea92 + param_1 * 0x4f0);
  pcVar3 = &DAT_0055edc4 + iVar2;
  uVar4 = (ushort)((uint)pcVar3 >> 0x10);
  if (sVar1 != 0) {
    if ((((*pcVar3 != '\0') && (*(short *)(&DAT_0055edc6 + iVar2) == sVar1)) &&
        (*(short *)(&DAT_0055edc8 + iVar2) == 8)) && (*(short *)(&DAT_0055edca + iVar2) == param_2))
    {
      return CONCAT22(uVar4,3);
    }
    if (sVar1 == 0) goto LAB_004d5bc8;
    if (((*pcVar3 != '\0') && (*(short *)(&DAT_0055edc6 + iVar2) == sVar1)) &&
       (*(short *)(&DAT_0055edc8 + iVar2) == 3)) {
      return CONCAT22(uVar4,1);
    }
  }
  if (((sVar1 != 0) && (*pcVar3 != '\0')) &&
     ((*(short *)(&DAT_0055edc6 + iVar2) == sVar1 &&
      ((*(short *)(&DAT_0055edc8 + iVar2) == 7 && (*(short *)(&DAT_0055edca + iVar2) == param_2)))))
     ) {
    return (uint)uVar4 << 0x10;
  }
LAB_004d5bc8:
  return CONCAT22(uVar4,0xffff);
}

/* 004d5bd0 | FUN_004d5bd0 | decompiled */
undefined4 FUN_004d5bd0(short param_1)

{
  short sVar1;
  uint uVar2;
  short sVar4;
  short sVar5;
  char *pcVar3;
  
  sVar4 = 0;
  sVar5 = 0;
  do {
    pcVar3 = &DAT_00537ed6 + param_1 * 0xde + sVar4 * 9;
    if ((*pcVar3 != '\0') && ((&DAT_00537efa)[param_1 * 0xde + (int)sVar4] == '\0')) {
      uVar2 = FUN_004d6470(pcVar3);
      sVar1 = (short)((int)((uint)(ushort)((short)uVar2 >> 0xf) << 0x10 | uVar2 & 0xffff) / 3);
      pcVar3 = (char *)CONCAT22((short)(uVar2 >> 0x10),sVar1);
      sVar5 = sVar5 + sVar1;
    }
    sVar4 = sVar4 + 1;
  } while (sVar4 < 4);
  return CONCAT22((short)((uint)pcVar3 >> 0x10),sVar5);
}

/* 004d5c30 | FUN_004d5c30 | decompiled */
undefined4 FUN_004d5c30(short param_1)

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
    pcVar1 = &DAT_00537ed6 + param_1 * 0xde + iVar4;
    if (*pcVar1 != '\0') {
      if ((&DAT_00537efa)[param_1 * 0xde + (int)sVar5] == '\0') {
        uVar3 = FUN_004d6470(pcVar1);
        iVar4 = CONCAT22((short)(uVar3 >> 0x10),
                         (short)((int)((uint)(ushort)((short)uVar3 >> 0xf) << 0x10 | uVar3 & 0xffff)
                                / 3));
      }
      else {
        sVar2 = FUN_004d6470(pcVar1);
        iVar4 = (int)sVar2 / 2;
      }
      sVar6 = sVar6 + (short)iVar4;
    }
    sVar5 = sVar5 + 1;
  } while (sVar5 < 4);
  return CONCAT22((short)((uint)iVar4 >> 0x10),sVar6);
}

/* 004d5cb0 | FUN_004d5cb0 | decompiled */
void FUN_004d5cb0(short param_1,short param_2)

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
  
  FUN_004a2170();
  iVar1 = (int)param_1;
  uVar3 = (uint)param_2;
  if ((byte)(&DAT_00537ed1)[iVar1 * 0xde] != uVar3) {
    if (DAT_00537ce8 == param_2) {
      uVar5 = 0x1e;
      uVar2 = FUN_004def30(0x24,0);
      FUN_004c2790(uVar2,uVar5);
      return;
    }
    if ((byte)(&DAT_00537ed1)[iVar1 * 0xde] != uVar3) {
      return;
    }
  }
  FUN_0049f900(3,param_2,0,0);
  (&DAT_00537ed0)[iVar1 * 0xde] = 0;
  FUN_0046a3a0(param_1,8);
  FUN_00441290();
  FUN_004a0400(0x13,param_2,param_1,&DAT_004f90bc,
               CONCAT22(extraout_var_00,(&DAT_00537e2c)[iVar1 * 0x6f]),
               CONCAT22(extraout_var,(&DAT_00537e2e)[iVar1 * 0x6f]));
  FUN_0046a120(param_1);
  if ((DAT_00537ce8 == param_2) && ((&DAT_00536c12)[uVar3 * 0xfc] == -1)) {
    puVar4 = &DAT_00537e30 + iVar1 * 0xde;
    _Format = (char *)FUN_004def30(0x8d,0);
    sprintf(local_50,_Format,puVar4);
    uVar5 = 0x19;
    uVar2 = FUN_004def30(0x8c,0);
    FUN_004c2790(uVar2,uVar5);
    FUN_004c2790(local_50,0x23);
  }
  else {
    iVar1 = FUN_004d7ed0();
    if (iVar1 != 10) goto LAB_004d5e1d;
  }
  FUN_004114d0(0x16,0xffffffff);
  FUN_004111b0(1,0xffffffff,0xffffffff);
  FUN_004d82a0();
  FUN_004d7f60();
LAB_004d5e1d:
  FUN_004a4f20();
  return;
}

/* 004d5e30 | FUN_004d5e30 | decompiled */
void FUN_004d5e30(short param_1,short param_2)

{
  short sVar1;
  int iVar2;
  char *_Format;
  undefined4 uVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  char local_50 [80];
  
  FUN_004a2170();
  iVar2 = (int)param_1;
  (&DAT_0055ad4b)[iVar2 * 0x96] = 1;
  FUN_0043ff80();
  sVar1 = (&DAT_0055acb6)[iVar2 * 0x4b];
  iVar4 = (short)(&DAT_0055acb8)[iVar2 * 0x4b] * 10 << (DAT_00503e06 & 0x1f);
  (&DAT_00503e60)[sVar1 * 10 + iVar4] = (&DAT_00503e60)[sVar1 * 10 + iVar4] | 8;
  FUN_004a0400(0x14,param_2,param_1,&DAT_004f90bc,
               CONCAT22(sVar1 >> 0xf,(&DAT_0055acb6)[iVar2 * 0x4b]),
               CONCAT22((short)((uint)iVar4 >> 0x10),(&DAT_0055acb8)[iVar2 * 0x4b]));
  FUN_0049f900(3,param_2,0,0);
  if ((DAT_00537ce8 == param_2) && ((&DAT_00536c12)[param_2 * 0xfc] == -1)) {
    puVar5 = &DAT_0055acba + iVar2 * 0x96;
    _Format = (char *)FUN_004def30(0x8d,0);
    sprintf(local_50,_Format,puVar5);
    uVar6 = 0x19;
    uVar3 = FUN_004def30(0x8c,0);
    FUN_004c2790(uVar3,uVar6);
    FUN_004c2790(local_50,0x23);
    FUN_004d82a0();
    FUN_004d7f60();
  }
  FUN_004a4f20();
  return;
}

/* 004d5f50 | FUN_004d5f50 | decompiled */
void FUN_004d5f50(undefined4 param_1,undefined4 param_2)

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
  if (((byte)(&DAT_00537ed1)[iVar3] != uVar7) && (DAT_00537ce8 == (short)param_2)) {
    uVar14 = 0x1e;
    uVar8 = FUN_004def30(0x24,0);
    FUN_004c2790(uVar8,uVar14);
    return;
  }
  if ((byte)(&DAT_00537ed1)[iVar3] == uVar7) {
    if (((&DAT_00537ed0)[iVar3] == '\0') && (DAT_00537ce8 == (short)param_2)) {
      uVar14 = 0x1e;
      uVar8 = FUN_004def30(0x8e,0);
      FUN_004c2790(uVar8,uVar14);
      return;
    }
    if ((&DAT_00537ed0)[iVar3] != '\0') {
      local_40 = 1;
      uVar4 = FUN_004d5bd0(param_1);
      local_3c = CONCAT22((short)param_2,uVar4);
      local_3e = (short)param_1;
      local_28 = 0;
      local_26 = 0;
      if (*(short *)(&DAT_0056ea92 + uVar7 * 0x4f0) != 0) {
        FUN_00461a60(8,CONCAT22((short)(uVar7 * 0x4f0 >> 0x10),
                                *(short *)(&DAT_0056ea92 + uVar7 * 0x4f0)),0,0,local_3c,1);
      }
      local_4c = 0;
      local_4a = 0;
      do {
        pcVar1 = &DAT_00537ed6 + iVar3 + local_4a * 9;
        if (*pcVar1 != '\0') {
          if ((&DAT_00537efa)[iVar3 + local_4a] == '\0') {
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
            sVar5 = FUN_004d6470(pcVar1);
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
      iVar11 = (byte)(&DAT_00537ed0)[iVar3] - 1;
      if (iVar11 < 2) {
        iVar11 = 1;
      }
      (&DAT_00537ed0)[iVar3] = (char)iVar11;
      FUN_0046a3a0(param_1,CONCAT22((short)((uint)iVar3 >> 0x10),
                                    (ushort)(byte)(&DAT_00537ed1)[iVar3]));
      FUN_00441290();
      FUN_004a0400(0x15,param_2,param_1,&DAT_004f90bc,
                   CONCAT22(extraout_var,(&DAT_00537e2c)[iVar6 * 0x6f]),
                   CONCAT22(extraout_var_00,(&DAT_00537e2e)[iVar6 * 0x6f]));
      FUN_0043fd60(param_2,local_3c);
      FUN_0046a120(param_1);
      if ((DAT_00537ce8 == (short)param_2) && ((&DAT_00536c12)[uVar7 * 0xfc] == -1)) {
        FUN_00497ea0(&local_40);
      }
    }
  }
  return;
}

/* 004d61d0 | FUN_004d61d0 | decompiled */
void FUN_004d61d0(undefined4 param_1,undefined4 param_2)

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
  if (((byte)(&DAT_00537ed1)[iVar3] != uVar7) && (DAT_00537ce8 == (short)param_2)) {
    uVar14 = 0x1e;
    uVar8 = FUN_004def30(0x24,0);
    FUN_004c2790(uVar8,uVar14);
    return;
  }
  if ((byte)(&DAT_00537ed1)[iVar3] == uVar7) {
    if (((&DAT_00537ed0)[iVar3] == '\0') && (DAT_00537ce8 == (short)param_2)) {
      uVar14 = 0x1e;
      uVar8 = FUN_004def30(0x8e,0);
      FUN_004c2790(uVar8,uVar14);
      return;
    }
    if ((&DAT_00537ed0)[iVar3] != '\0') {
      local_40 = 2;
      uVar4 = FUN_004d5c30(param_1);
      local_3c = CONCAT22((short)param_2,uVar4);
      local_3e = (short)param_1;
      local_28 = 0;
      local_26 = 0;
      if (*(short *)(&DAT_0056ea92 + uVar7 * 0x4f0) != 0) {
        FUN_00461a60(8,CONCAT22((short)(uVar7 * 0x4f0 >> 0x10),
                                *(short *)(&DAT_0056ea92 + uVar7 * 0x4f0)),0,0,local_3c,1);
      }
      local_4a = 0;
      local_4c = 0;
      do {
        pcVar1 = &DAT_00537ed6 + iVar3 + local_4c * 9;
        if (*pcVar1 != '\0') {
          iVar11 = (int)local_4a;
          uVar9 = 0xffffffff;
          pcVar12 = pcVar1;
          if ((&DAT_00537efa)[iVar3 + local_4c] == '\0') {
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
            sVar5 = FUN_004d6470(pcVar1);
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
            sVar5 = FUN_004d6470(pcVar1);
            sVar5 = sVar5 / 2;
          }
          asStack_30[iVar11] = sVar5;
          *pcVar1 = '\0';
          local_28 = local_28 + 1;
          local_4a = local_4a + 1;
        }
        local_4c = local_4c + 1;
      } while (local_4c < 4);
      (&DAT_00537f04)[iVar3] = 0;
      (&DAT_00537ed0)[iVar3] = 1;
      FUN_0046a3a0(param_1,CONCAT22((short)((uint)iVar3 >> 0x10),
                                    (ushort)(byte)(&DAT_00537ed1)[iVar3]));
      FUN_00441290();
      FUN_004a0400(0x16,param_2,param_1,&DAT_004f90bc,
                   CONCAT22(extraout_var,(&DAT_00537e2c)[iVar6 * 0x6f]),
                   CONCAT22(extraout_var_00,(&DAT_00537e2e)[iVar6 * 0x6f]));
      FUN_0043fd60(param_2,local_3c);
      FUN_0046a120(param_1);
      if ((DAT_00537ce8 == (short)param_2) && ((&DAT_00536c12)[uVar7 * 0xfc] == -1)) {
        FUN_00497ea0(&local_40);
      }
    }
  }
  return;
}

/* 004d6470 | FUN_004d6470 | decompiled */
undefined2 FUN_004d6470(undefined4 param_1)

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
  puStack_c = &LAB_004d651a;
  *unaff_FS_OFFSET = &local_10;
  FUN_004dfb60();
  local_12 = 0;
  local_8 = 0;
  sprintf(local_64,s__s_ARM_004f90cc,param_1);
  iVar1 = FUN_004dfbd0(local_64,1,2);
  if (iVar1 != 0) {
    FUN_004dfd20(local_270,0xfc);
    FUN_004dfdc0();
    local_12 = local_18e;
  }
  local_8 = 0xffffffff;
  FUN_004d6524();
  *unaff_FS_OFFSET = local_10;
  return local_12;
}

/* 004d6524 | FUN_004d6524 | decompiled */
void FUN_004d6524(void)

{
  FUN_004dfb90();
  return;
}

/* 004d652f | FUN_004d652f | decompiled */
undefined4 * __fastcall FUN_004d652f(undefined4 *param_1)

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

/* 004d65da | thunk_FUN_004d6890 | decompiled */
void __fastcall thunk_FUN_004d6890(int param_1)

{
  if (*(int *)(param_1 + 0x310) != 0) {
    FUN_004d72fc();
    FUN_004d6984();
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

/* 004d65df | FUN_004d65df | decompiled */
undefined4 __thiscall
FUN_004d65df(LPSTARTUPINFOA param_1,uint param_2,uint param_3,char *param_4,char *param_5,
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
    sprintf((char *)&param_1[1].wShowWindow,&DAT_004f9090,param_2 * 100 + param_3);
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
      FUN_004d754c(param_7,(undefined1 *)((int)&param_1[2].lpTitle + 2),0x104);
    }
    sprintf((char *)((int)&param_1[6].cb + 2),s__s__s__s_00500a28,
            (undefined1 *)((int)&param_1[2].lpTitle + 2),local_28,&param_1[1].wShowWindow);
  }
  DVar2 = CreateProcessA((LPCSTR)0x0,(LPSTR)((int)&param_1[6].cb + 2),(LPSECURITY_ATTRIBUTES)0x0,
                         (LPSECURITY_ATTRIBUTES)0x0,0,0,(LPVOID)0x0,
                         (LPCSTR)((int)&param_1[2].lpTitle + 2),param_1,
                         (LPPROCESS_INFORMATION)(param_1 + 1));
  param_1[0xb].dwYCountChars = DVar2;
  if (DVar2 == 0) {
    pBVar5 = (LPBYTE)FUN_004d7125();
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
LAB_004d6847:
              pHVar3 = FindWindowA(_Source,(LPCSTR)&param_1[10].dwXSize);
              param_1[0xb].dwXCountChars = (DWORD)pHVar3;
              SendMessageA(*(HWND *)&param_1[0xd].wShowWindow,0x6001,0,0);
              return 0;
            }
          }
          *(undefined1 *)(uVar6 + 0x128 + param_1[0xb].dwYSize) = 0;
          goto LAB_004d6847;
        }
      }
    }
  }
  FUN_004d6890();
  return 1;
}

/* 004d6890 | FUN_004d6890 | decompiled */
void __fastcall FUN_004d6890(int param_1)

{
  if (*(int *)(param_1 + 0x310) != 0) {
    FUN_004d72fc();
    FUN_004d6984();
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

/* 004d6984 | FUN_004d6984 | decompiled */
void __fastcall FUN_004d6984(int param_1)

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

/* 004d69c3 | FUN_004d69c3 | decompiled */
uint __thiscall FUN_004d69c3(int param_1,int param_2,uint param_3,char *param_4)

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
      iVar3 = FUN_004d720a();
      if (iVar3 != 0) {
        return 0;
      }
      _Str = *(char **)(param_1 + 0x394);
      if (_Str != (char *)0x0) {
        if (param_4 != (char *)0x0) {
          sVar5 = strlen(param_4);
          sVar6 = strlen(_Str);
          if (sVar6 == sVar5) goto LAB_004d6c5f;
        }
        Ordinal_731(*(undefined4 *)(param_1 + 0x394));
        *(undefined4 *)(param_1 + 0x394) = 0;
      }
LAB_004d6c5f:
      if (*(int *)(param_1 + 0x394) == 0) {
        if (param_4 != (char *)0x0) {
          sVar5 = strlen(param_4);
          uVar7 = Ordinal_729(sVar5 + 1);
          *(undefined4 *)(param_1 + 0x394) = uVar7;
          goto LAB_004d6c83;
        }
      }
      else {
LAB_004d6c83:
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
        FUN_004d704e();
        FUN_004d6984();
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
          iVar3 = FUN_004d6d5f(uVar2);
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
        FUN_004d704e();
        FUN_004d6890();
        hWnd = FindWindowA((LPCSTR)(param_1 + 0x29e),(LPCSTR)(param_1 + 0x2c0));
        *(undefined4 *)(param_1 + 0x30c) = hWnd;
        SetForegroundWindow(hWnd);
        uVar10 = 1;
        uVar9 = 0x6020;
        *(undefined4 *)(param_1 + 0x310) = 1;
        uVar7 = *(undefined4 *)(param_1 + 0x30c);
        uVar8 = 2000;
        goto LAB_004d6ced;
      }
      if (*(int *)(param_1 + 0x3b8) == 0) {
        sprintf(local_230,s__s__s_s_00500a34,param_1 + 0x96,"RedOrbZn",&DAT_004f5380);
        sprintf(local_12c,s__s__s_s_00500a34,param_1 + 0x96,"RedOrbZn",&DAT_004f5378);
        iVar3 = stat(local_230,local_28);
        if ((iVar3 == 0) && (local_14 != 0)) {
          BVar4 = DeleteFileA(local_12c);
          if (BVar4 == 0) {
            FUN_004d7125();
          }
          BVar4 = MoveFileA(local_230,local_12c);
          if (BVar4 == 0) {
            FUN_004d7125();
          }
        }
        if (*(HANDLE *)(param_1 + 0x30c) != (HANDLE)0x0) {
          CloseHandle(*(HANDLE *)(param_1 + 0x30c));
          *(undefined4 *)(param_1 + 0x30c) = 0;
        }
        *(undefined4 *)(param_1 + 0x310) = 0;
        FUN_004d65df(0,0,0,0,0,0,0,0,1);
        return 0;
      }
      uVar9 = 0x6020;
    }
    uVar10 = 1;
    uVar7 = *(undefined4 *)(param_1 + 0x30c);
    uVar8 = 1000;
    goto LAB_004d6ced;
  }
  if (*(int *)(param_1 + 0x308) == 0) {
    return 0;
  }
  if ((*(byte *)(*(int *)(param_1 + 0x308) + 0xf8) & 1) == 0) {
    return 0;
  }
  FUN_004d734c();
  *(undefined2 *)(param_1 + 0x3a0) = 1;
  FUN_004d70e2(*(undefined4 *)(param_1 + 0x30c),0x6005);
  uVar10 = 0;
  uVar9 = 0x6005;
  uVar7 = *(undefined4 *)(param_1 + 0x30c);
  uVar8 = 180000;
LAB_004d6ced:
  FUN_004d708a(uVar8,uVar7,uVar9,uVar10,0);
  return 0;
}

/* 004d6d5f | FUN_004d6d5f | decompiled */
bool __thiscall FUN_004d6d5f(int param_1,int param_2)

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
  iVar1 = DirectPlayEnumerateA(&LAB_004d705a,&local_1c);
  *(int *)(param_1 + 0x3a8) = iVar1;
  if ((iVar1 == 0) && (((local_1c != 0 || ((short)local_18 != 0)) || (local_18._2_2_ != 0)))) {
    iVar1 = DirectPlayLobbyCreateA(0,&local_8,0,0,0);
    *(int *)(param_1 + 0x3a8) = iVar1;
    if (iVar1 == 0) {
      puVar4 = (undefined4 *)(param_1 + 0x318);
      *puVar4 = 0;
      if (param_2 == 2) {
LAB_004d6e88:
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
                        (local_8,&local_1c,&DAT_004f52f0,*(int *)(param_1 + 0x308) + 0x6a,sVar2 + 1,
                         uVar5,puVar4);
      *(int *)(param_1 + 0x3a8) = iVar1;
      if (iVar1 == -0x7788ffe2) {
        iVar1 = param_1 + 0x318;
        pvVar3 = GlobalAlloc(0x40,*(SIZE_T *)(param_1 + 0x318));
        *(HGLOBAL *)(param_1 + 0x31c) = pvVar3;
        local_c = *local_8;
        sVar2 = strlen((char *)(*(int *)(param_1 + 0x308) + 0x6a));
        iVar1 = (**(code **)(local_c + 0x10))
                          (local_8,&local_1c,&DAT_004f52f0,*(int *)(param_1 + 0x308) + 0x6a,
                           sVar2 + 1,pvVar3,iVar1);
        *(int *)(param_1 + 0x3a8) = iVar1;
        if (iVar1 == 0) goto LAB_004d6e88;
      }
    }
  }
  return true;
}

/* 004d704e | FUN_004d704e | decompiled */
void FUN_004d704e(void)

{
  ReplyMessage(0x6002);
  return;
}

/* 004d708a | FUN_004d708a | decompiled */
void __thiscall
FUN_004d708a(int param_1,UINT param_2,int param_3,int param_4,int param_5,int param_6)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  piVar1 = (int *)(param_1 + 0x324);
  do {
    if (*piVar1 == 0) {
      piVar1[5] = 0;
      *piVar1 = param_3;
      piVar1[1] = param_4;
      piVar1[2] = param_5;
      piVar1[3] = param_6;
      piVar1[4] = param_2;
      SetTimer(*(HWND *)(param_1 + 0x30c),iVar2 + 0x524f,param_2,(TIMERPROC)0x0);
      return;
    }
    iVar2 = iVar2 + 1;
    piVar1 = piVar1 + 7;
  } while (iVar2 < 4);
  return;
}

/* 004d70e2 | FUN_004d70e2 | decompiled */
void __thiscall FUN_004d70e2(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  piVar2 = (int *)(param_1 + 0x324);
  do {
    if ((*piVar2 == param_2) && (piVar2[1] == param_3)) {
      *piVar2 = 0;
      KillTimer(*(HWND *)(param_1 + 0x30c),iVar1 + 0x524f);
    }
    iVar1 = iVar1 + 1;
    piVar2 = piVar2 + 7;
  } while (iVar1 < 4);
  return;
}

/* 004d7125 | FUN_004d7125 | decompiled */
undefined4 __fastcall FUN_004d7125(int param_1)

{
  return *(undefined4 *)(param_1 + 0x3a8);
}

/* 004d712c | FUN_004d712c | decompiled */
bool FUN_004d712c(char *param_1)

{
  int iVar1;
  hostent *phVar2;
  char *pcVar3;
  SOCKET s;
  bool bVar4;
  char local_98 [128];
  int local_18;
  undefined1 local_14 [4];
  _union_1226 local_10 [3];
  
  iVar1 = gethostname(local_98,0x80);
  if ((iVar1 == 0) && (phVar2 = gethostbyname(local_98), phVar2 != (hostent *)0x0)) {
    memcpy(local_10,*phVar2->h_addr_list,4);
    pcVar3 = inet_ntoa((in_addr)local_10[0]);
    strcpy(param_1,pcVar3);
    return true;
  }
  s = socket(2,2,0x11);
  if (s == 0xffffffff) {
    bVar4 = false;
  }
  else {
    local_14._0_2_ = 2;
    local_14._2_2_ = htons(0);
    local_10[0].S_addr = htonl(0);
    local_18 = 0x10;
    iVar1 = bind(s,(sockaddr *)local_14,0x10);
    if ((iVar1 != -1) && (iVar1 = getsockname(s,(sockaddr *)local_14,&local_18), iVar1 != -1)) {
      pcVar3 = inet_ntoa((in_addr)local_10[0].S_un_b);
      strcpy(param_1,pcVar3);
    }
    closesocket(s);
    bVar4 = iVar1 != -1;
  }
  return bVar4;
}

/* 004d720a | FUN_004d720a | decompiled */
undefined4 __fastcall FUN_004d720a(int param_1)

{
  size_t sVar1;
  int iVar2;
  SOCKET SVar3;
  ulong uVar4;
  hostent *phVar5;
  char *_Source;
  undefined4 uVar6;
  WSADATA local_190;
  
  if (*(int *)(param_1 + 0x398) == 0) {
    sVar1 = strlen((char *)(*(int *)(param_1 + 0x308) + 0xfc));
    if ((4 < sVar1) && (*(int *)(*(int *)(param_1 + 0x308) + 0x120) != 0)) {
      iVar2 = WSAStartup(0x101,&local_190);
      if (iVar2 == 0) {
        SVar3 = socket(2,2,0);
        *(SOCKET *)(param_1 + 0x39c) = SVar3;
        if (SVar3 != 0xffffffff) {
          htons(*(u_short *)(*(int *)(param_1 + 0x308) + 0x120));
          uVar4 = inet_addr((char *)(*(int *)(param_1 + 0x308) + 0xfc));
          if (uVar4 == 0xffffffff) {
            phVar5 = gethostbyname((char *)(*(int *)(param_1 + 0x308) + 0xfc));
            if (phVar5 != (hostent *)0x0) {
              _Source = inet_ntoa((in_addr)((_union_1226 *)*phVar5->h_addr_list)->S_un_b);
              strcpy((char *)(*(int *)(param_1 + 0x308) + 0xfc),_Source);
            }
          }
          FUN_004d712c(*(int *)(param_1 + 0x308) + 0x6a);
          *(undefined4 *)(param_1 + 0x398) = 1;
          goto LAB_004d72ec;
        }
      }
    }
    uVar6 = 1;
  }
  else {
LAB_004d72ec:
    uVar6 = 0;
  }
  return uVar6;
}

/* 004d72fc | FUN_004d72fc | decompiled */
void __fastcall FUN_004d72fc(int param_1)

{
  if (*(int *)(param_1 + 0x398) != 0) {
    if (*(SOCKET *)(param_1 + 0x39c) != 0xffffffff) {
      closesocket(*(SOCKET *)(param_1 + 0x39c));
      *(undefined4 *)(param_1 + 0x39c) = 0xffffffff;
    }
    WSACleanup();
    if (*(int *)(param_1 + 0x394) != 0) {
      Ordinal_731(*(int *)(param_1 + 0x394));
      *(undefined4 *)(param_1 + 0x394) = 0;
    }
    *(undefined4 *)(param_1 + 0x398) = 0;
  }
  return;
}

/* 004d734c | FUN_004d734c | decompiled */
void __fastcall FUN_004d734c(int param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  size_t sVar4;
  size_t _Size;
  ushort uVar5;
  char *pcVar6;
  char *pcVar7;
  sockaddr *to;
  int tolen;
  char local_238 [512];
  char local_38 [36];
  sockaddr local_14;
  
  if ((*(int *)(param_1 + 0x398) != 0) && (*(int *)(param_1 + 0x308) != 0)) {
    local_238[0] = '\x05';
    local_238[1] = 0x10;
    iVar2 = atoi((char *)(param_1 + 0x74));
    sprintf(local_238 + 2,&DAT_00500a48,
            iVar2 * 0x10000 + 100 + *(int *)(*(int *)(param_1 + 0x308) + 0x124));
    strcat(local_238 + 2,(char *)(*(int *)(param_1 + 0x308) + 4));
    strcat(local_238 + 2,&DAT_00500a44);
    strcat(local_238 + 2,(char *)(*(int *)(param_1 + 0x308) + 0x6a));
    strcat(local_238 + 2,&DAT_00500a44);
    pcVar3 = *(char **)(param_1 + 0x394);
    if (pcVar3 == (char *)0x0) {
      pcVar3 = &DAT_00500a40;
    }
    else {
      iVar2 = 0;
LAB_004d7417:
      if (*pcVar3 != '\0') {
        iVar2 = iVar2 + 1;
        do {
          pcVar6 = pcVar3 + 1;
          pcVar3 = pcVar3 + 1;
          if (*pcVar6 == '\n') break;
        } while (*pcVar6 != '\0');
        goto LAB_004d7417;
      }
      sprintf(local_38,&DAT_004f9090,iVar2);
      strcat(local_38,&DAT_00500a44);
      strcat(local_238 + 2,local_38);
      pcVar3 = *(char **)(param_1 + 0x394);
      while (*pcVar3 != '\0') {
        iVar2 = 1;
        pcVar6 = pcVar3;
        while( true ) {
          pcVar7 = pcVar6 + 1;
          if ((pcVar6[1] == '\n') || (pcVar6[1] == '\0')) break;
          iVar2 = iVar2 + 1;
          pcVar6 = pcVar7;
        }
        cVar1 = *pcVar7;
        *pcVar7 = '\0';
        _Size = iVar2 + 1;
        sVar4 = strlen(local_238 + 2);
        memcpy(local_238 + sVar4 + 2,pcVar3,_Size);
        *pcVar7 = cVar1;
        pcVar3 = pcVar7;
        if (cVar1 == '\n') {
          pcVar3 = pcVar6 + 2;
          strcat(local_238 + 2,&DAT_00500a44);
        }
      }
      pcVar3 = &DAT_004fd7e8;
    }
    strcat(local_238 + 2,pcVar3);
    local_14.sa_family = 2;
    local_14.sa_data._2_4_ = inet_addr((char *)(*(int *)(param_1 + 0x308) + 0xfc));
    local_14.sa_data._0_2_ = htons(*(u_short *)(*(int *)(param_1 + 0x308) + 0x120));
    uVar5 = 0;
    if (*(short *)(param_1 + 0x3a0) != 0) {
      do {
        to = &local_14;
        tolen = 0x10;
        iVar2 = 0;
        sVar4 = strlen(local_238 + 2);
        sendto(*(SOCKET *)(param_1 + 0x39c),local_238,sVar4 + 2,iVar2,to,tolen);
        uVar5 = uVar5 + 1;
      } while (uVar5 < *(ushort *)(param_1 + 0x3a0));
    }
  }
  return;
}

/* 004d754c | FUN_004d754c | decompiled */
void FUN_004d754c(char *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  char local_104;
  undefined4 local_103;
  
  local_104 = (char)DAT_004f90bc;
  puVar2 = &local_103;
  for (iVar1 = 0x3f; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined2 *)puVar2 = 0;
  *(undefined1 *)((int)puVar2 + 2) = 0;
  strcat(&local_104,"SOFTWARE\\Red Orb Entertainment\\Red Orb Zone\\Red Orb Zone for ");
  strcat(&local_104,param_1);
  strcat(&local_104,"\\Current Version");
  FUN_004d75cf(param_2,param_3,0x80000002,&local_104,"Install","Target Location");
  return;
}

/* 004d75cf | FUN_004d75cf | decompiled */
void FUN_004d75cf(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  if (param_3 != 0) {
    FUN_004d7623(param_1,param_2,param_3);
    return;
  }
  FUN_004d7604(param_1,param_2,param_4,param_5,param_6);
  return;
}

/* 004d7604 | FUN_004d7604 | decompiled */
void FUN_004d7604(LPSTR param_1,DWORD param_2,LPCSTR param_3,LPCSTR param_4,LPCSTR param_5)

{
  GetPrivateProfileStringA(param_4,param_5,(LPCSTR)&DAT_004f90bc,param_1,param_2,param_3);
  return;
}

/* 004d7623 | FUN_004d7623 | decompiled */
HKEY FUN_004d7623(LPBYTE param_1,HKEY param_2,HKEY param_3,HKEY param_4,char *param_5,LPCSTR param_6
                 )

{
  LSTATUS LVar1;
  size_t sVar2;
  HKEY pHVar3;
  HKEY local_8;
  
  local_8 = param_2;
  LVar1 = RegOpenKeyExA(param_3,(LPCSTR)param_4,0,0x20019,&param_2);
  if (LVar1 == 0) {
    if ((param_5 == (char *)0x0) || (sVar2 = strlen(param_5), sVar2 == 0)) {
      param_4 = param_2;
    }
    else {
      LVar1 = RegOpenKeyExA(param_2,param_5,0,0x20019,&param_4);
      if (LVar1 != 0) {
        RegCloseKey(param_2);
        goto LAB_004d7680;
      }
    }
    LVar1 = RegQueryValueExA(param_4,param_6,(LPDWORD)0x0,(LPDWORD)&param_3,param_1,
                             (LPDWORD)&local_8);
    if ((LVar1 != 0) || (pHVar3 = local_8, param_3 != (HKEY)0x1)) {
      strcpy((char *)param_1,(char *)&DAT_004f90bc);
      pHVar3 = (HKEY)0x0;
    }
    if (param_4 != param_2) {
      RegCloseKey(param_4);
    }
    RegCloseKey(param_2);
  }
  else {
LAB_004d7680:
    pHVar3 = (HKEY)0x0;
  }
  return pHVar3;
}

/* 004d76f0 | FUN_004d76f0 | decompiled */
void FUN_004d76f0(void)

{
  FUN_004d7720();
  return;
}

/* 004d7700 | FUN_004d7700 | decompiled */
void FUN_004d7700(void)

{
  _atexit(FUN_004d7710);
  return;
}

/* 004d7710 | FUN_004d7710 | decompiled */
void FUN_004d7710(void)

{
  FUN_004d7800();
  return;
}

/* 004d7720 | FUN_004d7720 | decompiled */
undefined2 * __fastcall FUN_004d7720(undefined2 *param_1)

{
  int iVar1;
  short sVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004d77d9;
  *unaff_FS_OFFSET = &local_10;
  _eh_vector_constructor_iterator_(param_1 + 2,0x60,4,FUN_004eec80,FUN_004eecf0);
  local_8 = 0;
  FUN_004ef140();
  sVar2 = 0;
  *(undefined4 *)(param_1 + 0xec) = 0;
  *param_1 = 0;
  *(undefined4 *)(param_1 + 0xee) = 0;
  do {
    iVar1 = (int)sVar2;
    sVar2 = sVar2 + 1;
    *(undefined4 *)(param_1 + iVar1 * 0xe + 0xfc) = 0;
    *(undefined4 *)(param_1 + iVar1 * 0xe + 0xf0) = 0;
    *(undefined4 *)(param_1 + iVar1 * 0xe + 0xf2) = 0;
  } while (sVar2 < 4);
  param_1[0x12a] = 0x280;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}

/* 004d7800 | FUN_004d7800 | decompiled */
void __fastcall FUN_004d7800(int param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  local_10 = *unaff_FS_OFFSET;
  puStack_c = &LAB_004d786d;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 1;
  FUN_004d7eb0();
  if (*(int *)(param_1 + 0x250) != 0) {
    FUN_004d7d30();
  }
  local_8 = local_8 & 0xffffff00;
  FUN_004d785f();
  local_8 = 0xffffffff;
  FUN_004d7877();
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004d785f | FUN_004d785f | decompiled */
void FUN_004d785f(void)

{
  FUN_004ef1b0();
  return;
}

/* 004d7877 | FUN_004d7877 | decompiled */
void FUN_004d7877(void)

{
  int unaff_EBP;
  
  _eh_vector_destructor_iterator_((void *)(*(int *)(unaff_EBP + -0x10) + 4),0x60,4,FUN_004eecf0);
  return;
}

/* 004d7890 | FUN_004d7890 | decompiled */
undefined4 __thiscall
FUN_004d7890(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7,int param_8)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  FUN_004f0670();
  FUN_004d7eb0();
  if (*(int *)(param_1 + 0x250) != 0) {
    FUN_004d7d30();
  }
  iVar1 = FUN_004ed760(5,0,param_2,&local_14);
  if (iVar1 == 0) {
    return 0x24;
  }
  FUN_004ec2c0(&local_10,&local_8,&local_4);
  *(undefined4 *)(param_1 + 0x1c8) = local_14;
  *(undefined4 *)(param_1 + 0x1cc) = local_10;
  *(undefined4 *)(param_1 + 0x1d0) = local_8;
  *(undefined4 *)(param_1 + 0x1d4) = local_4;
  *(undefined4 *)(param_1 + 0x250) = 1;
  if (param_8 < 1) {
    param_8 = local_c;
  }
  FUN_004d80b0(0);
  uVar2 = FUN_004eb350(param_8,param_3,param_4,param_5,param_6,param_7);
  if ((short)uVar2 != 0) {
    *(undefined4 *)(param_1 + 0x250) = 0;
  }
  return uVar2;
}

/* 004d7980 | FUN_004d7980 | decompiled */
short __thiscall
FUN_004d7980(short *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,int param_8,int param_9,
            int param_10,char param_11)

{
  short sVar1;
  int iVar2;
  int iVar3;
  HMENU hMenu;
  undefined4 uVar4;
  UINT uIDEnableItem;
  UINT UVar5;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_3c;
  undefined4 local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004d7d11;
  *unaff_FS_OFFSET = &local_10;
  FUN_004f0670();
  if (*param_1 < 4) {
    iVar2 = FUN_004ed760(6,0,param_2,&local_3c);
    if (iVar2 == 0) {
      local_14._2_2_ = 0x25;
    }
    else {
      FUN_004ec2c0(&local_38,&local_30,&local_2c);
      FUN_004ebe10(5);
      FUN_004d9a90();
      local_1c = param_8;
      if (((param_8 < 0) && (local_1c = local_28, local_28 < 1)) &&
         (local_1c = (int)(DAT_00500be8 / 2) - local_30 / 2, local_1c < 1)) {
        local_1c = 0;
      }
      local_14 = param_9;
      if (((param_9 < 0) && (local_14 = local_24, local_24 < 1)) &&
         (local_14 = (int)(DAT_00500bec / 2) - local_2c / 2, local_14 < 1)) {
        local_14 = 0;
      }
      iVar2 = (int)*param_1;
      *param_1 = *param_1 + 1;
      *(undefined4 *)(param_1 + iVar2 * 0xe + 0xf0) = *(undefined4 *)(param_1 + 0xec);
      *(undefined4 *)(param_1 + iVar2 * 0xe + 0xf2) = *(undefined4 *)(param_1 + 0xee);
      if ((param_11 == '\0') || (param_1[0x12a] < DAT_00500be8)) {
        iVar3 = local_1c + -8;
        if (iVar3 < 1) {
          iVar3 = 0;
        }
        *(int *)(param_1 + iVar2 * 0xe + 0xf4) = iVar3;
        iVar3 = local_14 + -8;
        if (iVar3 < 1) {
          iVar3 = 0;
        }
        *(int *)(param_1 + iVar2 * 0xe + 0xf6) = iVar3;
        iVar3 = (int)DAT_00500be8;
        if (local_30 + 0x10 <= (int)DAT_00500be8) {
          iVar3 = local_30 + 0x10;
        }
        *(int *)(param_1 + iVar2 * 0xe + 0xf8) = iVar3;
        iVar3 = (int)DAT_00500bec;
        if (local_2c + 0x10 <= (int)DAT_00500bec) {
          iVar3 = local_2c + 0x10;
        }
        *(int *)(param_1 + iVar2 * 0xe + 0xfa) = iVar3;
      }
      else {
        (param_1 + iVar2 * 0xe + 0xf4)[0] = 0;
        (param_1 + iVar2 * 0xe + 0xf4)[1] = 0;
        (param_1 + iVar2 * 0xe + 0xf6)[0] = 0;
        (param_1 + iVar2 * 0xe + 0xf6)[1] = 0;
        *(int *)(param_1 + iVar2 * 0xe + 0xf8) = (int)DAT_00500be8;
        *(int *)(param_1 + iVar2 * 0xe + 0xfa) = (int)DAT_00500bec;
      }
      if ((int)DAT_00500be8 <=
          *(int *)(param_1 + iVar2 * 0xe + 0xf8) + *(int *)(param_1 + iVar2 * 0xe + 0xf4)) {
        *(int *)(param_1 + iVar2 * 0xe + 0xf8) =
             (int)DAT_00500be8 - *(int *)(param_1 + iVar2 * 0xe + 0xf4);
      }
      if ((int)DAT_00500bec <=
          *(int *)(param_1 + iVar2 * 0xe + 0xfa) + *(int *)(param_1 + iVar2 * 0xe + 0xf6)) {
        *(int *)(param_1 + iVar2 * 0xe + 0xfa) =
             (int)DAT_00500bec - *(int *)(param_1 + iVar2 * 0xe + 0xf6);
      }
      local_18 = Ordinal_729(0x48);
      uVar4 = 0;
      local_8 = 0;
      if (local_18 != 0) {
        uVar4 = FUN_004e3470();
      }
      local_8 = 0xffffffff;
      *(undefined4 *)(param_1 + iVar2 * 0xe + 0xfc) = uVar4;
      FUN_004e34b0(*(undefined4 *)(param_1 + iVar2 * 0xe + 0xf8),
                   *(undefined4 *)(param_1 + iVar2 * 0xe + 0xfa));
      FUN_004e3540(0);
      FUN_004e4020(*(undefined4 *)(param_1 + iVar2 * 0xe + 0xf4),
                   *(undefined4 *)(param_1 + iVar2 * 0xe + 0xf6),
                   *(undefined4 *)(param_1 + iVar2 * 0xe + 0xf8),
                   *(undefined4 *)(param_1 + iVar2 * 0xe + 0xfa),0,0);
      *(undefined4 *)(param_1 + iVar2 * 0x30 + 0x24) = local_3c;
      *(undefined4 *)(param_1 + iVar2 * 0x30 + 0x26) = local_38;
      *(int *)(param_1 + iVar2 * 0x30 + 0x2c) = local_30;
      *(int *)(param_1 + iVar2 * 0x30 + 0x2e) = local_2c;
      *(undefined4 *)(param_1 + iVar2 * 0x30 + 0x30) = local_20;
      *(int *)(param_1 + iVar2 * 0x30 + 0x28) = local_1c;
      *(int *)(param_1 + iVar2 * 0x30 + 0x2a) = local_14;
      *(int *)(param_1 + 0xec) = local_1c;
      *(int *)(param_1 + 0xee) = local_14;
      if (param_10 < 1) {
        param_10 = local_34;
      }
      FUN_004d80b0(0);
      sVar1 = FUN_004eb350(param_10,param_3,param_4,param_5,param_6,param_7);
      local_14._2_2_ = sVar1;
      if (sVar1 == 0) {
        if ((*param_1 == 1) && (hMenu = GetMenu(DAT_00589854), hMenu != (HMENU)0x0)) {
          iVar2 = GetMenuItemCount(hMenu);
          uIDEnableItem = 0;
          if (0 < iVar2) {
            do {
              UVar5 = uIDEnableItem + 1;
              EnableMenuItem(hMenu,uIDEnableItem,0x401);
              uIDEnableItem = UVar5;
            } while ((int)UVar5 < iVar2);
          }
          DrawMenuBar(DAT_00589854);
        }
      }
      else {
        *param_1 = *param_1 + -1;
        iVar2 = *(int *)(param_1 + iVar2 * 0xe + 0xfc);
        if (iVar2 != 0) {
          FUN_004e34a0();
          Ordinal_731(iVar2);
        }
      }
    }
  }
  else {
    local_14._2_2_ = 0x27;
  }
  *unaff_FS_OFFSET = local_10;
  return local_14._2_2_;
}

/* 004d7d30 | FUN_004d7d30 | decompiled */
void __fastcall FUN_004d7d30(int param_1)

{
  FUN_004f0670();
  FUN_004d7eb0();
  FUN_004d9a90();
  FUN_004ebd40();
  *(undefined4 *)(param_1 + 0x250) = 0;
  *(undefined4 *)(param_1 + 0x1dc) = 0;
  *(undefined4 *)(param_1 + 0x1d8) = 0;
  return;
}

/* 004d7d70 | FUN_004d7d70 | decompiled */
void __fastcall FUN_004d7d70(short *param_1)

{
  HMENU hMenu;
  int iVar1;
  UINT uIDEnableItem;
  UINT UVar2;
  
  FUN_004f0670();
  if (0 < *param_1) {
    FUN_004d9a90();
    iVar1 = (int)(short)(*param_1 + -1);
    *param_1 = *param_1 + -1;
    FUN_004e38e0(0,0,*(undefined4 *)(param_1 + iVar1 * 0xe + 0xf8),
                 *(undefined4 *)(param_1 + iVar1 * 0xe + 0xfa),
                 *(undefined4 *)(param_1 + iVar1 * 0xe + 0xf4),
                 *(undefined4 *)(param_1 + iVar1 * 0xe + 0xf6));
    iVar1 = *(int *)(param_1 + *param_1 * 0xe + 0xfc);
    if (iVar1 != 0) {
      FUN_004e34a0();
      Ordinal_731(iVar1);
    }
    *(undefined4 *)(param_1 + 0xec) = *(undefined4 *)(param_1 + *param_1 * 0xe + 0xf0);
    *(undefined4 *)(param_1 + 0xee) = *(undefined4 *)(param_1 + *param_1 * 0xe + 0xf2);
    FUN_004ebd40();
    if (*param_1 == 0) {
      hMenu = GetMenu(DAT_00589854);
      if (hMenu != (HMENU)0x0) {
        iVar1 = GetMenuItemCount(hMenu);
        uIDEnableItem = 0;
        if (0 < iVar1) {
          do {
            UVar2 = uIDEnableItem + 1;
            EnableMenuItem(hMenu,uIDEnableItem,0x400);
            uIDEnableItem = UVar2;
          } while ((int)UVar2 < iVar1);
        }
        DrawMenuBar(DAT_00589854);
      }
    }
    if (*param_1 == 0) {
      FUN_004ebe10(6);
      return;
    }
    FUN_004ebe10(6);
  }
  return;
}

/* 004d7eb0 | FUN_004d7eb0 | decompiled */
void __fastcall FUN_004d7eb0(short *param_1)

{
  short sVar1;
  
  sVar1 = *param_1;
  while (0 < sVar1) {
    FUN_004d7d70();
    sVar1 = *param_1;
  }
  return;
}

/* 004d7ed0 | FUN_004d7ed0 | decompiled */
undefined4 __fastcall FUN_004d7ed0(short *param_1)

{
  if (0 < *param_1) {
    return *(undefined4 *)(param_1 + *param_1 * 0x30 + -0x10);
  }
  if (*(int *)(param_1 + 0x128) == 0) {
    return 0;
  }
  return *(undefined4 *)(param_1 + 0xe0);
}

/* 004d7f00 | FUN_004d7f00 | decompiled */
void __fastcall FUN_004d7f00(short *param_1)

{
  if (0 < *param_1) {
    FUN_004eed40();
    return;
  }
  return;
}

/* 004d7f20 | FUN_004d7f20 | decompiled */
void __fastcall FUN_004d7f20(short *param_1)

{
  if (*param_1 < 1) {
    return;
  }
  if (DAT_00500be8 <= param_1[0x12a]) {
    FUN_004eef40();
    return;
  }
  FUN_004eed40();
  return;
}

/* 004d7f60 | FUN_004d7f60 | decompiled */
void FUN_004d7f60(void)

{
  undefined4 *puVar1;
  code *pcVar2;
  int *piVar3;
  
  piVar3 = (int *)FUN_004d8420();
  if (piVar3 != (int *)0x0) {
    puVar1 = (undefined4 *)*piVar3;
    piVar3 = (int *)(*(code *)*puVar1)(0);
    if (piVar3 != (int *)0x0) {
      pcVar2 = (code *)puVar1[3];
      do {
        if (((undefined4 *)*piVar3)[9] != 0) {
          (*(code *)**(undefined4 **)*piVar3)();
        }
        piVar3 = (int *)(*pcVar2)(1);
      } while (piVar3 != (int *)0x0);
    }
  }
  return;
}

/* 004d7fa0 | FUN_004d7fa0 | decompiled */
void FUN_004d7fa0(int param_1)

{
  if (param_1 != 0) {
    FUN_004d8010(param_1);
    FUN_004d7f60();
    return;
  }
  FUN_004d7fd0();
  FUN_004d7f60();
  return;
}

/* 004d7fd0 | FUN_004d7fd0 | decompiled */
void FUN_004d7fd0(void)

{
  undefined4 *puVar1;
  code *pcVar2;
  int *piVar3;
  
  piVar3 = (int *)FUN_004d8420();
  if (piVar3 != (int *)0x0) {
    puVar1 = (undefined4 *)*piVar3;
    piVar3 = (int *)(*(code *)*puVar1)(0);
    if (piVar3 != (int *)0x0) {
      pcVar2 = (code *)puVar1[3];
      do {
        *(undefined4 *)(*piVar3 + 0x24) = 1;
        piVar3 = (int *)(*pcVar2)(1);
      } while (piVar3 != (int *)0x0);
    }
  }
  return;
}

/* 004d8010 | FUN_004d8010 | decompiled */
void FUN_004d8010(void)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 unaff_retaddr;
  
  piVar2 = (int *)FUN_004d8420();
  if (piVar2 != (int *)0x0) {
    puVar1 = (undefined4 *)*piVar2;
    piVar2 = (int *)(*(code *)*puVar1)(0);
    if (piVar2 != (int *)0x0) {
      while (iVar3 = FUN_004ec050(unaff_retaddr), iVar3 == 0) {
        piVar2 = (int *)(*(code *)puVar1[3])(1);
        if (piVar2 == (int *)0x0) {
          return;
        }
      }
      *(undefined4 *)(*piVar2 + 0x24) = 1;
    }
  }
  return;
}

/* 004d8070 | FUN_004d8070 | decompiled */
void FUN_004d8070(int param_1,int param_2,int param_3,int param_4)

{
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  local_10 = param_1;
  local_8 = param_1 + param_3 + -1;
  local_c = param_2;
  local_4 = param_4 + param_2 + -1;
  FUN_004d80b0(&local_10);
  return;
}

/* 004d80b0 | FUN_004d80b0 | decompiled */
void __thiscall FUN_004d80b0(short *param_1,int *param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_4;
  
  if (*(int *)(param_1 + 0x128) == 0) {
    return;
  }
  if (param_2 == (int *)0x0) {
    sVar1 = *param_1;
    local_1c = 0;
    local_18 = 0;
    if (sVar1 < 1) {
      local_14 = *(int *)(param_1 + 0xe8) + -1;
      iVar2 = DAT_00500bec + -1;
      local_10 = *(int *)(param_1 + 0xea) + -1;
      if (*(int *)(param_1 + 0xea) + -1 <= iVar2) goto LAB_004d813b;
    }
    else {
      local_14 = *(int *)(param_1 + sVar1 * 0x30 + -4) + -1;
      iVar2 = *(int *)(param_1 + sVar1 * 0x30 + -2) + -1;
    }
    local_10 = iVar2;
  }
  else {
    local_1c = *param_2;
    local_18 = param_2[1];
    local_14 = param_2[2];
    local_10 = param_2[3];
  }
LAB_004d813b:
  iVar2 = local_1c;
  iVar4 = (local_14 - local_1c) + 1;
  iVar5 = (local_10 - local_18) + 1;
  if ((0 < iVar4) && (0 < iVar5)) {
    local_4 = local_18;
    if (*param_1 < 1) {
      local_c = 0;
      iVar3 = *(int *)(param_1 + 0xe6);
    }
    else {
      iVar3 = *(int *)((int)(param_1 + *param_1 * 0x30) + -0x14);
      local_c = *(int *)(param_1 + *param_1 * 0x30);
    }
    if ((iVar3 != 0) && (iVar3 = FUN_004e4a90(iVar3), iVar3 != 0)) {
      if (local_c != 0) {
        FUN_004e3ba0(local_1c,local_18,iVar4,iVar5,iVar2,local_4);
        return;
      }
      FUN_004e3870(local_1c,local_18,iVar4,iVar5,iVar2,local_4);
      return;
    }
    FUN_004e18a0(10);
    FUN_004e2450(&local_1c);
  }
  return;
}

/* 004d8210 | FUN_004d8210 | decompiled */
void __thiscall FUN_004d8210(int param_1,int *param_2,int *param_3)

{
  *param_2 = *param_2 + *(int *)(param_1 + 0x1d8);
  *param_3 = *param_3 + *(int *)(param_1 + 0x1dc);
  return;
}

/* 004d8230 | FUN_004d8230 | decompiled */
void __thiscall FUN_004d8230(int param_1,int *param_2,int *param_3)

{
  *param_2 = *param_2 - *(int *)(param_1 + 0x1d8);
  *param_3 = *param_3 - *(int *)(param_1 + 0x1dc);
  return;
}

/* 004d8250 | FUN_004d8250 | decompiled */
uint __thiscall FUN_004d8250(short *param_1,undefined4 param_2)

{
  uint in_EAX;
  uint uVar1;
  
  if (0 < *param_1) {
    uVar1 = FUN_004ebdc0(param_2);
    return uVar1;
  }
  if (*(int *)(param_1 + 0x128) != 0) {
    uVar1 = FUN_004ebdc0(param_2);
    return uVar1;
  }
  return in_EAX & 0xffff0000;
}

/* 004d82a0 | FUN_004d82a0 | decompiled */
void __fastcall FUN_004d82a0(short *param_1)

{
  if (0 < *param_1) {
    FUN_004ebde0();
    return;
  }
  if (*(int *)(param_1 + 0x128) != 0) {
    FUN_004ebde0();
    return;
  }
  return;
}

/* 004d82d0 | FUN_004d82d0 | decompiled */
void __thiscall
FUN_004d82d0(short *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (DAT_00500bfc != '\0') {
    if (0 < *param_1) {
      FUN_004ebdf0(param_2,param_3,param_4);
      return;
    }
    if (*(int *)(param_1 + 0x128) != 0) {
      FUN_004ebdf0(param_2,param_3,param_4);
    }
  }
  return;
}

/* 004d8370 | FUN_004d8370 | decompiled */
void __thiscall
FUN_004d8370(short *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  if (0 < *param_1) {
    FUN_004ebe30(param_2,param_3,param_4,param_5);
    return;
  }
  if (*(int *)(param_1 + 0x128) != 0) {
    FUN_004ebe30(param_2,param_3,param_4,param_5);
  }
  return;
}

/* 004d83d0 | FUN_004d83d0 | decompiled */
int FUN_004d83d0(void)

{
  undefined4 *puVar1;
  int *piVar2;
  int unaff_retaddr;
  
  piVar2 = (int *)FUN_004d8420();
  if (piVar2 == (int *)0x0) {
    return 0;
  }
  puVar1 = (undefined4 *)*piVar2;
  piVar2 = (int *)(*(code *)*puVar1)(0);
  while( true ) {
    if (piVar2 == (int *)0x0) {
      return 0;
    }
    if (*(int *)(*piVar2 + 4) == unaff_retaddr) break;
    piVar2 = (int *)(*(code *)puVar1[3])(1);
  }
  return *piVar2;
}

/* 004d8420 | FUN_004d8420 | decompiled */
short * __fastcall FUN_004d8420(short *param_1)

{
  if (*(int *)(param_1 + 0x128) == 0) {
    return (short *)0x0;
  }
  if (0 < *param_1) {
    return param_1 + *param_1 * 0x30 + -0x2e;
  }
  return param_1 + 0xc2;
}

/* 004d8500 | FUN_004d8500 | decompiled */
void FUN_004d8500(void)

{
  FUN_004d8530();
  return;
}

/* 004d8510 | FUN_004d8510 | decompiled */
void FUN_004d8510(void)

{
  _atexit(FUN_004d8520);
  return;
}

/* 004d8520 | FUN_004d8520 | decompiled */
void FUN_004d8520(void)

{
  return;
}

/* 004d8530 | FUN_004d8530 | decompiled */
undefined4 * __fastcall FUN_004d8530(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[10] = 0;
  *(undefined2 *)(param_1 + 0xe) = 2;
  *(undefined2 *)((int)param_1 + 0x3a) = 0xfffe;
  param_1[0xb] = 0;
  return param_1;
}

/* 004d8580 | FUN_004d8580 | decompiled */
void __fastcall FUN_004d8580(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[2] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  return;
}

/* 004d8710 | FUN_004d8710 | decompiled */
undefined4 __thiscall FUN_004d8710(int *param_1,int param_2,int param_3,undefined4 param_4)

{
  short sVar1;
  undefined4 *puVar2;
  ushort uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004d8bc7;
  *unaff_FS_OFFSET = &local_10;
  if (DAT_00500bfc != '\0') {
    uVar3 = FUN_004d96a0(param_4);
    param_1[10] = param_2;
    param_1[0xb] = param_3;
    if (param_1[2] != 0) {
      FUN_004d8230(&param_2,&param_3);
      FUN_004d82d0(param_2,param_3,uVar3);
      FUN_004e5a90();
      local_8 = 0;
      FUN_004e5ab0(1,0,(int)(short)uVar3,param_2,param_3,param_2,param_3);
      FUN_004e5af0();
      local_8 = 0xffffffff;
      FUN_004d87e0();
      uVar4 = 1;
      goto LAB_004d873e;
    }
    FUN_004d8230(&param_2,&param_3);
    FUN_004d82d0(param_2,param_3,uVar3);
    if (param_1[3] == 0) {
LAB_004d8824:
      if (param_1[1] != 0) {
        iVar5 = FUN_004d7ed0();
        if (iVar5 != param_1[0xd]) {
          param_1[1] = 0;
          goto LAB_004d8868;
        }
      }
      if (*param_1 != 0) {
        iVar5 = FUN_004d7ed0();
        if (iVar5 != param_1[0xc]) {
          *param_1 = 0;
        }
      }
    }
    else {
      iVar5 = FUN_004d7ed0();
      if (iVar5 == param_1[0xd]) goto LAB_004d8824;
      param_1[3] = 0;
    }
LAB_004d8868:
    if (param_1[3] != 0) {
      FUN_004e5a90();
      local_8 = 1;
      iVar5 = param_1[3];
      iVar7 = *(int *)(iVar5 + 0x14);
      if (*(int *)(iVar5 + 0xc) <= *(int *)(iVar5 + 0x14)) {
        iVar7 = *(int *)(iVar5 + 0xc);
      }
      iVar8 = *(int *)(iVar5 + 8);
      if (*(int *)(iVar5 + 0x10) <= *(int *)(iVar5 + 8)) {
        iVar8 = *(int *)(iVar5 + 0x10);
      }
      FUN_004e5ab0(4,*(undefined4 *)(iVar5 + 4),(int)(short)(*(ushort *)(param_1 + 7) | uVar3),
                   param_2,param_3,param_2 - iVar8,param_3 - iVar7);
      FUN_004e5af0();
      local_8 = 0xffffffff;
      param_1[8] = param_2;
      param_1[9] = param_3;
      FUN_004d88ff();
      uVar4 = 1;
      goto LAB_004d873e;
    }
    FUN_004e5a90();
    local_8 = 2;
    iVar5 = (int)(short)uVar3;
    FUN_004e5ab0(1,0,iVar5,param_2,param_3,param_2,param_3);
    FUN_004e5af0();
    local_8 = 0xffffffff;
    FUN_004d8bd1();
    puVar6 = (undefined4 *)FUN_004d95d0(param_2,param_3,0);
    puVar2 = (undefined4 *)param_1[1];
    if (puVar6 == (undefined4 *)0x0) {
      if (puVar2 != (undefined4 *)0x0) {
        if ((*(short *)(puVar2 + 0xb) != 3) && (*(short *)(puVar2 + 0xb) != 2)) {
          FUN_004d9b70(3);
          (*(code *)**(undefined4 **)param_1[1])();
        }
        uVar4 = 1;
        goto LAB_004d873e;
      }
      if (*param_1 != 0) {
        sVar1 = *(short *)(*param_1 + 0x2c);
        if (sVar1 != 0) {
          if (sVar1 == 3) {
            FUN_004d9b70(0);
          }
          (*(code *)**(undefined4 **)*param_1)();
          *param_1 = 0;
          FUN_004e5a90();
          local_8 = 5;
          FUN_004e5ab0(0x10,0,iVar5,param_2,param_3,param_2,param_3);
          FUN_004e5af0();
          local_8 = 0xffffffff;
          FUN_004d8b94();
        }
        uVar4 = 1;
        goto LAB_004d873e;
      }
      goto LAB_004d873c;
    }
    if (puVar2 == (undefined4 *)0x0) {
LAB_004d89c9:
      if (puVar2 != (undefined4 *)0x0) goto LAB_004d873c;
    }
    else {
      if (puVar2 == puVar6) {
        if (*(short *)(puVar6 + 0xb) != 1) {
          FUN_004d9b70(1);
          (**(code **)*puVar6)();
        }
        uVar4 = 1;
        goto LAB_004d873e;
      }
      if (puVar2 != (undefined4 *)0x0) {
        if (puVar2 != puVar6) {
          if ((*(short *)(puVar2 + 0xb) != 3) && (*(short *)(puVar2 + 0xb) != 2)) {
            FUN_004d9b70(3);
            (*(code *)**(undefined4 **)param_1[1])();
          }
          uVar4 = 1;
          goto LAB_004d873e;
        }
        goto LAB_004d89c9;
      }
    }
    if (*(short *)(puVar6 + 0xb) == 0) {
      if (((*param_1 != 0) && (sVar1 = *(short *)(*param_1 + 0x2c), sVar1 != 0)) && (sVar1 != 2)) {
        FUN_004d9b70(0);
        (*(code *)**(undefined4 **)*param_1)();
        *param_1 = 0;
        FUN_004e5a90();
        local_8 = 3;
        FUN_004e5ab0(0x10,0,iVar5,param_2,param_3,param_2,param_3);
        FUN_004e5af0();
        local_8 = 0xffffffff;
        FUN_004d8afd();
      }
      if (puVar6[10] != 6) {
        FUN_004d9b70(3);
        *param_1 = (int)puVar6;
        iVar7 = FUN_004d7ed0();
        param_1[0xc] = iVar7;
        (**(code **)*puVar6)();
      }
      FUN_004e5a90();
      local_8 = 4;
      iVar7 = puVar6[5];
      if ((int)puVar6[3] <= (int)puVar6[5]) {
        iVar7 = puVar6[3];
      }
      iVar8 = puVar6[2];
      if ((int)puVar6[4] <= (int)puVar6[2]) {
        iVar8 = puVar6[4];
      }
      FUN_004e5ab0(0x10,puVar6[1],iVar5,param_2,param_3,param_2 - iVar8,param_3 - iVar7);
      FUN_004e5af0();
      local_8 = 0xffffffff;
      FUN_004d8b08();
      uVar4 = 1;
      goto LAB_004d873e;
    }
  }
LAB_004d873c:
  uVar4 = 0;
LAB_004d873e:
  *unaff_FS_OFFSET = local_10;
  return uVar4;
}

/* 004d87e0 | FUN_004d87e0 | decompiled */
void FUN_004d87e0(void)

{
  return;
}

/* 004d88ff | FUN_004d88ff | decompiled */
void FUN_004d88ff(void)

{
  return;
}

/* 004d8afd | FUN_004d8afd | decompiled */
void FUN_004d8afd(void)

{
  return;
}

/* 004d8b08 | FUN_004d8b08 | decompiled */
void FUN_004d8b08(void)

{
  return;
}

/* 004d8b94 | FUN_004d8b94 | decompiled */
void FUN_004d8b94(void)

{
  return;
}

/* 004d8bd1 | FUN_004d8bd1 | decompiled */
void FUN_004d8bd1(void)

{
  return;
}

/* 004d95d0 | FUN_004d95d0 | decompiled */
int FUN_004d95d0(undefined4 param_1,short param_2)

{
  short sVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  undefined4 unaff_retaddr;
  
  puVar2 = (undefined4 *)FUN_004d8420();
  if (puVar2 == (undefined4 *)0x0) {
    return 0;
  }
  piVar3 = (int *)(**(code **)*puVar2)(0);
  do {
    if (piVar3 == (int *)0x0) {
      return 0;
    }
    iVar4 = *(int *)(*piVar3 + 0x28);
    if (((((0 < iVar4) && (iVar4 < 7)) || (iVar4 == 0x15)) &&
        ((iVar4 = FUN_004ebea0(unaff_retaddr,param_1), iVar4 != 0 &&
         (iVar4 = *piVar3, *(int *)(iVar4 + 0x30) != 0)))) &&
       ((param_2 != 1 || ((*(short *)(iVar4 + 0x2c) == 0 || (*(short *)(iVar4 + 0x2c) == 3)))))) {
      if (param_2 != 2) {
        return iVar4;
      }
      sVar1 = *(short *)(iVar4 + 0x2c);
      if (sVar1 == 0) {
        return iVar4;
      }
      if (sVar1 == 3) {
        return iVar4;
      }
      if (sVar1 == 1) {
        return iVar4;
      }
    }
    piVar3 = (int *)(*(code *)puVar2[3])(1);
  } while( true );
}

/* 004d96a0 | FUN_004d96a0 | decompiled */
ushort FUN_004d96a0(ushort param_1)

{
  ushort uVar1;
  
  uVar1 = 0;
  if ((param_1 & 8) != 0) {
    uVar1 = 2;
  }
  if ((param_1 & 4) != 0) {
    uVar1 = uVar1 | 4;
  }
  return uVar1;
}

/* 004d96c0 | FUN_004d96c0 | decompiled */
undefined4 __thiscall FUN_004d96c0(int param_1,short param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  code *pcVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004d9976;
  *unaff_FS_OFFSET = &local_10;
  piVar4 = (int *)FUN_004d8420();
  if (piVar4 != (int *)0x0) {
    if ((*(int *)(param_1 + 0x10) != 0) && (iVar6 = FUN_004dc740(param_2), iVar6 != 0)) {
      uVar5 = 1;
      goto LAB_004d96f2;
    }
    if (param_2 == 0xd) {
      piVar7 = (int *)(**(code **)*piVar4)(0);
      while (piVar7 != (int *)0x0) {
        puVar1 = (undefined4 *)*piVar7;
        iVar6 = puVar1[10];
        if (((((0 < iVar6) && (iVar6 < 3)) || (iVar6 == 0x15)) &&
            ((puVar1[0x21] != 0 && (puVar1[0xc] != 0)))) &&
           ((*(short *)(puVar1 + 0xb) == 0 || (*(short *)(puVar1 + 0xb) == 3)))) {
          FUN_004e5a90();
          local_8 = 0;
          FUN_004e5ab0(3,puVar1[1],0,0xffffffff,0xffffffff,0xffffffff,0xffffffff);
          FUN_004e5af0();
          FUN_004d9b70(1);
          pcVar3 = *(code **)*puVar1;
          (*pcVar3)();
          FUN_004d9b70(0);
          (*pcVar3)();
          local_8 = 0xffffffff;
          FUN_004d9825();
          uVar5 = 1;
          goto LAB_004d96f2;
        }
        piVar7 = (int *)(**(code **)(*piVar4 + 0xc))(1);
      }
    }
    puVar1 = (undefined4 *)*piVar4;
    piVar4 = (int *)(*(code *)*puVar1)(0);
    while (piVar4 != (int *)0x0) {
      puVar2 = (undefined4 *)*piVar4;
      iVar6 = puVar2[10];
      if (((((0 < iVar6) && (iVar6 < 7)) || (iVar6 == 0x15)) &&
          ((*(short *)(puVar2 + 0x22) == param_2 && (puVar2[0xc] != 0)))) &&
         ((*(short *)(puVar2 + 0xb) == 0 || (*(short *)(puVar2 + 0xb) == 3)))) {
        if (puVar2[10] == 5) {
          FUN_004db440(puVar2[0x23] == 0);
          FUN_004e5a90();
          local_8 = 1;
          FUN_004e5ab0(0x11,puVar2[1],puVar2[0x23],0xffffffff,0xffffffff,0xffffffff,0xffffffff);
          FUN_004e5af0();
          local_8 = 0xffffffff;
          FUN_004d9897();
        }
        else if (puVar2[10] == 4) {
          if (puVar2[0x23] == 0) {
            FUN_004dbda0(1);
            FUN_004e5a90();
            local_8 = 2;
            FUN_004e5ab0(0x12,puVar2[1],puVar2[0x23],0xffffffff,0xffffffff,0xffffffff,0xffffffff);
            FUN_004e5af0();
            local_8 = 0xffffffff;
            FUN_004d9902();
          }
        }
        else {
          FUN_004e5a90();
          local_8 = 3;
          FUN_004e5ab0(3,puVar2[1],0,0xffffffff,0xffffffff,0xffffffff,0xffffffff);
          FUN_004e5af0();
          local_8 = 0xffffffff;
          FUN_004d9980();
        }
        FUN_004d9b70(1);
        pcVar3 = *(code **)*puVar2;
        (*pcVar3)();
        FUN_004d9b70(0);
        (*pcVar3)();
        uVar5 = 1;
        goto LAB_004d96f2;
      }
      piVar4 = (int *)(*(code *)puVar1[3])(1);
    }
  }
  uVar5 = 0;
LAB_004d96f2:
  *unaff_FS_OFFSET = local_10;
  return uVar5;
}

/* 004d9825 | FUN_004d9825 | decompiled */
void FUN_004d9825(void)

{
  return;
}

/* 004d9897 | FUN_004d9897 | decompiled */
void FUN_004d9897(void)

{
  return;
}

/* 004d9902 | FUN_004d9902 | decompiled */
void FUN_004d9902(void)

{
  return;
}

/* 004d9980 | FUN_004d9980 | decompiled */
void FUN_004d9980(void)

{
  return;
}

/* 004d9990 | FUN_004d9990 | decompiled */
void FUN_004d9990(void)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int unaff_retaddr;
  
  piVar3 = (int *)FUN_004d8420();
  if (piVar3 != (int *)0x0) {
    puVar1 = (undefined4 *)*piVar3;
    piVar3 = (int *)(*(code *)*puVar1)(0);
    if (piVar3 != (int *)0x0) {
      while( true ) {
        iVar2 = *(int *)(*piVar3 + 0x28);
        if ((((0 < iVar2) && (iVar2 < 7)) || (iVar2 == 0x15)) &&
           ((iVar2 == 4 && (*(int *)(*piVar3 + 4) == unaff_retaddr)))) break;
        piVar3 = (int *)(*(code *)puVar1[3])(1);
        if (piVar3 == (int *)0x0) {
          return;
        }
      }
      FUN_004dbda0(1);
    }
  }
  return;
}

/* 004d99f0 | FUN_004d99f0 | decompiled */
void FUN_004d99f0(void)

{
  undefined4 *puVar1;
  code *pcVar2;
  int iVar3;
  int *piVar4;
  short unaff_retaddr;
  
  piVar4 = (int *)FUN_004d8420();
  if (piVar4 != (int *)0x0) {
    puVar1 = (undefined4 *)*piVar4;
    piVar4 = (int *)(*(code *)*puVar1)(0);
    if (piVar4 != (int *)0x0) {
      pcVar2 = (code *)puVar1[3];
      do {
        puVar1 = (undefined4 *)*piVar4;
        iVar3 = puVar1[10];
        if ((((0 < iVar3) && (iVar3 < 7)) || (iVar3 == 0x15)) &&
           (((iVar3 == 4 && (*(short *)(puVar1 + 0x2d) == unaff_retaddr)) && (puVar1[0x23] != 0))))
        {
          FUN_004dbda0(0);
          (**(code **)*puVar1)();
        }
        piVar4 = (int *)(*pcVar2)(1);
      } while (piVar4 != (int *)0x0);
    }
  }
  return;
}

/* 004d9a70 | FUN_004d9a70 | decompiled */
void __fastcall FUN_004d9a70(int param_1)

{
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}

/* 004d9a80 | FUN_004d9a80 | decompiled */
void __thiscall FUN_004d9a80(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x10) = param_2;
  return;
}

/* 004d9a90 | FUN_004d9a90 | decompiled */
void __fastcall FUN_004d9a90(int param_1)

{
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_004dc700();
    return;
  }
  return;
}

/* 004d9aa0 | FUN_004d9aa0 | decompiled */
undefined4 * __fastcall FUN_004d9aa0(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004d9b01;
  *unaff_FS_OFFSET = &local_10;
  FUN_004ebe60();
  *(undefined2 *)(param_1 + 0xb) = 0;
  *param_1 = &PTR_FUN_004f5408;
  *(undefined2 *)(param_1 + 0x22) = 0;
  *(undefined1 *)(param_1 + 0xd) = 0;
  param_1[0xc] = 1;
  *(undefined1 *)(param_1 + 0x11) = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}

/* 004d9b20 | FUN_004d9b20 | decompiled */
void __fastcall FUN_004d9b20(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  puStack_c = &LAB_004d9b5d;
  *param_1 = &PTR_FUN_004f5408;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  FUN_004d9b67(param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004d9b67 | FUN_004d9b67 | decompiled */
void FUN_004d9b67(void)

{
  FUN_004ebe90();
  return;
}

/* 004d9b70 | FUN_004d9b70 | decompiled */
void __thiscall FUN_004d9b70(int param_1,short param_2)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004d9c0c;
  *unaff_FS_OFFSET = &local_10;
  if ((*(short *)(param_1 + 0x2c) != param_2) || (*(int *)(param_1 + 0x30) == 0)) {
    *(short *)(param_1 + 0x2c) = param_2;
    *(undefined4 *)(param_1 + 0x30) = 1;
    *(undefined4 *)(param_1 + 0x24) = 1;
    if ((param_2 == 0) || (param_2 == 1)) {
      FUN_004e5a90();
      local_8 = 0;
      FUN_004e5ab0(0x17 - (uint)(param_2 == 0),*(undefined4 *)(param_1 + 4),0,0,0,0,0);
      FUN_004e5af0();
      local_8 = 0xffffffff;
      FUN_004d9c16();
    }
  }
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004d9c16 | FUN_004d9c16 | decompiled */
void FUN_004d9c16(void)

{
  return;
}

/* 004d9c20 | FUN_004d9c20 | decompiled */
void __fastcall FUN_004d9c20(int param_1)

{
  if (*(int *)(param_1 + 0x30) == 0) {
    *(undefined4 *)(param_1 + 0x30) = 1;
    *(undefined4 *)(param_1 + 0x24) = 1;
    *(undefined4 *)(param_1 + 0x20) = 1;
  }
  return;
}

/* 004d9c40 | FUN_004d9c40 | decompiled */
void __fastcall FUN_004d9c40(int param_1)

{
  undefined4 uVar1;
  undefined1 local_10 [16];
  
  if (*(int *)(param_1 + 0x30) != 0) {
    uVar1 = FUN_004ec090(local_10);
    FUN_004d80b0(uVar1);
    *(undefined4 *)(param_1 + 0x30) = 0;
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  return;
}

/* 004d9c80 | FUN_004d9c80 | decompiled */
void __thiscall FUN_004d9c80(int param_1,char *param_2,char *param_3)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  
  if (param_2 != (char *)0x0) {
    uVar2 = 0xffffffff;
    pcVar4 = (char *)(param_1 + 0x34);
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
    for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
      *(undefined4 *)param_2 = *(undefined4 *)pcVar4;
      pcVar4 = pcVar4 + 4;
      param_2 = param_2 + 4;
    }
    for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
      *param_2 = *pcVar4;
      pcVar4 = pcVar4 + 1;
      param_2 = param_2 + 1;
    }
  }
  if (param_3 != (char *)0x0) {
    uVar2 = 0xffffffff;
    pcVar4 = (char *)(param_1 + 0x44);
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
    for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
      *(undefined4 *)param_3 = *(undefined4 *)pcVar4;
      pcVar4 = pcVar4 + 4;
      param_3 = param_3 + 4;
    }
    for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
      *param_3 = *pcVar4;
      pcVar4 = pcVar4 + 1;
      param_3 = param_3 + 1;
    }
  }
  return;
}

/* 004d9ce0 | FUN_004d9ce0 | decompiled */
undefined4 * __fastcall FUN_004d9ce0(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004d9d41;
  *unaff_FS_OFFSET = &local_10;
  FUN_004d9aa0();
  *param_1 = &PTR_FUN_004f5410;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}

/* 004d9d60 | FUN_004d9d60 | decompiled */
void __fastcall FUN_004d9d60(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  puStack_c = &LAB_004d9d9d;
  *param_1 = &PTR_FUN_004f5410;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  FUN_004d9da7(param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004d9da7 | FUN_004d9da7 | decompiled */
void FUN_004d9da7(void)

{
  FUN_004d9b20();
  return;
}

/* 004d9db0 | FUN_004d9db0 | decompiled */
void __fastcall FUN_004d9db0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  *(undefined4 *)(param_1 + 0x24) = 0;
  if ((((*(int *)(param_1 + 0x20) != 0) && (*(int *)(param_1 + 0x30) != 0)) &&
      (*(short *)(param_1 + 0x2c) != -1)) && (*(int *)(param_1 + 0x8c) != 0)) {
    uVar1 = *(undefined4 *)(param_1 + 0x90);
    iVar2 = (int)*(short *)(param_1 + 0x2c) * *(int *)(param_1 + 0x1c) + *(int *)(param_1 + 0x94);
    FUN_004e4a90(*(int *)(param_1 + 0x8c));
    if ((*(short *)(param_1 + 0x2c) == 0) && (*(int *)(param_1 + 0x84) != 0)) {
      iVar2 = *(int *)(param_1 + 0x1c) << 2;
    }
    if (*(int *)(param_1 + 0x98) != 0) {
      FUN_004e3ba0(uVar1,iVar2,*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c),
                   *(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc));
      return;
    }
    FUN_004e3870(uVar1,iVar2,*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c),
                 *(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc));
  }
  return;
}

/* 004d9fa0 | FUN_004d9fa0 | decompiled */
undefined4 * __fastcall FUN_004d9fa0(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004da013;
  *unaff_FS_OFFSET = &local_10;
  FUN_004d9aa0();
  *param_1 = &PTR_FUN_004f5418;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x2b] = 0;
  *(undefined1 *)(param_1 + 0x2c) = 0;
  param_1[0x27] = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}

/* 004da030 | FUN_004da030 | decompiled */
void __fastcall FUN_004da030(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  puStack_c = &LAB_004da06d;
  *param_1 = &PTR_FUN_004f5418;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  FUN_004da077(param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004da077 | FUN_004da077 | decompiled */
void FUN_004da077(void)

{
  FUN_004d9b20();
  return;
}

/* 004da080 | FUN_004da080 | decompiled */
void __fastcall FUN_004da080(int param_1)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  short sVar4;
  int iVar5;
  undefined2 uVar6;
  short sVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  uint uVar12;
  
  *(undefined4 *)(param_1 + 0x24) = 0;
  if (((*(int *)(param_1 + 0x20) != 0) && (*(int *)(param_1 + 0x30) != 0)) &&
     (*(short *)(param_1 + 0x2c) != -1)) {
    if (*(int *)(param_1 + 0x8c) != 0) {
      uVar11 = *(undefined4 *)(param_1 + 0x90);
      iVar8 = (int)*(short *)(param_1 + 0x2c) * *(int *)(param_1 + 0x1c) + *(int *)(param_1 + 0x94);
      FUN_004e4a90(*(int *)(param_1 + 0x8c));
      if ((*(short *)(param_1 + 0x2c) == 0) && (*(int *)(param_1 + 0x84) != 0)) {
        iVar8 = *(int *)(param_1 + 0x1c) << 2;
      }
      if (*(int *)(param_1 + 0x98) == 0) {
        FUN_004e3870(uVar11,iVar8,*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c),
                     *(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc));
      }
      else {
        FUN_004e3ba0(uVar11,iVar8,*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c),
                     *(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc));
      }
    }
    if ((*(int *)(param_1 + 0xac) != 0) && (pcVar1 = (char *)(param_1 + 0xb0), *pcVar1 != '\0')) {
      iVar2 = FUN_004e59b0(pcVar1,*(int *)(param_1 + 0xac));
      iVar9 = *(int *)(param_1 + 8) + *(int *)(param_1 + 0x18) / 2;
      iVar5 = (*(int *)(param_1 + 0x1c) / 2 - iVar2 / 2) + *(int *)(param_1 + 0xc);
      iVar8 = iVar5 + DAT_00588e62;
      uVar3 = (uint)*(short *)(param_1 + 0x2c);
      if (uVar3 < 4) {
        sVar4 = *(short *)(param_1 + 0x2c) >> 0xf;
        uVar6 = (undefined2)((uint)iVar5 >> 0x10);
        sVar7 = (short)(iVar2 >> 0x1f);
        switch(uVar3) {
        case 0:
          if (*(int *)(param_1 + 0x9c) == 0) {
            uVar11 = 0;
            uVar10 = 0;
            uVar12 = 0;
          }
          else {
            uVar3 = CONCAT22(sVar4,DAT_00588e60);
            uVar11 = CONCAT22(uVar6,*(undefined2 *)(param_1 + 0xa0));
            uVar10 = CONCAT22(sVar7,*(undefined2 *)(param_1 + 0xa2));
            uVar12 = uVar3;
          }
          FUN_004e5050(*(undefined4 *)(param_1 + 0xac),
                       CONCAT22((short)(uVar3 >> 0x10),*(undefined2 *)(param_1 + 0xa6)),uVar10,
                       uVar11,uVar12);
          FUN_004e5770(iVar9,iVar8,pcVar1,0);
          return;
        case 1:
          if (*(int *)(param_1 + 0x9c) == 0) {
            uVar11 = 0;
            uVar10 = 0;
            uVar12 = 0;
          }
          else {
            uVar3 = CONCAT22(sVar4,DAT_00588e60);
            uVar11 = CONCAT22(uVar6,*(undefined2 *)(param_1 + 0xa0));
            uVar10 = CONCAT22(sVar7,*(undefined2 *)(param_1 + 0xa2));
            uVar12 = uVar3;
          }
          FUN_004e5050(*(undefined4 *)(param_1 + 0xac),
                       CONCAT22((short)(uVar3 >> 0x10),*(undefined2 *)(param_1 + 0xa8)),uVar10,
                       uVar11,uVar12);
          FUN_004e5770(iVar9,iVar8 + 1,pcVar1,0);
          return;
        case 2:
          FUN_004e5050(*(undefined4 *)(param_1 + 0xac),
                       CONCAT22(sVar4,*(undefined2 *)(param_1 + 0xa2)),0,0,0);
          FUN_004e5770(iVar9,iVar8,pcVar1,0);
          return;
        case 3:
          if (*(int *)(param_1 + 0x9c) == 0) {
            uVar11 = 0;
            uVar10 = 0;
            uVar12 = 0;
          }
          else {
            uVar3 = CONCAT22(sVar4,DAT_00588e60);
            uVar11 = CONCAT22(uVar6,*(undefined2 *)(param_1 + 0xa0));
            uVar10 = CONCAT22(sVar7,*(undefined2 *)(param_1 + 0xa2));
            uVar12 = uVar3;
          }
          FUN_004e5050(*(undefined4 *)(param_1 + 0xac),
                       CONCAT22((short)(uVar3 >> 0x10),*(undefined2 *)(param_1 + 0xa8)),uVar10,
                       uVar11,uVar12);
          FUN_004e5770(iVar9,iVar8,pcVar1,0);
        }
      }
    }
  }
  return;
}

/* 004da4b0 | FUN_004da4b0 | decompiled */
void __thiscall FUN_004da4b0(int param_1,byte *param_2)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  bool bVar7;
  
  pbVar2 = (byte *)(param_1 + 0xb0);
  pbVar6 = param_2;
  do {
    bVar1 = *pbVar2;
    bVar7 = bVar1 < *pbVar6;
    if (bVar1 != *pbVar6) {
LAB_004da4e3:
      iVar3 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
      goto LAB_004da4e8;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar2[1];
    bVar7 = bVar1 < pbVar6[1];
    if (bVar1 != pbVar6[1]) goto LAB_004da4e3;
    pbVar2 = pbVar2 + 2;
    pbVar6 = pbVar6 + 2;
  } while (bVar1 != 0);
  iVar3 = 0;
LAB_004da4e8:
  if (iVar3 != 0) {
    uVar4 = 0xffffffff;
    do {
      pbVar2 = param_2;
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      pbVar2 = param_2 + 1;
      bVar1 = *param_2;
      param_2 = pbVar2;
    } while (bVar1 != 0);
    uVar4 = ~uVar4;
    pbVar2 = pbVar2 + -uVar4;
    pbVar6 = (byte *)(param_1 + 0xb0);
    for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined4 *)pbVar6 = *(undefined4 *)pbVar2;
      pbVar2 = pbVar2 + 4;
      pbVar6 = pbVar6 + 4;
    }
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pbVar6 = *pbVar2;
      pbVar2 = pbVar2 + 1;
      pbVar6 = pbVar6 + 1;
    }
    *(undefined4 *)(param_1 + 0x24) = 1;
  }
  return;
}

/* 004da520 | FUN_004da520 | decompiled */
undefined4 * __fastcall FUN_004da520(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004da57b;
  *unaff_FS_OFFSET = &local_10;
  FUN_004d9aa0();
  *param_1 = &PTR_FUN_004f5420;
  param_1[0x27] = 0;
  *(undefined1 *)(param_1 + 0x28) = 0;
  param_1[0x23] = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}

/* 004da590 | FUN_004da590 | decompiled */
void __fastcall FUN_004da590(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  puStack_c = &LAB_004da5cd;
  *param_1 = &PTR_FUN_004f5420;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  FUN_004da5d7(param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004da5d7 | FUN_004da5d7 | decompiled */
void FUN_004da5d7(void)

{
  FUN_004d9b20();
  return;
}

/* 004da5e0 | FUN_004da5e0 | decompiled */
void __fastcall FUN_004da5e0(int param_1)

{
  char *pcVar1;
  ushort uVar2;
  short sVar5;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  int iVar3;
  undefined4 uVar4;
  undefined2 extraout_var_01;
  undefined2 extraout_var_02;
  undefined2 uVar6;
  undefined2 extraout_var_03;
  undefined2 extraout_var_04;
  undefined2 extraout_var_05;
  short sVar7;
  short sVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  
  *(undefined4 *)(param_1 + 0x24) = 0;
  if (((*(int *)(param_1 + 0x20) != 0) && (*(int *)(param_1 + 0x30) != 0)) &&
     (*(short *)(param_1 + 0x2c) != -1)) {
    FUN_004e24b0(*(int *)(param_1 + 8) + 2,*(int *)(param_1 + 0xc) + 2,*(int *)(param_1 + 0x18) + -4
                 ,*(int *)(param_1 + 0x1c) + -4,*(undefined2 *)(param_1 + 0x94));
    uVar6 = extraout_var_01;
    if ((*(int *)(param_1 + 0x84) != 0) && (*(short *)(param_1 + 0x2c) != 2)) {
      FUN_004e2390(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
                   *(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c),10);
      uVar6 = extraout_var_02;
    }
    uVar2 = *(ushort *)(param_1 + 0x2c);
    if (uVar2 < 4) {
      sVar5 = (short)uVar2 >> 0xf;
      switch(uVar2) {
      default:
        FUN_004e2760(*(int *)(param_1 + 8) + 1,*(int *)(param_1 + 0xc) + 1,
                     *(int *)(param_1 + 0x18) + -2,*(int *)(param_1 + 0x1c) + -2,
                     CONCAT22(uVar6,*(undefined2 *)(param_1 + 0x90)),
                     CONCAT22(sVar5,*(undefined2 *)(param_1 + 0x92)));
        if (*(int *)(param_1 + 0x84) == 0) {
          FUN_004e2760(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
                       *(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c),
                       CONCAT22(extraout_var_03,*(undefined2 *)(param_1 + 0x90)),
                       CONCAT22(extraout_var,*(undefined2 *)(param_1 + 0x92)));
        }
        break;
      case 1:
        FUN_004e2760(*(int *)(param_1 + 8) + 1,*(int *)(param_1 + 0xc) + 1,
                     *(int *)(param_1 + 0x18) + -2,*(int *)(param_1 + 0x1c) + -2,
                     CONCAT22(uVar6,*(undefined2 *)(param_1 + 0x92)),
                     CONCAT22(sVar5,*(undefined2 *)(param_1 + 0x90)));
        if (*(int *)(param_1 + 0x84) == 0) {
          FUN_004e2760(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
                       *(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c),
                       CONCAT22(extraout_var_04,*(undefined2 *)(param_1 + 0x92)),
                       CONCAT22(extraout_var_00,*(undefined2 *)(param_1 + 0x90)));
        }
        break;
      case 2:
        FUN_004e2390(*(int *)(param_1 + 8) + 1,*(int *)(param_1 + 0xc) + 1,
                     *(int *)(param_1 + 0x18) + -2,*(int *)(param_1 + 0x1c) + -2,
                     CONCAT22(sVar5,*(undefined2 *)(param_1 + 0x92)));
        FUN_004e2390(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
                     *(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c),
                     CONCAT22(extraout_var_05,*(undefined2 *)(param_1 + 0x92)));
      }
    }
    if ((*(int *)(param_1 + 0x9c) != 0) && (pcVar1 = (char *)(param_1 + 0xa0), *pcVar1 != '\0')) {
      iVar3 = FUN_004e59b0(pcVar1,*(int *)(param_1 + 0x9c));
      iVar10 = *(int *)(param_1 + 8) + *(int *)(param_1 + 0x18) / 2;
      uVar2 = *(ushort *)(param_1 + 0x2c);
      iVar9 = (*(int *)(param_1 + 0x1c) / 2 - iVar3 / 2) + *(int *)(param_1 + 0xc);
      if (uVar2 < 4) {
        sVar5 = (short)uVar2 >> 0xf;
        sVar7 = (short)((uint)iVar3 >> 0x10);
        sVar8 = sVar7 >> 0xf;
        switch(uVar2) {
        case 0:
          if (*(int *)(param_1 + 0x8c) == 0) {
            uVar4 = CONCAT22(sVar5,*(undefined2 *)(param_1 + 0x96));
            uVar14 = 0;
            uVar13 = 0;
            uVar11 = *(undefined4 *)(param_1 + 0x9c);
            uVar12 = 0;
          }
          else {
            uVar13 = CONCAT22(sVar5,*(undefined2 *)(param_1 + 0x90));
            uVar14 = 0x20;
            uVar12 = CONCAT22(sVar7,*(undefined2 *)(param_1 + 0x92));
            uVar4 = CONCAT22(sVar8,*(undefined2 *)(param_1 + 0x96));
            uVar11 = *(undefined4 *)(param_1 + 0x9c);
          }
          FUN_004e5050(uVar11,uVar4,uVar12,uVar13,uVar14);
          FUN_004e5770(iVar10,iVar9,pcVar1,0);
          return;
        case 1:
          if (*(int *)(param_1 + 0x8c) == 0) {
            uVar4 = CONCAT22(sVar5,*(undefined2 *)(param_1 + 0x98));
            uVar14 = 0;
            uVar13 = 0;
            uVar11 = *(undefined4 *)(param_1 + 0x9c);
            uVar12 = 0;
          }
          else {
            uVar13 = CONCAT22(sVar5,*(undefined2 *)(param_1 + 0x90));
            uVar14 = 0x20;
            uVar12 = CONCAT22(sVar7,*(undefined2 *)(param_1 + 0x92));
            uVar4 = CONCAT22(sVar8,*(undefined2 *)(param_1 + 0x98));
            uVar11 = *(undefined4 *)(param_1 + 0x9c);
          }
          FUN_004e5050(uVar11,uVar4,uVar12,uVar13,uVar14);
          FUN_004e5770(iVar10,iVar9 + 1,pcVar1,0);
          return;
        case 2:
          FUN_004e5050(*(undefined4 *)(param_1 + 0x9c),
                       CONCAT22(sVar5,*(undefined2 *)(param_1 + 0x92)),0,0,0);
          FUN_004e5770(iVar10,iVar9,pcVar1,0);
          return;
        case 3:
          if (*(int *)(param_1 + 0x8c) == 0) {
            uVar4 = CONCAT22(sVar5,*(undefined2 *)(param_1 + 0x98));
            uVar14 = 0;
            uVar13 = 0;
            uVar11 = *(undefined4 *)(param_1 + 0x9c);
            uVar12 = 0;
          }
          else {
            uVar13 = CONCAT22(sVar5,*(undefined2 *)(param_1 + 0x90));
            uVar14 = 0x20;
            uVar12 = CONCAT22(sVar7,*(undefined2 *)(param_1 + 0x92));
            uVar4 = CONCAT22(sVar8,*(undefined2 *)(param_1 + 0x98));
            uVar11 = *(undefined4 *)(param_1 + 0x9c);
          }
          FUN_004e5050(uVar11,uVar4,uVar12,uVar13,uVar14);
          FUN_004e5770(iVar10,iVar9,pcVar1,0);
        }
      }
    }
  }
  return;
}

/* 004dab30 | FUN_004dab30 | decompiled */
undefined4 * __fastcall FUN_004dab30(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004dab97;
  *unaff_FS_OFFSET = &local_10;
  FUN_004d9aa0();
  *param_1 = &PTR_FUN_004f5428;
  param_1[0x28] = 0;
  *(undefined1 *)(param_1 + 0x29) = 0;
  param_1[0x24] = 0;
  param_1[0x2d] = 0;
  param_1[0x23] = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}

/* 004dabb0 | FUN_004dabb0 | decompiled */
void __fastcall FUN_004dabb0(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  puStack_c = &LAB_004dabed;
  *param_1 = &PTR_FUN_004f5428;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  FUN_004dabf7(param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004dabf7 | FUN_004dabf7 | decompiled */
void FUN_004dabf7(void)

{
  FUN_004d9b20();
  return;
}

/* 004dac00 | FUN_004dac00 | decompiled */
void __fastcall FUN_004dac00(int param_1)

{
  char *pcVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  short sVar8;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  undefined2 extraout_var_02;
  int iVar6;
  undefined4 uVar7;
  undefined2 extraout_var_03;
  undefined2 extraout_var_04;
  undefined2 extraout_var_05;
  undefined2 extraout_var_06;
  short sVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  uint uStack_4;
  
  *(undefined4 *)(param_1 + 0x24) = 0;
  if (*(int *)(param_1 + 0x20) == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x30) == 0) {
    return;
  }
  sVar8 = *(short *)(param_1 + 0x2c);
  if (sVar8 == -1) {
    return;
  }
  iVar3 = *(int *)(param_1 + 0x1c);
  iVar6 = *(int *)(param_1 + 8);
  iVar10 = *(int *)(param_1 + 0xc);
  if (*(int *)(param_1 + 0xb4) != 0) {
    switch(sVar8) {
    case 0:
      uStack_4 = (*(int *)(param_1 + 0x8c) == 0) - 1 & 4;
      break;
    case 1:
      uStack_4 = (-(uint)(*(int *)(param_1 + 0x8c) == 0) & 0xfffffffc) + 5;
      break;
    case 2:
      uStack_4 = (-(uint)(*(int *)(param_1 + 0x8c) == 0) & 0xfffffffc) + 6;
      break;
    case 3:
      uStack_4 = (-(uint)(*(int *)(param_1 + 0x8c) == 0) & 0xfffffffc) + 7;
    }
    iVar4 = FUN_004e4a90(*(int *)(param_1 + 0xb4));
    if (iVar4 != 0) {
      if (*(int *)(param_1 + 0xc0) == 0) {
        FUN_004e3870(*(undefined4 *)(param_1 + 0xb8),uStack_4 * iVar3 + *(int *)(param_1 + 0xbc),
                     iVar3,iVar3,iVar6,iVar10);
      }
      else {
        FUN_004e3ba0(*(undefined4 *)(param_1 + 0xb8),uStack_4 * iVar3 + *(int *)(param_1 + 0xbc),
                     iVar3,iVar3,iVar6,iVar10);
      }
    }
    goto switchD_004daf5c_default;
  }
  uVar5 = (uint)sVar8;
  if (*(int *)(param_1 + 0x90) == 0) {
    switch(uVar5) {
    case 0:
      FUN_004e2390(iVar6,iVar10,iVar3,iVar3,10);
      FUN_004e24b0(iVar6 + 1,iVar10 + 1,iVar3 + -2,iVar3 + -2,
                   CONCAT22(extraout_var,*(undefined2 *)(param_1 + 0x98)));
      if (*(int *)(param_1 + 0x8c) == 0) goto switchD_004daf5c_default;
      FUN_004e1a70(iVar6,iVar10,iVar3 + -1 + iVar6,iVar3 + -1 + iVar10,10);
      iVar12 = iVar3 + -1 + iVar6;
      iVar4 = iVar3 + -1 + iVar10;
      goto LAB_004db08a;
    case 1:
      FUN_004e2390(iVar6,iVar10,iVar3,iVar3,10);
      FUN_004e24b0(iVar6 + 1,iVar10 + 1,iVar3 + -2,iVar3 + -2,
                   CONCAT22(extraout_var_00,*(undefined2 *)(param_1 + 0x94)));
      if (*(int *)(param_1 + 0x8c) != 0) goto switchD_004daf5c_default;
      goto LAB_004db067;
    case 2:
      FUN_004e2390(iVar6,iVar10,iVar3,iVar3,10);
      FUN_004e24b0(iVar6 + 1,iVar10 + 1,iVar3 + -2,iVar3 + -2,
                   CONCAT22(extraout_var_01,*(undefined2 *)(param_1 + 0x96)));
      iVar4 = *(int *)(param_1 + 0x8c);
      break;
    case 3:
      FUN_004e2390(iVar6,iVar10,iVar3,iVar3,10);
      FUN_004e24b0(iVar6 + 1,iVar10 + 1,iVar3 + -2,iVar3 + -2,
                   CONCAT22(extraout_var_02,*(undefined2 *)(param_1 + 0x94)));
      iVar4 = *(int *)(param_1 + 0x8c);
      break;
    default:
      goto switchD_004daf5c_default;
    }
    if (iVar4 == 0) goto switchD_004daf5c_default;
LAB_004db067:
    iVar4 = iVar3 + -1 + iVar10;
    iVar12 = iVar3 + -1 + iVar6;
    FUN_004e1a70(iVar6,iVar10,iVar12,iVar4,10);
  }
  else {
    if (3 < uVar5) goto switchD_004daf5c_default;
    sVar8 = sVar8 >> 0xf;
    switch(uVar5) {
    case 0:
      FUN_004e2760(iVar6,iVar10,iVar3,iVar3,*(undefined2 *)(param_1 + 0x96),
                   CONCAT22(sVar8,*(undefined2 *)(param_1 + 0x94)));
      FUN_004e2390(iVar6 + 1,iVar10 + 1,iVar3 + -2,iVar3 + -2,10);
      FUN_004e24b0(iVar6 + 2,iVar10 + 2,iVar3 + -4,iVar3 + -4,
                   CONCAT22(extraout_var_03,*(undefined2 *)(param_1 + 0x98)));
      if (*(int *)(param_1 + 0x8c) == 0) goto switchD_004daf5c_default;
      FUN_004e1a70(iVar6 + 1,iVar10 + 1,iVar3 + -2 + iVar6,iVar3 + -2 + iVar10,10);
      iVar12 = iVar3 + -2 + iVar6;
      iVar4 = iVar3 + -2 + iVar10;
      iVar6 = iVar6 + 1;
      iVar10 = iVar10 + 1;
      break;
    case 1:
      FUN_004e2760(iVar6,iVar10,iVar3,iVar3,*(undefined2 *)(param_1 + 0x96),
                   CONCAT22(sVar8,*(undefined2 *)(param_1 + 0x94)));
      FUN_004e2390(iVar6 + 1,iVar10 + 1,iVar3 + -2,iVar3 + -2,10);
      FUN_004e24b0(iVar6 + 2,iVar10 + 2,iVar3 + -4,iVar3 + -4,
                   CONCAT22(extraout_var_04,*(undefined2 *)(param_1 + 0x94)));
      if (*(int *)(param_1 + 0x8c) != 0) goto switchD_004daf5c_default;
      iVar4 = iVar3 + -2 + iVar10;
      iVar12 = iVar3 + -2 + iVar6;
      FUN_004e1a70(iVar6 + 1,iVar10 + 1,iVar12,iVar4,10);
      iVar6 = iVar6 + 1;
      iVar10 = iVar10 + 1;
      break;
    case 2:
      FUN_004e2760(iVar6,iVar10,iVar3,iVar3,*(undefined2 *)(param_1 + 0x96),
                   CONCAT22(sVar8,*(undefined2 *)(param_1 + 0x94)));
      FUN_004e2390(iVar6 + 1,iVar10 + 1,iVar3 + -2,iVar3 + -2,10);
      FUN_004e24b0(iVar6 + 2,iVar10 + 2,iVar3 + -4,iVar3 + -4,
                   CONCAT22(extraout_var_05,*(undefined2 *)(param_1 + 0x96)));
      if (*(int *)(param_1 + 0x8c) == 0) goto switchD_004daf5c_default;
      iVar4 = iVar3 + -2 + iVar10;
      iVar12 = iVar3 + -2 + iVar6;
      FUN_004e1a70(iVar6 + 1,iVar10 + 1,iVar12,iVar4,10);
      iVar6 = iVar6 + 1;
      iVar10 = iVar10 + 1;
      break;
    case 3:
      FUN_004e2760(iVar6,iVar10,iVar3,iVar3,*(undefined2 *)(param_1 + 0x96),
                   CONCAT22(sVar8,*(undefined2 *)(param_1 + 0x94)));
      FUN_004e2390(iVar6 + 1,iVar10 + 1,iVar3 + -2,iVar3 + -2,10);
      FUN_004e24b0(iVar6 + 2,iVar10 + 2,iVar3 + -4,iVar3 + -4,
                   CONCAT22(extraout_var_06,*(undefined2 *)(param_1 + 0x94)));
      if (*(int *)(param_1 + 0x8c) == 0) goto switchD_004daf5c_default;
      iVar4 = iVar3 + -2 + iVar10;
      iVar12 = iVar3 + -2 + iVar6;
      FUN_004e1a70(iVar6 + 1,iVar10 + 1,iVar12,iVar4,10);
      iVar6 = iVar6 + 1;
      iVar10 = iVar10 + 1;
    }
  }
LAB_004db08a:
  FUN_004e1a70(iVar6,iVar4,iVar12,iVar10,10);
switchD_004daf5c_default:
  if ((*(int *)(param_1 + 0xa0) != 0) && (pcVar1 = (char *)(param_1 + 0xa4), *pcVar1 != '\0')) {
    iVar6 = FUN_004e59b0(pcVar1,*(int *)(param_1 + 0xa0));
    iVar3 = *(int *)(param_1 + 8) + 8 + *(int *)(param_1 + 0x1c);
    uVar2 = *(ushort *)(param_1 + 0x2c);
    iVar10 = (*(int *)(param_1 + 0x1c) / 2 - iVar6 / 2) + *(int *)(param_1 + 0xc);
    if (uVar2 < 4) {
      sVar9 = (short)((uint)iVar6 >> 0x10);
      sVar8 = (short)uVar2 >> 0xf;
      switch(uVar2) {
      case 0:
        if (*(int *)(param_1 + 0x90) == 0) {
          uVar7 = CONCAT22(sVar8,*(undefined2 *)(param_1 + 0x9a));
          uVar15 = 0;
          uVar14 = 0;
          uVar11 = *(undefined4 *)(param_1 + 0xa0);
          uVar13 = 0;
        }
        else {
          uVar14 = CONCAT22(sVar8,*(undefined2 *)(param_1 + 0x94));
          uVar15 = 0x20;
          uVar13 = CONCAT22(sVar9,*(undefined2 *)(param_1 + 0x96));
          uVar7 = CONCAT22(sVar9 >> 0xf,*(undefined2 *)(param_1 + 0x9a));
          uVar11 = *(undefined4 *)(param_1 + 0xa0);
        }
        FUN_004e5050(uVar11,uVar7,uVar13,uVar14,uVar15);
        FUN_004e5690(iVar3,iVar10,pcVar1,0);
        return;
      default:
        if (*(int *)(param_1 + 0x90) == 0) {
          uVar7 = CONCAT22(sVar8,*(undefined2 *)(param_1 + 0x9c));
          uVar15 = 0;
          uVar14 = 0;
          uVar11 = *(undefined4 *)(param_1 + 0xa0);
          uVar13 = 0;
        }
        else {
          uVar14 = CONCAT22(sVar8,*(undefined2 *)(param_1 + 0x94));
          uVar15 = 0x20;
          uVar13 = CONCAT22(sVar9,*(undefined2 *)(param_1 + 0x96));
          uVar7 = CONCAT22(sVar9 >> 0xf,*(undefined2 *)(param_1 + 0x9c));
          uVar11 = *(undefined4 *)(param_1 + 0xa0);
        }
        FUN_004e5050(uVar11,uVar7,uVar13,uVar14,uVar15);
        FUN_004e5690(iVar3,iVar10,pcVar1,0);
        return;
      case 2:
        if (*(int *)(param_1 + 0x90) == 0) {
          uVar7 = CONCAT22(sVar8,*(undefined2 *)(param_1 + 0x96));
          uVar13 = 0;
          uVar14 = 0;
          uVar11 = *(undefined4 *)(param_1 + 0xa0);
        }
        else {
          uVar14 = CONCAT22(sVar8,*(undefined2 *)(param_1 + 0x96));
          uVar13 = 0x20;
          uVar7 = CONCAT22(sVar9,*(undefined2 *)(param_1 + 0x9a));
          uVar11 = *(undefined4 *)(param_1 + 0xa0);
        }
        FUN_004e5050(uVar11,uVar7,uVar14,uVar14,uVar13);
        FUN_004e5690(iVar3,iVar10,pcVar1,0);
      }
    }
  }
  return;
}

/* 004db440 | FUN_004db440 | decompiled */
void __thiscall FUN_004db440(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x24) = 1;
  *(undefined4 *)(param_1 + 0x8c) = param_2;
  return;
}

/* 004db460 | FUN_004db460 | decompiled */
undefined4 * __fastcall FUN_004db460(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004db4ce;
  *unaff_FS_OFFSET = &local_10;
  FUN_004d9aa0();
  *param_1 = &PTR_FUN_004f5430;
  param_1[0x28] = 0;
  *(undefined2 *)(param_1 + 0x2d) = 0;
  *(undefined1 *)(param_1 + 0x29) = 0;
  param_1[0x24] = 0;
  param_1[0x2e] = 0;
  param_1[0x23] = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}

/* 004db4e0 | FUN_004db4e0 | decompiled */
void __fastcall FUN_004db4e0(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  puStack_c = &LAB_004db51d;
  *param_1 = &PTR_FUN_004f5430;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  FUN_004db527(param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004db527 | FUN_004db527 | decompiled */
void FUN_004db527(void)

{
  FUN_004d9b20();
  return;
}

/* 004db530 | FUN_004db530 | decompiled */
void __fastcall FUN_004db530(int param_1)

{
  char *pcVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  short sVar7;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  undefined2 extraout_var_02;
  int iVar5;
  undefined4 uVar6;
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
  short sVar8;
  undefined2 extraout_var_13;
  undefined2 extraout_var_14;
  undefined2 extraout_var_15;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  uint uStack_4;
  
  *(undefined4 *)(param_1 + 0x24) = 0;
  if (*(int *)(param_1 + 0x20) == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x30) == 0) {
    return;
  }
  sVar7 = *(short *)(param_1 + 0x2c);
  if (sVar7 == -1) {
    return;
  }
  iVar10 = *(int *)(param_1 + 0x1c);
  iVar5 = *(int *)(param_1 + 8);
  iVar9 = *(int *)(param_1 + 0xc);
  if (*(int *)(param_1 + 0xb8) != 0) {
    switch(sVar7) {
    case 0:
      uStack_4 = (*(int *)(param_1 + 0x8c) == 0) - 1 & 4;
      break;
    case 1:
      uStack_4 = (-(uint)(*(int *)(param_1 + 0x8c) == 0) & 0xfffffffc) + 5;
      break;
    case 2:
      uStack_4 = (-(uint)(*(int *)(param_1 + 0x8c) == 0) & 0xfffffffc) + 6;
      break;
    case 3:
      uStack_4 = (-(uint)(*(int *)(param_1 + 0x8c) == 0) & 0xfffffffc) + 7;
    }
    iVar3 = FUN_004e4a90(*(int *)(param_1 + 0xb8));
    if (iVar3 != 0) {
      if (*(int *)(param_1 + 0xc4) == 0) {
        FUN_004e3870(*(undefined4 *)(param_1 + 0xbc),uStack_4 * iVar10 + *(int *)(param_1 + 0xc0),
                     iVar10,iVar10,iVar5,iVar9);
      }
      else {
        FUN_004e3ba0(*(undefined4 *)(param_1 + 0xbc),uStack_4 * iVar10 + *(int *)(param_1 + 0xc0),
                     iVar10,iVar10,iVar5,iVar9);
      }
    }
    goto switchD_004db8d7_default;
  }
  uVar4 = (uint)sVar7;
  if (*(int *)(param_1 + 0x90) == 0) {
    switch(uVar4) {
    case 0:
      FUN_004e2390(iVar5,iVar9,iVar10,iVar10,10);
      FUN_004e24b0(iVar5 + 1,iVar9 + 1,iVar10 + -2,iVar10 + -2,
                   CONCAT22(extraout_var,*(undefined2 *)(param_1 + 0x98)));
      iVar3 = *(int *)(param_1 + 0x8c);
      break;
    case 1:
      FUN_004e2390(iVar5,iVar9,iVar10,iVar10,10);
      FUN_004e24b0(iVar5 + 1,iVar9 + 1,iVar10 + -2,iVar10 + -2,
                   CONCAT22(extraout_var_00,*(undefined2 *)(param_1 + 0x94)));
      if (*(int *)(param_1 + 0x8c) != 0) goto switchD_004db8d7_default;
      goto LAB_004db9bf;
    case 2:
      FUN_004e2390(iVar5,iVar9,iVar10,iVar10,10);
      FUN_004e24b0(iVar5 + 1,iVar9 + 1,iVar10 + -2,iVar10 + -2,
                   CONCAT22(extraout_var_01,*(undefined2 *)(param_1 + 0x96)));
      iVar3 = *(int *)(param_1 + 0x8c);
      break;
    case 3:
      FUN_004e2390(iVar5,iVar9,iVar10,iVar10,10);
      FUN_004e24b0(iVar5 + 1,iVar9 + 1,iVar10 + -2,iVar10 + -2,
                   CONCAT22(extraout_var_02,*(undefined2 *)(param_1 + 0x94)));
      iVar3 = *(int *)(param_1 + 0x8c);
      break;
    default:
      goto switchD_004db8d7_default;
    }
joined_r0x004db9bd:
    if (iVar3 == 0) goto switchD_004db8d7_default;
LAB_004db9bf:
    iVar3 = iVar10 + -8;
    uVar13 = 10;
    iVar10 = iVar10 + -8;
    iVar9 = iVar9 + 4;
    iVar5 = iVar5 + 4;
  }
  else {
    if (3 < uVar4) goto switchD_004db8d7_default;
    sVar7 = sVar7 >> 0xf;
    switch(uVar4) {
    case 0:
      FUN_004e2760(iVar5,iVar9,iVar10,iVar10,*(undefined2 *)(param_1 + 0x96),
                   CONCAT22(sVar7,*(undefined2 *)(param_1 + 0x94)));
      FUN_004e2390(iVar5 + 1,iVar9 + 1,iVar10 + -2,iVar10 + -2,10);
      FUN_004e24b0(iVar5 + 2,iVar9 + 2,iVar10 + -4,iVar10 + -4,
                   CONCAT22(extraout_var_03,*(undefined2 *)(param_1 + 0x98)));
      if (*(int *)(param_1 + 0x8c) == 0) goto switchD_004db8d7_default;
      FUN_004e2390(iVar5 + 4,iVar9 + 4,iVar10 + -8,iVar10 + -8,10);
      FUN_004e2760(iVar5 + 5,iVar9 + 5,iVar10 + -10,iVar10 + -10,
                   CONCAT22(extraout_var_13,*(undefined2 *)(param_1 + 0x94)),
                   CONCAT22(extraout_var_04,*(undefined2 *)(param_1 + 0x96)));
      uVar13 = CONCAT22(extraout_var_05,*(undefined2 *)(param_1 + 0x98));
      iVar3 = iVar10 + -0xc;
      iVar10 = iVar10 + -0xc;
      iVar9 = iVar9 + 6;
      iVar5 = iVar5 + 6;
      break;
    case 1:
      FUN_004e2760(iVar5,iVar9,iVar10,iVar10,*(undefined2 *)(param_1 + 0x96),
                   CONCAT22(sVar7,*(undefined2 *)(param_1 + 0x94)));
      FUN_004e2390(iVar5 + 1,iVar9 + 1,iVar10 + -2,iVar10 + -2,10);
      FUN_004e24b0(iVar5 + 2,iVar9 + 2,iVar10 + -4,iVar10 + -4,
                   CONCAT22(extraout_var_06,*(undefined2 *)(param_1 + 0x94)));
      if (*(int *)(param_1 + 0x8c) != 0) goto switchD_004db8d7_default;
      FUN_004e2390(iVar5 + 4,iVar9 + 4,iVar10 + -8,iVar10 + -8,10);
      FUN_004e2760(iVar5 + 5,iVar9 + 5,iVar10 + -10,iVar10 + -10,
                   CONCAT22(extraout_var_14,*(undefined2 *)(param_1 + 0x94)),
                   CONCAT22(extraout_var_07,*(undefined2 *)(param_1 + 0x96)));
      uVar13 = CONCAT22(extraout_var_08,*(undefined2 *)(param_1 + 0x98));
      iVar3 = iVar10 + -0xc;
      iVar10 = iVar10 + -0xc;
      iVar9 = iVar9 + 6;
      iVar5 = iVar5 + 6;
      break;
    case 2:
      FUN_004e2760(iVar5,iVar9,iVar10,iVar10,*(undefined2 *)(param_1 + 0x96),
                   CONCAT22(sVar7,*(undefined2 *)(param_1 + 0x94)));
      FUN_004e2390(iVar5 + 1,iVar9 + 1,iVar10 + -2,iVar10 + -2,10);
      FUN_004e24b0(iVar5 + 2,iVar9 + 2,iVar10 + -4,iVar10 + -4,
                   CONCAT22(extraout_var_09,*(undefined2 *)(param_1 + 0x96)));
      iVar3 = *(int *)(param_1 + 0x8c);
      goto joined_r0x004db9bd;
    case 3:
      FUN_004e2760(iVar5,iVar9,iVar10,iVar10,*(undefined2 *)(param_1 + 0x96),
                   CONCAT22(sVar7,*(undefined2 *)(param_1 + 0x94)));
      FUN_004e2390(iVar5 + 1,iVar9 + 1,iVar10 + -2,iVar10 + -2,10);
      FUN_004e24b0(iVar5 + 2,iVar9 + 2,iVar10 + -4,iVar10 + -4,
                   CONCAT22(extraout_var_10,*(undefined2 *)(param_1 + 0x94)));
      if (*(int *)(param_1 + 0x8c) == 0) goto switchD_004db8d7_default;
      FUN_004e2390(iVar5 + 4,iVar9 + 4,iVar10 + -8,iVar10 + -8,10);
      FUN_004e2760(iVar5 + 5,iVar9 + 5,iVar10 + -10,iVar10 + -10,
                   CONCAT22(extraout_var_15,*(undefined2 *)(param_1 + 0x94)),
                   CONCAT22(extraout_var_11,*(undefined2 *)(param_1 + 0x96)));
      uVar13 = CONCAT22(extraout_var_12,*(undefined2 *)(param_1 + 0x98));
      iVar3 = iVar10 + -0xc;
      iVar10 = iVar10 + -0xc;
      iVar9 = iVar9 + 6;
      iVar5 = iVar5 + 6;
    }
  }
  FUN_004e24b0(iVar5,iVar9,iVar10,iVar3,uVar13);
switchD_004db8d7_default:
  if ((*(int *)(param_1 + 0xa0) != 0) && (pcVar1 = (char *)(param_1 + 0xa4), *pcVar1 != '\0')) {
    iVar5 = FUN_004e59b0(pcVar1,*(int *)(param_1 + 0xa0));
    iVar10 = *(int *)(param_1 + 8) + 8 + *(int *)(param_1 + 0x1c);
    uVar2 = *(ushort *)(param_1 + 0x2c);
    iVar9 = (*(int *)(param_1 + 0x1c) / 2 - iVar5 / 2) + *(int *)(param_1 + 0xc);
    if (uVar2 < 4) {
      sVar8 = (short)((uint)iVar5 >> 0x10);
      sVar7 = (short)uVar2 >> 0xf;
      switch(uVar2) {
      case 0:
        if (*(int *)(param_1 + 0x90) == 0) {
          uVar6 = CONCAT22(sVar7,*(undefined2 *)(param_1 + 0x9a));
          uVar14 = 0;
          uVar12 = 0;
          uVar13 = *(undefined4 *)(param_1 + 0xa0);
          uVar11 = 0;
        }
        else {
          uVar12 = CONCAT22(sVar7,*(undefined2 *)(param_1 + 0x94));
          uVar14 = 0x20;
          uVar11 = CONCAT22(sVar8,*(undefined2 *)(param_1 + 0x96));
          uVar6 = CONCAT22(sVar8 >> 0xf,*(undefined2 *)(param_1 + 0x9a));
          uVar13 = *(undefined4 *)(param_1 + 0xa0);
        }
        FUN_004e5050(uVar13,uVar6,uVar11,uVar12,uVar14);
        FUN_004e5690(iVar10,iVar9,pcVar1,0);
        return;
      default:
        if (*(int *)(param_1 + 0x90) == 0) {
          uVar6 = CONCAT22(sVar7,*(undefined2 *)(param_1 + 0x9c));
          uVar14 = 0;
          uVar12 = 0;
          uVar13 = *(undefined4 *)(param_1 + 0xa0);
          uVar11 = 0;
        }
        else {
          uVar12 = CONCAT22(sVar7,*(undefined2 *)(param_1 + 0x94));
          uVar14 = 0x20;
          uVar11 = CONCAT22(sVar8,*(undefined2 *)(param_1 + 0x96));
          uVar6 = CONCAT22(sVar8 >> 0xf,*(undefined2 *)(param_1 + 0x9c));
          uVar13 = *(undefined4 *)(param_1 + 0xa0);
        }
        FUN_004e5050(uVar13,uVar6,uVar11,uVar12,uVar14);
        FUN_004e5690(iVar10,iVar9,pcVar1,0);
        return;
      case 2:
        if (*(int *)(param_1 + 0x90) == 0) {
          uVar6 = CONCAT22(sVar7,*(undefined2 *)(param_1 + 0x96));
          uVar11 = 0;
          uVar12 = 0;
          uVar13 = *(undefined4 *)(param_1 + 0xa0);
        }
        else {
          uVar12 = CONCAT22(sVar7,*(undefined2 *)(param_1 + 0x96));
          uVar11 = 0x20;
          uVar6 = CONCAT22(sVar8,*(undefined2 *)(param_1 + 0x9a));
          uVar13 = *(undefined4 *)(param_1 + 0xa0);
        }
        FUN_004e5050(uVar13,uVar6,uVar12,uVar12,uVar11);
        FUN_004e5690(iVar10,iVar9,pcVar1,0);
      }
    }
  }
  return;
}

/* 004dbda0 | FUN_004dbda0 | decompiled */
void __thiscall FUN_004dbda0(int param_1,int param_2)

{
  if (param_2 != 0) {
    FUN_004d99f0(*(undefined2 *)(param_1 + 0xb4));
  }
  *(undefined4 *)(param_1 + 0x24) = 1;
  *(int *)(param_1 + 0x8c) = param_2;
  return;
}

/* 004dbdd0 | FUN_004dbdd0 | decompiled */
undefined4 * __fastcall FUN_004dbdd0(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004dbe1f;
  *unaff_FS_OFFSET = &local_10;
  FUN_004d9aa0();
  *param_1 = &PTR_FUN_004f5438;
  param_1[0x23] = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}

/* 004dbe40 | FUN_004dbe40 | decompiled */
void __fastcall FUN_004dbe40(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  puStack_c = &LAB_004dbe7d;
  *param_1 = &PTR_FUN_004f5438;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  FUN_004dbe87(param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004dbe87 | FUN_004dbe87 | decompiled */
void FUN_004dbe87(void)

{
  FUN_004d9b20();
  return;
}

/* 004dbe90 | FUN_004dbe90 | decompiled */
void __fastcall FUN_004dbe90(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_10 [16];
  
  *(undefined4 *)(param_1 + 0x24) = 0;
  if ((((*(int *)(param_1 + 0x20) != 0) && (*(int *)(param_1 + 0x30) != 0)) &&
      (*(short *)(param_1 + 0x2c) != -1)) && (*(int *)(param_1 + 0x8c) != 0)) {
    iVar1 = FUN_004eec50(*(int *)(param_1 + 0x8c));
    if (iVar1 != 0) {
      if (*(int *)(iVar1 + 0x14) != 0) {
        uVar2 = FUN_004ec090(auStack_10);
        FUN_004d80b0(uVar2);
      }
      FUN_004ee9b0(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
                   *(undefined4 *)(param_1 + 4));
    }
  }
  return;
}

/* 004dbf10 | FUN_004dbf10 | decompiled */
char __fastcall FUN_004dbf10(int param_1)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  undefined4 local_6c;
  int local_68;
  int local_64;
  undefined4 local_60;
  undefined4 local_5c;
  int local_58;
  int local_54;
  char local_50 [16];
  char local_40 [64];
  
  FUN_004dfd20(&local_6c,0x6c);
  *(undefined4 *)(param_1 + 4) = local_6c;
  *(int *)(param_1 + 8) = local_68;
  *(int *)(param_1 + 0x10) = local_58 + local_68 + -1;
  *(int *)(param_1 + 0xc) = local_64;
  *(undefined2 *)(param_1 + 0x2c) = 0xffff;
  *(undefined4 *)(param_1 + 0x20) = local_60;
  *(int *)(param_1 + 0x14) = local_54 + local_64 + -1;
  *(undefined4 *)(param_1 + 0x30) = local_60;
  *(undefined2 *)(param_1 + 0x88) = 0;
  *(undefined4 *)(param_1 + 0x84) = 0;
  *(int *)(param_1 + 0x18) = local_58;
  *(int *)(param_1 + 0x1c) = local_54;
  *(undefined4 *)(param_1 + 0x8c) = local_5c;
  uVar2 = 0xffffffff;
  pcVar4 = local_50;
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
  pcVar5 = (char *)(param_1 + 0x34);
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
  uVar2 = 0xffffffff;
  pcVar4 = local_40;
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
  pcVar5 = (char *)(param_1 + 0x44);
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
  *(undefined4 *)(param_1 + 0x28) = 3;
  cVar1 = FUN_004ec130(*(undefined4 *)(param_1 + 4),param_1 + 8,(int *)(param_1 + 0xc));
  if (cVar1 == '\0') {
    return '\0';
  }
  cVar1 = FUN_004ec1f0(*(undefined4 *)(param_1 + 4),param_1 + 0x10,(int *)(param_1 + 0x14));
  if (cVar1 == '\0') {
    return '\0';
  }
  cVar1 = FUN_004ec270(*(undefined4 *)(param_1 + 4),param_1 + 0x18,param_1 + 0x1c);
  return '\x01' - (cVar1 == '\0');
}

/* 004dc050 | FUN_004dc050 | decompiled */
undefined4 * __fastcall FUN_004dc050(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004dc0b5;
  *unaff_FS_OFFSET = &local_10;
  FUN_004d9aa0();
  *(undefined2 *)(param_1 + 0x6e) = 0;
  *param_1 = &PTR_FUN_004f5440;
  *(undefined1 *)(param_1 + 0x29) = 0;
  param_1[0x6d] = 0;
  *(undefined2 *)((int)param_1 + 0x1ba) = 1;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}

/* 004dc0d0 | FUN_004dc0d0 | decompiled */
void __fastcall FUN_004dc0d0(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  puStack_c = &LAB_004dc10d;
  *param_1 = &PTR_FUN_004f5440;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  FUN_004dc117(param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004dc117 | FUN_004dc117 | decompiled */
void FUN_004dc117(void)

{
  FUN_004d9b20();
  return;
}

/* 004dc120 | FUN_004dc120 | decompiled */
void __fastcall FUN_004dc120(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 uVar4;
  undefined2 extraout_var_01;
  
  *(undefined4 *)(param_1 + 0x24) = 0;
  if (((*(int *)(param_1 + 0x20) != 0) && (*(int *)(param_1 + 0x30) != 0)) &&
     (*(short *)(param_1 + 0x2c) != -1)) {
    piVar1 = (int *)(param_1 + 0x1c);
    piVar2 = (int *)(param_1 + 0x18);
    piVar3 = (int *)(param_1 + 8);
    if (*(int *)(param_1 + 0x8c) == 0) {
      FUN_004e2390(*piVar3,*(undefined4 *)(param_1 + 0xc),*piVar2,*piVar1,
                   *(undefined2 *)(param_1 + 0x98));
      uVar4 = extraout_var_00;
    }
    else {
      FUN_004e2760(*piVar3,*(undefined4 *)(param_1 + 0xc),*piVar2,*piVar1,
                   *(undefined2 *)(param_1 + 0x92),*(undefined2 *)(param_1 + 0x90));
      uVar4 = extraout_var;
    }
    FUN_004e2390(*piVar3 + 1,*(int *)(param_1 + 0xc) + 1,*piVar2 + -2,*piVar1 + -2,
                 CONCAT22(uVar4,*(undefined2 *)(param_1 + 0x98)));
    FUN_004e24b0(*piVar3 + 2,*(int *)(param_1 + 0xc) + 2,*piVar2 + -4,*piVar1 + -4,
                 CONCAT22(extraout_var_01,*(undefined2 *)(param_1 + 0x94)));
    FUN_004dc210();
    FUN_004dc310(0);
  }
  return;
}

/* 004dc210 | FUN_004dc210 | decompiled */
void __fastcall FUN_004dc210(int param_1)

{
  char cVar1;
  int iVar2;
  short sVar3;
  uint unaff_EBX;
  uint uVar4;
  char local_100 [256];
  
  FUN_004e5050(*(undefined4 *)(param_1 + 0xa0),*(undefined2 *)(param_1 + 0x96),0,0,0);
  if (*(short *)(param_1 + 0x1ba) != 1) {
    uVar4 = unaff_EBX & 0xffff0000;
    iVar2 = FUN_004e59b0(&DAT_00500a54,*(undefined4 *)(param_1 + 0xa0));
    cVar1 = FUN_004dccc0(0,local_100,0);
    while (sVar3 = (short)uVar4, cVar1 != '\0') {
      uVar4 = CONCAT22((short)(uVar4 >> 0x10),sVar3 + 1);
      FUN_004e5690(*(int *)(param_1 + 8) + 3,(int)sVar3 * (iVar2 + 3) + *(int *)(param_1 + 0xc) + 3,
                   local_100,0);
      cVar1 = FUN_004dccc0(uVar4,local_100,0);
    }
    if (local_100[0] != '\0') {
      FUN_004e5690(*(int *)(param_1 + 8) + 3,(int)sVar3 * (iVar2 + 3) + *(int *)(param_1 + 0xc) + 3,
                   local_100,0);
    }
    return;
  }
  FUN_004e5690(*(int *)(param_1 + 8) + 3,*(int *)(param_1 + 0xc) + 3,param_1 + 0xa4,0);
  return;
}

/* 004dc310 | FUN_004dc310 | decompiled */
void __thiscall FUN_004dc310(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint unaff_ESI;
  uint uVar7;
  undefined1 local_100 [256];
  
  if (*(int *)(param_1 + 0x1b4) == 0) {
    return;
  }
  iVar2 = FUN_004e59b0(&DAT_00500a54,*(undefined4 *)(param_1 + 0xa0));
  if (*(short *)(param_1 + 0x1ba) == 1) {
    iVar3 = FUN_004e5930(param_1 + 0xa4,*(undefined4 *)(param_1 + 0xa0));
    iVar6 = *(int *)(param_1 + 0xc) + 3;
    iVar2 = *(int *)(param_1 + 0x1c) + -6;
    if (iVar2 < 2) {
      iVar2 = 1;
    }
    iVar5 = *(int *)(param_1 + 0x18) + *(int *)(param_1 + 8) + -10;
    iVar3 = iVar3 + *(int *)(param_1 + 8) + 6;
    if (iVar3 <= iVar5) {
      iVar5 = iVar3;
    }
    if (*(short *)(param_1 + 0x1b8) == 0) {
      uVar4 = CONCAT22((short)((uint)iVar3 >> 0x10),*(undefined2 *)(param_1 + 0x9a));
      goto LAB_004dc438;
    }
  }
  else {
    uVar7 = unaff_ESI & 0xffff0000;
    cVar1 = FUN_004dccc0(0,local_100,0);
    while (cVar1 != '\0') {
      uVar7 = CONCAT22((short)(uVar7 >> 0x10),(short)uVar7 + 1);
      cVar1 = FUN_004dccc0(uVar7,local_100,0);
    }
    iVar3 = FUN_004e5930(local_100,*(undefined4 *)(param_1 + 0xa0));
    iVar6 = (iVar2 + 3) * (int)(short)uVar7 + 3 + *(int *)(param_1 + 0xc);
    if (iVar2 < 2) {
      iVar2 = 1;
    }
    iVar5 = *(int *)(param_1 + 0x18) + *(int *)(param_1 + 8) + -10;
    iVar3 = iVar3 + *(int *)(param_1 + 8) + 6;
    if (iVar3 <= iVar5) {
      iVar5 = iVar3;
    }
    if (*(short *)(param_1 + 0x1b8) == 0) {
      uVar4 = CONCAT22((short)((uint)iVar3 >> 0x10),*(undefined2 *)(param_1 + 0x9a));
      goto LAB_004dc438;
    }
  }
  uVar4 = CONCAT22((short)((uint)iVar3 >> 0x10),*(undefined2 *)(param_1 + 0x9c));
LAB_004dc438:
  FUN_004e24b0(iVar5,iVar6,6,iVar2,uVar4);
  if (param_2 != 0) {
    *(ushort *)(param_1 + 0x1b8) = (ushort)(*(ushort *)(param_1 + 0x1b8) == 0);
  }
  return;
}

/* 004dc680 | FUN_004dc680 | decompiled */
void __thiscall FUN_004dc680(undefined4 *param_1,char *param_2)

{
  strncpy((char *)(param_1 + 0x29),param_2,(int)*(short *)((int)param_1 + 0x1a6));
  *(undefined1 *)(*(short *)((int)param_1 + 0x1a6) + 0xa4 + (int)param_1) = 0;
  (**(code **)*param_1)();
  return;
}

/* 004dc6c0 | FUN_004dc6c0 | decompiled */
void __fastcall FUN_004dc6c0(int param_1)

{
  if (*(int *)(param_1 + 0x1b4) == 0) {
    FUN_004d9a90();
    *(undefined4 *)(param_1 + 0x1b4) = 1;
    *(undefined2 *)(param_1 + 0x1b8) = 0;
    FUN_004d9a80(param_1);
    FUN_004dc310(0);
  }
  return;
}

/* 004dc700 | FUN_004dc700 | decompiled */
void __fastcall FUN_004dc700(undefined4 *param_1)

{
  if (param_1[0x6d] != 0) {
    param_1[0x6d] = 0;
    *(undefined2 *)(param_1 + 0x6e) = 0;
    FUN_004d9a70();
    (**(code **)*param_1)();
  }
  return;
}

/* 004dc740 | FUN_004dc740 | decompiled */
undefined4 __thiscall FUN_004dc740(undefined4 *param_1,short param_2)

{
  char cVar1;
  undefined4 uVar2;
  short sVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 unaff_ESI;
  char *pcVar7;
  char *pcVar8;
  undefined4 *unaff_FS_OFFSET;
  char acStackY_8134 [32472];
  undefined1 local_234 [256];
  char local_134 [286];
  short local_16;
  int local_14;
  undefined4 uStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  uStack_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004dcb84;
  *unaff_FS_OFFSET = &uStack_10;
  local_14 = 0;
  if (param_2 == 8) {
    pcVar7 = (char *)(param_1 + 0x29);
    iVar4 = -1;
    pcVar8 = pcVar7;
    do {
      if (iVar4 == 0) break;
      iVar4 = iVar4 + -1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar8 + 1;
    } while (cVar1 != '\0');
    sVar3 = ~(ushort)iVar4 - 1;
    if (0 < sVar3) {
      *(undefined1 *)(sVar3 + 0xa3 + (int)param_1) = 0;
      (**(code **)*param_1)();
      if (param_1[0x6a] == 0) {
        FUN_004e5a90();
        local_8 = 0;
        FUN_004e5ab0(6,param_1[1],pcVar7,0xffffffff,0xffffffff,0xffffffff,0xffffffff);
        FUN_004e5af0();
        local_8 = 0xffffffff;
        FUN_004dc7f3();
        uVar2 = 1;
      }
      else {
        sscanf(pcVar7,&DAT_004f90ec,&local_14);
        if (local_14 < (int)param_1[0x6b]) {
          local_14 = param_1[0x6b];
        }
        if ((int)param_1[0x6c] < local_14) {
          local_14 = param_1[0x6c];
        }
        FUN_004e5a90();
        local_8 = 1;
        FUN_004e5ab0(6,param_1[1],local_14,0xffffffff,0xffffffff,0xffffffff,0xffffffff);
        FUN_004e5af0();
        local_8 = 0xffffffff;
        FUN_004dc871();
        uVar2 = 1;
      }
      goto LAB_004dcb98;
    }
    goto code_r0x004dcb96;
  }
  if (param_2 == 9) {
    FUN_004dcbf0();
    uVar2 = 1;
    goto LAB_004dcb98;
  }
  if (param_2 == 0x1b) {
    FUN_004dc700();
    uVar2 = 1;
    goto LAB_004dcb98;
  }
  if (param_1[0x6a] == 0) {
    if (((0x1f < param_2) && (param_2 < 0x7f)) || ((0x7f < param_2 && (param_2 < 0x100)))) {
      iVar4 = -1;
      pcVar7 = (char *)(param_1 + 0x29);
      do {
        if (iVar4 == 0) break;
        iVar4 = iVar4 + -1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar7 + 1;
      } while (cVar1 != '\0');
      local_16 = ~(ushort)iVar4 - 1;
      if ((local_16 < *(short *)((int)param_1 + 0x1a6)) && (local_16 < 0xfe)) {
        uVar5 = 0xffffffff;
        pcVar7 = (char *)(param_1 + 0x29);
        do {
          pcVar8 = pcVar7;
          if (uVar5 == 0) break;
          uVar5 = uVar5 - 1;
          pcVar8 = pcVar7 + 1;
          cVar1 = *pcVar7;
          pcVar7 = pcVar8;
        } while (cVar1 != '\0');
        uVar5 = ~uVar5;
        pcVar7 = pcVar8 + -uVar5;
        pcVar8 = local_134;
        for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
          *(undefined4 *)pcVar8 = *(undefined4 *)pcVar7;
          pcVar7 = pcVar7 + 4;
          pcVar8 = pcVar8 + 4;
        }
        for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
          *pcVar8 = *pcVar7;
          pcVar7 = pcVar7 + 1;
          pcVar8 = pcVar8 + 1;
        }
        iVar4 = (int)local_16;
        uVar2 = param_1[0x28];
        local_134[iVar4] = (char)param_2;
        local_134[iVar4 + 1] = '\0';
        iVar4 = FUN_004e5930(local_134,uVar2);
        if (*(short *)((int)param_1 + 0x1ba) == 1) {
          if (param_1[6] + -0xf < iVar4) {
            uVar2 = FUN_004dcb96(unaff_ESI);
            return uVar2;
          }
        }
        else {
          uVar5 = (uint)pcVar7 & 0xffff0000;
          cVar1 = FUN_004dccc0(0,local_234,local_134);
          while (cVar1 != '\0') {
            uVar5 = CONCAT22((short)(uVar5 >> 0x10),(short)uVar5 + 1);
            cVar1 = FUN_004dccc0(uVar5,local_234,local_134);
          }
          if (*(short *)((int)param_1 + 0x1ba) <= (short)uVar5) goto code_r0x004dcb96;
        }
        uVar5 = 0xffffffff;
        pcVar7 = local_134;
        do {
          pcVar8 = pcVar7;
          if (uVar5 == 0) break;
          uVar5 = uVar5 - 1;
          pcVar8 = pcVar7 + 1;
          cVar1 = *pcVar7;
          pcVar7 = pcVar8;
        } while (cVar1 != '\0');
        uVar5 = ~uVar5;
        pcVar7 = pcVar8 + -uVar5;
        pcVar8 = (char *)(param_1 + 0x29);
        for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
          *(undefined4 *)pcVar8 = *(undefined4 *)pcVar7;
          pcVar7 = pcVar7 + 4;
          pcVar8 = pcVar8 + 4;
        }
        for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
          *pcVar8 = *pcVar7;
          pcVar7 = pcVar7 + 1;
          pcVar8 = pcVar8 + 1;
        }
        (**(code **)*param_1)();
        FUN_004e5a90();
        local_8 = 2;
        FUN_004e5ab0(6,param_1[1],param_1 + 0x29,0xffffffff,0xffffffff,0xffffffff,0xffffffff);
        FUN_004e5af0();
        local_8 = 0xffffffff;
        FUN_004dca33();
        uVar2 = 1;
        goto LAB_004dcb98;
      }
    }
  }
  else if ((0x2f < param_2) && (param_2 < 0x3a)) {
    iVar4 = -1;
    pcVar7 = (char *)(param_1 + 0x29);
    do {
      if (iVar4 == 0) break;
      iVar4 = iVar4 + -1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    local_16 = ~(ushort)iVar4 - 1;
    if (local_16 < *(short *)((int)param_1 + 0x1a6)) {
      uVar5 = 0xffffffff;
      pcVar7 = (char *)(param_1 + 0x29);
      do {
        pcVar8 = pcVar7;
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        pcVar8 = pcVar7 + 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar8;
      } while (cVar1 != '\0');
      uVar5 = ~uVar5;
      pcVar7 = pcVar8 + -uVar5;
      pcVar8 = local_134;
      for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)pcVar8 = *(undefined4 *)pcVar7;
        pcVar7 = pcVar7 + 4;
        pcVar8 = pcVar8 + 4;
      }
      for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *pcVar8 = *pcVar7;
        pcVar7 = pcVar7 + 1;
        pcVar8 = pcVar8 + 1;
      }
      iVar4 = (int)local_16;
      uVar2 = param_1[0x28];
      local_134[iVar4] = (char)param_2;
      pcVar7 = local_134;
      local_134[iVar4 + 1] = '\0';
      iVar4 = FUN_004e5930(pcVar7,uVar2);
      if (iVar4 <= param_1[6] + -0xf) {
        uVar5 = 0xffffffff;
        pcVar7 = local_134;
        do {
          pcVar8 = pcVar7;
          if (uVar5 == 0) break;
          uVar5 = uVar5 - 1;
          pcVar8 = pcVar7 + 1;
          cVar1 = *pcVar7;
          pcVar7 = pcVar8;
        } while (cVar1 != '\0');
        uVar5 = ~uVar5;
        pcVar7 = pcVar8 + -uVar5;
        pcVar8 = (char *)(param_1 + 0x29);
        for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
          *(undefined4 *)pcVar8 = *(undefined4 *)pcVar7;
          pcVar7 = pcVar7 + 4;
          pcVar8 = pcVar8 + 4;
        }
        for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
          *pcVar8 = *pcVar7;
          pcVar7 = pcVar7 + 1;
          pcVar8 = pcVar8 + 1;
        }
        (**(code **)*param_1)();
        sscanf((char *)(param_1 + 0x29),&DAT_004f90ec,&local_14);
        if (local_14 < (int)param_1[0x6b]) {
          local_14 = param_1[0x6b];
        }
        if ((int)param_1[0x6c] < local_14) {
          local_14 = param_1[0x6c];
        }
        FUN_004e5a90();
        local_8 = 3;
        FUN_004e5ab0(6,param_1[1],local_14,0xffffffff,0xffffffff,0xffffffff,0xffffffff);
        FUN_004e5af0();
        local_8 = 0xffffffff;
        FUN_004dcb8e();
        uVar2 = 1;
        goto LAB_004dcb98;
      }
    }
  }
code_r0x004dcb96:
  uVar2 = 0;
LAB_004dcb98:
  *unaff_FS_OFFSET = uStack_10;
  return uVar2;
}

/* 004dc7f3 | FUN_004dc7f3 | decompiled */
void FUN_004dc7f3(void)

{
  return;
}

/* 004dc871 | FUN_004dc871 | decompiled */
void FUN_004dc871(void)

{
  return;
}

/* 004dca33 | FUN_004dca33 | decompiled */
void FUN_004dca33(void)

{
  return;
}

/* 004dcb8e | FUN_004dcb8e | decompiled */
void FUN_004dcb8e(void)

{
  return;
}

/* 004dcb96 | FUN_004dcb96 | decompiled */
undefined4 FUN_004dcb96(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return 0;
}

/* 004dcbb0 | FUN_004dcbb0 | decompiled */
void __thiscall FUN_004dcbb0(undefined4 *param_1,short param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  
  *(short *)((int)param_1 + 0x1a6) = param_2;
  iVar2 = -1;
  pcVar3 = (char *)(param_1 + 0x29);
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  if (param_2 < (short)(~(ushort)iVar2 - 1)) {
    *(undefined1 *)(param_2 + 0xa4 + (int)param_1) = 0;
    (**(code **)*param_1)();
  }
  return;
}

/* 004dcbf0 | FUN_004dcbf0 | decompiled */
void __fastcall FUN_004dcbf0(int param_1)

{
  short sVar1;
  short sVar2;
  int iVar3;
  undefined4 *puVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  undefined4 *local_10;
  undefined4 *local_c;
  
  sVar1 = *(short *)(param_1 + 0x1a4);
  sVar7 = 0;
  sVar6 = 10000;
  sVar5 = 10000;
  local_c = (undefined4 *)0x0;
  local_10 = (undefined4 *)FUN_004d8420();
  if (local_10 != (undefined4 *)0x0) {
    puVar4 = (undefined4 *)(**(code **)*local_10)(0);
    while (puVar4 != (undefined4 *)0x0) {
      puVar4 = (undefined4 *)*puVar4;
      iVar3 = puVar4[10];
      if ((((0 < iVar3) && (iVar3 < 7)) || (iVar3 == 0x15)) && (iVar3 == 6)) {
        sVar7 = sVar7 + 1;
        sVar2 = *(short *)(puVar4 + 0x69);
        if (sVar2 < sVar6) {
          sVar6 = sVar2;
          local_c = puVar4;
        }
        if ((sVar2 < sVar5) && (sVar1 < sVar2)) {
          sVar5 = sVar2;
          local_10 = puVar4;
        }
      }
      puVar4 = (undefined4 *)(*pcRam0000000c)(1);
    }
    if (1 < sVar7) {
      if (local_10 != (undefined4 *)0x0) {
        FUN_004dc6c0();
        return;
      }
      if (local_c != (undefined4 *)0x0) {
        FUN_004dc6c0();
      }
    }
  }
  return;
}

/* 004dccc0 | FUN_004dccc0 | decompiled */
uint __thiscall FUN_004dccc0(int param_1,short param_2,char *param_3,int param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  short sVar7;
  short sVar8;
  char *pcVar9;
  char *pcVar10;
  bool bVar11;
  undefined1 local_20f;
  short local_20c;
  short local_20a;
  char local_200 [256];
  char local_100 [256];
  
  if (param_4 == 0) {
    param_4 = param_1 + 0xa4;
  }
  *param_3 = '\0';
  if (param_2 < 8) {
    sVar7 = 0;
    local_20f = 1;
    local_20c = 0;
    iVar2 = *(int *)(param_1 + 0x18) + -0xe;
    do {
      local_200[0] = '\0';
      local_20a = 0;
      cVar1 = *(char *)(sVar7 + param_4);
      while (cVar1 == ' ') {
        sVar7 = sVar7 + 1;
        cVar1 = *(char *)(sVar7 + param_4);
      }
      if (*(char *)(sVar7 + param_4) == '\0') {
        local_20f = 0;
        break;
      }
      do {
        cVar1 = *(char *)(sVar7 + param_4);
        sVar8 = sVar7;
        while (cVar1 == ' ') {
          iVar3 = (int)sVar8;
          sVar8 = sVar8 + 1;
          iVar6 = (int)local_20a;
          local_20a = local_20a + 1;
          local_200[iVar6] = *(char *)(iVar3 + param_4);
          local_200[local_20a] = '\0';
          cVar1 = *(char *)(sVar8 + param_4);
        }
        uVar4 = 0xffffffff;
        pcVar9 = local_200;
        do {
          pcVar10 = pcVar9;
          if (uVar4 == 0) break;
          uVar4 = uVar4 - 1;
          pcVar10 = pcVar9 + 1;
          cVar1 = *pcVar9;
          pcVar9 = pcVar10;
        } while (cVar1 != '\0');
        uVar4 = ~uVar4;
        pcVar9 = pcVar10 + -uVar4;
        pcVar10 = local_100;
        for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
          *(undefined4 *)pcVar10 = *(undefined4 *)pcVar9;
          pcVar9 = pcVar9 + 4;
          pcVar10 = pcVar10 + 4;
        }
        for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
          *pcVar10 = *pcVar9;
          pcVar9 = pcVar9 + 1;
          pcVar10 = pcVar10 + 1;
        }
        cVar1 = *(char *)(sVar8 + param_4);
        sVar7 = sVar8;
        while ((cVar1 != '\0' && (iVar3 = (int)sVar7, *(char *)(iVar3 + param_4) != ' '))) {
          sVar7 = sVar7 + 1;
          local_200[local_20a] = *(char *)(iVar3 + param_4);
          local_20a = local_20a + 1;
          local_200[local_20a] = '\0';
          cVar1 = *(char *)(sVar7 + param_4);
        }
        iVar3 = FUN_004e5930(local_200,*(undefined4 *)(param_1 + 0xa0));
        if (iVar2 <= iVar3) {
          uVar4 = 0xffffffff;
          pcVar9 = local_100;
          do {
            pcVar10 = pcVar9;
            if (uVar4 == 0) break;
            uVar4 = uVar4 - 1;
            pcVar10 = pcVar9 + 1;
            cVar1 = *pcVar9;
            pcVar9 = pcVar10;
          } while (cVar1 != '\0');
          uVar4 = ~uVar4;
          pcVar9 = pcVar10 + -uVar4;
          pcVar10 = local_200;
          for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
            *(undefined4 *)pcVar10 = *(undefined4 *)pcVar9;
            pcVar9 = pcVar9 + 4;
            pcVar10 = pcVar10 + 4;
          }
          for (uVar4 = uVar4 & 3; sVar7 = sVar8, uVar4 != 0; uVar4 = uVar4 - 1) {
            *pcVar10 = *pcVar9;
            pcVar9 = pcVar9 + 1;
            pcVar10 = pcVar10 + 1;
          }
        }
        if (*(char *)(sVar7 + param_4) == '\0') {
          local_20f = 0;
          break;
        }
      } while (iVar3 < iVar2);
      bVar11 = local_20c != param_2;
      local_20c = local_20c + 1;
    } while (bVar11);
    uVar4 = 0xffffffff;
    pcVar9 = local_200;
    do {
      pcVar10 = pcVar9;
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      pcVar10 = pcVar9 + 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar10;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4;
    pcVar9 = pcVar10 + -uVar4;
    for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined4 *)param_3 = *(undefined4 *)pcVar9;
      pcVar9 = pcVar9 + 4;
      param_3 = param_3 + 4;
    }
    for (uVar5 = uVar4 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *param_3 = *pcVar9;
      pcVar9 = pcVar9 + 1;
      param_3 = param_3 + 1;
    }
    uVar4 = CONCAT31((int3)(uVar4 >> 8),local_20f);
  }
  else {
    uVar4 = (uint)param_3 & 0xffffff00;
  }
  return uVar4;
}

/* 004dcea0 | FUN_004dcea0 | decompiled */
void FUN_004dcea0(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_004d83d0(param_1);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x24) = 1;
  }
  return;
}

/* 004dcec0 | FUN_004dcec0 | decompiled */
void FUN_004dcec0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_004d83d0(param_1);
  if (iVar1 != 0) {
    FUN_004d9b70(param_2);
  }
  return;
}

/* 004dcee0 | FUN_004dcee0 | decompiled */
undefined4 FUN_004dcee0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = FUN_004d95d0(param_1,param_2,param_3);
  if (iVar1 == 0) {
    return 0;
  }
  return *(undefined4 *)(iVar1 + 4);
}

/* 004dcf10 | FUN_004dcf10 | decompiled */
void FUN_004dcf10(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_004d83d0(param_1);
  if (iVar1 != 0) {
    FUN_004d9c40();
    return;
  }
  return;
}

/* 004dcf30 | FUN_004dcf30 | decompiled */
void FUN_004dcf30(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_004d83d0(param_1);
  if (iVar1 != 0) {
    FUN_004d9c20();
    return;
  }
  return;
}

/* 004dcf50 | FUN_004dcf50 | decompiled */
void FUN_004dcf50(undefined4 param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  
  iVar2 = FUN_004d83d0(param_1);
  if (iVar2 == 0) {
    *param_2 = '\0';
    return;
  }
  uVar3 = 0xffffffff;
  pcVar5 = (char *)(iVar2 + 0xa4);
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
    *(undefined4 *)param_2 = *(undefined4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    param_2 = param_2 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *param_2 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    param_2 = param_2 + 1;
  }
  return;
}

/* 004dcfa0 | FUN_004dcfa0 | decompiled */
void FUN_004dcfa0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_004d83d0(param_1);
  if (iVar1 != 0) {
    FUN_004dc680(param_2);
  }
  return;
}

/* 004dcfc0 | FUN_004dcfc0 | decompiled */
void FUN_004dcfc0(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_004d83d0(param_1);
  if (iVar1 != 0) {
    FUN_004dc6c0();
    return;
  }
  return;
}

/* 004dcfe0 | FUN_004dcfe0 | decompiled */
void FUN_004dcfe0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_004d83d0(param_1);
  if (iVar1 != 0) {
    FUN_004dcbb0(param_2);
  }
  return;
}

/* 004dd000 | FUN_004dd000 | decompiled */
void FUN_004dd000(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_004d83d0(param_1);
  if (iVar1 != 0) {
    FUN_004db440(param_2);
  }
  return;
}

/* 004dd020 | FUN_004dd020 | decompiled */
void FUN_004dd020(undefined4 param_1)

{
  FUN_004d9990(param_1);
  return;
}

/* 004dd030 | FUN_004dd030 | decompiled */
void FUN_004dd030(undefined4 param_1)

{
  FUN_004d99f0(param_1);
  return;
}

/* 004dd040 | FUN_004dd040 | decompiled */
void FUN_004dd040(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_004d83d0(param_1);
  if (iVar1 != 0) {
    FUN_004f0860(param_2);
  }
  return;
}

/* 004dd060 | FUN_004dd060 | decompiled */
void FUN_004dd060(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_004d83d0(param_1);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x24) = 1;
  }
  return;
}

/* 004dd080 | FUN_004dd080 | decompiled */
void FUN_004dd080(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = FUN_004eec50(param_1);
  if (iVar1 != 0) {
    FUN_004ee9b0(param_2,param_3,0xffffffff);
  }
  return;
}

/* 004dd0b0 | FUN_004dd0b0 | decompiled */
void FUN_004dd0b0(undefined4 param_1,undefined4 param_2)

{
  FUN_004e5930(param_1,param_2);
  return;
}

/* 004dd0d0 | FUN_004dd0d0 | decompiled */
void FUN_004dd0d0(undefined4 param_1,undefined4 param_2)

{
  FUN_004e59b0(param_1,param_2);
  return;
}

/* 004dd0f0 | FUN_004dd0f0 | decompiled */
void FUN_004dd0f0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  FUN_004e5050(param_1,param_2,param_3,param_4,param_5);
  return;
}

/* 004dd120 | FUN_004dd120 | decompiled */
void FUN_004dd120(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_004e5690(param_1,param_2,param_3,0);
  return;
}

/* 004dd140 | FUN_004dd140 | decompiled */
void FUN_004dd140(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_004e5770(param_1,param_2,param_3,0);
  return;
}

/* 004dd160 | FUN_004dd160 | decompiled */
void FUN_004dd160(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_004e5850(param_1,param_2,param_3,0);
  return;
}

/* 004dd180 | FUN_004dd180 | decompiled */
void FUN_004dd180(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_004e4a90(param_1);
  if (iVar1 != 0) {
    FUN_004e3540(0);
    FUN_004e5690(param_2,param_3,param_4,iVar1);
  }
  return;
}

/* 004dd1c0 | FUN_004dd1c0 | decompiled */
void FUN_004dd1c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_004e4a90(param_1);
  if (iVar1 != 0) {
    FUN_004e3540(0);
    FUN_004e5770(param_2,param_3,param_4,iVar1);
  }
  return;
}

/* 004dd200 | FUN_004dd200 | decompiled */
void FUN_004dd200(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_004e4a90(param_1);
  if (iVar1 != 0) {
    FUN_004e3540(0);
    FUN_004e5850(param_2,param_3,param_4,iVar1);
  }
  return;
}

/* 004dd240 | FUN_004dd240 | decompiled */
void FUN_004dd240(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_004d83d0(param_1);
  if (iVar1 != 0) {
    FUN_004f0f40(param_2);
  }
  return;
}

/* 004dd260 | FUN_004dd260 | decompiled */
void FUN_004dd260(undefined4 param_1,char *param_2)

{
  int iVar1;
  char local_40 [64];
  
  iVar1 = FUN_004d83d0(param_1);
  if (iVar1 != 0) {
    vsprintf(local_40,param_2,&stack0x0000000c);
    FUN_004f0f40(local_40);
  }
  return;
}

/* 004dd2b0 | FUN_004dd2b0 | decompiled */
void FUN_004dd2b0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_004d83d0(param_1);
  if (iVar1 != 0) {
    FUN_004f0fa0(param_2,param_3,param_4);
  }
  return;
}

/* 004dd2e0 | FUN_004dd2e0 | decompiled */
void FUN_004dd2e0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_004d83d0(param_1);
  if (iVar1 != 0) {
    FUN_004e9bf0(param_2);
  }
  return;
}

/* 004dd300 | FUN_004dd300 | decompiled */
void FUN_004dd300(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = FUN_004d83d0(param_1);
  if (iVar1 != 0) {
    FUN_004e9a90(param_2,param_3);
  }
  return;
}

/* 004dd330 | FUN_004dd330 | decompiled */
void FUN_004dd330(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_004d83d0(param_1);
  if (iVar1 != 0) {
    FUN_004e9cf0(*(short *)(iVar1 + 0x40) + 1);
  }
  return;
}

/* 004dd360 | FUN_004dd360 | decompiled */
void FUN_004dd360(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_004d83d0(param_1);
  if (iVar1 != 0) {
    FUN_004e9cf0(*(short *)(iVar1 + 0x40) + -1);
  }
  return;
}

/* 004dd390 | FUN_004dd390 | decompiled */
undefined2 FUN_004dd390(void)

{
  return DAT_005899fa;
}

/* 004dd3a0 | FUN_004dd3a0 | decompiled */
undefined2 FUN_004dd3a0(void)

{
  return DAT_005899fc;
}

/* 004dd3b0 | FUN_004dd3b0 | decompiled */
void FUN_004dd3b0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_004df3c0(param_1,param_2,param_3);
  return;
}

/* 004dd3d0 | FUN_004dd3d0 | decompiled */
void FUN_004dd3d0(void)

{
  short sVar1;
  
  sVar1 = 0x10;
  do {
    FUN_004df3e0();
    sVar1 = sVar1 + -1;
  } while (sVar1 != 0);
  return;
}

/* 004dd3f0 | FUN_004dd3f0 | decompiled */
bool FUN_004dd3f0(undefined4 param_1)

{
  short sVar1;
  int iVar2;
  
  iVar2 = FUN_004e4a90(param_1);
  if (iVar2 == 0) {
    return false;
  }
  sVar1 = FUN_004e3540(0);
  return sVar1 == 0;
}

/* 004dd420 | FUN_004dd420 | decompiled */
void FUN_004dd420(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_004e4a90(param_1);
  if (iVar1 != 0) {
    FUN_004e3740();
    return;
  }
  return;
}

/* 004dd440 | FUN_004dd440 | decompiled */
void FUN_004dd440(undefined4 param_1,char *param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  
  iVar2 = FUN_004e4a90(param_1);
  if (iVar2 != 0) {
    uVar3 = 0xffffffff;
    *(undefined4 *)(iVar2 + 0x30) = param_3;
    do {
      pcVar5 = param_2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar5 = param_2 + 1;
      cVar1 = *param_2;
      param_2 = pcVar5;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    pcVar5 = pcVar5 + -uVar3;
    pcVar6 = (char *)(iVar2 + 0x10);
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
    FUN_004e3740();
  }
  return;
}

/* 004dd490 | FUN_004dd490 | decompiled */
void FUN_004dd490(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_004e4a90(param_1);
  iVar2 = FUN_004e4a90(param_6);
  if ((iVar1 != 0) && (iVar2 != 0)) {
    FUN_004e3e60(param_2,param_3,param_4,param_5,iVar2,param_7,param_8);
  }
  return;
}

/* 004dd4f0 | FUN_004dd4f0 | decompiled */
void FUN_004dd4f0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  
  iVar1 = FUN_004e4a90(param_1);
  if (iVar1 != 0) {
    FUN_004e3870(param_2,param_3,param_4,param_5,param_6,param_7);
  }
  return;
}

/* 004dd530 | FUN_004dd530 | decompiled */
void FUN_004dd530(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_004e4a90(param_1);
  iVar2 = FUN_004e4a90(param_6);
  if ((iVar1 != 0) && (iVar2 != 0)) {
    FUN_004e3f30(param_2,param_3,param_4,param_5,iVar2,param_7,param_8);
  }
  return;
}

/* 004dd590 | FUN_004dd590 | decompiled */
void FUN_004dd590(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  
  iVar1 = FUN_004e4a90(param_1);
  if (iVar1 != 0) {
    FUN_004e3ba0(param_2,param_3,param_4,param_5,param_6,param_7);
  }
  return;
}

/* 004dd5d0 | FUN_004dd5d0 | decompiled */
void FUN_004dd5d0(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5,
                 int param_6)

{
  int iVar1;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  iVar1 = FUN_004e4a90(param_1);
  if (iVar1 != 0) {
    FUN_004e3540(0);
    if (param_3 < 0) {
      FUN_004e4610(param_2,0);
      return;
    }
    local_10 = param_3;
    local_c = param_4;
    local_8 = param_3 + param_5 + -1;
    local_4 = param_6 + param_4 + -1;
    FUN_004e4610(param_2,&local_10);
  }
  return;
}

/* 004dd650 | FUN_004dd650 | decompiled */
void FUN_004dd650(void)

{
  int iVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  undefined4 *unaff_FS_OFFSET;
  char local_80 [112];
  undefined4 local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004dd74b;
  *unaff_FS_OFFSET = &local_10;
  sVar2 = 0;
  iVar3 = (int)DAT_00500be8;
  iVar4 = (int)DAT_00500bec;
  FUN_004dfb60();
  local_8 = 0;
  do {
    sprintf(local_80,s_SCR__04d_BMP_00500a68,(int)sVar2);
    FUN_004dff20(local_80);
    iVar1 = FUN_004dfe40();
    if (iVar1 == 0) break;
    sVar2 = sVar2 + 1;
  } while (sVar2 < 10000);
  if (sVar2 < 10000) {
    FUN_004e3470();
    local_8._0_1_ = 1;
    FUN_004e34b0(iVar3,iVar4);
    FUN_004e3540(0);
    FUN_004e4020(0,0,iVar3,iVar4 + -1,0,0);
    FUN_004e4610(local_80,0);
    FUN_004e3740();
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_004dd743();
  }
  local_8 = 0xffffffff;
  FUN_004dd755();
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004dd743 | FUN_004dd743 | decompiled */
void FUN_004dd743(void)

{
  FUN_004e34a0();
  return;
}

/* 004dd755 | FUN_004dd755 | decompiled */
void FUN_004dd755(void)

{
  FUN_004dfb90();
  return;
}

/* 004dd760 | FUN_004dd760 | decompiled */
void FUN_004dd760(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_004d83d0(param_1);
  if (iVar1 != 0) {
    FUN_004e0e70(param_2);
  }
  return;
}

/* 004dd780 | FUN_004dd780 | decompiled */
void FUN_004dd780(undefined4 param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_004d83d0(param_1);
  if (piVar1 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x004dd797. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar1 + 8))();
    return;
  }
  return;
}

/* 004dd7a0 | FUN_004dd7a0 | decompiled */
undefined2 FUN_004dd7a0(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_004d83d0(param_1);
  if (iVar1 == 0) {
    return 0xffff;
  }
  return *(undefined2 *)(iVar1 + 0x4c);
}

/* 004dd7c0 | FUN_004dd7c0 | decompiled */
void FUN_004dd7c0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_004d83d0(param_1);
  if (iVar1 != 0) {
    FUN_004e08c0(param_2);
  }
  return;
}

/* 004dd7e0 | FUN_004dd7e0 | decompiled */
undefined * FUN_004dd7e0(undefined4 param_1,short param_2)

{
  int iVar1;
  undefined2 extraout_var;
  
  DAT_00588e68 = 0;
  iVar1 = FUN_004d83d0(param_1);
  if (iVar1 != 0) {
    if (param_2 < 0) {
      param_2 = *(short *)(iVar1 + 0x4c);
    }
    FUN_004e0f50(CONCAT22(extraout_var,param_2),&DAT_00588e68);
    return &DAT_00588e68;
  }
  return &DAT_00588e68;
}

/* 004dd830 | FUN_004dd830 | decompiled */
void FUN_004dd830(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = FUN_004d83d0(param_1);
  if (iVar1 != 0) {
    FUN_004ef490(param_2,param_3,0xffffffff);
  }
  return;
}

/* 004dd860 | FUN_004dd860 | decompiled */
void FUN_004dd860(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_004d83d0(param_1);
  if (iVar1 != 0) {
    FUN_004ef4d0(param_2);
  }
  return;
}

/* 004dd880 | FUN_004dd880 | decompiled */
void FUN_004dd880(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_004d83d0(param_1);
  if (iVar1 != 0) {
    FUN_004ef460(param_2);
  }
  return;
}

/* 004dd8a0 | FUN_004dd8a0 | decompiled */
undefined2 FUN_004dd8a0(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_004d83d0(param_1);
  if (iVar1 == 0) {
    return 0;
  }
  return *(undefined2 *)(iVar1 + 0x32);
}

/* 004dd8c0 | FUN_004dd8c0 | decompiled */
void FUN_004dd8c0(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_004d83d0(param_1);
  if (iVar1 != 0) {
    FUN_004ef420();
    return;
  }
  return;
}

/* 004dd8e0 | FUN_004dd8e0 | decompiled */
void FUN_004dd8e0(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_004d83d0(param_1);
  if (iVar1 != 0) {
    FUN_004ef440();
    return;
  }
  return;
}

/* 004dd900 | FUN_004dd900 | decompiled */
void FUN_004dd900(undefined4 param_1,int param_2,int param_3,int *param_4,int *param_5)

{
  int iVar1;
  undefined1 local_20 [12];
  int local_14;
  int local_10;
  
  *param_4 = param_2;
  *param_5 = param_3;
  iVar1 = FUN_004ed760(6,0,param_1,local_20);
  if (iVar1 != 0) {
    *param_4 = param_2 - local_14 / 2;
    *param_5 = param_3 - local_10 / 2;
    *param_4 = *param_4 + DAT_00589868;
    *param_5 = *param_5 + DAT_0058986c;
    FUN_004d8210(param_4,param_5);
    if (*param_4 < 8) {
      *param_4 = 8;
    }
    if (*param_5 < 8) {
      *param_5 = 8;
    }
    if (DAT_0058985c + -8 < *param_4 + local_14) {
      *param_4 = (DAT_0058985c - local_14) + -8;
    }
    if (DAT_00589860 + -8 < *param_5 + local_10) {
      *param_5 = (DAT_00589860 - local_10) + -8;
    }
  }
  return;
}

/* 004dd9e0 | FUN_004dd9e0 | decompiled */
void FUN_004dd9e0(void)

{
  FUN_004d7d70();
  return;
}

/* 004dda00 | FUN_004dda00 | decompiled */
void FUN_004dda00(void)

{
  _eh_vector_constructor_iterator_(&DAT_00588eb8,0x110,4,FUN_004dfb60,FUN_004dfb90);
  return;
}

/* 004dda20 | FUN_004dda20 | decompiled */
void FUN_004dda20(void)

{
  _atexit(FUN_004dda30);
  return;
}

/* 004dda30 | FUN_004dda30 | decompiled */
void FUN_004dda30(void)

{
  _eh_vector_destructor_iterator_(&DAT_00588eb8,0x110,4,FUN_004dfb90);
  return;
}

/* 004dda50 | FUN_004dda50 | decompiled */
int FUN_004dda50(undefined4 param_1,undefined2 param_2)

{
  short sVar1;
  int iVar2;
  
  sVar1 = 0;
  do {
    if ((&DAT_00500a58)[sVar1] == 0) break;
    sVar1 = sVar1 + 1;
  } while (sVar1 < 4);
  if (3 < sVar1) {
    return -1;
  }
  iVar2 = FUN_004dfbd0(param_1,param_2,0);
  if (iVar2 != 0) {
    (&DAT_00500a58)[sVar1] = 1;
    return (int)sVar1;
  }
  return -1;
}

/* 004ddac0 | FUN_004ddac0 | decompiled */
void FUN_004ddac0(short param_1)

{
  if ((&DAT_00500a58)[param_1] != 0) {
    FUN_004dfdc0();
    (&DAT_00500a58)[param_1] = 0;
  }
  return;
}

/* 004ddaf0 | FUN_004ddaf0 | decompiled */
undefined4 FUN_004ddaf0(short param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if ((&DAT_00500a58)[param_1] == 0) {
    return 0;
  }
  uVar1 = FUN_004dfd20(param_2,param_3);
  return uVar1;
}

/* 004ddb30 | FUN_004ddb30 | decompiled */
undefined4 FUN_004ddb30(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004ddb9e;
  *unaff_FS_OFFSET = &local_10;
  FUN_004dfb20(param_1,1,0);
  local_8 = 0;
  uVar1 = FUN_004dfe40();
  local_8 = 0xffffffff;
  FUN_004ddb93();
  *unaff_FS_OFFSET = local_10;
  return uVar1;
}

/* 004ddb93 | FUN_004ddb93 | decompiled */
void FUN_004ddb93(void)

{
  FUN_004dfb90();
  return;
}

/* 004ddbb0 | FUN_004ddbb0 | decompiled */
undefined4 FUN_004ddbb0(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004ddc1e;
  *unaff_FS_OFFSET = &local_10;
  FUN_004dfb20(param_1,1,0);
  local_8 = 0;
  uVar1 = FUN_004dfe90();
  local_8 = 0xffffffff;
  FUN_004ddc13();
  *unaff_FS_OFFSET = local_10;
  return uVar1;
}

/* 004ddc13 | FUN_004ddc13 | decompiled */
void FUN_004ddc13(void)

{
  FUN_004dfb90();
  return;
}

/* 004dde10 | FUN_004dde10 | decompiled */
int * __thiscall FUN_004dde10(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  FUN_004e4b90(0xb,s_xcAnimCursor__findCursorRec___d_00500ad0,param_2);
  piVar1 = *(int **)(param_1 + 0x18);
  if (piVar1 == (int *)0x0) {
    return (int *)0x0;
  }
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 8)) {
    do {
      if (*piVar1 == param_2) {
        return piVar1;
      }
      iVar2 = iVar2 + 1;
      piVar1 = piVar1 + 0xc;
    } while (iVar2 < *(int *)(param_1 + 8));
  }
  return (int *)0x0;
}

/* 004ddfa0 | FUN_004ddfa0 | decompiled */
undefined4 __thiscall FUN_004ddfa0(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_004e4b90(9,s_xcAnimCursor__xSetType___d_00500b8c,param_2);
  uVar2 = 0;
  WaitForSingleObject(DAT_00589300,0xffffffff);
  if ((undefined4 *)*param_1 != (undefined4 *)0x0) {
    uVar2 = *(undefined4 *)*param_1;
  }
  iVar1 = FUN_004dde10(param_2);
  if (iVar1 == 0) {
    FUN_004e4b90(9,s_xcAnimCursor__xSetType__bad_type_00500b68);
  }
  else {
    *param_1 = iVar1;
  }
  ReleaseMutex(DAT_00589300);
  FUN_004e4b90(9,s_xcAnimCursor__xSetType__end_00500b48,param_2);
  return uVar2;
}

/* 004de020 | FUN_004de020 | decompiled */
void __fastcall FUN_004de020(int param_1)

{
  char cVar1;
  
  WaitForSingleObject(DAT_00589300,0xffffffff);
  cVar1 = *(char *)(param_1 + 0xc) + '\x01';
  *(char *)(param_1 + 0xc) = cVar1;
  if (cVar1 == '\x01') {
    FUN_004de250();
  }
  ReleaseMutex(DAT_00589300);
  return;
}

/* 004de060 | FUN_004de060 | decompiled */
void __fastcall FUN_004de060(int param_1)

{
  char cVar1;
  
  WaitForSingleObject(DAT_00589300,0xffffffff);
  cVar1 = *(char *)(param_1 + 0xc) + -1;
  *(char *)(param_1 + 0xc) = cVar1;
  if (cVar1 == '\0') {
    FUN_004de170();
  }
  ReleaseMutex(DAT_00589300);
  return;
}

/* 004de0a0 | FUN_004de0a0 | decompiled */
void __thiscall FUN_004de0a0(int *param_1,int param_2,int param_3)

{
  param_2 = param_2 - *(int *)(*param_1 + 0x14);
  param_3 = param_3 - *(int *)(*param_1 + 0x18);
  if ((param_1[4] != param_2) || (param_1[5] != param_3)) {
    if ((char)param_1[3] == '\0') {
      FUN_004de250();
    }
    param_1[4] = param_2;
    param_1[5] = param_3;
    if ((char)param_1[3] == '\0') {
      FUN_004de170();
    }
  }
  return;
}

/* 004de0f0 | FUN_004de0f0 | decompiled */
void __fastcall FUN_004de0f0(int *param_1)

{
  int iVar1;
  BOOL BVar2;
  DWORD DVar3;
  tagPOINT local_8;
  
  if ((*param_1 != 0) && (*(int *)(*param_1 + 0x2c) == 0x4242)) {
    BVar2 = GetCursorPos(&local_8);
    if (BVar2 != 0) {
      FUN_004de0a0(local_8.x,local_8.y);
    }
    DVar3 = GetTickCount();
    if ((uint)(*(int *)(*param_1 + 0x28) + param_1[0x28]) < DVar3) {
      iVar1 = param_1[0x29];
      param_1[0x29] = iVar1 + 1;
      if (*(int *)(*param_1 + 0x24) <= iVar1 + 1) {
        param_1[0x29] = 0;
      }
      param_1[0x28] = DVar3;
      if ((char)param_1[3] == '\0') {
        FUN_004de2b0();
      }
    }
  }
  return;
}

/* 004de170 | FUN_004de170 | decompiled */
void __fastcall FUN_004de170(int *param_1)

{
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  FUN_004e4b90(0xc,s_xcAnimCursor__draw__frameNum__d_00500ba8,param_1[0x29]);
  DAT_00500a78 = 1;
  if ((char)param_1[0x2a] == '\0') {
    FUN_004e4020(param_1[4],param_1[5],*(undefined4 *)(*param_1 + 0xc),
                 *(undefined4 *)(*param_1 + 0x10),0,0);
    *(undefined1 *)(param_1 + 0x2a) = 1;
  }
  FUN_004de410(&local_4,&local_8,&local_c,&local_10);
  FUN_004e4020(param_1[4],param_1[5],local_c,local_10,0,0);
  FUN_004e3f30(local_4,local_8,local_c,local_10,param_1 + 0x3d,0,0);
  FUN_004e38e0(0,0,local_c,local_10,param_1[4],param_1[5]);
  DAT_00500a78 = 0;
  return;
}

/* 004de250 | FUN_004de250 | decompiled */
void __fastcall FUN_004de250(int *param_1)

{
  FUN_004e4b90(0xc,s_xcAnimCursor__erase__00500bcc);
  if ((char)param_1[0x2a] != '\0') {
    DAT_00500a78 = 1;
    FUN_004e38e0(0,0,*(undefined4 *)(*param_1 + 0xc),*(undefined4 *)(*param_1 + 0x10),param_1[4],
                 param_1[5]);
    *(undefined1 *)(param_1 + 0x2a) = 0;
    DAT_00500a78 = 0;
  }
  return;
}

/* 004de2b0 | FUN_004de2b0 | decompiled */
void __fastcall FUN_004de2b0(int *param_1)

{
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if ((char)param_1[0x2a] == '\0') {
    FUN_004de170();
    return;
  }
  DAT_00500a78 = 1;
  FUN_004de410(&local_4,&local_8,&local_c,&local_10);
  FUN_004e3e60(0,0,*(undefined4 *)(*param_1 + 0xc),*(undefined4 *)(*param_1 + 0x10),param_1 + 0x3d,0
               ,0);
  FUN_004e3f30(local_4,local_8,local_c,local_10,param_1 + 0x3d,0,0);
  FUN_004e38e0(0,0,local_c,local_10,param_1[4],param_1[5]);
  DAT_00500a78 = 0;
  return;
}

/* 004de360 | FUN_004de360 | decompiled */
void __thiscall FUN_004de360(int *param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  
  iVar1 = *param_1;
  if ((((iVar1 != 0) && (DAT_00500a78 == '\0')) && ((char)param_1[3] == '\0')) &&
     ((char)param_1[1] == '\0')) {
    *(undefined1 *)(param_1 + 1) = 1;
    if ((param_1[4] <= param_4 + param_2) && (param_2 <= *(int *)(iVar1 + 0xc) + param_1[4])) {
      if ((param_1[5] <= param_5 + param_3) && (param_3 <= *(int *)(iVar1 + 0x10) + param_1[5])) {
        *(undefined1 *)(param_1 + 0x4f) = 1;
        FUN_004de250();
        return;
      }
    }
    *(undefined1 *)(param_1 + 0x4f) = 0;
  }
  return;
}

/* 004de3e0 | FUN_004de3e0 | decompiled */
void __fastcall FUN_004de3e0(int *param_1)

{
  if ((((*param_1 != 0) && (DAT_00500a78 == '\0')) &&
      (*(undefined1 *)(param_1 + 1) = 0, (char)param_1[0x4f] != '\0')) && ((char)param_1[3] == '\0')
     ) {
    FUN_004de170();
    return;
  }
  return;
}

/* 004de410 | FUN_004de410 | decompiled */
void __thiscall
FUN_004de410(int *param_1,int *param_2,int *param_3,undefined4 *param_4,undefined4 *param_5)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *param_1;
  iVar2 = *(int *)(*(int *)(iVar1 + 8) + 0x34) / *(int *)(iVar1 + 0xc);
  if (iVar2 < 1) {
    iVar2 = 1;
  }
  *param_2 = (param_1[0x29] % iVar2) * *(int *)(iVar1 + 0xc) + *(int *)(iVar1 + 0x1c);
  *param_3 = (param_1[0x29] / iVar2) * *(int *)(*param_1 + 0x10) + *(int *)(*param_1 + 0x20);
  *param_4 = *(undefined4 *)(*param_1 + 0xc);
  *param_5 = *(undefined4 *)(*param_1 + 0x10);
  return;
}

/* 004de510 | FUN_004de510 | decompiled */
void FUN_004de510(void)

{
  FUN_004de5c0();
  return;
}

/* 004de520 | FUN_004de520 | decompiled */
void FUN_004de520(void)

{
  _atexit(FUN_004de530);
  return;
}

/* 004de530 | FUN_004de530 | decompiled */
void FUN_004de530(void)

{
  FUN_004de630();
  return;
}

/* 004de550 | FUN_004de550 | decompiled */
void FUN_004de550(void)

{
  FUN_004e9170();
  return;
}

/* 004de560 | FUN_004de560 | decompiled */
void FUN_004de560(void)

{
  _atexit(FUN_004de570);
  return;
}

/* 004de570 | FUN_004de570 | decompiled */
void FUN_004de570(void)

{
  return;
}

/* 004de590 | FUN_004de590 | decompiled */
void FUN_004de590(void)

{
  Ordinal_486();
  return;
}

/* 004de5a0 | FUN_004de5a0 | decompiled */
void FUN_004de5a0(void)

{
  _atexit(FUN_004de5b0);
  return;
}

/* 004de5b0 | FUN_004de5b0 | decompiled */
void FUN_004de5b0(void)

{
  Ordinal_706();
  return;
}

/* 004de5c0 | FUN_004de5c0 | decompiled */
char * __fastcall FUN_004de5c0(char *param_1)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  
  uVar2 = 0xffffffff;
  pcVar4 = s_SAGE_4_1_00500c00;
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
  pcVar5 = param_1;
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
  param_1[8] = '\0';
  param_1[9] = '\0';
  param_1[10] = '\0';
  param_1[0xb] = '\0';
  param_1[0xc] = '\0';
  param_1[0xd] = '\0';
  param_1[0xe] = '\0';
  param_1[0xf] = '\0';
  param_1[0x10] = '\0';
  param_1[0x34] = '\0';
  param_1[0x35] = '\0';
  param_1[0x36] = '\0';
  param_1[0x37] = '\0';
  param_1[0x38] = '\0';
  param_1[0x39] = '\0';
  param_1[0x3a] = '\0';
  param_1[0x3b] = '\0';
  param_1[0x3c] = '\0';
  param_1[0x3d] = '\0';
  param_1[0x3e] = '\0';
  param_1[0x3f] = '\0';
  param_1[0x40] = '\0';
  param_1[0x41] = '\0';
  param_1[0x42] = '\0';
  param_1[0x43] = '\0';
  param_1[0x50] = '\0';
  param_1[0x51] = '\0';
  param_1[0x52] = '\0';
  param_1[0x53] = '\0';
  param_1[0x54] = '\0';
  param_1[0x55] = '\0';
  param_1[0x56] = '\0';
  param_1[0x57] = '\0';
  *(int *)(param_1 + 0x44) = (int)DAT_00500be8;
  *(int *)(param_1 + 0x48) = (int)DAT_00500bec;
  *(int *)(param_1 + 0x4c) = (int)DAT_00500bf0;
  return param_1;
}

/* 004de630 | FUN_004de630 | decompiled */
void __fastcall FUN_004de630(int param_1)

{
  if ((*(HDC *)(param_1 + 0x40) != (HDC)0x0) && (*(HWND *)(param_1 + 0x3c) != (HWND)0x0)) {
    ReleaseDC(*(HWND *)(param_1 + 0x3c),*(HDC *)(param_1 + 0x40));
    *(undefined4 *)(param_1 + 0x40) = 0;
  }
  if (*(HICON *)(param_1 + 0x38) != (HICON)0x0) {
    DestroyIcon(*(HICON *)(param_1 + 0x38));
  }
  CloseHandle(DAT_00589300);
  return;
}

/* 004de910 | FUN_004de910 | decompiled */
char __thiscall FUN_004de910(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = '\x01';
  if ((*(code **)(param_1 + 0xc) != (code *)0x0) && (param_2 != 0)) {
    cVar1 = (**(code **)(param_1 + 0xc))();
  }
  if (cVar1 != '\0') {
    PostQuitMessage(0);
  }
  return cVar1;
}

/* 004de940 | FUN_004de940 | decompiled */
short FUN_004de940(void)

{
  short sVar1;
  BOOL BVar2;
  tagMSG local_1c;
  
  while( true ) {
    while( true ) {
      BVar2 = PeekMessageA(&local_1c,(HWND)0x0,0,0,0);
      if (BVar2 != 0) break;
      FUN_004dea40();
      sVar1 = FUN_004e5e00();
      if (sVar1 != 0) {
        return sVar1;
      }
    }
    BVar2 = GetMessageA(&local_1c,(HWND)0x0,0,0);
    if (BVar2 == 0) break;
    TranslateMessage(&local_1c);
    DispatchMessageA(&local_1c);
  }
  return (short)local_1c.wParam;
}

/* 004de9c0 | FUN_004de9c0 | decompiled */
short FUN_004de9c0(int param_1)

{
  short sVar1;
  BOOL BVar2;
  tagMSG local_1c;
  
  BVar2 = PeekMessageA(&local_1c,(HWND)0x0,0,0,0);
  if (BVar2 == 0) {
    FUN_004dea40();
    if ((param_1 != 0) && (sVar1 = FUN_004e5e00(), sVar1 != 0)) {
      return sVar1;
    }
  }
  else {
    BVar2 = GetMessageA(&local_1c,(HWND)0x0,0,0);
    if (BVar2 == 0) {
      return 0;
    }
    TranslateMessage(&local_1c);
    DispatchMessageA(&local_1c);
  }
  return (short)local_1c.wParam;
}

/* 004dea40 | FUN_004dea40 | decompiled */
void FUN_004dea40(void)

{
  FUN_004ec800();
  FUN_004df3e0();
  return;
}

/* 004dea60 | FUN_004dea60 | decompiled */
undefined4 * __thiscall FUN_004dea60(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  
  if (*(code **)(param_1 + 0x34) == (code *)0x0) {
    return &DAT_004f90bc;
  }
  puVar1 = (undefined4 *)(**(code **)(param_1 + 0x34))(param_2,param_3);
  return puVar1;
}

/* 004deb10 | FUN_004deb10 | decompiled */
void __fastcall FUN_004deb10(int param_1)

{
  ShowWindow(*(HWND *)(param_1 + 0x3c),6);
  return;
}

/* 004deb20 | FUN_004deb20 | decompiled */
short FUN_004deb20(short param_1,short param_2,short param_3)

{
  undefined4 uVar1;
  int iVar2;
  short sVar3;
  int iVar4;
  
  sVar3 = 0;
  if (DAT_00500bf8 != 0) {
    uVar1 = FUN_004debc0();
    FUN_004debd0(uVar1);
    DAT_00500bf8 = 0;
  }
  if (0 < param_1) {
    iVar4 = (int)param_2;
    do {
      iVar2 = FUN_004deb90();
      iVar2 = (iVar2 * iVar4) / 0xffff + 1;
      if (iVar2 < 1) {
        iVar2 = 1;
      }
      if (iVar4 < iVar2) {
        iVar2 = iVar4;
      }
      sVar3 = sVar3 + (short)iVar2;
      param_1 = param_1 + -1;
    } while (param_1 != 0);
  }
  return sVar3 + param_3;
}

/* 004deb90 | FUN_004deb90 | decompiled */
void FUN_004deb90(void)

{
  DAT_00500bf4 = DAT_00500bf4 * 0x6255 + 0x3619 & 0xffff;
  return;
}

/* 004debc0 | FUN_004debc0 | decompiled */
time_t FUN_004debc0(void)

{
  time_t tVar1;
  
  tVar1 = time((time_t *)0x0);
  return tVar1;
}

/* 004debd0 | FUN_004debd0 | decompiled */
void FUN_004debd0(undefined4 param_1)

{
  DAT_00500bf4 = param_1;
  return;
}

/* 004debe0 | FUN_004debe0 | decompiled */
void FUN_004debe0(void)

{
  int iVar1;
  undefined4 *unaff_FS_OFFSET;
  char local_6c [79];
  undefined1 local_1d;
  undefined2 local_1c [2];
  undefined2 local_18 [2];
  undefined2 local_14 [2];
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004decbc;
  *unaff_FS_OFFSET = &local_10;
  FUN_004dfb20(s_SCREEN_INI_004fd794,1,0);
  local_8 = 0;
  iVar1 = FUN_004dfba0();
  if (iVar1 == 0) {
    DAT_00500be8 = 0x280;
    DAT_00500bec = 0x1e0;
    DAT_00500bf0 = 8;
  }
  else {
    FUN_004dfd20(local_6c,0x50);
    FUN_004dfdc0();
    local_1d = 0;
    sscanf(local_6c,s__d__d__d_00500c44,local_1c,local_18,local_14);
    DAT_00500be8 = local_1c[0];
    DAT_00500bec = local_18[0];
    DAT_00500bf0 = local_14[0];
  }
  local_8 = 0xffffffff;
  FUN_004decc6();
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004decc6 | FUN_004decc6 | decompiled */
void FUN_004decc6(void)

{
  FUN_004dfb90();
  return;
}

/* 004dece0 | FUN_004dece0 | decompiled */
void FUN_004dece0(void)

{
  DAT_00500be4 = 1;
  return;
}

/* 004decf0 | FUN_004decf0 | decompiled */
void FUN_004decf0(undefined1 param_1)

{
  DAT_00500bfc = param_1;
  return;
}

/* 004ded10 | FUN_004ded10 | decompiled */
void FUN_004ded10(void)

{
  DAT_00589870 = 0;
  DAT_00589874 = 0;
  DAT_00589878 = 0;
  return;
}

/* 004ded30 | FUN_004ded30 | decompiled */
void FUN_004ded30(void)

{
  _atexit(FUN_004ded40);
  return;
}

/* 004ded40 | FUN_004ded40 | decompiled */
void FUN_004ded40(void)

{
  if ((DAT_00589874 != (HCURSOR)0x0) && (DAT_00589878 != 0)) {
    DestroyCursor(DAT_00589874);
  }
  return;
}

/* 004ded70 | FUN_004ded70 | decompiled */
void FUN_004ded70(void)

{
  FUN_004deda0(s_SAGETEXT_TEX_00500c50);
  return;
}

/* 004ded80 | FUN_004ded80 | decompiled */
void FUN_004ded80(void)

{
  _atexit(FUN_004ded90);
  return;
}

/* 004ded90 | FUN_004ded90 | decompiled */
void FUN_004ded90(void)

{
  FUN_004dedf0();
  return;
}

/* 004deda0 | FUN_004deda0 | decompiled */
undefined2 * __thiscall FUN_004deda0(undefined2 *param_1,char *param_2)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  
  uVar2 = 0xffffffff;
  do {
    pcVar4 = param_2;
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar4 = param_2 + 1;
    cVar1 = *param_2;
    param_2 = pcVar4;
  } while (cVar1 != '\0');
  uVar2 = ~uVar2;
  pcVar4 = pcVar4 + -uVar2;
  pcVar5 = (char *)(param_1 + 0xa1);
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
  *param_1 = 0;
  *(undefined4 *)(param_1 + 0xb6) = 0;
  *(undefined4 *)(param_1 + 0xb8) = 0;
  return param_1;
}

/* 004dedf0 | FUN_004dedf0 | decompiled */
void __fastcall FUN_004dedf0(int param_1)

{
  if (*(int *)(param_1 + 0x170) != 0) {
    FUN_004defc0();
    return;
  }
  return;
}

/* 004def30 | FUN_004def30 | decompiled */
short * __thiscall FUN_004def30(short *param_1,int param_2,short param_3)

{
  short sVar1;
  int iVar2;
  ushort uVar3;
  
  if (*(int *)(param_1 + 0xb8) == 0) {
    return (short *)&DAT_004f90bc;
  }
  iVar2 = *(int *)(*(int *)(param_1 + 0xb6) + param_2 * 4);
  if (param_3 == -1) {
    param_3 = FUN_004deb20(1,(int)*(short *)(*(int *)(param_1 + 0xb6) + iVar2),0xffffffff);
  }
  sVar1 = *param_1;
  strncpy((char *)(param_1 + sVar1 * 0x28 + 1),
          (char *)(*(int *)(param_1 + 0xb6) +
                  *(int *)(iVar2 + param_3 * 4 + 4 + *(int *)(param_1 + 0xb6))),0x4f);
  *(undefined1 *)((int)param_1 + sVar1 * 0x50 + 0x51) = 0;
  uVar3 = (ushort)(*param_1 + 1 >> 0x1f);
  *param_1 = (((ushort)(*param_1 + 1) ^ uVar3) - uVar3 & 3 ^ uVar3) - uVar3;
  return param_1 + sVar1 * 0x28 + 1;
}

/* 004defc0 | FUN_004defc0 | decompiled */
void __fastcall FUN_004defc0(int param_1)

{
  if (*(int *)(param_1 + 0x16c) != 0) {
    FUN_004df010(*(int *)(param_1 + 0x16c));
  }
  *(undefined4 *)(param_1 + 0x16c) = 0;
  *(undefined4 *)(param_1 + 0x170) = 0;
  return;
}

/* 004deff0 | FUN_004deff0 | decompiled */
void FUN_004deff0(SIZE_T param_1)

{
  HGLOBAL hMem;
  
  hMem = GlobalAlloc(0,param_1);
  GlobalLock(hMem);
  return;
}

/* 004df010 | FUN_004df010 | decompiled */
void FUN_004df010(LPCVOID param_1)

{
  HGLOBAL pvVar1;
  
  pvVar1 = GlobalHandle(param_1);
  GlobalUnlock(pvVar1);
  pvVar1 = GlobalHandle(param_1);
  GlobalFree(pvVar1);
  return;
}

/* 004df040 | FUN_004df040 | decompiled */
void FUN_004df040(undefined2 *param_1)

{
  _MEMORYSTATUS local_20;
  
  local_20.dwLength = 0x20;
  GlobalMemoryStatus(&local_20);
  *param_1 = (undefined2)local_20.dwMemoryLoad;
  *(SIZE_T *)(param_1 + 2) = local_20.dwTotalPhys;
  *(SIZE_T *)(param_1 + 4) = local_20.dwAvailPhys;
  *(SIZE_T *)(param_1 + 6) = local_20.dwTotalPageFile;
  *(SIZE_T *)(param_1 + 8) = local_20.dwAvailPageFile;
  *(SIZE_T *)(param_1 + 10) = local_20.dwTotalVirtual;
  *(SIZE_T *)(param_1 + 0xc) = local_20.dwAvailVirtual;
  return;
}

/* 004df0a0 | FUN_004df0a0 | decompiled */
void FUN_004df0a0(void)

{
  FUN_004df0d0();
  return;
}

/* 004df0b0 | FUN_004df0b0 | decompiled */
void FUN_004df0b0(void)

{
  _atexit(FUN_004df0c0);
  return;
}

/* 004df0c0 | FUN_004df0c0 | decompiled */
void FUN_004df0c0(void)

{
  return;
}

/* 004df0d0 | FUN_004df0d0 | decompiled */
undefined2 * __fastcall FUN_004df0d0(undefined2 *param_1)

{
  int iVar1;
  short sVar2;
  
  sVar2 = 0;
  *param_1 = 0;
  *(undefined4 *)(param_1 + 0x36) = 0;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x3a) = 0;
  *(undefined1 *)(param_1 + 0x26) = 0;
  do {
    iVar1 = (int)sVar2;
    sVar2 = sVar2 + 1;
    *(undefined4 *)(param_1 + iVar1 * 2 + 0x3c) = 0xffffffff;
  } while (sVar2 < 0x10);
  return param_1;
}

/* 004df100 | FUN_004df100 | decompiled */
undefined4 __thiscall
FUN_004df100(short *param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  short sVar2;
  int iVar3;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 uVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  char *pcVar8;
  short *psVar9;
  undefined4 *unaff_FS_OFFSET;
  char local_38 [38];
  short local_12;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004df29e;
  *unaff_FS_OFFSET = &local_10;
  local_12 = 0;
  *param_1 = 0;
  *(undefined4 *)(param_1 + 0x36) = param_3;
  psVar9 = param_1 + 0x26;
  *(undefined4 *)(param_1 + 0x38) = param_4;
  strncpy((char *)psVar9,param_2,0x1f);
  *(undefined1 *)((int)param_1 + 0x6b) = 0;
  if ((((param_1 == (short *)0xffffffb4) || ((char)*psVar9 == '\0')) ||
      (*(int *)(param_1 + 0x36) == 0)) || (*(int *)(param_1 + 0x38) == 0)) {
    FUN_004df330();
    uVar4 = extraout_var_00;
    goto LAB_004df2ba;
  }
  FUN_004dffb0(psVar9,1,0,0x20);
  local_8 = 0;
  iVar3 = FUN_004dfba0();
  if (iVar3 == 0) {
    param_1[0x24] = 1;
    param_1[0x25] = 0;
  }
  else {
    FUN_004e00c0(local_38,0xffffffff);
    iVar3 = _stricmp(local_38,&DAT_00500cd0);
    if (iVar3 == 0) {
      param_1[0x24] = 1;
      param_1[0x25] = 0;
    }
    else {
      param_1[0x24] = 0;
      param_1[0x25] = 0;
      sVar2 = FUN_004e00c0(local_38,0xffffffff);
      if (sVar2 < 1) {
        pcVar7 = s_Myself_00500cc8;
      }
      else {
        pcVar7 = local_38;
      }
      uVar5 = 0xffffffff;
      do {
        pcVar8 = pcVar7;
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        pcVar8 = pcVar7 + 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar8;
      } while (cVar1 != '\0');
      uVar5 = ~uVar5;
      pcVar7 = pcVar8 + -uVar5;
      psVar9 = param_1 + 3;
      for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)psVar9 = *(undefined4 *)pcVar7;
        pcVar7 = pcVar7 + 4;
        psVar9 = psVar9 + 2;
      }
      for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(char *)psVar9 = *pcVar7;
        pcVar7 = pcVar7 + 1;
        psVar9 = (short *)((int)psVar9 + 1);
      }
      sVar2 = FUN_004e00c0(local_38,0xffffffff);
      if (sVar2 < 1) {
        pcVar7 = s_Myself_00500cc8;
      }
      else {
        pcVar7 = local_38;
      }
      uVar5 = 0xffffffff;
      do {
        pcVar8 = pcVar7;
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        pcVar8 = pcVar7 + 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar8;
      } while (cVar1 != '\0');
      uVar5 = ~uVar5;
      pcVar7 = pcVar8 + -uVar5;
      psVar9 = param_1 + 0x13;
      for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)psVar9 = *(undefined4 *)pcVar7;
        pcVar7 = pcVar7 + 4;
        psVar9 = psVar9 + 2;
      }
      for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(char *)psVar9 = *pcVar7;
        pcVar7 = pcVar7 + 1;
        psVar9 = (short *)((int)psVar9 + 1);
      }
    }
    FUN_004dfdc0();
  }
  if (*(int *)(param_1 + 0x24) == 0) {
    local_12 = FUN_004df3a0();
    if (local_12 != 0) {
      *param_1 = local_12;
      goto LAB_004df28b;
    }
  }
  else {
LAB_004df28b:
    FUN_004df330();
  }
  local_8 = 0xffffffff;
  FUN_004df2a8();
  uVar4 = extraout_var;
LAB_004df2ba:
  *unaff_FS_OFFSET = local_10;
  return CONCAT22(uVar4,local_12);
}

/* 004df2a8 | FUN_004df2a8 | decompiled */
void FUN_004df2a8(void)

{
  FUN_004e0030();
  return;
}

/* 004df2f0 | FUN_004df2f0 | decompiled */
void __fastcall FUN_004df2f0(int param_1)

{
  if ((1 < *(short *)(param_1 + 2)) && (DAT_00500c60 != (int *)0x0)) {
    (**(code **)(*DAT_00500c60 + 0x24))(DAT_00500c60,DAT_00500c64);
    FUN_004e3130(0x14,0,1);
  }
  return;
}

/* 004df330 | FUN_004df330 | decompiled */
void __fastcall FUN_004df330(int param_1)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  
  uVar2 = 0xffffffff;
  *(undefined4 *)(param_1 + 0x48) = 1;
  pcVar4 = (char *)&DAT_00500cd8;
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
  pcVar5 = (char *)(param_1 + 6);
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
  uVar2 = 0xffffffff;
  pcVar4 = (char *)&DAT_00500cd8;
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
  pcVar5 = (char *)(param_1 + 0x26);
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
  *(undefined2 *)(param_1 + 4) = 0;
  *(undefined2 *)(param_1 + 2) = 1;
  return;
}

/* 004df3a0 | FUN_004df3a0 | decompiled */
void __fastcall FUN_004df3a0(int param_1)

{
  *(undefined2 *)(param_1 + 4) = 0;
  *(undefined2 *)(param_1 + 2) = 1;
  *(undefined4 *)(param_1 + 0x48) = 0;
  (**(code **)(param_1 + 0x70))(param_1 + 6,param_1 + 0x26);
  return;
}

/* 004df3c0 | FUN_004df3c0 | decompiled */
void FUN_004df3c0(short param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_004dfa10((int)param_1,param_2,param_3,0);
  return;
}

/* 004df3e0 | FUN_004df3e0 | decompiled */
void FUN_004df3e0(void)

{
  if (DAT_00500c60 != 0) {
    FUN_004e6170();
    return;
  }
  return;
}

/* 004df400 | FUN_004df400 | decompiled */
void __thiscall FUN_004df400(int param_1,undefined4 param_2)

{
  if (*(code **)(param_1 + 0x6c) != (code *)0x0) {
    (**(code **)(param_1 + 0x6c))(param_2);
  }
  return;
}

/* 004df420 | FUN_004df420 | decompiled */
void __fastcall FUN_004df420(int param_1)

{
  int *piVar1;
  short sVar2;
  
  *(undefined2 *)(param_1 + 4) = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  sVar2 = 0;
  do {
    piVar1 = (int *)(param_1 + 0x78 + sVar2 * 4);
    if (*piVar1 == DAT_00500c64) {
      *(short *)(param_1 + 4) = sVar2;
    }
    if (*piVar1 != -1) {
      *(short *)(param_1 + 2) = *(short *)(param_1 + 2) + 1;
    }
    sVar2 = sVar2 + 1;
  } while (sVar2 < 0x10);
  return;
}

/* 004df460 | FUN_004df460 | decompiled */
short __thiscall FUN_004df460(int param_1,int param_2)

{
  short sVar1;
  
  sVar1 = 0;
  do {
    if (*(int *)(param_1 + 0x78 + sVar1 * 4) == param_2) {
      return sVar1;
    }
    sVar1 = sVar1 + 1;
  } while (sVar1 < 0x10);
  return -1;
}

/* 004df490 | FUN_004df490 | decompiled */
void __thiscall FUN_004df490(int param_1,short param_2)

{
  short sVar1;
  
  for (sVar1 = param_2; sVar1 < 0xf; sVar1 = sVar1 + 1) {
    *(undefined4 *)(param_1 + 0x78 + sVar1 * 4) = *(undefined4 *)(param_1 + 0x7c + sVar1 * 4);
  }
  *(undefined4 *)(param_1 + 0x78 + sVar1 * 4) = 0xffffffff;
  if (param_2 < *(short *)(param_1 + 4)) {
    *(short *)(param_1 + 4) = *(short *)(param_1 + 4) + -1;
  }
  if (*(short *)(param_1 + 4) == 0) {
    DAT_00500c68 = 1;
  }
  *(short *)(param_1 + 2) = *(short *)(param_1 + 2) + -1;
  FUN_004e67a0(param_2);
  return;
}

/* 004df500 | FUN_004df500 | decompiled */
void __thiscall FUN_004df500(int param_1,short param_2)

{
  int iVar1;
  undefined1 local_160 [4];
  undefined2 local_15c;
  undefined2 local_15a;
  undefined4 local_158;
  
  local_15c = 0xfff9;
  local_158 = 0xffffffff;
  local_15a = 0;
  FUN_004e6d70(local_160,0xc);
  do {
    iVar1 = (**(code **)(*DAT_00500c60 + 0x68))
                      (DAT_00500c60,DAT_00500c64,*(undefined4 *)(param_1 + 0x78 + param_2 * 4),0,
                       local_160,0xc);
    if (iVar1 == 0) {
      return;
    }
  } while (iVar1 == -0x7788fef2);
  return;
}

/* 004df570 | FUN_004df570 | decompiled */
void FUN_004df570(void)

{
  int iVar1;
  ushort uVar2;
  short sVar3;
  int iVar4;
  int unaff_ESI;
  int iStack_440;
  undefined1 *puStack_43c;
  int iStack_434;
  undefined1 auStack_430 [4];
  undefined1 local_42c [4];
  undefined2 uStack_428;
  short sStack_426;
  undefined1 auStack_2cc [4];
  undefined2 uStack_2c8;
  undefined1 auStack_16c [4];
  undefined2 uStack_168;
  
  if (DAT_00500c60 != (int *)0x0) {
    puStack_43c = local_42c;
    iStack_440 = DAT_00500c64;
    iVar4 = (**(code **)(*DAT_00500c60 + 0x44))(DAT_00500c60);
    if ((iVar4 == 0) && (unaff_ESI != 0)) {
      do {
        while( true ) {
          iStack_440 = 0x168;
          iVar4 = (**(code **)(*DAT_00500c60 + 100))
                            (DAT_00500c60,&iStack_434,auStack_430,1,
                             &DAT_0058b140 + DAT_00500c78 * 0x168,&iStack_440);
          if (iVar4 == -0x7788ff42) {
            return;
          }
          if (iStack_440 == 0) {
            return;
          }
          if (iVar4 != 0) {
            return;
          }
          iVar4 = (int)DAT_00500c78;
          if (iStack_434 == 0) break;
          uVar2 = (ushort)(iVar4 + 1 >> 0x1f);
          DAT_0058c7c0 = &DAT_0058b140 + iVar4 * 0x168;
          DAT_00500c78 = (((ushort)(iVar4 + 1) ^ uVar2) - uVar2 & 0xf ^ uVar2) - uVar2;
          FUN_004df8f0(iStack_440);
        }
        iVar1 = iVar4 * 0x168;
        uVar2 = (ushort)(iVar4 + 1 >> 0x1f);
        DAT_00500c78 = (((ushort)(iVar4 + 1) ^ uVar2) - uVar2 & 0xf ^ uVar2) - uVar2;
        switch(*(undefined4 *)(&DAT_0058b140 + iVar1)) {
        case 3:
          if (*(int *)(iVar1 + 0x58b144) == 1) {
            if (DAT_00500cc4 == '\0') {
              if (DAT_00500c68 != 0) {
                if (DAT_00589a6c != (code *)0x0) {
                  (*DAT_00589a6c)(0,1,*(undefined4 *)(iVar1 + 0x58b160),
                                  *(undefined4 *)(iVar1 + 0x58b148));
                }
                DAT_005899fa = DAT_005899fa + 1;
              }
            }
            else if (DAT_00500c68 != 0) {
              puStack_43c = (undefined1 *)0xfff9;
              do {
                iVar4 = (**(code **)(*DAT_00500c60 + 0x68))
                                  (DAT_00500c60,DAT_00500c64,*(undefined4 *)(iVar1 + 0x58b148),1,
                                   &puStack_43c,4);
                if (iVar4 == 0) break;
              } while (iVar4 == -0x7788fef2);
            }
          }
          break;
        case 5:
          sVar3 = FUN_004df460(*(undefined4 *)(iVar1 + 0x58b148));
          if (-1 < sVar3) {
            FUN_004df490(CONCAT22((short)((uint)(&DAT_0058b140 + iVar1) >> 0x10),sVar3));
            uStack_428 = 0xfffc;
            sStack_426 = sVar3;
            FUN_004df400(local_42c);
          }
          break;
        case 0x31:
          uStack_2c8 = 0xfffa;
          FUN_004df400(auStack_2cc);
          break;
        case 0x101:
          uStack_168 = 0xfffb;
          FUN_004df400(auStack_16c);
        }
      } while( true );
    }
  }
  return;
}

/* 004df8d0 | FUN_004df8d0 | decompiled */
void FUN_004df8d0(undefined4 param_1,undefined4 param_2)

{
  DAT_0058c7c0 = param_1;
  FUN_004df8f0(param_2);
  return;
}

/* 004df8f0 | FUN_004df8f0 | decompiled */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004df8f0(void)

{
  int iVar1;
  int iVar2;
  short sVar3;
  
  switch(*(undefined2 *)(DAT_0058c7c0 + 4)) {
  case 0xfff9:
    FUN_004df400(DAT_0058c7c0);
    return;
  default:
    FUN_004df400(DAT_0058c7c0);
    return;
  case 0xfffc:
    if (DAT_00589a6c != (code *)0x0) {
      (*DAT_00589a6c)(1,0,0,*(undefined4 *)(DAT_0058c7c0 + 0xc));
      return;
    }
    break;
  case 0xfffd:
    _DAT_00500c70 = 1;
    if (DAT_00589a6c != (code *)0x0) {
      (*DAT_00589a6c)(2,0,0,0xffffffff);
      return;
    }
    break;
  case 0xfffe:
    sVar3 = 0;
    iVar2 = DAT_0058c7c0 + 0xc;
    do {
      iVar1 = (int)sVar3;
      sVar3 = sVar3 + 1;
      (&DAT_00589a70)[iVar1] = *(undefined4 *)(iVar1 * 4 + iVar2);
    } while (sVar3 < 0x10);
    FUN_004df420();
    DAT_00500c6c = 1;
    FUN_004dfb10();
    if (DAT_00589a6c != (code *)0x0) {
      (*DAT_00589a6c)(3,0,0,0xffffffff);
      return;
    }
    break;
  case 0xffff:
    if (DAT_00500c68 == 0) {
      if (DAT_00589a6c != (code *)0x0) {
        (*DAT_00589a6c)(0,1,DAT_0058c7c0 + 0x10,*(undefined4 *)(DAT_0058c7c0 + 0xc));
      }
      DAT_005899fa = DAT_005899fa + 1;
    }
  }
  return;
}

/* 004dfa10 | FUN_004dfa10 | decompiled */
void FUN_004dfa10(int param_1,undefined4 *param_2,short param_3,int param_4)

{
  int iVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  short sVar6;
  short sVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  
  iVar3 = DAT_00500c74 + 1;
  iVar1 = DAT_00500c74 * 0x168;
  uVar2 = (ushort)(iVar3 >> 0x1f);
  DAT_00500c74 = (((ushort)iVar3 ^ uVar2) - uVar2 & 0xf ^ uVar2) - uVar2;
  *(undefined2 *)(iVar1 + 0x589abc) = (undefined2)param_1;
  *(undefined2 *)(iVar1 + 0x589abe) = DAT_005899fc;
  uVar4 = (uint)param_3;
  *(int *)(iVar1 + 0x589ac0) = DAT_00500cc0;
  DAT_00500cc0 = DAT_00500cc0 + 1;
  puVar8 = param_2;
  puVar9 = (undefined4 *)(iVar1 + 0x589ac4);
  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *puVar9 = *puVar8;
    puVar8 = puVar8 + 1;
    puVar9 = puVar9 + 1;
  }
  for (uVar5 = uVar4 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined1 *)puVar9 = *(undefined1 *)puVar8;
    puVar8 = (undefined4 *)((int)puVar8 + 1);
    puVar9 = (undefined4 *)((int)puVar9 + 1);
  }
  if (DAT_00500c60 != 0) {
    if ((DAT_005899fa < 2) && (param_4 == 0)) goto LAB_004dfab6;
    FUN_004e6020(&DAT_00589ab8 + iVar1,uVar4 + 0xc,'\x01' - (param_4 == 0));
  }
  if (param_4 != 0) {
    if (param_1 == -2) {
      sVar6 = 0;
      do {
        sVar7 = sVar6 + 1;
        (&DAT_00589a70)[sVar6] = param_2[sVar6];
        sVar6 = sVar7;
      } while (sVar7 < 0x10);
      FUN_004df420();
      DAT_00500c6c = 1;
      FUN_004dfb10();
    }
    return;
  }
LAB_004dfab6:
  FUN_004df400(&DAT_00589ab8 + iVar1);
  return;
}

/* 004dfb10 | FUN_004dfb10 | decompiled */
void FUN_004dfb10(void)

{
  return;
}

/* 004dfb20 | FUN_004dfb20 | decompiled */
int __thiscall FUN_004dfb20(int param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4)

{
  *(undefined4 *)(param_1 + 0x104) = param_4;
  *(undefined4 *)(param_1 + 0x10c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x108) = 0;
  *(undefined2 *)(param_1 + 0x100) = param_3;
  FUN_004dff20(param_2);
  return param_1;
}

/* 004dfb60 | FUN_004dfb60 | decompiled */
undefined1 * __fastcall FUN_004dfb60(undefined1 *param_1)

{
  *(undefined4 *)(param_1 + 0x10c) = 0xffffffff;
  *(undefined2 *)(param_1 + 0x100) = 1;
  *(undefined4 *)(param_1 + 0x104) = 0;
  *(undefined4 *)(param_1 + 0x108) = 0;
  *param_1 = 0;
  return param_1;
}

/* 004dfb90 | FUN_004dfb90 | decompiled */
void __fastcall FUN_004dfb90(int param_1)

{
  if (*(int *)(param_1 + 0x108) != 0) {
    FUN_004dfdc0();
    return;
  }
  return;
}

/* 004dfba0 | FUN_004dfba0 | decompiled */
undefined4 __fastcall FUN_004dfba0(char *param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x108) != 0) {
    return 0;
  }
  if (*param_1 == '\0') {
    return 0;
  }
  uVar1 = FUN_004dfbd0(param_1,*(undefined2 *)(param_1 + 0x100),*(undefined4 *)(param_1 + 0x104));
  return uVar1;
}

/* 004dfbd0 | FUN_004dfbd0 | decompiled */
bool __thiscall FUN_004dfbd0(byte *param_1,byte *param_2,undefined2 param_3,undefined4 param_4)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  bool bVar5;
  HANDLE local_4;
  
  if (*(int *)(param_1 + 0x108) != 0) {
    return false;
  }
  if (*param_2 == 0) {
    return false;
  }
  *(undefined2 *)(param_1 + 0x100) = param_3;
  *(undefined4 *)(param_1 + 0x104) = param_4;
  pbVar2 = param_2;
  pbVar4 = param_1;
  do {
    bVar1 = *pbVar2;
    bVar5 = bVar1 < *pbVar4;
    if (bVar1 != *pbVar4) {
LAB_004dfc37:
      iVar3 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
      goto LAB_004dfc3c;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar2[1];
    bVar5 = bVar1 < pbVar4[1];
    if (bVar1 != pbVar4[1]) goto LAB_004dfc37;
    pbVar2 = pbVar2 + 2;
    pbVar4 = pbVar4 + 2;
  } while (bVar1 != 0);
  iVar3 = 0;
LAB_004dfc3c:
  if (iVar3 != 0) {
    FUN_004dff20(param_2);
  }
  switch(*(undefined2 *)(param_1 + 0x100)) {
  case 0:
    local_4 = CreateFileA((LPCSTR)param_1,0xc0000000,0,(LPSECURITY_ATTRIBUTES)0x0,4,0x80,(HANDLE)0x0
                         );
    break;
  case 1:
    local_4 = CreateFileA((LPCSTR)param_1,0x80000000,1,(LPSECURITY_ATTRIBUTES)0x0,3,0x80,(HANDLE)0x0
                         );
    break;
  case 2:
    local_4 = CreateFileA((LPCSTR)param_1,0x40000000,0,(LPSECURITY_ATTRIBUTES)0x0,2,0x80,(HANDLE)0x0
                         );
    break;
  case 3:
    local_4 = CreateFileA((LPCSTR)param_1,0xc0000000,0,(LPSECURITY_ATTRIBUTES)0x0,4,0x80,(HANDLE)0x0
                         );
    FUN_004dfe30();
  }
  *(HANDLE *)(param_1 + 0x10c) = local_4;
  if (local_4 != (HANDLE)0xffffffff) {
    param_1[0x108] = 1;
    param_1[0x109] = 0;
    param_1[0x10a] = 0;
    param_1[0x10b] = 0;
  }
  return local_4 != (HANDLE)0xffffffff;
}

/* 004dfd20 | FUN_004dfd20 | decompiled */
undefined4 __thiscall FUN_004dfd20(int param_1,LPVOID param_2,DWORD param_3)

{
  BOOL BVar1;
  DWORD local_4;
  
  if (*(int *)(param_1 + 0x108) == 0) {
    return 0;
  }
  BVar1 = ReadFile(*(HANDLE *)(param_1 + 0x10c),param_2,param_3,&local_4,(LPOVERLAPPED)0x0);
  if (BVar1 == 0) {
    return 0;
  }
  return local_4;
}

/* 004dfd70 | FUN_004dfd70 | decompiled */
undefined4 __thiscall FUN_004dfd70(int param_1,LPCVOID param_2,DWORD param_3)

{
  BOOL BVar1;
  DWORD local_4;
  
  if (*(int *)(param_1 + 0x108) == 0) {
    return 0;
  }
  BVar1 = WriteFile(*(HANDLE *)(param_1 + 0x10c),param_2,param_3,&local_4,(LPOVERLAPPED)0x0);
  if (BVar1 == 0) {
    return 0;
  }
  return local_4;
}

/* 004dfdc0 | FUN_004dfdc0 | decompiled */
void __fastcall FUN_004dfdc0(int param_1)

{
  if (*(int *)(param_1 + 0x108) != 0) {
    CloseHandle(*(HANDLE *)(param_1 + 0x10c));
  }
  *(undefined4 *)(param_1 + 0x10c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x108) = 0;
  return;
}

/* 004dfdf0 | FUN_004dfdf0 | decompiled */
DWORD __thiscall FUN_004dfdf0(int param_1,LONG param_2,short param_3)

{
  DWORD DVar1;
  
  if (*(int *)(param_1 + 0x108) == 0) {
    return 0;
  }
  DVar1 = SetFilePointer(*(HANDLE *)(param_1 + 0x10c),param_2,(PLONG)0x0,(int)param_3);
  return DVar1;
}

/* 004dfe20 | FUN_004dfe20 | decompiled */
void FUN_004dfe20(void)

{
  FUN_004dfdf0(0,0);
  return;
}

/* 004dfe30 | FUN_004dfe30 | decompiled */
void FUN_004dfe30(void)

{
  FUN_004dfdf0(0,2);
  return;
}

/* 004dfe40 | FUN_004dfe40 | decompiled */
undefined4 __fastcall FUN_004dfe40(int param_1)

{
  undefined2 uVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 0x108) != 0) {
    return 1;
  }
  uVar1 = *(undefined2 *)(param_1 + 0x100);
  *(undefined2 *)(param_1 + 0x100) = 1;
  uVar2 = FUN_004dfba0();
  FUN_004dfdc0();
  *(undefined2 *)(param_1 + 0x100) = uVar1;
  return uVar2;
}

/* 004dfe90 | FUN_004dfe90 | decompiled */
void __fastcall FUN_004dfe90(LPCSTR param_1)

{
  if (*(int *)(param_1 + 0x108) != 0) {
    FUN_004dfdc0();
  }
  DeleteFileA(param_1);
  return;
}

/* 004dfeb0 | FUN_004dfeb0 | decompiled */
DWORD __fastcall FUN_004dfeb0(int param_1)

{
  int iVar1;
  DWORD DVar2;
  
  DVar2 = 0;
  if (*(int *)(param_1 + 0x108) != 0) {
    DVar2 = GetFileSize(*(HANDLE *)(param_1 + 0x10c),(LPDWORD)0x0);
    return DVar2;
  }
  iVar1 = FUN_004dfba0();
  if (iVar1 != 0) {
    DVar2 = GetFileSize(*(HANDLE *)(param_1 + 0x10c),(LPDWORD)0x0);
    FUN_004dfdc0();
  }
  return DVar2;
}

/* 004dff00 | FUN_004dff00 | decompiled */
void __thiscall FUN_004dff00(LPCSTR param_1,LPCSTR param_2)

{
  CopyFileA(param_1,param_2,0);
  return;
}

/* 004dff20 | FUN_004dff20 | decompiled */
void __thiscall FUN_004dff20(char *param_1,char *param_2)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  
  if (param_2 == (char *)0x0) {
    *param_1 = '\0';
    return;
  }
  if ((*(int *)(param_1 + 0x104) != 0) && (DAT_0058984c != 0)) {
    uVar2 = FUN_004dea60(*(int *)(param_1 + 0x104),param_2);
    sprintf(param_1,&DAT_004f90e4,uVar2,param_2);
    return;
  }
  uVar3 = 0xffffffff;
  do {
    pcVar5 = param_2;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar5 = param_2 + 1;
    cVar1 = *param_2;
    param_2 = pcVar5;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  pcVar5 = pcVar5 + -uVar3;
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
  return;
}

/* 004dffa0 | FUN_004dffa0 | decompiled */
void FUN_004dffa0(LPCSTR param_1)

{
  CreateDirectoryA(param_1,(LPSECURITY_ATTRIBUTES)0x0);
  return;
}

/* 004dffb0 | FUN_004dffb0 | decompiled */
int __thiscall
FUN_004dffb0(int param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4,undefined2 param_5
            )

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004e0011;
  *unaff_FS_OFFSET = &local_10;
  FUN_004dfb20(param_2,param_3,param_4);
  *(undefined2 *)(param_1 + 0x110) = param_5;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}

