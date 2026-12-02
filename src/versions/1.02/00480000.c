/* Ghidra decompiler listing, Darklords Rising 1.02. Function names and types may be inferred. See functions.tsv. */
/* 004803e0 | valleyTidyMountains | decompiled */
void valleyTidyMountains(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  short sVar4;
  short sVar5;
  byte bVar6;
  
  sVar4 = 0;
  if (0 < DAT_00503e00) {
    do {
      sVar5 = 0;
      if (0 < DAT_00503e02) {
        do {
          if ((((sVar4 != 0) && (sVar5 != 0)) && (iVar2 = (int)sVar4, DAT_00503e00 - iVar2 != 1)) &&
             ((iVar3 = (int)sVar5, DAT_00503e02 - iVar3 != 1 &&
              (iVar1 = iVar2 * 0xa0 + DAT_00571744 + iVar3, *(char *)(iVar1 + 0x5a58) == '\x03'))))
          {
            bVar6 = *(char *)(iVar1 + 0x5a59) == '\x04';
            if (*(char *)(iVar1 + 0x5a57) == '\x04') {
              bVar6 = bVar6 + 1;
            }
            if (*(char *)(iVar1 + 0x5af8) == '\x04') {
              bVar6 = bVar6 + 1;
            }
            if (*(char *)(iVar1 + 0x59b8) == '\x04') {
              bVar6 = bVar6 + 1;
            }
            if (((2 < bVar6) &&
                (*(undefined1 *)(iVar1 + 0x5a58) = 4, *(char *)(DAT_00571744 + 0x4a) != '\0')) &&
               (-1 < DAT_004fd8a0)) {
              xSetPixel(DAT_00588b30 + iVar2 + 0x30,DAT_00588b34 + iVar3 + 0xad,
                        CONCAT22((short)((uint)DAT_00571744 >> 0x10),DAT_004fd8a0));
            }
          }
          sVar5 = sVar5 + 1;
        } while (sVar5 < DAT_00503e02);
      }
      sVar4 = sVar4 + 1;
    } while (sVar4 < DAT_00503e00);
  }
  return;
}

/* 00480500 | valleyTidyHills | decompiled */
void valleyTidyHills(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  short sVar4;
  short sVar5;
  byte bVar6;
  
  sVar4 = 0;
  if (0 < DAT_00503e00) {
    do {
      sVar5 = 0;
      if (0 < DAT_00503e02) {
        do {
          if ((((sVar4 != 0) && (sVar5 != 0)) && (iVar2 = (int)sVar4, DAT_00503e00 - iVar2 != 1)) &&
             ((iVar3 = (int)sVar5, DAT_00503e02 - iVar3 != 1 &&
              (iVar1 = iVar2 * 0xa0 + DAT_00571744 + iVar3, *(char *)(iVar1 + 0x5a58) == '\0')))) {
            bVar6 = *(char *)(iVar1 + 0x5a59) == '\x03';
            if (*(char *)(iVar1 + 0x5a57) == '\x03') {
              bVar6 = bVar6 + 1;
            }
            if (*(char *)(iVar1 + 0x5af8) == '\x03') {
              bVar6 = bVar6 + 1;
            }
            if (*(char *)(iVar1 + 0x59b8) == '\x03') {
              bVar6 = bVar6 + 1;
            }
            if (((2 < bVar6) &&
                (*(undefined1 *)(iVar1 + 0x5a58) = 3, *(char *)(DAT_00571744 + 0x4a) != '\0')) &&
               (-1 < DAT_004fd89e)) {
              xSetPixel(DAT_00588b30 + iVar2 + 0x30,DAT_00588b34 + iVar3 + 0xad,
                        CONCAT22((short)((uint)DAT_00571744 >> 0x10),DAT_004fd89e));
            }
          }
          sVar5 = sVar5 + 1;
        } while (sVar5 < DAT_00503e02);
      }
      sVar4 = sVar4 + 1;
    } while (sVar4 < DAT_00503e00);
  }
  return;
}

/* 00480620 | createRivers | decompiled */
void createRivers(void)

{
  short sVar1;
  
  sVar1 = 0;
  if (0 < *(short *)(DAT_00571744 + 0x40)) {
    do {
      sVar1 = sVar1 + 1;
      createRandomRiver(0,1,0);
    } while (sVar1 < *(short *)(DAT_00571744 + 0x40));
  }
  sVar1 = 0;
  if (0 < *(short *)(DAT_00571744 + 0x3e)) {
    do {
      sVar1 = sVar1 + 1;
      createRandomRiver(1,1,0);
    } while (sVar1 < *(short *)(DAT_00571744 + 0x3e));
  }
  tidyRivers();
  createShore();
  tidyMountains();
  putHillsAroundMountains();
  tidyRivers();
  createShore();
  return;
}

/* 004806a0 | createRandomRiver | decompiled */
void createRandomRiver(short param_1,short param_2,short param_3)

{
  char cVar1;
  ushort uVar2;
  ushort uVar3;
  bool bVar4;
  bool bVar5;
  undefined4 uVar6;
  short sVar7;
  undefined2 uVar8;
  short sVar9;
  int iVar10;
  int iVar11;
  short sVar12;
  undefined2 extraout_var;
  int iVar13;
  int iVar14;
  short sVar15;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  short local_4;
  short local_2;
  
  sVar15 = 0;
  bVar5 = false;
  if (param_3 == 0) {
    sVar9 = 0;
    do {
      sVar15 = xDice(1,DAT_00503e00,0xffffffff);
      sVar7 = xDice(1,DAT_00503e02,0xffffffff);
      cVar1 = *(char *)(sVar15 * 0xa0 + (int)sVar7 + 0x5a58 + DAT_00571744);
      iVar10 = CONCAT31((int3)(char)((ushort)sVar7 >> 8),cVar1);
      if ((cVar1 == '\x03') || (cVar1 == '\x04')) break;
      sVar9 = sVar9 + 1;
    } while (sVar9 < 200);
    sVar9 = 0;
    do {
      uVar8 = xDice(1,CONCAT22((short)((uint)iVar10 >> 0x10),DAT_00503e00),0xffffffff);
      local_c = CONCAT22(local_c._2_2_,uVar8);
      sVar12 = xDice(1,DAT_00503e02,0xffffffff);
      local_c = CONCAT22(sVar12,(short)local_c);
      iVar10 = (int)sVar12;
      if (*(char *)((short)local_c * 0xa0 + iVar10 + 0x5a58 + DAT_00571744) == '\x01') break;
      sVar9 = sVar9 + 1;
    } while (sVar9 < 200);
  }
  else {
    sVar7 = xDice(1,DAT_00503e02,0xffffffff);
    local_c = CONCAT22(local_c._2_2_,DAT_00503e00 + -1);
    uVar8 = xDice(1,CONCAT22(extraout_var,DAT_00503e02),0xffffffff);
    local_c = CONCAT22(uVar8,(short)local_c);
  }
  local_8 = CONCAT22(sVar7,sVar15);
  if ((sVar15 == (short)local_c) && (sVar7 == local_c._2_2_)) {
    bVar4 = true;
  }
  else {
    bVar4 = false;
  }
  do {
    if (bVar4) {
      return;
    }
    local_10 = CONCAT22(sVar7,sVar15);
    giveDirection(local_10,local_c,&local_4);
    sVar12 = 0;
    sVar9 = -1;
    do {
      iVar10 = sVar12 * 4 + DAT_00571744;
      if ((*(short *)(iVar10 + 0xc4) == local_4) && (*(short *)(iVar10 + 0xc6) == local_2)) {
        sVar9 = sVar12;
      }
      sVar12 = sVar12 + 1;
    } while (sVar12 < 8);
    iVar10 = (int)sVar9;
    uVar2 = (ushort)(iVar10 + 1 >> 0x1f);
    sVar9 = (((ushort)(iVar10 + 1) ^ uVar2) - uVar2 & 7 ^ uVar2) - uVar2;
    uVar2 = (ushort)(iVar10 + 7 >> 0x1f);
    sVar12 = (((ushort)(iVar10 + 7) ^ uVar2) - uVar2 & 7 ^ uVar2) - uVar2;
    uVar2 = (ushort)(iVar10 + 2 >> 0x1f);
    uVar3 = (ushort)(iVar10 + 6 >> 0x1f);
    if ((param_2 != 0) &&
       (iVar11 = iVar10 * 4 + DAT_00571744,
       *(char *)(((int)*(short *)(iVar11 + 0xc4) + (int)sVar15) * 0xa0 +
                 (int)*(short *)(iVar11 + 0xc6) + (int)sVar7 + 0x5a58 + DAT_00571744) == '\x01')) {
      if (bVar5) {
        bVar4 = true;
      }
      else {
        bVar5 = true;
      }
    }
    if (param_1 == 0) {
      local_10 = CONCAT22(sVar7,sVar15);
      local_14 = local_10;
      convertPoint(&local_14,(int)&local_14 + 2,0xffffffff,0xffffffff,0xffffffff,0xffffffff);
      *(undefined1 *)((short)local_14 * 0xa0 + (int)local_14._2_2_ + 0x5a58 + DAT_00571744) = 1;
      if ((*(char *)(DAT_00571744 + 0x4a) != '\0') && (-1 < DAT_004fd89a)) {
        xSetPixel((int)DAT_00588b30 + (int)(short)local_14 + 0x30,
                  (int)DAT_00588b34 + (int)local_14._2_2_ + 0xad,
                  CONCAT22(local_14._2_2_ >> 0xf,DAT_004fd89a));
      }
      iVar11 = sVar9 * 4 + DAT_00571744;
      local_14._0_2_ = *(short *)(iVar11 + 0xc4) + sVar15;
      local_14._2_2_ = *(short *)(iVar11 + 0xc6) + sVar7;
      convertPoint(&local_14,(int)&local_14 + 2,0xffffffff,0xffffffff,0xffffffff,0xffffffff);
      *(undefined1 *)((short)local_14 * 0xa0 + (int)local_14._2_2_ + 0x5a58 + DAT_00571744) = 1;
      if ((*(char *)(DAT_00571744 + 0x4a) != '\0') && (-1 < DAT_004fd89a)) {
        xSetPixel((int)DAT_00588b30 + (int)(short)local_14 + 0x30,
                  (int)DAT_00588b34 + (int)local_14._2_2_ + 0xad,
                  CONCAT22(local_14._2_2_ >> 0xf,DAT_004fd89a));
      }
      iVar11 = sVar12 * 4 + DAT_00571744;
      local_14 = CONCAT22(*(short *)(iVar11 + 0xc6) + sVar7,*(short *)(iVar11 + 0xc4) + sVar15);
      convertPoint(&local_14,(int)&local_14 + 2,0xffffffff,0xffffffff,0xffffffff,0xffffffff);
      iVar11 = (int)local_14._2_2_;
      *(undefined1 *)((short)local_14 * 0xa0 + iVar11 + 0x5a58 + DAT_00571744) = 1;
      cVar1 = *(char *)(DAT_00571744 + 0x4a);
      uVar6 = local_14;
joined_r0x00480f58:
      local_14 = uVar6;
      if ((cVar1 != '\0') && (-1 < DAT_004fd89a)) {
        local_14._2_2_ = (short)((uint)uVar6 >> 0x10);
        iVar13 = (int)local_14._2_2_;
        local_14._0_2_ = (short)uVar6;
        iVar14 = (int)(short)local_14;
        xSetPixel(DAT_00588b30 + iVar14 + 0x30,DAT_00588b34 + iVar13 + 0xad,
                  CONCAT22((short)((uint)iVar11 >> 0x10),DAT_004fd89a));
      }
    }
    else {
      local_10 = CONCAT22(sVar7,sVar15);
      local_14 = local_10;
      convertPoint(&local_14,(int)&local_14 + 2,0xffffffff,0xffffffff,0xffffffff,0xffffffff);
      *(undefined1 *)((short)local_14 * 0xa0 + (int)local_14._2_2_ + 0x5a58 + DAT_00571744) = 1;
      if ((*(char *)(DAT_00571744 + 0x4a) != '\0') && (-1 < DAT_004fd89a)) {
        xSetPixel((int)DAT_00588b30 + (int)(short)local_14 + 0x30,
                  (int)DAT_00588b34 + (int)local_14._2_2_ + 0xad,
                  CONCAT22(local_14._2_2_ >> 0xf,DAT_004fd89a));
      }
      local_8 = sVar9 * 4;
      local_14._0_2_ = *(short *)(DAT_00571744 + local_8 + 0xc4) + sVar15;
      local_14._2_2_ = *(short *)(DAT_00571744 + local_8 + 0xc6) + sVar7;
      convertPoint(&local_14,(int)&local_14 + 2,0xffffffff,0xffffffff,0xffffffff,0xffffffff);
      *(undefined1 *)((short)local_14 * 0xa0 + (int)local_14._2_2_ + 0x5a58 + DAT_00571744) = 1;
      if ((*(char *)(DAT_00571744 + 0x4a) != '\0') && (-1 < DAT_004fd89a)) {
        xSetPixel((int)DAT_00588b30 + (int)(short)local_14 + 0x30,
                  (int)DAT_00588b34 + (int)local_14._2_2_ + 0xad,
                  CONCAT22(local_14._2_2_ >> 0xf,DAT_004fd89a));
      }
      iVar11 = sVar12 * 4;
      local_14._0_2_ = *(short *)(DAT_00571744 + iVar11 + 0xc4) + sVar15;
      local_14._2_2_ = *(short *)(DAT_00571744 + iVar11 + 0xc6) + sVar7;
      convertPoint(&local_14,(int)&local_14 + 2,0xffffffff,0xffffffff,0xffffffff,0xffffffff);
      *(undefined1 *)((short)local_14 * 0xa0 + (int)local_14._2_2_ + 0x5a58 + DAT_00571744) = 1;
      if ((*(char *)(DAT_00571744 + 0x4a) != '\0') && (-1 < DAT_004fd89a)) {
        xSetPixel((int)DAT_00588b30 + (int)(short)local_14 + 0x30,
                  (int)DAT_00588b34 + (int)local_14._2_2_ + 0xad,
                  CONCAT22(local_14._2_2_ >> 0xf,DAT_004fd89a));
      }
      local_14._0_2_ = sVar15 + *(short *)(DAT_00571744 + local_8 + 0xc4) * 2;
      local_14._2_2_ = sVar7 + *(short *)(DAT_00571744 + local_8 + 0xc6) * 2;
      convertPoint(&local_14,(int)&local_14 + 2,0xffffffff,0xffffffff,0xffffffff,0xffffffff);
      *(undefined1 *)((short)local_14 * 0xa0 + (int)local_14._2_2_ + 0x5a58 + DAT_00571744) = 1;
      if ((*(char *)(DAT_00571744 + 0x4a) != '\0') && (-1 < DAT_004fd89a)) {
        xSetPixel((int)DAT_00588b30 + (int)(short)local_14 + 0x30,
                  (int)DAT_00588b34 + (int)local_14._2_2_ + 0xad,
                  CONCAT22(local_14._2_2_ >> 0xf,DAT_004fd89a));
      }
      local_14 = CONCAT22(sVar7 + *(short *)(DAT_00571744 + iVar11 + 0xc6) * 2,
                          sVar15 + *(short *)(DAT_00571744 + iVar11 + 0xc4) * 2);
      convertPoint(&local_14,(int)&local_14 + 2,0xffffffff,0xffffffff,0xffffffff,0xffffffff);
      *(undefined1 *)((short)local_14 * 0xa0 + (int)local_14._2_2_ + 0x5a58 + DAT_00571744) = 1;
      if ((*(char *)(DAT_00571744 + 0x4a) != '\0') && (-1 < DAT_004fd89a)) {
        xSetPixel((int)DAT_00588b30 + (int)(short)local_14 + 0x30,
                  (int)DAT_00588b34 + (int)local_14._2_2_ + 0xad,
                  CONCAT22(local_14._2_2_ >> 0xf,DAT_004fd89a));
      }
      if (param_3 != 0) {
        local_14._0_2_ = *(short *)(DAT_00571744 + local_8 + 0xc4) * 3 + sVar15;
        local_14._2_2_ = *(short *)(DAT_00571744 + local_8 + 0xc6) * 3 + sVar7;
        convertPoint(&local_14,(int)&local_14 + 2,0xffffffff,0xffffffff,0xffffffff,0xffffffff);
        *(undefined1 *)((short)local_14 * 0xa0 + (int)local_14._2_2_ + 0x5a58 + DAT_00571744) = 1;
        if ((*(char *)(DAT_00571744 + 0x4a) != '\0') && (-1 < DAT_004fd89a)) {
          xSetPixel((int)DAT_00588b30 + (int)(short)local_14 + 0x30,
                    (int)DAT_00588b34 + (int)local_14._2_2_ + 0xad,
                    CONCAT22(local_14._2_2_ >> 0xf,DAT_004fd89a));
        }
        local_14 = CONCAT22(*(short *)(DAT_00571744 + iVar11 + 0xc6) * 3 + sVar7,
                            *(short *)(DAT_00571744 + iVar11 + 0xc4) * 3 + sVar15);
        convertPoint(&local_14,(int)&local_14 + 2,0xffffffff,0xffffffff,0xffffffff,0xffffffff);
        iVar11 = (int)local_14._2_2_;
        *(undefined1 *)((short)local_14 * 0xa0 + iVar11 + 0x5a58 + DAT_00571744) = 1;
        cVar1 = *(char *)(DAT_00571744 + 0x4a);
        uVar6 = local_14;
        goto joined_r0x00480f58;
      }
    }
    sVar15 = sVar15 + local_4;
    sVar7 = sVar7 + local_2;
    if ((sVar15 == (short)local_c) && (sVar7 == local_c._2_2_)) {
      bVar4 = true;
    }
    sVar12 = xDice(1,4,0);
    sVar9 = (((ushort)(iVar10 + 2) ^ uVar2) - uVar2 & 7 ^ uVar2) - uVar2;
    if ((sVar12 == 2) ||
       (sVar9 = (((ushort)(iVar10 + 6) ^ uVar3) - uVar3 & 7 ^ uVar3) - uVar3, sVar12 == 3)) {
      iVar10 = sVar9 * 4 + DAT_00571744;
      sVar15 = sVar15 + *(short *)(iVar10 + 0xc4);
      sVar7 = sVar7 + *(short *)(iVar10 + 0xc6);
    }
  } while( true );
}

/* 00481010 | tidyRivers | decompiled */
void tidyRivers(void)

{
  char cVar1;
  char cVar2;
  short sVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  short sVar8;
  int iVar9;
  byte bVar10;
  short local_6;
  
  local_6 = 1;
  if (1 < DAT_00503e00 + -1) {
    do {
      sVar8 = 1;
      if (1 < DAT_00503e02 + -1) {
        do {
          iVar4 = DAT_00571744 + local_6 * 0xa0;
          iVar6 = (int)sVar8;
          iVar7 = iVar4 + iVar6;
          cVar1 = *(char *)(iVar4 + 0x5a58 + iVar6);
          if (((cVar1 == '\0') || (cVar1 == '\x03')) || (cVar1 == '\x04')) {
            bVar10 = *(char *)(iVar7 + 0x5a59) == '\x01';
            if (*(char *)(iVar7 + 0x5a57) == '\x01') {
              bVar10 = bVar10 + 1;
            }
            if (*(char *)(iVar7 + 0x5af8) == '\x01') {
              bVar10 = bVar10 + 1;
            }
            if (*(char *)(iVar7 + 0x59b8) == '\x01') {
              bVar10 = bVar10 + 1;
            }
            if (((2 < bVar10) &&
                (*(undefined1 *)(iVar7 + 0x5a58) = 1, *(char *)(DAT_00571744 + 0x4a) != '\0')) &&
               (-1 < DAT_004fd89a)) {
              xSetPixel((int)DAT_00588b30 + (int)local_6 + 0x30,DAT_00588b34 + iVar6 + 0xad,
                        CONCAT22((short)((uint)DAT_00571744 >> 0x10),DAT_004fd89a));
            }
          }
          sVar8 = sVar8 + 1;
        } while ((int)sVar8 < DAT_00503e02 + -1);
      }
      local_6 = local_6 + 1;
    } while ((int)local_6 < DAT_00503e00 + -1);
  }
  local_6 = 1;
  if (1 < DAT_00503e00 + -1) {
    do {
      sVar8 = 1;
      if (1 < DAT_00503e02 + -1) {
        iVar7 = (int)local_6;
        do {
          iVar9 = (int)sVar8;
          iVar6 = iVar7 * 0xa0 + iVar9;
          iVar4 = DAT_00571744 + iVar6;
          if (*(char *)(iVar4 + 0x5a58) == '\x01') {
            cVar1 = *(char *)(iVar4 + 0x5af9);
            if ((((cVar1 == '\x01') && (*(char *)(iVar4 + 0x59b7) == '\x01')) &&
                ((cVar2 = *(char *)(iVar4 + 0x5af7), cVar2 == '\x03' ||
                 ((cVar2 == '\x02' || (cVar2 == '\0')))))) &&
               ((cVar2 = *(char *)(iVar4 + 0x59b9), cVar2 == '\x03' ||
                ((cVar2 == '\x02' || (cVar2 == '\0')))))) {
              sVar3 = xDice(1,10,0);
              if (sVar3 < 5) {
                *(undefined1 *)(DAT_00571744 + 0x5af7 + iVar6) = 1;
                if ((*(char *)(DAT_00571744 + 0x4a) != '\0') && (-1 < DAT_004fd89a)) {
                  uVar5 = CONCAT22((short)((uint)DAT_00571744 >> 0x10),DAT_004fd89a);
                  iVar4 = DAT_00588b34 + iVar9 + 0xac;
LAB_00481335:
                  iVar6 = DAT_00588b30 + iVar7 + 0x31;
LAB_00481342:
                  xSetPixel(iVar6,iVar4,uVar5);
                }
              }
              else {
                *(undefined1 *)(DAT_00571744 + 0x59b9 + iVar6) = 1;
                if ((*(char *)(DAT_00571744 + 0x4a) != '\0') && (-1 < DAT_004fd89a)) {
                  uVar5 = CONCAT22((short)((uint)DAT_00571744 >> 0x10),DAT_004fd89a);
                  iVar4 = DAT_00588b34 + iVar9 + 0xae;
                  iVar6 = DAT_00588b30 + iVar7 + 0x2f;
                  goto LAB_00481342;
                }
              }
            }
            else if (((*(char *)(iVar4 + 0x59b9) == '\x01') && (*(char *)(iVar4 + 0x5af7) == '\x01')
                     ) && ((((cVar2 = *(char *)(iVar4 + 0x59b7), cVar2 == '\x03' ||
                             (cVar2 == '\x02')) || (cVar2 == '\0')) &&
                           (((cVar1 == '\x03' || (cVar1 == '\x02')) || (cVar1 == '\0')))))) {
              sVar3 = xDice(1,10,0);
              if (sVar3 < 5) {
                *(undefined1 *)(DAT_00571744 + 0x59b7 + iVar6) = 1;
                if ((*(char *)(DAT_00571744 + 0x4a) != '\0') && (-1 < DAT_004fd89a)) {
                  uVar5 = CONCAT22((short)((uint)DAT_00571744 >> 0x10),DAT_004fd89a);
                  iVar4 = DAT_00588b34 + iVar9 + 0xac;
                  iVar6 = DAT_00588b30 + iVar7 + 0x2f;
                  goto LAB_00481342;
                }
              }
              else {
                *(undefined1 *)(DAT_00571744 + 0x5af9 + iVar6) = 1;
                if ((*(char *)(DAT_00571744 + 0x4a) != '\0') && (-1 < DAT_004fd89a)) {
                  uVar5 = CONCAT22((short)((uint)DAT_00571744 >> 0x10),DAT_004fd89a);
                  iVar4 = DAT_00588b34 + iVar9 + 0xae;
                  goto LAB_00481335;
                }
              }
            }
          }
          sVar8 = sVar8 + 1;
        } while ((int)sVar8 < DAT_00503e02 + -1);
      }
      local_6 = local_6 + 1;
    } while ((int)local_6 < DAT_00503e00 + -1);
  }
  return;
}

/* 00481390 | createForest | decompiled */
void createForest(void)

{
  short sVar1;
  
  howMuchForest();
  sVar1 = enoughForest();
  while (sVar1 == 0) {
    generateNewForest();
    tidyForest();
    sVar1 = enoughForest();
  }
  return;
}

/* 004813c0 | howMuchForest | decompiled */
void howMuchForest(void)

{
  char cVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  
  sVar2 = 0;
  sVar3 = 0;
  if (0 < DAT_00503e00) {
    do {
      sVar4 = 0;
      if (0 < DAT_00503e02) {
        do {
          cVar1 = *(char *)(sVar4 + DAT_00571744 + 0x5a58 + sVar3 * 0xa0);
          if (((cVar1 == '\0') || (cVar1 == '\x03')) || (cVar1 == '\x04')) {
            sVar2 = sVar2 + 1;
          }
          sVar4 = sVar4 + 1;
        } while (sVar4 < DAT_00503e02);
      }
      sVar3 = sVar3 + 1;
    } while (sVar3 < DAT_00503e00);
  }
  *(short *)(DAT_00571744 + 0x188c) = *(short *)(DAT_00571744 + 0x42) * (sVar2 / 100);
  *(undefined2 *)(DAT_00571744 + 0x188a) = 0;
  return;
}

/* 00481450 | enoughForest | decompiled */
undefined4 enoughForest(void)

{
  return CONCAT22((short)((uint)DAT_00571744 >> 0x10),
                  (ushort)(*(short *)(DAT_00571744 + 0x188c) <= *(short *)(DAT_00571744 + 0x188a)));
}

/* 00481470 | generateNewForest | decompiled */
void generateNewForest(void)

{
  char cVar1;
  ushort uVar2;
  bool bVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  short extraout_var;
  short sVar11;
  uint unaff_ESI;
  uint uVar12;
  ushort uVar14;
  int iVar13;
  short local_30;
  short local_2a;
  short local_28;
  short local_26;
  short local_24;
  short local_22;
  short local_20;
  short local_1e;
  short local_1c;
  short local_1a;
  int local_18;
  short local_14;
  short asStack_10 [8];
  
  uVar12 = unaff_ESI & 0xffff0000;
  bVar3 = false;
  do {
    sVar4 = xDice(1,DAT_00503e00,0xffffffff);
    sVar5 = xDice(1,DAT_00503e02,0xffffffff);
    cVar1 = *(char *)(sVar4 * 0xa0 + (int)sVar5 + 0x5a58 + DAT_00571744);
    if ((cVar1 == '\0') || ((cVar1 == '\x03' && (sVar6 = xDice(1,4,0), sVar6 == 0)))) {
      uVar12 = CONCAT22((short)(uVar12 >> 0x10),1);
      bVar3 = true;
    }
  } while (!bVar3);
  sVar6 = xDice(1,100,0);
  uVar14 = (ushort)(uVar12 >> 0x10);
  if (sVar6 < 0x41) {
    local_30 = 4;
    local_2a = 2;
    iVar13 = (uint)uVar14 << 0x10;
    do {
      sVar6 = xDice(1,8,2);
      sVar7 = (short)iVar13;
      sVar11 = sVar7 + 1;
      iVar13 = CONCAT22((short)((uint)iVar13 >> 0x10),sVar11);
      asStack_10[sVar7] = sVar6;
    } while (sVar11 < 8);
  }
  else {
    local_30 = 6;
    local_2a = 4;
    iVar13 = (uint)uVar14 << 0x10;
    do {
      sVar6 = xDice(1,10,5);
      sVar7 = (short)iVar13;
      sVar11 = sVar7 + 1;
      iVar13 = CONCAT22((short)((uint)iVar13 >> 0x10),sVar11);
      asStack_10[sVar7] = sVar6;
    } while (sVar11 < 8);
  }
  iVar8 = sVar4 * 0xa0 + DAT_00571744;
  *(undefined1 *)(iVar8 + 0xaa58 + (int)sVar5) = 1;
  if ((*(char *)(DAT_00571744 + 0x4a) != '\0') && (-1 < DAT_004fd89c)) {
    xSetPixel((int)DAT_00588b30 + (int)sVar4 + 0x30,(int)DAT_00588b34 + (int)sVar5 + 0xad,
              CONCAT22((short)((uint)iVar8 >> 0x10),DAT_004fd89c));
  }
  local_28 = 0;
  *(short *)(DAT_00571744 + 0x188a) = *(short *)(DAT_00571744 + 0x188a) + 1;
  do {
    local_26 = 0;
    local_18 = (int)local_28;
    local_14 = asStack_10[local_18];
    if (0 < local_14) {
      iVar8 = local_18 + 2;
      uVar14 = (ushort)(iVar8 >> 0x1f);
      iVar9 = local_18 + 6;
      uVar2 = (ushort)(iVar9 >> 0x1f);
      local_1c = sVar4;
      local_1a = sVar5;
      do {
        iVar10 = DAT_00571744 + local_18 * 4;
        local_1c = local_1c + *(short *)(iVar10 + 0xc4);
        local_1a = local_1a + *(short *)(iVar10 + 0xc6);
        convertPoint(&local_1c,&local_1a,0xffffffff,0xffffffff,0xffffffff,0xffffffff);
        iVar10 = local_1c * 0xa0 + (int)local_1a + DAT_00571744;
        cVar1 = *(char *)(iVar10 + 0x5a58);
        sVar6 = (short)(local_1a >> 0xf);
        if ((cVar1 == '\0') || (cVar1 == '\x03')) {
          *(undefined1 *)(iVar10 + 0xaa58) = 1;
          if ((*(char *)(DAT_00571744 + 0x4a) != '\0') && (-1 < DAT_004fd89c)) {
            xSetPixel((int)local_1c + (int)DAT_00588b30 + 0x30,
                      (int)local_1a + (int)DAT_00588b34 + 0xad,
                      CONCAT22((short)((uint)DAT_00571744 >> 0x10),DAT_004fd89c));
            sVar6 = extraout_var;
          }
          *(short *)(DAT_00571744 + 0x188a) = *(short *)(DAT_00571744 + 0x188a) + 1;
        }
        local_26 = local_26 + 1;
        iVar13 = CONCAT22((short)((uint)iVar13 >> 0x10),local_30 - local_26 / 2);
        sVar7 = xDice(1,iVar13,CONCAT22(sVar6,local_2a -
                                              (short)((int)((int)local_26 +
                                                           ((int)local_26 >> 0x1f & 3U)) >> 2)));
        sVar6 = xDice(1,iVar13,local_26 / -3 + local_2a);
        local_22 = local_1c;
        local_24 = local_1a;
        if (0 < sVar7) {
          iVar13 = (short)((((ushort)iVar8 ^ uVar14) - uVar14 & 7 ^ uVar14) - uVar14) * 4;
          do {
            local_22 = local_22 + *(short *)(DAT_00571744 + iVar13 + 0xc4);
            local_24 = local_24 + *(short *)(DAT_00571744 + iVar13 + 0xc6);
            convertPoint(&local_22,&local_24,0xffffffff,0xffffffff,0xffffffff,0xffffffff);
            iVar10 = local_22 * 0xa0 + (int)local_24 + DAT_00571744;
            cVar1 = *(char *)(iVar10 + 0x5a58);
            if ((cVar1 == '\0') || (cVar1 == '\x03')) {
              *(undefined1 *)(iVar10 + 0xaa58) = 1;
              if ((*(char *)(DAT_00571744 + 0x4a) != '\0') && (-1 < DAT_004fd89c)) {
                xSetPixel((int)local_22 + (int)DAT_00588b30 + 0x30,
                          (int)local_24 + (int)DAT_00588b34 + 0xad,
                          CONCAT22((short)((uint)DAT_00571744 >> 0x10),DAT_004fd89c));
              }
              *(short *)(DAT_00571744 + 0x188a) = *(short *)(DAT_00571744 + 0x188a) + 1;
            }
            sVar7 = sVar7 + -1;
          } while (sVar7 != 0);
        }
        local_1e = local_1c;
        local_20 = local_1a;
        if (0 < sVar6) {
          iVar13 = (short)((((ushort)iVar9 ^ uVar2) - uVar2 & 7 ^ uVar2) - uVar2) * 4;
          do {
            local_1e = local_1e + *(short *)(DAT_00571744 + iVar13 + 0xc4);
            local_20 = local_20 + *(short *)(DAT_00571744 + iVar13 + 0xc6);
            convertPoint(&local_1e,&local_20,0xffffffff,0xffffffff,0xffffffff,0xffffffff);
            iVar10 = local_1e * 0xa0 + (int)local_20 + DAT_00571744;
            cVar1 = *(char *)(iVar10 + 0x5a58);
            if ((cVar1 == '\0') || (cVar1 == '\x03')) {
              *(undefined1 *)(iVar10 + 0xaa58) = 1;
              if ((*(char *)(DAT_00571744 + 0x4a) != '\0') && (-1 < DAT_004fd89c)) {
                xSetPixel((int)local_1e + (int)DAT_00588b30 + 0x30,
                          (int)local_20 + (int)DAT_00588b34 + 0xad,
                          CONCAT22((short)((uint)DAT_00571744 >> 0x10),DAT_004fd89c));
              }
              *(short *)(DAT_00571744 + 0x188a) = *(short *)(DAT_00571744 + 0x188a) + 1;
            }
            sVar6 = sVar6 + -1;
          } while (sVar6 != 0);
        }
        local_14 = local_14 + -1;
      } while (local_14 != 0);
    }
    local_28 = local_28 + 1;
  } while (local_28 < 8);
  return;
}

/* 00481950 | tidyForest | decompiled */
void tidyForest(void)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  short sVar6;
  short sVar7;
  int iVar8;
  byte bVar9;
  short local_8;
  short local_6;
  
  local_6 = 1;
  if (1 < DAT_00503e00 + -1) {
    do {
      sVar6 = 1;
      if (1 < DAT_00503e02 + -1) {
        do {
          iVar4 = DAT_00571744 + local_6 * 0xa0 + (int)sVar6;
          if ((*(char *)(iVar4 + 0x5a58) == '\0') || (*(char *)(iVar4 + 0x5a58) == '\x03')) {
            bVar9 = *(char *)(iVar4 + 0xaa59) != '\0';
            if (*(char *)(iVar4 + 0xaa57) != '\0') {
              bVar9 = bVar9 + 1;
            }
            if (*(char *)(iVar4 + 0xaaf8) != '\0') {
              bVar9 = bVar9 + 1;
            }
            if (*(char *)(iVar4 + 0xa9b8) != '\0') {
              bVar9 = bVar9 + 1;
            }
            if (2 < bVar9) {
              *(undefined1 *)(iVar4 + 0xaa58) = 1;
              if ((*(char *)(DAT_00571744 + 0x4a) != '\0') && (-1 < DAT_004fd89c)) {
                xSetPixel((int)DAT_00588b30 + (int)local_6 + 0x30,
                          (int)DAT_00588b34 + (int)sVar6 + 0xad,
                          CONCAT22((short)((uint)DAT_00571744 >> 0x10),DAT_004fd89c));
              }
              *(short *)(DAT_00571744 + 0x188a) = *(short *)(DAT_00571744 + 0x188a) + 1;
            }
          }
          sVar6 = sVar6 + 1;
        } while ((int)sVar6 < DAT_00503e02 + -1);
      }
      local_6 = local_6 + 1;
    } while ((int)local_6 < DAT_00503e00 + -1);
  }
  local_6 = 1;
  if (1 < DAT_00503e00 + -1) {
    do {
      local_8 = 1;
      if (1 < DAT_00503e02 + -1) {
        iVar4 = (int)local_6;
        do {
          iVar8 = (int)local_8;
          iVar5 = iVar4 * 0xa0 + iVar8;
          iVar3 = DAT_00571744 + iVar5;
          if (*(char *)(iVar3 + 0xaa58) != '\0') {
            if ((((*(char *)(iVar3 + 0xaaf9) == '\0') || (*(char *)(iVar3 + 0xa9b7) == '\0')) ||
                ((cVar1 = *(char *)(iVar3 + 0x5af7), cVar1 != '\x03' &&
                 ((cVar1 != '\x01' && (cVar1 != '\0')))))) ||
               ((cVar1 = *(char *)(iVar3 + 0x59b9), cVar1 != '\x03' &&
                ((cVar1 != '\x01' && (cVar1 != '\0')))))) {
              if (((*(char *)(iVar3 + 0xa9b9) != '\0') && (*(char *)(iVar3 + 0xaaf7) != '\0')) &&
                 ((((cVar1 = *(char *)(iVar3 + 0x59b7), cVar1 == '\x03' || (cVar1 == '\x01')) ||
                   (cVar1 == '\0')) &&
                  (((cVar1 = *(char *)(iVar3 + 0x5af9), cVar1 == '\x03' || (cVar1 == '\x01')) ||
                   (cVar1 == '\0')))))) {
                sVar6 = xDice(1,10,0);
                if (sVar6 < 5) {
                  *(undefined1 *)(DAT_00571744 + 0xa9b7 + iVar5) = 1;
                  if ((*(char *)(DAT_00571744 + 0x4a) != '\0') && (-1 < DAT_004fd89c)) {
                    uVar2 = CONCAT22((short)((uint)DAT_00571744 >> 0x10),DAT_004fd89c);
                    iVar3 = DAT_00588b34 + iVar8 + 0xac;
                    iVar5 = DAT_00588b30 + iVar4 + 0x2f;
                    goto LAB_00481c83;
                  }
                }
                else {
                  *(undefined1 *)(DAT_00571744 + 0xaaf9 + iVar5) = 1;
                  if ((*(char *)(DAT_00571744 + 0x4a) != '\0') && (-1 < DAT_004fd89c)) {
                    uVar2 = CONCAT22((short)((uint)DAT_00571744 >> 0x10),DAT_004fd89c);
                    iVar3 = DAT_00588b34 + iVar8 + 0xae;
                    goto LAB_00481c76;
                  }
                }
              }
            }
            else {
              sVar6 = xDice(1,10,0);
              if (sVar6 < 5) {
                *(undefined1 *)(DAT_00571744 + 0xaaf7 + iVar5) = 1;
                if ((*(char *)(DAT_00571744 + 0x4a) != '\0') && (-1 < DAT_004fd89c)) {
                  uVar2 = CONCAT22((short)((uint)DAT_00571744 >> 0x10),DAT_004fd89c);
                  iVar3 = DAT_00588b34 + iVar8 + 0xac;
LAB_00481c76:
                  iVar5 = DAT_00588b30 + iVar4 + 0x31;
LAB_00481c83:
                  xSetPixel(iVar5,iVar3,uVar2);
                }
              }
              else {
                *(undefined1 *)(DAT_00571744 + 0xa9b9 + iVar5) = 1;
                if ((*(char *)(DAT_00571744 + 0x4a) != '\0') && (-1 < DAT_004fd89c)) {
                  uVar2 = CONCAT22((short)((uint)DAT_00571744 >> 0x10),DAT_004fd89c);
                  iVar3 = DAT_00588b34 + iVar8 + 0xae;
                  iVar5 = DAT_00588b30 + iVar4 + 0x2f;
                  goto LAB_00481c83;
                }
              }
            }
          }
          local_8 = local_8 + 1;
        } while ((int)local_8 < DAT_00503e02 + -1);
      }
      local_6 = local_6 + 1;
    } while ((int)local_6 < DAT_00503e00 + -1);
  }
  sVar6 = 1;
  if (1 < DAT_00503e00 + -1) {
    do {
      sVar7 = 1;
      if (1 < DAT_00503e02 + -1) {
        do {
          iVar4 = sVar7 + DAT_00571744 + sVar6 * 0xa0;
          if ((*(char *)(iVar4 + 0xaa58) != '\0') && (*(char *)(iVar4 + 0x5a58) == '\x01')) {
            *(undefined1 *)(iVar4 + 0xaa58) = 0;
          }
          sVar7 = sVar7 + 1;
        } while ((int)sVar7 < DAT_00503e02 + -1);
      }
      sVar6 = sVar6 + 1;
    } while ((int)sVar6 < DAT_00503e00 + -1);
  }
  return;
}

/* 00481d40 | createMarsh | decompiled */
void createMarsh(void)

{
  short sVar1;
  
  sVar1 = xDice(1,3,0);
  if (0 < sVar1) {
    do {
      newMarsh();
      sVar1 = sVar1 + -1;
    } while (sVar1 != 0);
  }
  return;
}

/* 00481d70 | newMarsh | decompiled */
void newMarsh(void)

{
  bool bVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  short sVar5;
  undefined4 unaff_EBP;
  int iVar6;
  undefined4 uVar7;
  undefined4 unaff_ESI;
  int iVar8;
  undefined4 uVar9;
  undefined2 local_4;
  short local_2;
  
  bVar1 = false;
  iVar8 = CONCAT22((short)((uint)unaff_ESI >> 0x10),local_4);
  iVar6 = CONCAT22((short)((uint)unaff_EBP >> 0x10),local_4);
  local_2 = 0;
  sVar5 = 0;
  do {
    if ((20000 < sVar5) && (0 < local_2)) break;
    if (20000 < sVar5) {
      return;
    }
    sVar2 = xDice(1,DAT_00503e00 + -8,4);
    iVar8 = CONCAT22((short)((uint)iVar8 >> 0x10),sVar2);
    sVar3 = xDice(1,DAT_00503e02 + -8,4);
    iVar6 = CONCAT22((short)((uint)iVar6 >> 0x10),sVar3);
    if (*(char *)(sVar2 * 0xa0 + (int)sVar3 + 0x5a58 + DAT_00571744) == '\0') {
      if (local_2 < 4) {
        sVar2 = typeAdjoins(iVar8,iVar6,1);
        if (sVar2 != 0) {
          bVar1 = true;
        }
        sVar2 = typeAdjoins(iVar8 + 1,iVar6,1);
        if (sVar2 != 0) {
          bVar1 = true;
        }
        sVar2 = typeAdjoins(iVar8,iVar6 + 1,1);
        if (sVar2 != 0) {
          bVar1 = true;
        }
        sVar2 = typeAdjoins(iVar8 + 1,iVar6 + 1,1);
        if (sVar2 != 0) {
          bVar1 = true;
        }
        local_2 = local_2 + 1;
      }
      else {
        bVar1 = true;
      }
    }
    sVar5 = sVar5 + 1;
  } while (!bVar1);
  sVar2 = (short)iVar8;
  iVar4 = sVar2 * 0xa0 + DAT_00571744;
  sVar5 = (short)iVar6;
  *(undefined1 *)(iVar4 + 0x5a58 + (int)sVar5) = 5;
  if ((*(char *)(DAT_00571744 + 0x4a) != '\0') && (-1 < DAT_004fd8a2)) {
    xSetPixel((int)DAT_00588b30 + (int)sVar2 + 0x30,(int)DAT_00588b34 + (int)sVar5 + 0xad,
              CONCAT22((short)((uint)iVar4 >> 0x10),DAT_004fd8a2));
  }
  uVar7 = CONCAT22((short)((uint)iVar6 >> 0x10),sVar5 + -1);
  growMarsh(iVar8,iVar6);
  uVar9 = CONCAT22((short)((uint)iVar8 >> 0x10),sVar2 + -1);
  growMarsh(iVar8 + 1,iVar6 + 1);
  growMarsh(uVar9,uVar7);
  growMarsh(uVar9,iVar6 + 1);
  growMarsh(iVar8 + 1,uVar7);
  return;
}

/* 00481f40 | growMarsh | decompiled */
void growMarsh(short param_1,short param_2)

{
  char *pcVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short local_4;
  short local_2;
  
  sVar2 = xDice(1,5,3);
  if (0 < sVar2) {
    do {
      sVar3 = xDice(1,8,0xffffffff);
      sVar3 = *(short *)(DAT_00571744 + 0xc4 + sVar3 * 4);
      sVar4 = xDice(1,3,0);
      local_2 = sVar3 * sVar4 + param_1;
      sVar3 = xDice(1,8,0xffffffff);
      sVar3 = *(short *)(DAT_00571744 + 0xc6 + sVar3 * 4);
      sVar4 = xDice(1,3,0);
      local_4 = sVar3 * sVar4 + param_2;
      convertPoint(&local_2,&local_4,0xffffffff,0xffffffff,0xffffffff,0xffffffff);
      pcVar1 = (char *)(local_2 * 0xa0 + (int)local_4 + 0x5a58 + DAT_00571744);
      if (((*pcVar1 == '\0') && (*pcVar1 = '\x05', *(char *)(DAT_00571744 + 0x4a) != '\0')) &&
         (-1 < DAT_004fd8a2)) {
        xSetPixel((int)local_2 + (int)DAT_00588b30 + 0x30,(int)local_4 + (int)DAT_00588b34 + 0xad,
                  CONCAT22((short)((uint)DAT_00571744 >> 0x10),DAT_004fd8a2));
      }
      sVar2 = sVar2 + -1;
    } while (sVar2 != 0);
  }
  return;
}

/* 00482080 | openEmlmsg | decompiled */
void openEmlmsg(short param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uVar3;
  char local_214 [80];
  char local_1c4 [80];
  char local_174 [356];
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004822d2;
  *unaff_FS_OFFSET = &local_10;
  xcTextFile_ctor(0,1,0,0x50);
  local_8 = 0;
  sprintf(local_174,s_EMail____s_s_004fd8d0,param_2,&DAT_004fd8e0);
  sprintf(local_1c4,s_EMail____s_s_004fd8d0,param_2,&DAT_004fd8c8);
  sprintf(local_214,s_EMail__s_s_004fd8bc,param_2,&DAT_004fd8c8);
  iVar1 = xcFile_xOpen_char_Ptr_short_long(local_214,2,0);
  if (iVar1 != 0) {
    uVar3 = 0xffffffff;
    uVar2 = xcText_xGet(0xce,0);
    xcTextFile_xWriteLineNL(uVar2,uVar3);
    xcTextFile_xWriteNL();
    uVar3 = 0xffffffff;
    uVar2 = xcText_xGet(0xce,1);
    xcTextFile_xWriteLineNL(uVar2,uVar3);
    uVar3 = 0xffffffff;
    uVar2 = xcText_xGet(0xce,2);
    xcTextFile_xWriteLineNL(uVar2,uVar3);
    xcTextFile_xWriteNL();
    xcTextFile_xWriteLineNL(&DAT_0056077f + param_1 * 0x20,0xffffffff);
    xcTextFile_xWriteLineNL(&DAT_0056087f + param_1 * 0x40,0xffffffff);
    xcTextFile_xWriteNL();
    uVar3 = 0xffffffff;
    uVar2 = xcText_xGet(0xce,3);
    xcTextFile_xWriteLineNL(uVar2,uVar3);
    xcTextFile_xWriteNL();
    xcTextFile_xWriteLineNL(local_174,0xffffffff);
    xcFile_xClose();
  }
  xcDisplay_xOpenDialog
            (0x4b,emlmsgEvent,emlmsgLegal,emlmsgCursor,emlmsgPrePost,0,0xffffffff,0xffffffff,
             0xffffffff,0);
  xSetStrv(5,&DAT_0056077f + param_1 * 0x20);
  xSetStrv(6,&DAT_0056087f + param_1 * 0x40);
  xSetStrv(8,local_174);
  xSetStrv(10,local_1c4);
  draw_emlmsg(1);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  local_8 = 0xffffffff;
  compiler_unwind_openEmlmsg_xcTextFile_dtor_state0();
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004822dc | compiler_unwind_openEmlmsg_xcTextFile_dtor_state0 | decompiled */
void compiler_unwind_openEmlmsg_xcTextFile_dtor_state0(void)

{
  xcTextFile_dtor();
  return;
}

/* 004822f0 | emlmsgEvent | decompiled */
uint emlmsgEvent(short *param_1)

{
  uint uVar1;
  undefined1 local_60 [32];
  undefined1 local_40 [64];
  
  uVar1 = (int)*param_1 - 3;
  switch(*param_1) {
  case 3:
    if (*(int *)(param_1 + 2) == 2) {
      xcDisplay_xCloseDialog();
      uVar1 = openStartup();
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

/* 004823c0 | emlmsgLegal | decompiled */
void emlmsgLegal(void)

{
  xSetButton(2,0);
  xcDisplay_xRefresh();
  return;
}

/* 004823e0 | emlmsgCursor | decompiled */
void emlmsgCursor(undefined4 param_1,undefined4 param_2)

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

/* 004824f0 | emlmsgPrePost | decompiled */
void emlmsgPrePost(short param_1)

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

/* 00482530 | draw_emlmsg | decompiled */
void draw_emlmsg(void)

{
  return;
}

/* 00482540 | makeEmailFilename | decompiled */
void makeEmailFilename(short param_1,short param_2,char *param_3)

{
  sprintf(param_3,s__s_P_d_T_d_004fd8e8,&DAT_00560776,param_1 + 1,(int)param_2);
  return;
}

/* 00482570 | openEOG | decompiled */
void openEOG(void)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  short sVar4;
  ushort uVar5;
  int iVar6;
  undefined4 uVar7;
  short sVar8;
  short sVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  short local_2;
  
  sVar8 = 0;
  local_2 = 0;
  sVar9 = 0;
  DAT_00571758 = 0;
  DAT_00571760 = '\x01';
  DAT_0053c38c._2_1_ = DAT_0053c38c._2_1_ | 6;
  DAT_0057175c = '\0';
  sVar4 = xCommPlayerNumber();
  if (1 < sVar4) {
    sVar4 = 0;
    bVar2 = false;
    bVar3 = false;
    do {
      iVar6 = (int)sVar4;
      iVar10 = iVar6 * 0x1f8;
      if ((&DAT_00536b31)[iVar10] != '\0') {
        if (((&DAT_00536c12)[iVar6 * 0xfc] == -1) &&
           (uVar5 = xCommMyNumber(), uVar5 == (byte)(&DAT_00536b33)[iVar10])) {
          bVar2 = true;
        }
        if ((((&DAT_00536b31)[iVar10] != '\0') && ((&DAT_00536c12)[iVar6 * 0xfc] == -1)) &&
           (uVar5 = xCommMyNumber(), uVar5 != (byte)(&DAT_00536b33)[iVar10])) {
          bVar3 = true;
        }
      }
      sVar4 = sVar4 + 1;
    } while (sVar4 < 8);
    if ((!bVar2) && (bVar3)) {
      return;
    }
  }
  sVar4 = 0;
  do {
    iVar10 = (int)sVar4;
    iVar6 = iVar10 * 0x1f8;
    cVar1 = (&DAT_00536b30)[iVar6];
    if (cVar1 == '\0') {
LAB_00482689:
      if ((cVar1 != '\0') && ((&DAT_00536c12)[iVar10 * 0xfc] == -1)) {
        local_2 = local_2 + 1;
      }
    }
    else {
      if ((&DAT_00536b31)[iVar6] != '\0') {
        sVar8 = sVar8 + 1;
      }
      if (cVar1 != '\0') {
        if (((&DAT_00536b31)[iVar6] != '\0') && ((&DAT_00536c12)[iVar10 * 0xfc] == -1)) {
          sVar9 = sVar9 + 1;
        }
        goto LAB_00482689;
      }
    }
    sVar4 = sVar4 + 1;
  } while (sVar4 < 8);
  if (1 < sVar8) {
    DAT_00571758 = 1;
  }
  if ((sVar9 < 1) && (0 < local_2)) {
    DAT_00571760 = '\0';
  }
  sVar4 = cTurn_GameElapsed();
  if (sVar4 != 0) {
    DAT_0057175c = '\x01';
  }
  if ((((&DAT_00536c12)[DAT_00537ce8 * 0xfc] != -1) && (0 < sVar9)) && (DAT_0057175c == '\0')) {
    return;
  }
  DAT_0056075d = 0;
  DAT_0056075e = 1;
  stopMusic();
  if (((DAT_00571760 == '\0') || (DAT_0057175c != '\0')) || (sVar9 < 1)) {
    if (DAT_00571760 == '\0') {
LAB_00482745:
      if (DAT_0057175c != '\0') goto LAB_00482753;
    }
    else if ((DAT_0057175c != '\0') || (0 < sVar9)) {
      if (DAT_00571760 != '\0') goto LAB_00482753;
      goto LAB_00482745;
    }
    uVar14 = 0x11;
  }
  else {
    uVar14 = 0x10;
  }
  openTalkingHead(uVar14);
LAB_00482753:
  playMusic(4,0xffffffff,0);
  xcDisplay_xOpenDialog
            (0x2b,eogEvent,eogLegal,eogCursor,eogPrePost,eogDraw,0xffffffff,0xffffffff,0xffffffff,0)
  ;
  draw_eog(1);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  if (((DAT_0053c38c._3_1_ & 1) != 0) && (DAT_0057175c != '\0')) {
    uVar15 = 0;
    uVar13 = 0;
    uVar12 = 0;
    uVar11 = 0;
    uVar14 = xcText_xGet(0xd7,0);
    uVar7 = xcText_xGet(0xd6,0);
    openMessage(uVar7,uVar14,uVar11,uVar12,uVar13,uVar15);
  }
  return;
}

/* 00482800 | eogEvent | decompiled */
uint eogEvent(short *param_1)

{
  uint uVar1;
  undefined1 local_60 [32];
  undefined1 local_40 [64];
  
  uVar1 = (int)*param_1 - 3;
  switch(*param_1) {
  case 3:
    if (*(int *)(param_1 + 2) == 3) {
      xcDisplay_xCloseDialog();
      uVar1 = xCommPlayerNumber();
      if (1 < (short)uVar1) {
        ccTurnSyncDone();
        uVar1 = ccNewGame();
        return uVar1 & 0xffff0000;
      }
      if (DAT_0057175c != '\0') {
        uVar1 = ccNewGame();
        return uVar1 & 0xffff0000;
      }
      if (DAT_00571760 == '\0') {
        if (DAT_00561ecc == '\0') {
          cTurn_SetLock(1);
          uVar1 = doNewGame();
          return uVar1 & 0xffff0000;
        }
        if (DAT_00561ecc != '\0') {
          uVar1 = openCampn(6);
          return uVar1 & 0xffff0000;
        }
      }
      if (DAT_00571760 != '\0') {
        if (DAT_00561ecc == '\0') {
          uVar1 = cTurn_SetLock(1);
          return uVar1 & 0xffff0000;
        }
        if ((DAT_00571760 != '\0') && (DAT_00561ecc != '\0')) {
          uVar1 = openCampn(5);
          return uVar1 & 0xffff0000;
        }
      }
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

/* 004829a0 | eogLegal | decompiled */
void eogLegal(void)

{
  bool bVar1;
  bool bVar2;
  ushort uVar3;
  int iVar4;
  short sVar5;
  undefined4 uVar6;
  
  bVar1 = false;
  sVar5 = 0;
  bVar2 = false;
  do {
    iVar4 = (int)sVar5;
    if ((&DAT_00536b31)[iVar4 * 0x1f8] != '\0') {
      if (((&DAT_00536c12)[iVar4 * 0xfc] == -1) && ((&DAT_00536b33)[iVar4 * 0x1f8] == '\0')) {
        bVar1 = true;
      }
      if (((&DAT_00536b31)[iVar4 * 0x1f8] != '\0') && ((&DAT_00536c12)[iVar4 * 0xfc] == -1)) {
        uVar3 = xCommMyNumber();
        if (uVar3 == (byte)(&DAT_00536b33)[iVar4 * 0x1f8]) {
          bVar2 = true;
        }
      }
    }
    sVar5 = sVar5 + 1;
  } while (sVar5 < 8);
  sVar5 = xCommMyNumber();
  if ((sVar5 == 0) || ((!bVar1 && (bVar2)))) {
    uVar6 = 0;
  }
  else {
    uVar6 = 2;
  }
  xSetButton(3,uVar6);
  xcDisplay_xRefresh();
  return;
}

/* 00482a50 | eogCursor | decompiled */
void eogCursor(undefined4 param_1,undefined4 param_2)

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

/* 00482b60 | eogPrePost | decompiled */
void eogPrePost(short param_1)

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

/* 00482ba0 | eogDraw | decompiled */
void eogDraw(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (param_1 == 4) {
    if (DAT_0057175c != '\0') {
      drawSideList(param_2,param_3);
      return;
    }
    if (DAT_00571760 != '\0') {
      drawFrame200_ImageId(0xc5,(short)param_2 + 0x15,(short)param_3 + 3);
      return;
    }
    drawFrame200_ImageId(0xc6,(short)param_2 + 0x15,(short)param_3 + 3);
  }
  return;
}

/* 00482c10 | draw_eog | decompiled */
void draw_eog(void)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (DAT_0057175c == '\0') {
    if (DAT_00571760 == '\0') {
      uVar2 = xcText_xGet(0xd4,0);
      xSetStrv(1,uVar2);
      uVar2 = xcText_xGet(0xd4,1);
      xSetStrv(2,uVar2);
      return;
    }
    uVar2 = xcText_xGet(0xd3,0);
    xSetStrv(1,uVar2);
    if (DAT_00571758 != '\0') {
      uVar2 = xcText_xGet(0xd3,1);
      xSetStrv(2,uVar2);
      return;
    }
    uVar2 = xcText_xGet(0xd3,2);
    xSetStrv(2,uVar2);
    return;
  }
  uVar2 = xcText_xGet(0xd5,0);
  xSetStrv(1,uVar2);
  if (DAT_00560e4e == 1) {
    iVar3 = DAT_00560e50 * 10;
    uVar2 = xcText_xGet(0xd5,1);
    xSetStrvf(2,uVar2,iVar3);
    return;
  }
  sVar1 = cTurn_GetCurrentTurn();
  if (sVar1 == 2) {
    sVar1 = cTurn_GetCurrentTurn();
    iVar3 = sVar1 + -1;
    uVar2 = xcText_xGet(0xd5,2);
    xSetStrvf(2,uVar2,iVar3);
    return;
  }
  sVar1 = cTurn_GetCurrentTurn();
  iVar3 = sVar1 + -1;
  uVar2 = xcText_xGet(0xd5,3);
  xSetStrvf(2,uVar2,iVar3);
  return;
}

/* 00482d70 | drawSideList | decompiled */
void drawSideList(short param_1,short param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  char *pcVar5;
  undefined2 extraout_var;
  undefined1 *puVar6;
  uint uVar7;
  uint uVar8;
  short sVar9;
  short sVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  short sVar14;
  int iVar15;
  undefined4 *unaff_FS_OFFSET;
  int aiStackY_20084 [16393];
  short asStackY_10060 [7];
  short asStackY_10052 [8];
  short asStackY_10042 [13];
  short asStackY_10028 [32396];
  undefined4 uVar16;
  undefined4 uVar17;
  char local_1d0 [256];
  char local_d0 [76];
  int local_84 [9];
  short asStack_60 [7];
  short asStack_52 [8];
  short asStack_42 [9];
  int local_30;
  int local_2c;
  short asStack_28 [8];
  undefined4 local_18;
  short local_14;
  short local_12;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00483591;
  *unaff_FS_OFFSET = &local_10;
  sVar14 = 0;
  recalcNumCities();
  recalcWinning();
  local_12 = 0;
  do {
    if (((&DAT_00536b31)[sVar14 * 0x1f8] != '\0') && ((&DAT_00536b30)[sVar14 * 0x1f8] != '\0')) {
      iVar2 = (int)local_12;
      local_12 = local_12 + 1;
      asStack_28[iVar2] = sVar14;
    }
    sVar14 = sVar14 + 1;
  } while (sVar14 < 8);
  local_18 = (int)DAT_00560e52;
  switch((int)DAT_00560e52) {
  case 0:
  case 2:
    sVar14 = 1;
    sVar9 = sVar14;
    if (1 < local_12) {
joined_r0x00482e03:
      do {
        if (0 < sVar14) {
          sVar10 = asStack_28[sVar14];
          if ((short)(&DAT_005643c8)[asStack_28[sVar14 + -1]] < (short)(&DAT_005643c8)[sVar10]) {
            asStack_28[sVar14] = asStack_28[sVar14 + -1];
            asStack_28[sVar14 + -1] = sVar10;
            sVar14 = sVar14 + -1;
            goto joined_r0x00482e03;
          }
        }
        sVar14 = sVar9 + 1;
        sVar9 = sVar14;
      } while (sVar14 < local_12);
    }
    break;
  case 1:
    sVar14 = 1;
    sVar9 = sVar14;
    if (1 < local_12) {
joined_r0x00482e65:
      do {
        if (0 < sVar14) {
          sVar10 = asStack_28[sVar14];
          if ((short)(&DAT_00536b20)[asStack_28[sVar14 + -1]] < (short)(&DAT_00536b20)[sVar10]) {
            asStack_28[sVar14] = asStack_28[sVar14 + -1];
            asStack_28[sVar14 + -1] = sVar10;
            sVar14 = sVar14 + -1;
            goto joined_r0x00482e65;
          }
        }
        sVar14 = sVar9 + 1;
        sVar9 = sVar14;
      } while (sVar14 < local_12);
    }
    break;
  case 3:
    local_14 = 1;
    sVar14 = local_14;
    if (1 < local_12) {
joined_r0x00482ec4:
      do {
        if (0 < sVar14) {
          sVar9 = asStack_28[sVar14];
          if ((int)(&DAT_00536c14)[asStack_28[sVar14 + -1] * 0x7e] <
              (int)(&DAT_00536c14)[sVar9 * 0x7e]) {
            asStack_28[sVar14] = asStack_28[sVar14 + -1];
            asStack_28[sVar14 + -1] = sVar9;
            sVar14 = sVar14 + -1;
            goto joined_r0x00482ec4;
          }
        }
        local_14 = local_14 + 1;
        sVar14 = local_14;
      } while (local_14 < local_12);
    }
  }
  sVar14 = 0;
  if (0 < local_12) {
    do {
      sVar10 = sVar14 + 1;
      iVar2 = (int)asStack_28[sVar14];
      asStack_60[sVar14] = sVar10;
      sVar9 = (&DAT_00536b20)[iVar2];
      asStack_42[sVar14 + 1] = (&DAT_005643c8)[iVar2];
      asStack_52[sVar14 + 1] = sVar9;
      sVar9 = local_12;
      local_84[sVar14 + 1] = (&DAT_00536c14)[iVar2 * 0x7e];
      sVar14 = sVar10;
    } while (sVar10 < sVar9);
  }
  sVar14 = 1;
  if (1 < local_12) {
    do {
      switch(local_18) {
      case 0:
      case 2:
        if (asStack_42[sVar14] == asStack_42[sVar14 + 1]) {
          asStack_60[sVar14] = -1;
        }
        break;
      case 1:
        if (asStack_52[sVar14] == asStack_52[sVar14 + 1]) {
          asStack_60[sVar14] = -1;
        }
        break;
      case 3:
        if (local_84[sVar14] == local_84[sVar14 + 1]) {
          asStack_60[sVar14] = -1;
        }
      }
      sVar14 = sVar14 + 1;
    } while (sVar14 < local_12);
  }
  xSetFont(1,0xf,10,0,1);
  iVar2 = (int)(short)(param_2 + 5);
  local_30 = (int)(short)(param_1 + 0x1e);
  uVar3 = xcText_xGet(0xd8,0);
  xStringL(local_30,iVar2,uVar3);
  local_2c = (int)(short)(param_1 + 0x8c);
  uVar3 = xcText_xGet(0xd8,1);
  xStringC(local_2c,iVar2,uVar3);
  uVar3 = xcText_xGet(0xd8,2);
  xStringC((int)(short)(param_1 + 0xb9),iVar2,uVar3);
  local_84[0] = (int)(short)(param_1 + 0xe6);
  uVar3 = xcText_xGet(0xd8,3);
  xStringC(local_84[0],iVar2,uVar3);
  local_18 = CONCAT22(param_2 + 0x23,(undefined2)local_18);
  local_14 = 0;
  if (0 < local_12) {
    do {
      iVar2 = (int)local_14;
      sVar14 = asStack_60[iVar2];
      if (0 < sVar14) {
        xSetFont(1,0xf,10,0,1);
        sprintf(local_1d0,&DAT_004f9090,(int)sVar14);
        xStringC((int)(short)(param_1 + 10),(int)local_18._2_2_,local_1d0);
      }
      iVar15 = (int)local_18._2_2_;
      iVar12 = (int)asStack_28[iVar2];
      xDrawImageData(iVar12 + 0x69,local_30,iVar15);
      xSetFont(1,CONCAT22((short)((uint)(iVar12 * 0x3f) >> 0x10),
                          *(undefined2 *)(&DAT_00536c1e + iVar12 * 0x1f8)),
               CONCAT22(extraout_var,*(undefined2 *)(&DAT_00536c20 + iVar12 * 0x1f8)),0,1);
      xStringL((int)(short)(param_1 + 0x32),iVar15,&DAT_00536b34 + iVar12 * 0x7e);
      xSetFont(1,0xf,10,0,1);
      sprintf(local_1d0,&DAT_004f9090,(int)asStack_42[iVar2 + 1]);
      xStringC(local_2c,iVar15,local_1d0);
      xSetFont(1,0xf,10,0,1);
      sprintf(local_1d0,&DAT_004f9090,(int)asStack_52[iVar2 + 1]);
      xStringC((int)(short)(param_1 + 0xb9),iVar15,local_1d0);
      xSetFont(1,0xf,10,0,1);
      sprintf(local_1d0,&DAT_004f90ec,local_84[iVar2 + 1]);
      xStringC(local_84[0],iVar15,local_1d0);
      local_14 = local_14 + 1;
      local_18 = CONCAT22(local_18._2_2_ + 0x1e,(undefined2)local_18);
    } while (local_14 < local_12);
  }
  if ((DAT_0053c38c._3_1_ & 1) != 0) {
    sVar14 = 0;
    xcTextFile_ctor(0,1,0,0x50);
    uVar17 = 0;
    uVar16 = 2;
    local_8 = 0;
    uVar3 = xcText_xGet(0xd7,0);
    iVar2 = xcFile_xOpen_char_Ptr_short_long(uVar3,uVar16,uVar17);
    if (iVar2 != 0) {
      uVar16 = 0xffffffff;
      uVar3 = xcText_xGet(0xd9,0);
      xcTextFile_xWriteLineNL(uVar3,uVar16);
      uVar16 = 0xffffffff;
      uVar3 = xcText_xGet(0xd9,1);
      xcTextFile_xWriteLineNL(uVar3,uVar16);
      uVar16 = 0xffffffff;
      uVar3 = xcText_xGet(0xd9,2);
      xcTextFile_xWriteLineNL(uVar3,uVar16);
      xcTextFile_xWriteLineNL(&DAT_004f90bc,0xffffffff);
      if (0 < local_12) {
        do {
          pcVar4 = &DAT_0056087f + asStack_28[sVar14] * 0x40;
          if (*pcVar4 != '\0') {
            puVar6 = &DAT_0056077f + asStack_28[sVar14] * 0x20;
            pcVar5 = (char *)xcText_xGet(0xd9,3);
            sprintf(local_1d0,pcVar5,puVar6,pcVar4);
            xcTextFile_xWriteLineNL(local_1d0,0xffffffff);
          }
          sVar14 = sVar14 + 1;
        } while (sVar14 < local_12);
      }
      xcTextFile_xWriteLineNL(&DAT_004f90bc,0xffffffff);
      xcTextFile_xWriteLineNL(&DAT_004f90bc,0xffffffff);
      if (DAT_00560e4e == 1) {
        iVar2 = DAT_00560e50 * 10;
        pcVar4 = (char *)xcText_xGet(0xd5,1);
      }
      else {
        iVar2 = (int)DAT_00560e50;
        if (DAT_00560e50 == 1) {
          uVar3 = 2;
        }
        else {
          uVar3 = 3;
        }
        pcVar4 = (char *)xcText_xGet(0xd5,uVar3);
      }
      sprintf(local_1d0,pcVar4,iVar2);
      xcTextFile_xWriteLineNL(local_1d0,0xffffffff);
      xcTextFile_xWriteLineNL(&DAT_004f90bc,0xffffffff);
      local_14 = 0;
      if (0 < local_12) {
        do {
          iVar12 = (int)local_14;
          iVar2 = (int)asStack_28[iVar12];
          local_18 = iVar2 * 0x1f8;
          if ((&DAT_00536c12)[iVar2 * 0xfc] == -1) {
            pcVar4 = &DAT_0056077f + iVar2 * 0x20;
          }
          else {
            pcVar4 = (char *)xcText_xGet(0xdb,0);
          }
          uVar7 = 0xffffffff;
          do {
            pcVar5 = pcVar4;
            if (uVar7 == 0) break;
            uVar7 = uVar7 - 1;
            pcVar5 = pcVar4 + 1;
            cVar1 = *pcVar4;
            pcVar4 = pcVar5;
          } while (cVar1 != '\0');
          uVar7 = ~uVar7;
          pcVar4 = pcVar5 + -uVar7;
          pcVar5 = local_d0;
          for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
            *(undefined4 *)pcVar5 = *(undefined4 *)pcVar4;
            pcVar4 = pcVar4 + 4;
            pcVar5 = pcVar5 + 4;
          }
          for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
            *pcVar5 = *pcVar4;
            pcVar4 = pcVar4 + 1;
            pcVar5 = pcVar5 + 1;
          }
          iVar2 = local_84[iVar12 + 1];
          if (asStack_60[iVar12] < 1) {
            iVar15 = (int)asStack_52[iVar12 + 1];
            iVar12 = (int)asStack_42[iVar12 + 1];
            pcVar4 = local_d0;
            iVar2 = (int)&DAT_00536b34 + local_18;
            pcVar5 = (char *)xcText_xGet(0xda,1);
            sprintf(local_1d0,pcVar5,iVar2,pcVar4,iVar12,iVar15);
          }
          else {
            iVar11 = (int)asStack_52[iVar12 + 1];
            iVar13 = (int)asStack_42[iVar12 + 1];
            iVar15 = (int)asStack_60[iVar12];
            pcVar4 = local_d0;
            iVar12 = (int)&DAT_00536b34 + local_18;
            pcVar5 = (char *)xcText_xGet(0xda,0);
            sprintf(local_1d0,pcVar5,iVar15,iVar12,pcVar4,iVar13,iVar11,iVar2);
          }
          xcTextFile_xWriteLineNL(local_1d0,0xffffffff);
          local_14 = local_14 + 1;
        } while (local_14 < local_12);
      }
      xcTextFile_xWriteLineNL(&DAT_004f90bc,0xffffffff);
      xcFile_xClose();
    }
    local_8 = 0xffffffff;
    compiler_unwind_drawSideList_xcTextFile_dtor_state0();
  }
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 0048359b | compiler_unwind_drawSideList_xcTextFile_dtor_state0 | decompiled */
void compiler_unwind_drawSideList_xcTextFile_dtor_state0(void)

{
  xcTextFile_dtor();
  return;
}

/* 004835d0 | msgNotifyEOG | decompiled */
void msgNotifyEOG(void)

{
  int iVar1;
  
  iVar1 = xcDisplay_xGetCurrentView();
  if (iVar1 == 0x2e) {
    xMarkIcon(4);
    draw_eog(1);
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
    return;
  }
  return;
}

/* 00483610 | openVector | decompiled */
void openVector(void)

{
  undefined4 uVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  DAT_00571768 = 0;
  DAT_00571774 = 0;
  DAT_00571764 = 0xffff;
  DAT_0057176c = 0xffff;
  DAT_00571770 = 0xffff;
  cBigStratDisplay_Init(0,0,200,0xfa,0,1);
  cBigStratDisplay_SetMode(6,0xffffffff);
  xcDisplay_xOpenDialog
            (0x17,vectorEvent,vectorLegal,vectorCursor,vectorPrePost,vectorDraw,0xffffffff,
             0xffffffff,0xffffffff,0);
  draw_vector(1);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  recalcNumCities();
  if (((DAT_00560c22 != '\0') && ((DAT_00560c24 & 2) == 0)) &&
     (1 < (short)(&DAT_00536b20)[DAT_00537ce8])) {
    uVar4 = 0;
    DAT_00560c24 = DAT_00560c24 | 2;
    uVar3 = 1;
    pcVar2 = s_T_VECTOR_TXT_004fd8f4;
    uVar1 = xcText_xGet(0x145,7);
    openTute(uVar1,pcVar2,uVar3,uVar4);
  }
  return;
}

/* 00483710 | vectorEvent | decompiled */
uint vectorEvent(short *param_1)

{
  uint uVar1;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  short sVar2;
  ushort uVar4;
  int iVar3;
  short sVar5;
  uint unaff_EDI;
  undefined4 uVar6;
  undefined2 local_64;
  undefined2 uStack_62;
  undefined2 local_60 [16];
  undefined1 local_40 [64];
  
  uVar1 = (int)*param_1 - 3;
  uVar4 = (ushort)((uint)param_1 >> 0x10);
  switch(uVar1) {
  case 0:
    uVar1 = *(uint *)(param_1 + 2);
    if (uVar1 == 5) {
      uVar1 = xcDisplay_xCloseDialog();
      return uVar1 & 0xffff0000;
    }
    if (uVar1 != 7) {
      return uVar1 & 0xffff0000;
    }
    sVar2 = 0;
    uVar1 = 0;
    if (0 < DAT_00537e2a) {
      do {
        uVar1 = sVar2 * 0xde;
        if (((-1 < (char)(&DAT_00537f06)[uVar1]) && ((byte)(&DAT_00537ed1)[uVar1] == DAT_00537ce8))
           && ((&DAT_00537ed0)[uVar1] != '\0')) {
          ccCityVector(sVar2,0xffffffff);
          draw_vector(0);
          xcDisplay_xLegalFn();
          xcDisplay_xRefresh();
          uVar1 = xcTimer_xWait(1,0,1);
        }
        sVar2 = sVar2 + 1;
      } while (sVar2 < DAT_00537e2a);
      return uVar1 & 0xffff0000;
    }
    break;
  case 1:
    if ((*(int *)(param_1 + 2) == 3) && (-1 < DAT_00571764)) {
      cStratDisplay_ConvertLocalXY
                (CONCAT22((short)((uint)&local_64 >> 0x10),param_1[10]),param_1[0xc],&uStack_62,
                 &local_64,0,0);
      uVar1 = getNearestCityAt(CONCAT22(local_60[0],uStack_62),CONCAT22(uStack_62,local_64),
                               CONCAT22(extraout_var,DAT_00537ce8),1);
      if (DAT_00571768 == '\0') {
        if (DAT_00571764 == (short)uVar1) {
          uVar1 = DAT_00571764 * 0x25;
          if (-1 < (char)(&DAT_00537f06)[DAT_00571764 * 0xde]) {
            uVar1 = ccCityVector(CONCAT22((short)(uVar1 >> 0x10),DAT_00571764),0xffffffff);
            return uVar1 & 0xffff0000;
          }
        }
        else if ((short)(char)(&DAT_00537f06)[DAT_00571764 * 0xde] != (short)uVar1) {
          uVar1 = ccCityVector(DAT_00571764,uVar1);
          return uVar1 & 0xffff0000;
        }
      }
    }
    break;
  case 2:
    if (*(int *)(param_1 + 2) == 0x13) {
      uVar1 = xScreenCapture();
      return uVar1 & 0xffff0000;
    }
    break;
  case 7:
    uVar1 = checkCountdown();
    return uVar1 & 0xffff0000;
  case 8:
    if (*(int *)(param_1 + 2) == 3) {
      cStratDisplay_ConvertLocalXY
                (CONCAT22((short)((uint)&local_64 >> 0x10),param_1[10]),param_1[0xc],&uStack_62,
                 &local_64,0,0);
      uVar1 = getNearestCityAt(CONCAT22(local_60[0],uStack_62),CONCAT22(uStack_62,local_64),
                               CONCAT22(extraout_var_00,DAT_00537ce8),1);
      DAT_00571764 = (short)uVar1;
      if (-1 < DAT_00571764) {
        if (DAT_00571768 != '\0') {
          if (DAT_00571770 < 0) {
            DAT_00571770 = DAT_00571764;
            return uVar1 & 0xffff0000;
          }
          if (DAT_0057176c < 0) {
            if (DAT_00571770 == DAT_00571764) {
              DAT_0057176c = 0xffff;
              DAT_00571770 = 0xffff;
              return 0xffff0000;
            }
            iVar3 = (uint)uVar4 << 0x10;
            DAT_0057176c = DAT_00571764;
            if (0 < DAT_00537e2a) {
              do {
                sVar2 = (short)iVar3;
                if ((char)(&DAT_00537f06)[sVar2 * 0xde] == DAT_00571770) {
                  if (DAT_0057176c == sVar2) {
                    uVar6 = 0xffffffff;
                  }
                  else {
                    uVar6 = CONCAT22((short)((uint)(sVar2 * 0x25) >> 0x10),DAT_0057176c);
                  }
                  ccCityVector(iVar3,uVar6);
                  draw_vector(0);
                  xcDisplay_xLegalFn();
                  xcDisplay_xRefresh();
                  xcTimer_xWait(1,0,1);
                }
                iVar3 = CONCAT22((short)((uint)iVar3 >> 0x10),sVar2 + 1);
              } while ((short)(sVar2 + 1) < DAT_00537e2a);
            }
            xSetCheckbox(8,0);
            DAT_00571768 = 0;
            draw_vector(1);
            xcDisplay_xLegalFn();
            xcDisplay_xRefresh();
            DAT_0057176c = 0xffff;
            DAT_00571770 = 0xffff;
            return 0xffff0000;
          }
          DAT_0057176c = 0xffff;
          DAT_00571770 = 0xffff;
          return 0xffff0000;
        }
        if (-1 < (char)(&DAT_00537f06)[DAT_00571764 * 0xde]) {
          uVar1 = ccCityVector(uVar1,0xffffffff);
          return uVar1 & 0xffff0000;
        }
      }
    }
    break;
  case 9:
    if ((*(int *)(param_1 + 2) == 3) && (-1 < DAT_00571764)) {
      cStratDisplay_ConvertLocalXY
                (CONCAT22((short)((uint)&local_64 >> 0x10),param_1[10]),param_1[0xc],&uStack_62,
                 &local_64,0,0);
      uVar1 = getNearestCityAt(CONCAT22(local_60[0],uStack_62),CONCAT22(uStack_62,local_64),
                               CONCAT22(extraout_var_01,DAT_00537ce8),1);
      sVar2 = (short)uVar1;
      if (DAT_00571768 == '\0') {
        if (DAT_00571764 == sVar2) {
          uVar1 = DAT_00571764 * 0x25;
          if (-1 < (char)(&DAT_00537f06)[DAT_00571764 * 0xde]) {
            uVar1 = ccCityVector(CONCAT22((short)(uVar1 >> 0x10),DAT_00571764),0xffffffff);
          }
        }
        else {
          uVar1 = CONCAT22(DAT_00571764 >> 0xf,(short)(char)(&DAT_00537f06)[DAT_00571764 * 0xde]);
          if ((char)(&DAT_00537f06)[DAT_00571764 * 0xde] != sVar2) {
            uVar1 = ccCityVector((int)DAT_00571764,CONCAT22(uVar4,sVar2));
          }
        }
      }
      else if (DAT_00571764 != sVar2) {
        uVar1 = unaff_EDI & 0xffff0000;
        if (0 < DAT_00537e2a) {
          do {
            if ((char)(&DAT_00537f06)[(short)uVar1 * 0xde] == DAT_00571764) {
              ccCityVector(uVar1,CONCAT22(uVar4,sVar2));
            }
            sVar5 = (short)uVar1 + 1;
            uVar1 = CONCAT22((short)(uVar1 >> 0x10),sVar5);
          } while (sVar5 < DAT_00537e2a);
        }
        iVar3 = (uint)uVar4 << 0x10;
        DAT_00571764 = sVar2;
        if (0 < DAT_00537e2a) {
          do {
            sVar2 = (short)iVar3;
            if ((char)(&DAT_00537f06)[sVar2 * 0xde] == sVar2) {
              ccCityVector(iVar3,0xffffffff);
            }
            iVar3 = CONCAT22((short)((uint)iVar3 >> 0x10),sVar2 + 1);
          } while ((short)(sVar2 + 1) < DAT_00537e2a);
        }
        cBigStratDisplay_ForceMode(6,0xffffffff);
        xMarkIcon(2);
        uVar1 = xcDisplay_xRefresh();
      }
      DAT_00571764 = 0xffff;
      return uVar1 & 0xffff0000;
    }
    break;
  case 0xb:
    xcDisplay_xGetViewObj(*(undefined4 *)(param_1 + 2));
    xcButton_xGetHelp(local_60,local_40);
    uVar1 = openHelp(local_60,local_40,*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8));
    return uVar1 & 0xffff0000;
  case 0xe:
    if (*(int *)(param_1 + 2) == 8) {
      DAT_00571768 = *(int *)(param_1 + 4) != 0;
      draw_vector(1);
      xcDisplay_xLegalFn();
      uVar1 = xcDisplay_xRefresh();
    }
  }
  return uVar1 & 0xffff0000;
}

/* 00483d20 | vectorLegal | decompiled */
void vectorLegal(void)

{
  short sVar1;
  short sVar2;
  undefined4 uVar3;
  
  sVar1 = 0;
  sVar2 = 0;
  if (0 < DAT_00537e2a) {
    do {
      if (-1 < (char)(&DAT_00537f06)[sVar1 * 0xde]) {
        sVar2 = sVar2 + 1;
      }
      sVar1 = sVar1 + 1;
    } while (sVar1 < DAT_00537e2a);
  }
  xEnableButton(3);
  xSetButton(3,0);
  uVar3 = 0;
  if (sVar2 < 1) {
    uVar3 = 2;
  }
  xSetButton(8,uVar3);
  xSetButton(7,uVar3);
  xSetButton(5,0);
  xcDisplay_xRefresh();
  return;
}

/* 00483db0 | vectorCursor | decompiled */
void vectorCursor(undefined4 param_1,undefined4 param_2)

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

/* 00483ec0 | vectorPrePost | decompiled */
void vectorPrePost(short param_1)

{
  if (param_1 == 2) {
    xcDisplay_xDropShadow();
    return;
  }
  if (param_1 != 4) {
    if (param_1 != 6) {
      return;
    }
    if (DAT_00571774 != '\0') {
      msgNotifyVector(0);
    }
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
    return;
  }
  return;
}

/* 00483f10 | vectorDraw | decompiled */
void vectorDraw(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (param_1 == 2) {
    cBigStratDisplay_Redraw(0,param_2,param_3);
  }
  return;
}

/* 00483f30 | draw_vector | decompiled */
void draw_vector(int param_1)

{
  if (param_1 != 0) {
    if (DAT_00571768 == '\0') {
      xSetDocFile(4,s_DATA_VECTOR_TXT_004fd918,0);
      xMarkIcon(2);
      return;
    }
    xSetDocFile(4,s_DATA_VMOVEALL_TXT_004fd904,0);
  }
  xMarkIcon(2);
  return;
}

/* 00483f80 | msgCityVector | decompiled */
void msgCityVector(short param_1,undefined1 param_2)

{
  int iVar1;
  
  (&DAT_00537f06)[param_1 * 0xde] = param_2;
  iVar1 = xcDisplay_xGetCurrentView();
  if ((iVar1 == 0x1a) && ((byte)(&DAT_00537ed1)[param_1 * 0xde] == DAT_00537ce8)) {
    cBigStratDisplay_ForceMode(6,0xffffffff);
    xMarkIcon(2);
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
  }
  return;
}

/* 00484000 | msgNotifyVector | decompiled */
void msgNotifyVector(void)

{
  int iVar1;
  
  DAT_00571774 = 1;
  iVar1 = xcDisplay_xGetCurrentView();
  if (iVar1 == 0x1a) {
    DAT_00571774 = 0;
    cBigStratDisplay_ForceMode(6,0xffffffff);
    xMarkIcon(2);
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
    return;
  }
  return;
}

/* 00484050 | openScnitem | decompiled */
void openScnitem(void)

{
  xcDisplay_xOpenDialog
            (0x69,scnitemEvent,scnitemLegal,scnitemCursor,scnitemPrePost,scnitemDraw,0xffffffff,
             0xffffffff,0xffffffff,1);
  draw_scnitem(1);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  return;
}

/* 004840a0 | scnitemEvent | decompiled */
uint scnitemEvent(short *param_1)

{
  uint uVar1;
  undefined4 local_68;
  undefined4 local_64;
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
    return uVar1 & 0xffff0000;
  case 0x15:
    local_64 = *(undefined4 *)(param_1 + 6);
    local_68 = *(undefined4 *)(param_1 + 8);
    xcDisplay_xModifyForOffsetNeg_int_Ptr_int_Ptr(&local_64,&local_68);
    uVar1 = openIteminf(*(undefined4 *)(param_1 + 4),local_64,local_68);
  }
  return uVar1 & 0xffff0000;
}

/* 004841c0 | scnitemLegal | decompiled */
void scnitemLegal(void)

{
  xSetButton(2,0);
  xcDisplay_xRefresh();
  return;
}

/* 004841e0 | scnitemCursor | decompiled */
void scnitemCursor(undefined4 param_1,undefined4 param_2)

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

/* 004842f0 | scnitemPrePost | decompiled */
void scnitemPrePost(short param_1)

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

/* 00484330 | scnitemDraw | decompiled */
void scnitemDraw(int param_1,int param_2,int param_3,int param_4)

{
  short sVar1;
  undefined4 uVar2;
  undefined1 local_40 [64];
  
  if (param_1 == 4) {
    xTransScr(0x53,(int)(short)((byte)(&DAT_0055cc24)[param_4 * 0xd8] >> 2 & 7) << 5,
              (int)((short)(ushort)((byte)(&DAT_0055cc24)[param_4 * 0xd8] >> 2) >> 3) << 5,0x20,0x20
              ,param_2,param_3);
    param_3 = param_3 + 9;
    xSetFont(1,0xf,0,0,0);
    xStringL(param_2 + 0x24,param_3,&DAT_0055cb74 + param_4 * 0xd8);
    sVar1 = getItemValue(param_4);
    xSetFont(1,0xd,0,0,0);
    uVar2 = goldString((int)sVar1);
    xStringL(param_2 + 0xc0,param_3,uVar2);
    getPowerName(&DAT_0055cc2c + param_4 * 0x6c,1,local_40);
    xSetFont(1,0x56,0,0,0);
    xStringL(param_2 + 0xf7,param_3,local_40);
    if ((&DAT_0055cc3c)[param_4 * 0x6c] != 0) {
      getPowerName(&DAT_0055cc3c + param_4 * 0x6c,1,local_40);
      xSetFont(1,0x56,0,0,0);
      xStringL(param_2 + 0x160,param_3,local_40);
    }
  }
  return;
}

/* 00484490 | draw_scnitem | decompiled */
void draw_scnitem(int param_1)

{
  int *piVar1;
  undefined2 extraout_var;
  int iVar2;
  undefined4 uVar3;
  
  if (param_1 != 0) {
    piVar1 = (int *)xcDisplay_xGetViewObj(4);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))();
      xcListboxGfx_xAddDataList(CONCAT22(extraout_var,DAT_0055cb72));
    }
    iVar2 = (int)DAT_0055cb72;
    if (DAT_0055cb72 == 1) {
      uVar3 = xcText_xGet(0x127,0);
      xSetStrvf(3,uVar3,iVar2);
      return;
    }
    uVar3 = xcText_xGet(0x127,1);
    xSetStrvf(3,uVar3);
  }
  return;
}

/* 00484510 | openHstkinf | decompiled */
void openHstkinf(short param_1,short param_2,short param_3)

{
  short sVar1;
  int local_8;
  int local_4;
  
  local_4 = -1;
  local_8 = -1;
  sVar1 = cTurn_GetCurrentPlayer();
  DAT_0057177c = 0;
  DAT_00571780 = param_3;
  if (((byte)(&DAT_0054fe5e)[(short)(&DAT_00571788)[param_3] * 0xe] & 0x1f) == 0x10) {
    xSetBmapName(0x2e,&DAT_00545299 +
                      (uint)(((&DAT_00556bb2)
                              [(uint)(((&DAT_0054fe62)[(short)(&DAT_00571788)[param_3] * 0xe] &
                                      0x3f00) >> 8) * 0xb8] & 0x20) >> 5) * 9 +
                      ((uint)((byte)(&DAT_00556bb2)
                                    [(uint)(((&DAT_0054fe62)[(short)(&DAT_00571788)[param_3] * 0xe]
                                            & 0x3f00) >> 8) * 0xb8] >> 6) + sVar1 * 4) * 0x564,4);
    DAT_00571778 = 0;
    if ((-1 < param_1) && (-1 < param_2)) {
      xGetDialogCentreCoords(0x22,(int)param_1,(int)param_2,&local_4,&local_8);
    }
    xcDisplay_xOpenDialog
              (0x22,hstkinfEvent,hstkinfLegal,hstkinfCursor,hstkinfPrePost,hstkinfDraw,local_4,
               local_8,0xffffffff,0);
    local_4 = (int)param_1;
    local_8 = (int)param_2;
    xcDisplay_xModifyForOffsetNeg_int_Ptr_int_Ptr(&local_4,&local_8);
    draw_hstkinf(1,local_4,local_8);
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
  }
  return;
}

/* 00484690 | hstkinfEvent | decompiled */
uint hstkinfEvent(short *param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uVar1 = (int)*param_1 - 1;
  switch(*param_1) {
  case 1:
    DAT_00571778 = 1;
    uVar1 = draw_hstkinf(0,*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8));
    return uVar1 & 0xffff0000;
  case 4:
    DAT_00571778 = 1;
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
    uVar1 = Hstkinf_doAction(*(undefined4 *)(param_1 + 2));
    return uVar1 & 0xffff0000;
  case 0x13:
  case 0x14:
    if (*(int *)(param_1 + 2) != 0) goto switchD_004846ad_caseD_2;
  case 0xf:
    uStack_4 = *(undefined4 *)(param_1 + 6);
    uStack_8 = *(undefined4 *)(param_1 + 8);
    xcDisplay_xModifyForOffsetNeg_int_Ptr_int_Ptr(&uStack_4,&uStack_8);
    uVar1 = xGetButtonAt(uStack_4,uStack_8,2);
    if (DAT_00571778 != '\0') {
      iVar2 = xcDisplay_xGetViewObj(uVar1);
      if (iVar2 == 0) {
        uVar1 = xcDisplay_xCloseDialog();
        return uVar1 & 0xffff0000;
      }
      if (*(short *)(iVar2 + 0x2c) == 2) {
        uVar1 = xcDisplay_xCloseDialog();
        return uVar1 & 0xffff0000;
      }
      uVar1 = Hstkinf_doAction(uVar1);
      return uVar1 & 0xffff0000;
    }
    DAT_00571778 = '\x01';
  default:
switchD_004846ad_caseD_2:
    return uVar1 & 0xffff0000;
  }
}

/* 00484820 | hstkinfLegal | decompiled */
void hstkinfLegal(void)

{
  char local_8;
  char local_7;
  char local_6;
  char local_5;
  char local_4;
  char local_3;
  
  getPossibleStackinfCommands(&local_8);
  xSetButton(0x10,-(uint)(local_8 == '\0') & 0xffff0002);
  xSetButton(0x13,-(uint)(local_7 == '\0') & 0xffff0002);
  xSetButton(0x14,-(uint)(local_6 == '\0') & 0xffff0002);
  xSetButton(0x11,-(uint)(local_5 == '\0') & 0xffff0002);
  xSetButton(0x12,-(uint)(local_4 == '\0') & 0xffff0002);
  xSetButton(0x15,-(uint)(local_3 == '\0') & 0xffff0002);
  xcDisplay_xRefresh();
  return;
}

/* 004848d0 | hstkinfCursor | decompiled */
void hstkinfCursor(undefined4 param_1,undefined4 param_2)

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
      if (iVar2 != DAT_0057177c) {
        if (DAT_0057177c != 0) {
          xMarkButton(DAT_0057177c);
        }
        if ((iVar2 < 0x10) || (0x15 < iVar2)) {
          xMarkButton(DAT_0057177c);
          DAT_0057177c = 0;
          puVar3 = &DAT_004f90bc;
        }
        else {
          DAT_0057177c = iVar2;
          xMarkButton(iVar2);
          xcDisplay_xGetViewObj(DAT_0057177c);
          xcButton_xGetHelp(local_20,local_60);
          xSetStrvColor(0x18,0xf,10,0xffffffff);
          puVar3 = local_60;
        }
        xSetStrv(0x18,puVar3);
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
    if (DAT_0057177c != 0) {
      xMarkButton(DAT_0057177c);
      DAT_0057177c = 0;
      xSetStrv(0x18,&DAT_004f90bc);
      xcDisplay_xRefresh();
    }
    if (iVar2 != 0) {
      xcDisplay_xGetViewObj(iVar2);
      xcButton_xGetHelp(local_20,local_60);
      xSetStrvColor(0x18,0x90,10,0xffffffff);
      xSetStrv(0x18,local_60);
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

/* 00484b40 | hstkinfPrePost | decompiled */
void hstkinfPrePost(short param_1)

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

/* 00484b80 | hstkinfDraw | decompiled */
void hstkinfDraw(int param_1,undefined4 param_2,undefined4 param_3)

{
  ushort uVar1;
  int iVar2;
  undefined2 uVar5;
  uint uVar3;
  int iVar4;
  short sVar6;
  int iVar7;
  undefined2 uVar8;
  uint unaff_ESI;
  undefined2 uVar9;
  undefined1 auStack_c [3];
  char cStack_9;
  char cStack_8;
  
  iVar2 = (int)(short)(&DAT_00571788)[DAT_00571780];
  uVar3 = unaff_ESI & 0xffff0000;
  uVar9 = 0;
  uVar1 = (&DAT_0054fe62)[iVar2 * 0xe];
  findArmyStats((&DAT_00571788)[DAT_00571780],0,auStack_c);
  sVar6 = 0;
  iVar4 = (short)((uVar1 & 0x3f00) >> 8) * 0xb8;
  do {
    iVar7 = sVar6 * 0x10;
    if (*(short *)(&DAT_00556bc6 + iVar7 + iVar4) == 1) {
      uVar9 = *(undefined2 *)(&DAT_00556bc8 + iVar4 + iVar7);
    }
    if (*(short *)(&DAT_00556bc6 + iVar7 + iVar4) == 3) {
      uVar3 = CONCAT22((short)(uVar3 >> 0x10),*(undefined2 *)(&DAT_00556bc8 + iVar4 + iVar7));
    }
    sVar6 = sVar6 + 1;
  } while (sVar6 < 10);
  uVar5 = (undefined2)((uint)(param_1 + -1) >> 0x10);
  uVar8 = (undefined2)((uint)iVar7 >> 0x10);
  switch(param_1 + -1) {
  case 0:
    drawFrame128_ImageId(0x3f,param_2,param_3);
    return;
  case 6:
    drawNumberBox(param_2,param_3,CONCAT22(uVar5,(ushort)(&DAT_0054fe5e)[iVar2 * 0xe] >> 0xd),0,0,1)
    ;
    return;
  case 7:
    iVar4 = (uint)((ushort)(&DAT_0054fe5e)[iVar2 * 0xe] >> 0xd) - (int)(short)cStack_8;
    drawNumberBox(param_2,param_3,CONCAT22(uVar8,(short)cStack_8),1,0,
                  CONCAT31((int3)((uint)iVar4 >> 8),iVar4 != 0));
    return;
  case 8:
    drawNumberBox(param_2,param_3,uVar9,0,1,1);
    return;
  case 9:
    drawNumberBox(param_2,param_3,CONCAT22(uVar5,(&DAT_0054fe62)[iVar2 * 0xe]) & 0xffff007f,0,0,1);
    return;
  case 10:
    uVar3 = CONCAT22(uVar5,(&DAT_0054fe60)[iVar2 * 0xe]) & 0xffff7f00;
    drawNumberBox(param_2,param_3,CONCAT22((short)(uVar3 >> 0x10),(ushort)uVar3 >> 8),1,0,1);
    return;
  case 0xb:
    drawNumberBox(param_2,param_3,uVar3,0,1,1);
    return;
  case 0xc:
    uVar3 = CONCAT22(uVar5,(&DAT_0054fe5e)[iVar2 * 0xe]) & 0xffff1e00;
    drawNumberBox(param_2,param_3,CONCAT22((short)(uVar3 >> 0x10),(ushort)uVar3 >> 9),0,0,1);
    return;
  case 0xd:
    iVar4 = (uint)(((&DAT_0054fe5e)[iVar2 * 0xe] & 0x1e00) >> 9) - (int)(short)cStack_9;
    drawNumberBox(param_2,param_3,CONCAT22(uVar8,(short)cStack_9),1,0,
                  CONCAT31((int3)((uint)iVar4 >> 8),iVar4 != 0));
    return;
  case 0xf:
    drawIconicButton(0,param_2,param_3,param_1 == DAT_0057177c,param_1);
    return;
  case 0x10:
    drawIconicButton(3,param_2,param_3,param_1 == DAT_0057177c,param_1);
    return;
  case 0x11:
    drawIconicButton(4,param_2,param_3,param_1 == DAT_0057177c,param_1);
    return;
  case 0x12:
    drawIconicButton(1,param_2,param_3,param_1 == DAT_0057177c,param_1);
    return;
  case 0x13:
    drawIconicButton(2,param_2,param_3,param_1 == DAT_0057177c,param_1);
    return;
  case 0x14:
    drawIconicButton(5,param_2,param_3,param_1 == DAT_0057177c,param_1);
  }
  return;
}

/* 00484f30 | draw_hstkinf | decompiled */
void draw_hstkinf(int param_1)

{
  int iVar1;
  byte bVar2;
  char cVar3;
  short sVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 *puVar7;
  short sVar8;
  int iVar9;
  int iVar10;
  undefined *puVar11;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 uVar12;
  int iVar13;
  undefined1 local_34 [8];
  undefined1 local_2c [32];
  undefined1 local_c [12];
  
  sVar4 = cTurn_GetCurrentPlayer();
  sVar8 = (&DAT_00571788)[DAT_00571780];
  iVar9 = (int)(short)(((&DAT_0054fe62)[sVar8 * 0xe] & 0x3f00) >> 8);
  bVar2 = (&DAT_00556bb2)[iVar9 * 0xb8];
  iVar9 = iVar9 * 0xb8;
  getPossibleStackinfCommands(local_34);
  if (param_1 == 0) goto LAB_004851dc;
  findArmyStats(sVar8,0,local_c);
  xSetStrv(0x1c,&DAT_00556bb4 + iVar9);
  iVar6 = (int)(short)(ushort)(bVar2 >> 6) + sVar4 * 4;
  iVar13 = (int)(short)(ushort)((bVar2 & 0x20) >> 5);
  iVar1 = iVar6 * 0x564;
  xSetStrv(0x16,&DAT_005451d0 + iVar13 * 0x20 + iVar1);
  if (((&DAT_00556bb2)[iVar9] & 0xf) < 9) {
    sVar8 = *(short *)(&DAT_005455a2 + ((uint)((&DAT_00556bb2)[iVar9] & 0xf) + iVar6 * 0x2b2) * 2);
  }
  else {
    sVar8 = -1;
  }
  if (sVar8 < 0) {
    uVar5 = xcText_xGet(0x113,0);
    xSetStrv(0x19,uVar5);
  }
  else {
    iVar6 = (int)sVar8;
    iVar10 = (int)*(short *)(&DAT_00556bc4 + iVar9);
    uVar5 = xcText_xGet(0x114,0);
    xSetStrvf(0x19,uVar5,iVar10,iVar6);
  }
  iVar6 = ((&DAT_00556bb2)[iVar9] & 0xf) + 1;
  puVar11 = &DAT_005452df + (iVar13 * 0xb + (uint)((&DAT_00556bb2)[iVar9] & 0xf)) * 0x20 + iVar1;
  uVar5 = xcText_xGet(0x115,0);
  xSetStrvf(0x1a,uVar5,iVar6,puVar11);
  cVar3 = (&DAT_005452de)[iVar1];
  if ((((cVar3 == '\0') || (cVar3 == '\x01')) || (cVar3 == '\x02')) &&
     (((&DAT_00556bb3)[iVar9] & 2) != 0)) {
    cVar3 = '\x03';
  }
  if (((&DAT_00556bb3)[iVar9] & 1) != 0) {
    cVar3 = '\x04';
  }
  uVar12 = extraout_var;
  switch(cVar3) {
  case '\0':
    uVar5 = 0xb;
    goto LAB_00485126;
  case '\x01':
    puVar7 = &DAT_005368e9;
    break;
  case '\x02':
    puVar7 = &DAT_00536909;
    break;
  case '\x03':
    puVar7 = &DAT_00536929;
    break;
  case '\x04':
    uVar5 = 0xc;
LAB_00485126:
    puVar7 = (undefined1 *)xcText_xGet(uVar5,0);
    break;
  default:
    goto switchD_00485100_default;
  }
  xSetStrv(0x1b,puVar7);
  uVar12 = extraout_var_00;
switchD_00485100_default:
  getCombatBonus(&DAT_005452d4 + iVar1,CONCAT22(uVar12,(ushort)(byte)(&DAT_005452dd)[iVar1]),
                 local_2c,0);
  sVar8 = 0;
  do {
    sVar8 = sVar8 + 1;
  } while (sVar8 < 10);
  sVar4 = 0;
  sVar8 = 0;
  do {
    if (6 < sVar4) break;
    switch(*(undefined2 *)(&DAT_00556bc6 + iVar9 + sVar8 * 0x10)) {
    case 2:
    case 4:
    case 5:
    case 6:
    case 0xb:
    case 0xc:
    case 0xf:
    case 0x10:
    case 0x1c:
    case 0x1e:
    case 0x20:
    case 0x21:
    case 0x26:
    case 0x27:
    case 0x28:
    case 0x29:
    case 0x2c:
    case 0x2d:
    case 0x2e:
    case 0x2f:
    case 0x30:
    case 0x31:
    case 0x32:
    case 0x33:
    case 0x34:
    case 0x35:
    case 0x37:
    case 0x39:
      uVar5 = 1;
      break;
    default:
      goto switchD_0048519e_caseD_3;
    case 0x14:
      uVar5 = 0;
    }
    getPowerName(&DAT_00556bc6 + iVar9 + sVar8 * 0x10,uVar5,local_2c);
    iVar6 = (int)sVar4;
    sVar4 = sVar4 + 1;
    xSetStrv(iVar6 + 0x1d,local_2c);
switchD_0048519e_caseD_3:
    sVar8 = sVar8 + 1;
  } while (sVar8 < 10);
LAB_004851dc:
  xcDisplay_xRefresh();
  return;
}

/* 00485270 | Hstkinf_doAction | decompiled */
void Hstkinf_doAction(undefined4 param_1)

{
  undefined2 extraout_var;
  undefined4 uVar1;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  
  switch(param_1) {
  case 0x10:
    xcDisplay_xCloseDialog();
    doArmy(CONCAT22(extraout_var,DAT_00571780));
    return;
  case 0x11:
    xcDisplay_xCloseDialog();
    uVar1 = cTurn_GetCurrentPlayer();
    ccDeselect(uVar1);
    return;
  case 0x12:
    xcDisplay_xCloseDialog();
    doGroup(1,0);
    return;
  case 0x13:
    xcDisplay_xCloseDialog();
    doArmy(CONCAT22(extraout_var_00,DAT_00571780));
    return;
  case 0x14:
    xcDisplay_xCloseDialog();
    doArmyGroup(CONCAT22(extraout_var_01,DAT_00571780));
    return;
  case 0x15:
    xcDisplay_xCloseDialog();
    doGroup(0,1);
    return;
  default:
    xcDisplay_xCloseDialog();
    return;
  }
}

/* 00485340 | doInitForce | decompiled */
void doInitForce(void)

{
  undefined2 uVar1;
  int iVar2;
  short sVar3;
  short sVar4;
  
  sVar3 = 0;
  do {
    iVar2 = (int)sVar3;
    sVar3 = sVar3 + 1;
    (&DAT_0056ea90)[iVar2 * 0x278] = 0;
    (&DAT_0056eaa8)[iVar2 * 0x278] = 0;
    sVar4 = DAT_0054fe50;
  } while (sVar3 < 8);
  while (sVar4 != 0) {
    sVar4 = sVar4 + -1;
    iVar2 = (int)sVar4;
    if (((&DAT_0054fe62)[iVar2 * 0xe] & 0x4000) != 0) {
      (&DAT_0054fe62)[iVar2 * 0xe] = (&DAT_0054fe62)[iVar2 * 0xe] & 0xff7f;
      (&DAT_0054fe60)[iVar2 * 0xe] = (&DAT_0054fe60)[iVar2 * 0xe] & 0xfffe;
    }
  }
  sVar3 = 0;
  do {
    iVar2 = (int)sVar3;
    if ((&DAT_00536b31)[iVar2 * 0x1f8] != '\0') {
      uVar1 = (&DAT_00537e2e)[(short)(&DAT_00536c24)[iVar2 * 0xfc] * 0x6f];
      (&DAT_004fd928)[iVar2] = (&DAT_00537e2c)[(short)(&DAT_00536c24)[iVar2 * 0xfc] * 0x6f];
      (&DAT_004fd938)[iVar2] = uVar1;
    }
    sVar3 = sVar3 + 1;
  } while (sVar3 < 8);
  return;
}

/* 00485420 | msgNextGroup | decompiled */
void msgNextGroup(short param_1)

{
  short sVar1;
  short sVar2;
  int iVar3;
  
  if ((&DAT_0056ea90)[param_1 * 0x278] != 0) {
    msgUsedGroup(param_1);
    msgDeselect(param_1);
  }
  sVar1 = findNextGroup(param_1,0);
  if (sVar1 != 0) {
    msgSelectForce(param_1,sVar1,1,0,1,0);
  }
  sVar2 = cTurn_GetCurrentPlayer();
  if ((sVar2 == param_1) && (iVar3 = xcDisplay_xGetCurrentView(), iVar3 == 10)) {
    cInfoDisplay_SetMode(sVar1 != 0,0);
  }
  if (sVar1 != 0) {
    iVar3 = sVar1 * 0x1c;
    requestCentre(param_1,CONCAT22((short)((uint)iVar3 >> 0x10),
                                   *(undefined2 *)(&DAT_0054fe52 + iVar3)),
                  CONCAT22(sVar1 >> 0xf,*(undefined2 *)(&DAT_0054fe54 + iVar3)),0);
  }
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  return;
}

/* 00485500 | msgCommandQuitGroup | decompiled */
void msgCommandQuitGroup(undefined2 param_1)

{
  msgQuitGroup(param_1);
  msgNextGroup(param_1);
  return;
}

/* 00485520 | msgQuitGroup | decompiled */
void msgQuitGroup(short param_1)

{
  short sVar1;
  short sVar2;
  
  sVar2 = (&DAT_0056eaa8)[param_1 * 0x278];
  if (sVar2 != 0) {
    do {
      sVar2 = sVar2 + -1;
      sVar1 = *(short *)(&DAT_0056ea94 + ((int)sVar2 + param_1 * 0x278) * 2);
      if ((sVar1 != 0) && (-1 < *(short *)(&DAT_0054fe52 + sVar1 * 0x1c))) {
        *(byte *)(&DAT_0054fe62 + sVar1 * 0xe) = *(byte *)(&DAT_0054fe62 + sVar1 * 0xe) | 0x80;
      }
    } while (sVar2 != 0);
  }
  return;
}

/* 00485590 | msgDefendGroup | decompiled */
void msgDefendGroup(short param_1)

{
  short sVar1;
  short sVar2;
  
  sVar2 = (&DAT_0056eaa8)[param_1 * 0x278];
  if (sVar2 != 0) {
    do {
      sVar2 = sVar2 + -1;
      sVar1 = *(short *)(&DAT_0056ea94 + ((int)sVar2 + param_1 * 0x278) * 2);
      if (sVar1 != 0) {
        (&DAT_0054fe60)[sVar1 * 0xe] = (&DAT_0054fe60)[sVar1 * 0xe] & 0x7fff;
        (&DAT_0054fe5a)[sVar1 * 0x1c] = 1;
      }
    } while (sVar2 != 0);
  }
  msgNextGroup(param_1);
  return;
}

/* 00485610 | msgSelectForce | decompiled */
void msgSelectForce(undefined4 param_1,undefined4 param_2,char param_3,char param_4,char param_5,
                   undefined4 param_6)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  bool bVar11;
  undefined2 auStackY_10060 [32736];
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  short local_74;
  ushort local_72;
  short local_70;
  short local_6e;
  short sStack_6c;
  short sStack_6a;
  short sStack_68;
  short sStack_66;
  int local_64;
  undefined2 local_60 [8];
  short local_50 [40];
  
  local_70 = -1;
  sVar10 = 0;
  local_64 = (short)param_2 * 0x1c;
  sStack_6a = *(short *)(&DAT_0054fe52 + local_64);
  local_6e = 0;
  if (sStack_6a < 0) {
    return;
  }
  sStack_68 = (short)param_1;
  sStack_66 = (short)param_1 >> 0xf;
  sVar9 = 0;
  do {
    sVar8 = sVar9 + 1;
    local_50[sVar9] =
         (&DAT_00536cfa)[((short)param_1 * 0x40 - (int)(short)param_1) * 4 + (int)sVar9];
    sVar9 = sVar8;
  } while (sVar8 < 0x11);
  sStack_6c = *(short *)(&DAT_0054fe54 + local_64);
  sVar9 = 0;
  bVar11 = false;
  local_72 = (ushort)(byte)(&DAT_0054fe5a)[local_64];
  local_74 = countArmy(CONCAT22((short)param_1,sStack_6a),CONCAT22(sStack_6a,sStack_6c),local_60);
  if (local_74 < 1) {
    return;
  }
  sVar8 = 0;
  do {
    cVar1 = isNonBoatOverWater(param_1,local_60[sVar8]);
    if (cVar1 != '\0') {
      sVar9 = sVar9 + 1;
      bVar11 = true;
      msgDelArmy(local_60[sVar8],0);
    }
    sVar8 = sVar8 + 1;
  } while (sVar8 < local_74);
  if (bVar11) {
    if ((char)param_6 == '\0') {
      if ((DAT_00537ce8 == (short)param_1) || (DAT_00560b20 == (short)param_1)) {
        iVar3 = (int)sVar9;
        pcVar4 = (char *)xcText_xGet(0x142,sVar9 != 1);
        sprintf((char *)local_50,pcVar4,iVar3);
        writeScreenMessage(local_50,0x14);
        playFX(0xd,0xffffffff);
      }
      cMessageArea_AddMessage
                (0x19,param_1,sVar9,&DAT_004f90bc,CONCAT22(sStack_68,sStack_6a),
                 CONCAT22(sStack_6a,sStack_6c));
    }
    else {
      notifyDrowning(param_1,sVar9,CONCAT22(sStack_68,sStack_6a),CONCAT22(sStack_6a,sStack_6c));
    }
    msgMoveAllDropout(0);
    return;
  }
  iVar3 = (CONCAT22(sStack_66,sStack_68) * 0x50 - CONCAT22(sStack_66,sStack_68)) * 8;
  sVar9 = 7;
  do {
    *(undefined2 *)(&DAT_0056ea94 + (sVar9 + iVar3) * 2) = 0;
    bVar11 = sVar9 != 0;
    sVar9 = sVar9 + -1;
    sVar8 = DAT_0054fe50;
  } while (bVar11);
  while (sVar8 != 0) {
    sVar8 = sVar8 + -1;
    iVar5 = (int)sVar8;
    if ((((*(short *)(&DAT_0054fe52 + iVar5 * 0x1c) == sStack_6a) &&
         (*(short *)(&DAT_0054fe54 + iVar5 * 0x1c) == sStack_6c)) &&
        (((ushort)(&DAT_0054fe5e)[iVar5 * 0xe] & 0xffff01e0) >> 5 == CONCAT22(sStack_66,sStack_68)))
       && ((((byte)(&DAT_0054fe5a)[iVar5 * 0x1c] == local_72 && (local_72 != 0)) ||
           (sVar8 == (short)param_2)))) {
      iVar6 = (int)sVar10;
      sVar10 = sVar10 + 1;
      *(byte *)(&DAT_0054fe60 + iVar5 * 0xe) = *(byte *)(&DAT_0054fe60 + iVar5 * 0xe) | 1;
      *(short *)(&DAT_0056ea94 + (iVar6 + iVar3) * 2) = sVar8;
      if (local_70 < local_50[(ushort)(&DAT_0054fe5e)[iVar5 * 0xe] & 0x1f]) {
        local_70 = local_50[(ushort)(&DAT_0054fe5e)[iVar5 * 0xe] & 0x1f];
        local_6e = sVar8;
      }
    }
  }
  iVar5 = CONCAT22(sStack_66,sStack_68);
  (&DAT_0056eaa8)[iVar5 * 0x278] = sVar10;
  (&DAT_0056ea90)[iVar5 * 0x278] = local_6e;
  if ((0 < (short)(&DAT_0056eaa8)[iVar5 * 0x278]) && ((&DAT_0054fe5a)[local_6e * 0x1c] == '\x01')) {
    uVar2 = 0;
    if (1 < (short)(&DAT_0056eaa8)[iVar5 * 0x278]) {
      uVar2 = findUnusedGroup(param_1);
    }
    sVar9 = 0;
    sVar10 = (&DAT_0056eaa8)[iVar5 * 0x278];
    if (0 < sVar10) {
      do {
        iVar6 = (int)sVar9;
        sVar9 = sVar9 + 1;
        (&DAT_0054fe5a)[*(short *)(&DAT_0056ea94 + (iVar6 + iVar3) * 2) * 0x1c] = uVar2;
      } while (sVar9 < sVar10);
    }
  }
  sortCurrentGroup(param_1);
  iVar7 = (int)local_6e;
  iVar6 = iVar7 * 0x1c;
  setUpGroup(param_1,CONCAT22((short)((uint)(iVar7 * 7) >> 0x10),
                              *(undefined2 *)(&DAT_0054fe56 + iVar7 * 7)),
             CONCAT22(local_6e >> 0xf,*(undefined2 *)((int)&DAT_0054fe56 + iVar7 * 0x1c + 2)));
  sVar10 = cTurn_GetCurrentPlayer();
  if (sVar10 == (short)param_1) {
    findStackInfo(&DAT_00571788);
  }
  msgActivateGroup(param_1);
  if (param_3 == '\0') goto LAB_00485ba9;
  sVar10 = *(short *)(&DAT_0054fe52 + iVar6);
  sVar9 = *(short *)(&DAT_0054fe54 + iVar6);
  bVar11 = false;
  cMapDisplay_WhereIsMap(&local_74,&local_70,local_50,&local_72,0,0);
  iVar7 = (int)local_74 + (int)(local_50[0] / 2);
  if (((int)sVar10 < iVar7 + -2) || (iVar7 + 2 < (int)sVar10)) {
LAB_00485a6f:
    bVar11 = true;
  }
  else {
    iVar7 = (int)local_70 + (int)((short)local_72 / 2);
    if (((int)sVar9 < iVar7 + -2) || (iVar7 + 2 < (int)sVar9)) goto LAB_00485a6f;
  }
  if (((&DAT_00536c12)[(CONCAT22(sStack_66,sStack_68) * 0x40 - CONCAT22(sStack_66,sStack_68)) * 4]
       == -1) && (sVar8 = cTurn_GetCurrentPlayer(), sVar8 == (short)param_1)) {
    if (bVar11) {
      iVar3 = cMapDisplay_OnScreen
                        (CONCAT22((short)((uint)iVar3 >> 0x10),sVar10),
                         CONCAT22((short)((uint)iVar6 >> 0x10),sVar9),0);
      if ((iVar3 == 0) || (param_4 == '\0')) {
        uVar13 = 0;
      }
      else {
        uVar13 = 1;
      }
      notifyOfAutoCentre(uVar13);
      cStratDisplay_Redraw(1,0xffffffff,0xffffffff);
    }
    cInfoDisplay_SetMode(1,0);
    xcDisplay_xLegalFn();
    armySoundTrigger(CONCAT22(sStack_6c,local_6e),5);
    if (DAT_00560c22 != '\0') {
      if ((DAT_00560c24 & 0x40) == 0) {
        uVar14 = 0;
        uVar12 = 1;
        pcVar4 = s_T_GRPALL_TXT_004fd954;
        uVar13 = xcText_xGet(0x145,0xb);
        openTute(uVar13,pcVar4,uVar12,uVar14);
        DAT_00560c24 = DAT_00560c24 | 0x40;
      }
      else if (((DAT_00560c22 != '\0') && ((DAT_00560c23 & 0x10) == 0)) &&
              (sVar10 = countArmy(CONCAT22(sStack_68,sStack_6a),CONCAT22(sStack_6a,sStack_6c),0),
              sVar10 == (&DAT_0056eaa8)[iVar5 * 0x278])) {
        uVar14 = 0;
        uVar12 = 1;
        pcVar4 = s_T_MOVE_TXT_004fd948;
        uVar13 = xcText_xGet(0x145,0xc);
        openTute(uVar13,pcVar4,uVar12,uVar14);
        DAT_00560c23 = DAT_00560c23 | 0x10;
      }
    }
  }
LAB_00485ba9:
  if ((((byte)*(undefined2 *)((int)&DAT_0054fe5e + local_64) & 0x1f) == 0x10) && (param_5 != '\0'))
  {
    checkToPickupItem(*(undefined2 *)(&DAT_0054fe52 + local_64),
                      *(undefined2 *)(&DAT_0054fe54 + local_64),param_2,param_6);
  }
  return;
}

/* 00485c00 | msgCommandDeselect | decompiled */
void msgCommandDeselect(short param_1)

{
  short sVar1;
  
  if ((&DAT_0056ea90)[param_1 * 0x278] != 0) {
    msgDeselect(param_1);
    if ((&DAT_00536c12)[param_1 * 0xfc] == -1) {
      sVar1 = cTurn_GetCurrentPlayer();
      if (sVar1 == param_1) {
        cInfoDisplay_SetMode(0,0);
        xcDisplay_xLegalFn();
        xcDisplay_xRefresh();
      }
    }
  }
  return;
}

/* 00485c70 | msgDeselect | decompiled */
void msgDeselect(short param_1)

{
  int iVar1;
  int iVar2;
  short sVar3;
  
  iVar1 = (int)param_1;
  if ((&DAT_0056ea90)[iVar1 * 0x278] != 0) {
    sVar3 = 0;
    (&DAT_0056ea90)[iVar1 * 0x278] = 0;
    *(undefined2 *)(&DAT_0056ea92 + iVar1 * 0x4f0) = 0;
    (&DAT_0056eaa8)[iVar1 * 0x278] = 0;
    (&DAT_0056ef75)[iVar1 * 0x4f0] = 0;
    do {
      iVar2 = (int)sVar3;
      sVar3 = sVar3 + 1;
      *(undefined2 *)(&DAT_0056ea94 + (iVar2 + iVar1 * 0x278) * 2) = 0;
    } while (sVar3 < 8);
  }
  return;
}

/* 00485cd0 | msgUsedGroup | decompiled */
void msgUsedGroup(short param_1)

{
  short sVar1;
  int iVar2;
  short sVar3;
  
  sVar3 = 0;
  sVar1 = (&DAT_0056eaa8)[param_1 * 0x278];
  if (0 < sVar1) {
    do {
      iVar2 = (int)sVar3;
      sVar3 = sVar3 + 1;
      (&DAT_0054fe60)[*(short *)(&DAT_0056ea94 + (iVar2 + param_1 * 0x278) * 2) * 0xe] =
           (&DAT_0054fe60)[*(short *)(&DAT_0056ea94 + (iVar2 + param_1 * 0x278) * 2) * 0xe] | 1;
    } while (sVar3 < sVar1);
  }
  return;
}

/* 00485d30 | msgActivateGroup | decompiled */
void msgActivateGroup(short param_1)

{
  byte *pbVar1;
  short sVar2;
  int iVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  
  iVar6 = (int)param_1;
  iVar3 = iVar6 * 0x4f0;
  *(undefined2 *)(&DAT_0056ea92 + iVar3) = 0;
  (&DAT_0056ef75)[iVar3] = 0;
  sVar4 = (&DAT_0056eaa8)[iVar6 * 0x278];
  if (sVar4 != 0) {
    do {
      sVar4 = sVar4 + -1;
      sVar2 = *(short *)(&DAT_0056ea94 + ((int)sVar4 + iVar6 * 0x278) * 2);
      if (sVar2 != 0) {
        iVar5 = (int)sVar2;
        pbVar1 = (byte *)((int)&DAT_0054fe60 + iVar5 * 0x1c + 1);
        *pbVar1 = *pbVar1 | 0x80;
        (&DAT_0054fe62)[iVar5 * 0xe] = (&DAT_0054fe62)[iVar5 * 0xe] & 0xff7f;
        if (((byte)(&DAT_0054fe5e)[iVar5 * 0xe] & 0x1f) == 0x10) {
          *(short *)(&DAT_0056ea92 + iVar3) = sVar2;
        }
      }
    } while (sVar4 != 0);
  }
  return;
}

/* 00485dd0 | msgApplyGroups | decompiled */
void msgApplyGroups(undefined4 param_1,short param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  short sVar2;
  
  sVar2 = 0;
  if (0 < param_2) {
    do {
      iVar1 = (int)sVar2;
      sVar2 = sVar2 + 1;
      (&DAT_0054fe5a)[*(short *)(iVar1 * 2 + param_3) * 0x1c] = *(undefined1 *)(iVar1 * 2 + param_4)
      ;
    } while (sVar2 < param_2);
  }
  msgSelectForce(param_1,param_5,1,1,1,0);
  return;
}

/* 00485e30 | msgMovePath | decompiled */
void msgMovePath(undefined4 param_1,short param_2,short param_3)

{
  short sVar1;
  short sVar2;
  int iVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  undefined2 auStackY_20322 [32568];
  undefined2 auStackY_104b2 [32753];
  undefined4 local_4b4;
  undefined2 auStack_322 [401];
  
  iVar5 = (int)(short)param_1;
  iVar6 = iVar5 * 0x4f0;
  if ((&DAT_0056ea90)[iVar5 * 0x278] == 0) {
    return;
  }
  if ((param_2 < 0) || (param_3 < 0)) {
    sVar4 = 0;
    sVar2 = (&DAT_0056eaa8)[iVar5 * 0x278];
    if (0 < sVar2) {
      do {
        iVar3 = (int)sVar4;
        sVar4 = sVar4 + 1;
        sVar1 = *(short *)(&DAT_0056ea94 + (iVar3 + iVar5 * 0x278) * 2);
        *(undefined2 *)(&DAT_0054fe56 + sVar1 * 7) = 0xffff;
        *(undefined2 *)((int)&DAT_0054fe56 + sVar1 * 0x1c + 2) = 0xffff;
      } while (sVar4 < sVar2);
    }
  }
  else {
    sVar4 = 0;
    sVar2 = (&DAT_0056eaa8)[iVar5 * 0x278];
    if (0 < sVar2) {
      local_4b4 = iVar5 * 0x278;
      do {
        iVar3 = (int)sVar4;
        sVar4 = sVar4 + 1;
        sVar1 = *(short *)(&DAT_0056ea94 + (iVar3 + local_4b4) * 2);
        *(short *)(&DAT_0054fe56 + sVar1 * 7) = param_2;
        *(short *)((int)&DAT_0054fe56 + sVar1 * 0x1c + 2) = param_3;
      } while (sVar4 < sVar2);
    }
    if ((DAT_00537ce8 != (short)param_1) && (sVar2 = xCommMyNumber(), sVar2 != 0))
    goto LAB_0048605c;
    sVar2 = findMovePath(param_1,&local_4b4);
    if (0 < sVar2) {
      sVar4 = 0;
      *(undefined2 *)(&DAT_0056eaba + iVar6) = 0;
      *(short *)(&DAT_0056eabc + iVar6) = sVar2;
      *(undefined2 *)(&DAT_0056eabe + iVar6) = (undefined2)local_4b4;
      *(short *)(&DAT_0056eac0 + iVar6) = param_2;
      *(short *)(&DAT_0056eac2 + iVar6) = param_3;
      if (0 < sVar2) {
        do {
          iVar3 = (int)sVar4;
          sVar4 = sVar4 + 1;
          iVar6 = (iVar5 * 0x13c + iVar3) * 4;
          *(undefined2 *)(&DAT_0056eac4 + iVar6) = auStack_322[iVar3 * 2];
          *(undefined2 *)(&DAT_0056eac6 + iVar6) = auStack_322[iVar3 * 2 + 1];
          *(undefined2 *)(&DAT_0056ede4 + (iVar3 + iVar5 * 0x278) * 2) =
               *(undefined2 *)((int)&local_4b4 + iVar3 * 2 + 2);
        } while (sVar4 < sVar2);
      }
      goto LAB_0048605c;
    }
    sVar4 = 0;
    sVar2 = (&DAT_0056eaa8)[iVar5 * 0x278];
    if (0 < sVar2) {
      do {
        iVar3 = (int)sVar4;
        sVar4 = sVar4 + 1;
        sVar1 = *(short *)(&DAT_0056ea94 + (iVar3 + iVar5 * 0x278) * 2);
        *(undefined2 *)(&DAT_0054fe56 + sVar1 * 7) = 0xffff;
        *(undefined2 *)((int)&DAT_0054fe56 + sVar1 * 0x1c + 2) = 0xffff;
      } while (sVar4 < sVar2);
    }
  }
  *(undefined2 *)(&DAT_0056eaba + iVar6) = 0;
  *(undefined2 *)(&DAT_0056eabc + iVar6) = 0;
  *(undefined2 *)(&DAT_0056eabe + iVar6) = 0;
LAB_0048605c:
  xcDisplay_xLegalFn();
  return;
}

/* 00486080 | findNextGroup | decompiled */
int findNextGroup(short param_1,short param_2)

{
  short sVar1;
  ushort uVar2;
  int iVar3;
  undefined2 uVar6;
  int iVar4;
  int iVar5;
  short sVar7;
  uint uVar8;
  short sVar9;
  uint uVar10;
  short sVar11;
  bool bVar12;
  short local_8;
  short local_6;
  short local_4;
  short local_2;
  
  sVar1 = DAT_0054fe50;
  local_4 = -1;
  local_2 = -1;
  sVar7 = DAT_0054fe50 + -1;
  uVar2 = 0;
  local_6 = 10000;
  local_8 = 10000;
  if (DAT_0054fe50 != 0) {
    uVar10 = (uint)param_1;
    sVar11 = sVar7;
    do {
      iVar3 = (int)sVar11;
      iVar5 = iVar3 * 0x1c;
      uVar8 = CONCAT22((short)((uint)(iVar3 * 7) >> 0x10),(&DAT_0054fe5e)[iVar3 * 0xe]) & 0xffff01e0
      ;
      uVar6 = (undefined2)(uVar8 >> 0x10);
      uVar2 = (ushort)uVar8 >> 5;
      iVar4 = CONCAT22(uVar6,uVar2);
      if (uVar2 == uVar10) {
        uVar2 = (&DAT_0054fe62)[iVar3 * 0xe];
        iVar4 = CONCAT22(uVar6,uVar2);
        if (((((uVar2 & 0x4000) != 0) && (-1 < *(short *)(&DAT_0054fe52 + iVar5))) &&
            ((*(byte *)((int)&DAT_0054fe60 + iVar5 + 1) & 0x80) != 0)) && ((uVar2 & 0x80) == 0)) {
          uVar2 = (ushort)((int)*(short *)(&DAT_0054fe54 + iVar5) -
                           (int)(short)(&DAT_004fd938)[uVar10] >> 0x1f);
          uVar8 = (int)*(short *)(&DAT_0054fe52 + iVar5) - (int)(short)(&DAT_004fd928)[uVar10] >>
                  0x1f;
          iVar4 = ((int)*(short *)(&DAT_0054fe52 + iVar5) - (int)(short)(&DAT_004fd928)[uVar10] ^
                  uVar8) - uVar8;
          sVar9 = (((ushort)((int)*(short *)(&DAT_0054fe54 + iVar5) -
                            (int)(short)(&DAT_004fd938)[uVar10]) ^ uVar2) - uVar2) + (short)iVar4;
          if (sVar9 == 0) {
            sVar9 = 9000;
          }
          if ((*(byte *)(&DAT_0054fe60 + iVar3 * 0xe) & 1) == 0) {
            if (sVar9 < local_6) {
              local_6 = sVar9;
              local_4 = sVar11;
            }
          }
          else if (sVar9 < local_8) {
            local_8 = sVar9;
            local_2 = sVar11;
          }
        }
      }
      uVar2 = (ushort)((uint)iVar4 >> 0x10);
      bVar12 = sVar11 != 0;
      sVar11 = sVar11 + -1;
    } while (bVar12);
  }
  if (local_4 == -1) {
    if (local_2 == -1) {
      return (uint)uVar2 << 0x10;
    }
    if (param_2 == 0) {
      uVar10 = (uint)param_1;
      iVar5 = local_2 * 0x1c;
      uVar6 = *(undefined2 *)(&DAT_0054fe54 + iVar5);
      uVar2 = (ushort)((uint)iVar5 >> 0x10);
      (&DAT_004fd928)[uVar10] = *(undefined2 *)(&DAT_0054fe52 + iVar5);
      (&DAT_004fd938)[uVar10] = uVar6;
      while (sVar11 = sVar7, sVar1 != 0) {
        uVar8 = CONCAT22(sVar11 >> 0xf,(&DAT_0054fe5e)[sVar11 * 0xe]) & 0xffff01e0;
        uVar2 = (ushort)(uVar8 >> 0x10);
        if ((uVar8 >> 5 & 0x7ff) == uVar10) {
          (&DAT_0054fe60)[sVar11 * 0xe] = (&DAT_0054fe60)[sVar11 * 0xe] & 0xfffe;
        }
        sVar7 = sVar11 + -1;
        sVar1 = sVar11;
      }
    }
    return CONCAT22(uVar2,local_2);
  }
  if (param_2 == 0) {
    iVar5 = local_4 * 0x1c;
    uVar6 = *(undefined2 *)(&DAT_0054fe54 + iVar5);
    uVar2 = (ushort)((uint)iVar5 >> 0x10);
    (&DAT_004fd928)[param_1] = *(undefined2 *)(&DAT_0054fe52 + local_4 * 0x1c);
    (&DAT_004fd938)[param_1] = uVar6;
  }
  return CONCAT22(uVar2,local_4);
}

/* 00486290 | sortCurrentGroup | decompiled */
void sortCurrentGroup(short param_1)

{
  if (1 < (short)(&DAT_0056eaa8)[param_1 * 0x278]) {
    sortGroup(param_1,CONCAT22(param_1 >> 0xf,(&DAT_0056eaa8)[param_1 * 0x278]),
              &DAT_0056ea94 + param_1 * 0x4f0,0);
  }
  return;
}

/* 004862d0 | sortFindGroup | decompiled */
void sortFindGroup(short param_1,undefined2 param_2)

{
  uint uVar1;
  
  if (0 < param_1) {
    uVar1 = CONCAT22(DAT_00571210 >> 0xf,(&DAT_0054fe5e)[DAT_00571210 * 0xe]) & 0xffff01e0;
    sortGroup(CONCAT22((short)(uVar1 >> 0x10),(ushort)uVar1 >> 5),param_1,&DAT_00571210,
              CONCAT22((short)((uint)(DAT_00571210 * 7) >> 0x10),param_2));
  }
  return;
}

/* 00486310 | sortGroup | decompiled */
void sortGroup(undefined4 param_1,short param_2,int param_3,short param_4)

{
  short *psVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  short sVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  char acStackY_8008 [32736];
  short local_12;
  char acStack_8 [8];
  
  iVar4 = GetDispPri(param_1);
  local_12 = 0;
  if (0 < param_2) {
    iVar10 = (int)(short)param_1;
    sVar2 = (&DAT_0056eaa8)[iVar10 * 0x278];
    do {
      iVar8 = (int)local_12;
      sVar5 = 0;
      acStack_8[iVar8] = '\0';
      if (0 < sVar2) {
        do {
          if (sVar2 < 2) break;
          if (*(short *)(&DAT_0056ea94 + ((int)sVar5 + iVar10 * 0x278) * 2) ==
              *(short *)(param_3 + iVar8 * 2)) {
            acStack_8[iVar8] = '\x01';
            break;
          }
          sVar5 = sVar5 + 1;
        } while (sVar5 < sVar2);
      }
      if (*(short *)(param_3 + iVar8 * 2) == (&DAT_0056ea90)[iVar10 * 0x278]) {
        acStack_8[iVar8] = '\x01';
      }
      local_12 = local_12 + 1;
    } while (local_12 < param_2);
  }
  local_12 = 1;
  if (1 < param_2) {
    do {
      iVar9 = (int)local_12;
      iVar8 = (int)*(short *)(param_3 + -2 + iVar9 * 2);
      psVar1 = (short *)(param_3 + iVar9 * 2);
      iVar7 = (int)*psVar1;
      iVar6 = iVar8 * 0x1c;
      iVar10 = iVar7 * 0x1c;
      sVar2 = local_12;
      if (((((((byte)(&DAT_0054fe5a)[iVar7 * 0x1c] < (byte)(&DAT_0054fe5a)[iVar6]) &&
             (acStack_8[iVar9] != '\0')) && (param_4 != 0)) ||
           ((byte)(&DAT_0054fe5a)[iVar6] < (byte)(&DAT_0054fe5a)[iVar10])) ||
          ((((&DAT_0054fe5a)[iVar6] == (&DAT_0054fe5a)[iVar10] &&
            (*(short *)(iVar4 + ((ushort)(&DAT_0054fe5e)[iVar8 * 0xe] & 0x1f) * 2) <
             *(short *)(iVar4 + ((ushort)(&DAT_0054fe5e)[iVar7 * 0xe] & 0x1f) * 2))) ||
           (((&DAT_0054fe5a)[iVar6] == (&DAT_0054fe5a)[iVar10] &&
            ((*(short *)(iVar4 + ((ushort)(&DAT_0054fe5e)[iVar8 * 0xe] & 0x1f) * 2) ==
              *(short *)(iVar4 + ((ushort)(&DAT_0054fe5e)[iVar7 * 0xe] & 0x1f) * 2) &&
             (((byte)*(undefined2 *)(&DAT_0054fe64 + iVar6) & 7) <
              ((byte)*(undefined2 *)(&DAT_0054fe64 + iVar10) & 7))))))))) ||
         (((((&DAT_0054fe5a)[iVar6] == (&DAT_0054fe5a)[iVar10] &&
            (((*(short *)(iVar4 + ((ushort)(&DAT_0054fe5e)[iVar8 * 0xe] & 0x1f) * 2) ==
               *(short *)(iVar4 + (uint)((&DAT_0054fe5e)[iVar7 * 0xe] & 0x1f) * 2) &&
              (((&DAT_0054fe5e)[iVar7 * 0xe] & 0x1f) == 0x10)) &&
             ((&DAT_0055edc4)[(short)param_1 * 0x10] != '\0')))) &&
           (*(short *)(&DAT_0055edc6 + (short)param_1 * 0x10) == *psVar1)) ||
          (((((&DAT_0054fe5a)[iVar6] == (&DAT_0054fe5a)[iVar10] &&
             (*(short *)(iVar4 + ((ushort)(&DAT_0054fe5e)[iVar8 * 0xe] & 0x1f) * 2) ==
              *(short *)(iVar4 + (uint)((&DAT_0054fe5e)[iVar7 * 0xe] & 0x1f) * 2))) &&
            ((((&DAT_0054fe5e)[iVar7 * 0xe] & 0x1f) == 0x10 &&
             (((&DAT_0055edc4)[(short)param_1 * 0x10] == '\0' ||
              (*(short *)(&DAT_0055edc6 + (short)param_1 * 0x10) != psVar1[-1])))))) &&
           (((&DAT_00556bb2)[(uint)(((&DAT_0054fe62)[iVar8 * 0xe] & 0x3f00) >> 8) * 0xb8] & 0xf) <
            ((&DAT_00556bb2)[(uint)(((&DAT_0054fe62)[iVar7 * 0xe] & 0x3f00) >> 8) * 0xb8] & 0xf)))))
         )) {
joined_r0x0048669a:
        for (; 0 < sVar2; sVar2 = sVar2 + -1) {
          iVar9 = (int)sVar2;
          sVar5 = *(short *)(param_3 + -2 + iVar9 * 2);
          psVar1 = (short *)(param_3 + iVar9 * 2);
          iVar6 = (int)sVar5;
          sVar3 = *psVar1;
          iVar10 = iVar6 * 0x1c;
          iVar7 = (int)sVar3;
          iVar8 = iVar7 * 0x1c;
          if ((((((((byte)(&DAT_0054fe5a)[iVar10] <= (byte)(&DAT_0054fe5a)[iVar7 * 0x1c]) ||
                  (acStack_8[iVar9] == '\0')) || (param_4 == 0)) &&
                (((byte)(&DAT_0054fe5a)[iVar8] <= (byte)(&DAT_0054fe5a)[iVar10] &&
                 (((&DAT_0054fe5a)[iVar10] != (&DAT_0054fe5a)[iVar8] ||
                  (*(short *)(iVar4 + ((ushort)(&DAT_0054fe5e)[iVar7 * 0xe] & 0x1f) * 2) <=
                   *(short *)(iVar4 + ((ushort)(&DAT_0054fe5e)[iVar6 * 0xe] & 0x1f) * 2))))))) &&
               (((&DAT_0054fe5a)[iVar10] != (&DAT_0054fe5a)[iVar8] ||
                ((*(short *)(iVar4 + ((ushort)(&DAT_0054fe5e)[iVar6 * 0xe] & 0x1f) * 2) !=
                  *(short *)(iVar4 + ((ushort)(&DAT_0054fe5e)[iVar7 * 0xe] & 0x1f) * 2) ||
                 (((byte)*(undefined2 *)(&DAT_0054fe64 + iVar8) & 7) <=
                  ((byte)*(undefined2 *)(&DAT_0054fe64 + iVar10) & 7))))))) &&
              (((&DAT_0054fe5a)[iVar10] != (&DAT_0054fe5a)[iVar8] ||
               ((((*(short *)(iVar4 + ((ushort)(&DAT_0054fe5e)[iVar6 * 0xe] & 0x1f) * 2) !=
                   *(short *)(iVar4 + (uint)((&DAT_0054fe5e)[iVar7 * 0xe] & 0x1f) * 2) ||
                  (((&DAT_0054fe5e)[iVar7 * 0xe] & 0x1f) != 0x10)) ||
                 ((&DAT_0055edc4)[(short)param_1 * 0x10] == '\0')) ||
                (*(short *)(&DAT_0055edc6 + (short)param_1 * 0x10) != sVar3)))))) &&
             (((((&DAT_0054fe5a)[iVar10] != (&DAT_0054fe5a)[iVar8] ||
                (*(short *)(iVar4 + ((ushort)(&DAT_0054fe5e)[iVar6 * 0xe] & 0x1f) * 2) !=
                 *(short *)(iVar4 + (uint)((&DAT_0054fe5e)[iVar7 * 0xe] & 0x1f) * 2))) ||
               (((&DAT_0054fe5e)[iVar7 * 0xe] & 0x1f) != 0x10)) ||
              ((((&DAT_0055edc4)[(short)param_1 * 0x10] != '\0' &&
                (*(short *)(&DAT_0055edc6 + (short)param_1 * 0x10) == sVar5)) ||
               (*(short *)(&DAT_00556bc4 +
                          (uint)(((&DAT_0054fe62)[iVar7 * 0xe] & 0x3f00) >> 8) * 0xb8) <=
                *(short *)(&DAT_00556bc4 +
                          (uint)(((&DAT_0054fe62)[iVar6 * 0xe] & 0x3f00) >> 8) * 0xb8))))))) break;
          *psVar1 = sVar5;
          psVar1[-1] = sVar3;
        }
      }
      else if (((((&DAT_0054fe5a)[iVar6] == (&DAT_0054fe5a)[iVar10]) &&
                (*(short *)(iVar4 + ((ushort)(&DAT_0054fe5e)[iVar8 * 0xe] & 0x1f) * 2) ==
                 *(short *)(iVar4 + (uint)((&DAT_0054fe5e)[iVar7 * 0xe] & 0x1f) * 2))) &&
               (((&DAT_0054fe5e)[iVar7 * 0xe] & 0x1f) == 0x10)) &&
              (((&DAT_0055edc4)[(short)param_1 * 0x10] == '\0' ||
               (*(short *)(&DAT_0055edc6 + (short)param_1 * 0x10) != psVar1[-1])))) {
        iVar10 = (uint)(((&DAT_0054fe62)[iVar8 * 0xe] & 0x3f00) >> 8) * 0xb8;
        iVar8 = (uint)(((&DAT_0054fe62)[iVar7 * 0xe] & 0x3f00) >> 8) * 0xb8;
        if (((((&DAT_00556bb2)[iVar8] ^ (&DAT_00556bb2)[iVar10]) & 0xf) == 0) &&
           (*(short *)(&DAT_00556bc4 + iVar10) < *(short *)(&DAT_00556bc4 + iVar8)))
        goto joined_r0x0048669a;
      }
      local_12 = local_12 + 1;
    } while (local_12 < param_2);
  }
  return;
}

/* 004868d0 | findStackInfo | decompiled */
void findStackInfo(int param_1)

{
  byte bVar1;
  bool bVar2;
  short sVar3;
  undefined2 *puVar4;
  int iVar5;
  short sVar6;
  undefined2 extraout_var;
  int iVar7;
  short sVar8;
  bool bVar9;
  ushort local_e;
  short local_c;
  short local_a;
  int iStack_8;
  
  local_c = -1;
  local_e = 0xffff;
  sVar3 = cTurn_GetCurrentPlayer();
  iVar7 = (int)sVar3;
  iStack_8 = iVar7 * 0x4f0;
  if ((&DAT_0056ea90)[iVar7 * 0x278] == 0) {
    *(undefined2 *)(param_1 + 0x3a) = 0;
    return;
  }
  iVar5 = (short)(&DAT_0056ea90)[iVar7 * 0x278] * 0x1c;
  findArmy(CONCAT22((short)((uint)iVar5 >> 0x10),*(undefined2 *)(&DAT_0054fe52 + iVar5)),
           CONCAT22(extraout_var,*(undefined2 *)(&DAT_0054fe54 + iVar5)),&local_a);
  sortFindGroup(CONCAT22((undefined2)iStack_8,local_a),0);
  sVar6 = 0;
  *(undefined2 *)(param_1 + 0x38) = 0xffff;
  sVar3 = local_a;
  if (0 < local_a) {
    do {
      sVar8 = 0;
      bVar2 = false;
      if (0 < *(short *)((int)&DAT_0056eaa8 + iStack_8)) {
        do {
          if (*(short *)(&DAT_0056ea94 + ((int)sVar8 + iVar7 * 0x278) * 2) == (&DAT_00571210)[sVar6]
             ) {
            bVar2 = true;
            break;
          }
          sVar8 = sVar8 + 1;
        } while (sVar8 < *(short *)((int)&DAT_0056eaa8 + iStack_8));
      }
      if ((bVar2) && (*(short *)(param_1 + 0x38) < 0)) {
        *(short *)(param_1 + 0x38) = sVar6;
      }
      iVar5 = (int)sVar6;
      bVar1 = (&DAT_0054fe5a)[(short)(&DAT_00571210)[iVar5] * 0x1c];
      bVar9 = local_e == bVar1;
      local_e = (ushort)bVar1;
      if (((bVar9) && (bVar1 != 0)) && (-1 < local_c)) {
        puVar4 = (undefined2 *)(param_1 + iVar5 * 2);
        puVar4[0x14] = 0xffff;
      }
      else {
        local_c = local_c + 1;
        puVar4 = (undefined2 *)(param_1 + iVar5 * 2);
        puVar4[0x14] = 0;
      }
      puVar4[8] = local_c;
      *puVar4 = (&DAT_00571210)[iVar5];
      *(undefined1 *)(iVar5 + 0x20 + param_1) = 1;
      if (!bVar2) {
        *(undefined1 *)(iVar5 + 0x20 + param_1) = 0;
      }
      sVar6 = sVar6 + 1;
    } while (sVar6 < local_a);
  }
  for (; sVar3 < 8; sVar3 = sVar3 + 1) {
    iVar7 = (int)sVar3;
    *(undefined1 *)(iVar7 + 0x20 + param_1) = 0;
    *(undefined2 *)(param_1 + 0x10 + iVar7 * 2) = 0xffff;
    puVar4 = (undefined2 *)(param_1 + iVar7 * 2);
    puVar4[0x14] = 0xffff;
    *puVar4 = 0;
  }
  *(short *)(param_1 + 0x3a) = local_a;
  if (-1 < *(short *)(param_1 + 0x38)) {
    *(undefined2 *)(param_1 + 0x28 + *(short *)(param_1 + 0x38) * 2) = 1;
  }
  return;
}

/* 00486ab0 | setUpGroup | decompiled */
void setUpGroup(undefined4 param_1,short param_2,short param_3)

{
  short *psVar1;
  byte bVar2;
  char cVar3;
  short sVar4;
  ushort uVar5;
  short *psVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  bool bVar15;
  undefined1 uVar16;
  ushort uVar17;
  ushort uVar18;
  ushort uVar19;
  ushort uVar20;
  short extraout_AX;
  int iVar21;
  uint uVar22;
  undefined *puVar23;
  undefined2 uVar25;
  undefined2 extraout_var;
  ushort *puVar24;
  short sVar26;
  undefined2 extraout_var_00;
  byte *pbVar27;
  uint uVar28;
  undefined2 extraout_var_01;
  int iVar29;
  int iVar30;
  undefined2 extraout_var_02;
  short *psVar31;
  short sVar32;
  short sVar33;
  char *pcVar34;
  ushort uVar35;
  char *pcVar36;
  bool bVar37;
  bool bVar38;
  short *apsStackY_20048 [16380];
  short asStackY_10058 [32730];
  ushort local_76;
  short local_72;
  uint local_70;
  undefined4 local_6c;
  byte *local_5c;
  uint local_58 [4];
  short *local_48 [8];
  char local_28 [40];
  
  sVar26 = 0;
  bVar10 = true;
  bVar11 = true;
  bVar9 = false;
  bVar12 = false;
  bVar15 = false;
  bVar14 = false;
  bVar13 = false;
  bVar7 = false;
  bVar8 = false;
  iVar29 = (int)(short)param_1;
  iVar21 = iVar29 * 0x4f0;
  local_5c = (byte *)0x0;
  psVar1 = &DAT_0056ea90 + iVar29 * 0x278;
  do {
    iVar30 = (int)sVar26;
    sVar26 = sVar26 + 1;
    uVar25 = *(undefined2 *)(&DAT_0056ea94 + iVar30 * 2 + iVar21);
    local_48[iVar30] = (short *)0x0;
    *(undefined2 *)((int)local_58 + iVar30 * 2) = uVar25;
    *(undefined2 *)(&DAT_0056ea94 + iVar30 * 2 + iVar21) = 0;
  } while (sVar26 < 8);
  sVar26 = 0;
  sVar32 = 0;
  do {
    sVar33 = *(short *)((int)local_58 + sVar26 * 2);
    if (sVar33 != 0) {
      iVar30 = (int)sVar32;
      *(short *)(&DAT_0056ea94 + iVar30 * 2 + iVar21) = sVar33;
      sVar32 = sVar32 + 1;
      local_48[iVar30] = (short *)(&DAT_0054fe52 + sVar33 * 0x1c);
    }
    sVar26 = sVar26 + 1;
  } while (sVar26 < 8);
  (&DAT_0056eaa8)[iVar29 * 0x278] = 0;
  *(undefined2 *)(&DAT_0056eaa6 + iVar21) = 100;
  *(undefined2 *)(&DAT_0056eaa4 + iVar21) = 100;
  *(undefined2 *)(&DAT_0056eaae + iVar21) = 0;
  sVar26 = *psVar1;
  if ((sVar26 != 0) &&
     (uVar25 = (&DAT_0054fe5e)[sVar26 * 0xe], *(short *)(&DAT_0056ea92 + iVar21) = sVar26,
     ((byte)uVar25 & 0x1f) != 0x10)) {
    *(undefined2 *)(&DAT_0056ea92 + iVar21) = 0;
  }
  sVar26 = 0;
  uVar28 = local_70 >> 8;
  local_70 = local_70 & 0xffffff00;
  if (((DAT_0053c393 & 0x40) != 0) && ((&DAT_0055edc4)[iVar29 * 0x10] != '\0')) {
    do {
      sVar32 = *(short *)(&DAT_0056ea94 + sVar26 * 2 + iVar21);
      if ((sVar32 != 0) &&
         ((((byte)(&DAT_0054fe5e)[sVar32 * 0xe] & 0x1f) == 0x10 &&
          (*(short *)(&DAT_0055edc6 + iVar29 * 0x10) == sVar32)))) {
        local_70 = CONCAT31((int3)uVar28,1);
        sVar26 = *(short *)(&DAT_0056ea94 + sVar26 * 2 + iVar21);
        *(short *)(&DAT_0056ea92 + iVar21) = sVar26;
        *psVar1 = sVar26;
        break;
      }
      sVar26 = sVar26 + 1;
    } while (sVar26 < 8);
  }
  if ((char)local_70 == '\0') {
    sVar33 = 0;
    sVar26 = -1;
    sVar32 = -1;
    do {
      sVar4 = *(short *)(&DAT_0056ea94 + sVar33 * 2 + iVar21);
      if (((sVar4 != 0) && (((byte)(&DAT_0054fe5e)[sVar4 * 0xe] & 0x1f) == 0x10)) &&
         (sVar32 < *(short *)(&DAT_00556bc4 +
                             (uint)(((&DAT_0054fe62)[sVar4 * 0xe] & 0x3f00) >> 8) * 0xb8))) {
        sVar26 = sVar4;
        sVar32 = *(short *)(&DAT_00556bc4 +
                           (uint)(((&DAT_0054fe62)[sVar4 * 0xe] & 0x3f00) >> 8) * 0xb8);
      }
      sVar33 = sVar33 + 1;
    } while (sVar33 < 8);
    if (0 < sVar26) {
      *(short *)(&DAT_0056ea92 + iVar21) = sVar26;
      *psVar1 = sVar26;
    }
  }
  local_72 = 0;
  bVar37 = false;
  do {
    iVar30 = (int)local_72;
    uVar28 = local_70 >> 8;
    local_70 = local_70 & 0xffffff00;
    *(undefined1 *)(iVar30 + 0x20 + (int)psVar1) = 0;
    psVar31 = local_48[iVar30];
    if (psVar31 != (short *)0x0) {
      uVar18 = psVar31[6] & 0x1f;
      uVar5 = psVar31[9];
      if (uVar18 == 0x10) {
        uVar17 = findHeroFly(CONCAT22((short)((uint)psVar31 >> 0x10),
                                      *(undefined2 *)(&DAT_0056ea94 + iVar30 * 2 + iVar21)));
        if (uVar17 == 2) {
          bVar37 = true;
        }
        else if ((uVar5 & 8) == 0) {
          bVar7 = true;
        }
LAB_00486d4a:
        if (uVar17 == 0) goto LAB_00486d5e;
        bVar37 = true;
        local_70 = CONCAT31(local_70._1_3_,1);
      }
      else {
        if ((*(byte *)((int)psVar31 + 0xb) & 2) == 0) {
          puVar23 = &DAT_0053c410 + ((int)(short)uVar18 + iVar29 * 0x10) * 0xfc;
        }
        else {
          puVar23 = &DAT_00568448 + (short)uVar18 * 0xfc;
        }
        uVar17 = (ushort)(puVar23[0xe0] == '\x04');
        if (uVar17 != 0) {
          bVar37 = true;
          local_70 = CONCAT31((int3)uVar28,1);
          goto LAB_00486d4a;
        }
LAB_00486d5e:
        if (((uVar5 & 8) == 0) && (uVar18 == 0x10)) {
          bVar7 = true;
        }
      }
      if ((char)local_70 != '\0') {
        *(undefined1 *)(iVar30 + 0x20 + (int)psVar1) = 1;
      }
    }
    local_72 = local_72 + 1;
  } while (local_72 < 8);
  if ((bVar37) && (bVar7)) {
    bVar8 = true;
  }
  sVar26 = 0;
  bVar7 = false;
  do {
    if (((local_48[sVar26] != (short *)0x0) && (((byte)local_48[sVar26][6] & 0x1f) == 0x10)) &&
       (bVar8)) {
      *(undefined1 *)(sVar26 + 0x20 + (int)psVar1) = 1;
    }
    sVar26 = sVar26 + 1;
  } while (sVar26 < 8);
  sVar26 = 0;
  (&DAT_0056eab8)[iVar21] = 1;
  do {
    if ((local_48[sVar26] != (short *)0x0) && ((local_48[sVar26][9] & 0x4000U) == 0)) {
      (&DAT_0056eab8)[iVar21] = 0;
    }
    sVar26 = sVar26 + 1;
  } while (sVar26 < 8);
  local_72 = 0;
  do {
    uVar22 = (uint)local_72;
    psVar31 = local_48[uVar22];
    uVar28 = uVar22;
    if (psVar31 != (short *)0x0) {
      uVar35 = psVar31[6] & 0x1f;
      uVar18 = (psVar31[7] & 0x7f00U) >> 8;
      uVar5 = psVar31[8];
      uVar17 = psVar31[9] & 8;
      if (uVar35 == 0x10) {
        bVar2 = (&DAT_00556bb2)[(uint)((uVar5 & 0x3f00) >> 8) * 0xb8];
        uVar19 = findHeroFly(*(undefined2 *)(&DAT_0056ea94 + uVar22 * 2 + iVar21));
        iVar30 = (uint)(bVar2 >> 6) + iVar29 * 4;
        cVar3 = (&DAT_005452de)[iVar30 * 0x564];
        bVar37 = cVar3 == '\x01';
        iVar30 = CONCAT31((int3)((uint)iVar30 >> 8),cVar3) + -2;
        local_76 = -(((ushort)bVar37 - (ushort)bVar37) - (ushort)((char)iVar30 == '\0'));
        local_70 = CONCAT22(local_70._2_2_,(ushort)(cVar3 == '\x03'));
        sVar26 = heroHasMoveBonusFromUnitItemOrSpell
                           (CONCAT22((short)((uint)iVar30 >> 0x10),
                                     *(undefined2 *)(&DAT_0056ea94 + uVar22 * 2 + iVar21)));
        if (sVar26 != 0) {
          local_70 = CONCAT22(local_70._2_2_,1);
        }
      }
      else {
        if ((*(byte *)((int)psVar31 + 0xb) & 2) == 0) {
          puVar23 = &DAT_0053c410 + ((int)(short)uVar35 + iVar29 * 0x10) * 0xfc;
        }
        else {
          puVar23 = &DAT_00568448 + (short)uVar35 * 0xfc;
        }
        cVar3 = puVar23[0xe0];
        uVar19 = (ushort)(cVar3 == '\x04');
        bVar37 = cVar3 == '\x01';
        bVar38 = cVar3 == '\x02';
        local_76 = (ushort)bVar38;
        local_70 = CONCAT22(local_70._2_2_,
                            -(((ushort)bVar38 - (ushort)bVar38) - (ushort)(cVar3 == '\x03')));
      }
      if ((bVar37) || ((short)local_70 != 0)) {
        bVar37 = true;
      }
      else {
        bVar37 = false;
      }
      if ((local_76 == 0) && ((short)local_70 == 0)) {
        bVar38 = false;
      }
      else {
        bVar38 = true;
      }
      uVar28 = CONCAT22((short)((uint)psVar31 >> 0x10),psVar31[7]) & 0xffff000e;
      uVar25 = (undefined2)(uVar28 >> 0x10);
      uVar20 = (ushort)uVar28 >> 1;
      if (uVar35 == 0x10) {
        local_70 = CONCAT22(local_70._2_2_,*(undefined2 *)((int)local_58 + uVar22 * 2));
        sVar26 = getTotalItemPower(local_70,0x17);
        getBestSpellPower(local_70,*psVar31,CONCAT22(extraout_var_02,psVar31[1]),0x17);
        uVar20 = uVar20 + sVar26 + extraout_AX;
        uVar25 = extraout_var;
      }
      if (*(short *)(&DAT_0056eaae + iVar21) < (short)uVar20) {
        *(ushort *)(&DAT_0056eaae + iVar21) = uVar20;
      }
      (&DAT_0056eaa8)[iVar29 * 0x278] = (&DAT_0056eaa8)[iVar29 * 0x278] + 1;
      if ((short)uVar18 < *(short *)(&DAT_0056eaa6 + iVar21)) {
        *(ushort *)(&DAT_0056eaa6 + iVar21) = uVar18;
      }
      uVar28 = CONCAT22(uVar25,uVar5) & 0xffff007f;
      if ((short)(uVar5 & 0x7f) < *(short *)(&DAT_0056eaa4 + iVar21)) {
        *(ushort *)(&DAT_0056eaa4 + iVar21) = uVar5 & 0x7f;
      }
      if (((uVar35 == 0x10) && (uVar17 == 0)) && (uVar19 == 2)) {
        bVar9 = true;
      }
      if ((uVar19 == 0) || (uVar17 != 0)) {
        bVar10 = false;
        if (uVar17 != 0) {
          bVar12 = true;
          goto LAB_00487079;
        }
LAB_0048707e:
        if ((uVar19 == 0) && ((uVar35 != 0x10 || (!bVar8)))) {
          bVar13 = true;
        }
      }
      else {
LAB_00487079:
        if (uVar17 == 0) goto LAB_0048707e;
      }
      if ((uVar35 != 0x10) && (uVar19 == 0)) {
        bVar11 = false;
      }
      if (uVar17 != 0) {
        bVar11 = false;
      }
      if ((uVar19 != 0) && (uVar17 == 0)) {
        bVar7 = true;
      }
      if (bVar38) {
        bVar14 = true;
      }
      if (bVar37) {
        bVar15 = true;
      }
      if ((*(short *)(&DAT_0056ea92 + iVar21) == 0) && (uVar35 == 0x10)) {
        uVar28 = CONCAT22(local_72 >> 0xf,*(undefined2 *)(&DAT_0056ea94 + uVar22 * 2 + iVar21));
        *(undefined2 *)(&DAT_0056ea92 + iVar21) =
             *(undefined2 *)(&DAT_0056ea94 + uVar22 * 2 + iVar21);
      }
    }
    local_72 = local_72 + 1;
  } while (local_72 < 8);
  psVar31 = local_48[0] + 1;
  sVar32 = getBestItemPower(local_58[0],*local_48[0],
                            CONCAT22((short)(uVar28 >> 0x10),local_48[0][1]),0x18);
  sVar26 = getBestSpellPower(local_58[0],*local_48[0],CONCAT22(extraout_var_00,*psVar31),0x18);
  sVar32 = sVar32 + sVar26;
  if ((&DAT_00536c12)[iVar29 * 0xfc] != -1) {
    sVar32 = sVar32 + 2;
  }
  sVar32 = *(short *)(&DAT_0056eaae + iVar21) + sVar32;
  *(short *)(&DAT_0056eaae + iVar21) = sVar32;
  if (6 < sVar32) {
    sVar32 = 7;
  }
  if (sVar32 < 2) {
    sVar32 = 1;
  }
  *(short *)(&DAT_0056eaae + iVar21) = sVar32;
  if (((bVar9) || (bVar10)) || ((bVar11 && (bVar7)))) {
    *(undefined2 *)(&DAT_0056eaac + iVar21) = 2;
  }
  else {
    *(undefined2 *)(&DAT_0056eaac + iVar21) = 1;
  }
  *(undefined2 *)(&DAT_0056eaaa + iVar21) = 0;
  if (bVar12) {
    *(undefined2 *)(&DAT_0056eaaa + iVar21) = 8;
    if (bVar13) {
      *(undefined2 *)(&DAT_0056eaaa + iVar21) = 0x28;
    }
  }
  else if (*(short *)(&DAT_0056eaac + iVar21) == 1) {
    if (bVar13) {
      *(undefined2 *)(&DAT_0056eaaa + iVar21) = 0x20;
    }
    if (bVar14) {
      (&DAT_0056eaaa)[iVar21] = (&DAT_0056eaaa)[iVar21] | 1;
    }
    if (bVar15) {
      (&DAT_0056eaaa)[iVar21] = (&DAT_0056eaaa)[iVar21] | 2;
    }
  }
  if (*psVar1 == 0) {
    *psVar1 = *(short *)(&DAT_0056ea94 + iVar21);
  }
  sVar26 = (&DAT_0056eaa8)[iVar29 * 0x278];
  while (sVar26 != 0) {
    sVar26 = sVar26 + -1;
    if ((*psVar1 != 0) && (psVar6 = local_48[sVar26], psVar6 != (short *)0x0)) {
      psVar6[2] = param_2;
      psVar6[3] = param_3;
    }
  }
  uVar5 = local_48[0][6];
  puVar24 = (ushort *)(local_48[0] + 6);
  uVar18 = uVar5 & 0x1f;
  if (uVar18 == 0x10) {
    local_5c = &DAT_00556bb2 + (uint)((local_48[0][8] & 0x3f00U) >> 8) * 0xb8;
  }
  pbVar27 = (byte *)(local_48[0] + 9);
  if ((*pbVar27 & 8) == 0) {
    if (uVar18 == 0x10) {
      local_58[0] = (uint)(*local_5c >> 6);
      uVar16 = (&DAT_0054572b)[(local_58[0] + (uint)((uVar5 & 0x1e0) >> 5) * 4) * 0x564];
    }
    else if ((*(byte *)((int)local_48[0] + 0xb) & 2) == 0) {
      uVar16 = (&DAT_0053c507)[((uint)((uVar5 & 0x1e0) >> 5) * 0x10 + (uint)uVar18) * 0xfc];
    }
    else {
      uVar16 = (&DAT_0056853f)[(uint)uVar18 * 0xfc];
    }
  }
  else {
    uVar16 = (&DAT_0053d3cb)[(uint)((uVar5 & 0x1e0) >> 5) * 0xfc0];
  }
  (&DAT_0056ef74)[iVar21] = uVar16;
  (&DAT_0056ef75)[iVar21] = 0;
  (&DAT_0056ef76)[iVar29 * 0x278] = *local_48[0];
  (&DAT_0056ef78)[iVar29 * 0x278] = *psVar31;
  uVar5 = *puVar24;
  uVar18 = uVar5 & 0x1f;
  if (uVar18 == 0x10) {
    if ((*pbVar27 & 8) == 0) {
      local_6c = 4;
      local_58[0] = (uint)(*local_5c >> 6);
      uVar28 = 0xffffffff;
      pcVar34 = &DAT_00545299 +
                (local_58[0] + (uint)((uVar5 & 0x1e0) >> 5) * 4) * 0x564 +
                (uint)((*local_5c & 0x20) >> 5) * 9;
      do {
        pcVar36 = pcVar34;
        if (uVar28 == 0) break;
        uVar28 = uVar28 - 1;
        pcVar36 = pcVar34 + 1;
        cVar3 = *pcVar34;
        pcVar34 = pcVar36;
      } while (cVar3 != '\0');
      uVar28 = ~uVar28;
      pcVar34 = pcVar36 + -uVar28;
      pcVar36 = local_28;
      for (uVar22 = uVar28 >> 2; uVar22 != 0; uVar22 = uVar22 - 1) {
        *(undefined4 *)pcVar36 = *(undefined4 *)pcVar34;
        pcVar34 = pcVar34 + 4;
        pcVar36 = pcVar36 + 4;
      }
      goto LAB_004874bc;
    }
  }
  else if ((*pbVar27 & 8) == 0) {
    local_6c = 2;
    if ((*(byte *)((int)local_48[0] + 0xb) & 2) == 0) {
      uVar28 = 0xffffffff;
      pcVar34 = &DAT_0053c4a0 + ((uint)((uVar5 & 0x1e0) >> 5) * 0x10 + (uint)uVar18) * 0xfc;
      do {
        pcVar36 = pcVar34;
        if (uVar28 == 0) break;
        uVar28 = uVar28 - 1;
        pcVar36 = pcVar34 + 1;
        cVar3 = *pcVar34;
        pcVar34 = pcVar36;
      } while (cVar3 != '\0');
      uVar28 = ~uVar28;
      pcVar34 = pcVar36 + -uVar28;
      pcVar36 = local_28;
      for (uVar22 = uVar28 >> 2; uVar22 != 0; uVar22 = uVar22 - 1) {
        *(undefined4 *)pcVar36 = *(undefined4 *)pcVar34;
        pcVar34 = pcVar34 + 4;
        pcVar36 = pcVar36 + 4;
      }
    }
    else {
      uVar28 = 0xffffffff;
      pcVar34 = &DAT_005684d8 + (uint)uVar18 * 0xfc;
      do {
        pcVar36 = pcVar34;
        if (uVar28 == 0) break;
        uVar28 = uVar28 - 1;
        pcVar36 = pcVar34 + 1;
        cVar3 = *pcVar34;
        pcVar34 = pcVar36;
      } while (cVar3 != '\0');
      uVar28 = ~uVar28;
      pcVar34 = pcVar36 + -uVar28;
      pcVar36 = local_28;
      for (uVar22 = uVar28 >> 2; uVar22 != 0; uVar22 = uVar22 - 1) {
        *(undefined4 *)pcVar36 = *(undefined4 *)pcVar34;
        pcVar34 = pcVar34 + 4;
        pcVar36 = pcVar36 + 4;
      }
    }
    goto LAB_004874bc;
  }
  local_6c = 2;
  uVar28 = 0xffffffff;
  pcVar34 = &DAT_0053d364 + (uint)((uVar5 & 0x1e0) >> 5) * 0xfc0;
  do {
    pcVar36 = pcVar34;
    if (uVar28 == 0) break;
    uVar28 = uVar28 - 1;
    pcVar36 = pcVar34 + 1;
    cVar3 = *pcVar34;
    pcVar34 = pcVar36;
  } while (cVar3 != '\0');
  uVar28 = ~uVar28;
  pcVar34 = pcVar36 + -uVar28;
  pcVar36 = local_28;
  for (uVar22 = uVar28 >> 2; uVar22 != 0; uVar22 = uVar22 - 1) {
    *(undefined4 *)pcVar36 = *(undefined4 *)pcVar34;
    pcVar34 = pcVar34 + 4;
    pcVar36 = pcVar36 + 4;
  }
LAB_004874bc:
  for (uVar28 = uVar28 & 3; uVar28 != 0; uVar28 = uVar28 - 1) {
    *pcVar36 = *pcVar34;
    pcVar34 = pcVar34 + 1;
    pcVar36 = pcVar36 + 1;
  }
  sVar26 = xCommPlayerNumber();
  if (sVar26 < 2) {
    xSetBmapName(0x40,local_28,local_6c);
    *(undefined4 *)(&DAT_0056ef7c + iVar21) = 0x40;
  }
  else {
    xSetBmapName(((*puVar24 & 0x1e0) >> 5) + 0x40,local_28,local_6c);
    *(uint *)(&DAT_0056ef7c + iVar21) = ((*puVar24 & 0x1e0) >> 5) + 0x40;
  }
  xLoadPic(*(undefined4 *)(&DAT_0056ef7c + iVar21));
  sVar26 = local_48[0][2];
  if ((*local_48[0] != sVar26) || (local_48[0][3] != *psVar31)) {
    if ((-1 < sVar26) && (-1 < local_48[0][3])) {
      msgMovePath(param_1,CONCAT22(extraout_var_01,sVar26),local_48[0][3]);
      return;
    }
    *(undefined2 *)(&DAT_0056eabe + iVar21) = 0;
    *(undefined2 *)(&DAT_0056eabc + iVar21) = 0;
    *(undefined2 *)(&DAT_0056eaba + iVar21) = 0;
  }
  return;
}

/* 004875a0 | openViewspl | decompiled */
void openViewspl(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  DAT_00572530 = 0;
  puVar2 = (undefined4 *)&DAT_00572510;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0x1010101;
    puVar2 = puVar2 + 1;
  }
  initViewspl();
  cBigStratDisplay_Init(0,0,200,0xfa,0,1);
  cBigStratDisplay_SetMode(10,0xffffffff);
  xcDisplay_xOpenDialog
            (0x3a,viewsplEvent,viewsplLegal,viewsplCursor,viewsplPrePost,viewsplDraw,0xffffffff,
             0xffffffff,0xffffffff,1);
  if (5 < DAT_005717c8) {
    xSetScrollbarRange(0x30,0,DAT_005717c8 + -5);
  }
  draw_viewspl(1);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  return;
}

/* 00487660 | viewsplEvent | decompiled */
uint viewsplEvent(short *param_1)

{
  short sVar1;
  uint uVar2;
  short sVar3;
  int iVar4;
  uint uVar5;
  short sVar6;
  undefined2 auStackY_10100 [32698];
  short sStack_164;
  short sStack_162;
  int aiStack_160 [16];
  undefined1 auStack_120 [32];
  int aiStack_100 [64];
  
  uVar2 = (int)*param_1 - 3;
  switch(*param_1) {
  case 3:
    iVar4 = *(int *)(param_1 + 2);
    uVar2 = iVar4 - 2;
    switch(iVar4) {
    case 2:
      sVar1 = 0;
      sVar6 = 0;
      if (0 < DAT_005717c8) {
        do {
          if ((&DAT_00572510)[sVar6] == '\0') {
            iVar4 = (int)sVar1;
            sVar1 = sVar1 + 1;
            *(undefined2 *)((int)aiStack_100 + iVar4 * 2) = (&DAT_005717d4)[sVar6 * 0x35];
          }
          sVar6 = sVar6 + 1;
        } while (sVar6 < DAT_005717c8);
      }
      sVar6 = 0;
      if (0 < sVar1) {
        do {
          iVar4 = (int)sVar6;
          sVar6 = sVar6 + 1;
          ccCloseSpell(*(undefined4 *)((int)aiStack_100 + iVar4 * 2));
        } while (sVar6 < sVar1);
      }
      uVar2 = xcDisplay_xCloseDialog();
      break;
    case 0x1f:
    case 0x20:
    case 0x21:
    case 0x22:
    case 0x23:
      (&DAT_00572510)[(short)(DAT_00572530 + (short)iVar4 + -0x1f)] =
           (&DAT_00572510)[(short)(DAT_00572530 + (short)iVar4 + -0x1f)] == '\0';
      draw_viewspl(1);
      xcDisplay_xLegalFn();
      uVar2 = xcDisplay_xRefresh();
      break;
    case 0x29:
    case 0x2a:
    case 0x2b:
    case 0x2c:
    case 0x2d:
      sVar1 = DAT_00572530 + (short)iVar4 + -0x29;
      if (DAT_005717ca != sVar1) {
        if (-1 < DAT_005717ca) {
          xMarkIcon(DAT_005717ca + 0xb);
        }
        DAT_005717ca = sVar1;
        xMarkIcon(((int)sVar1 - (int)DAT_00572530) + 0xb);
        cBigStratDisplay_SetMode(10,sVar1);
        xMarkIcon(3);
        xcDisplay_xLegalFn();
        uVar2 = xcDisplay_xRefresh();
      }
      break;
    case 0x2f:
      uVar2 = xcDisplay_xCloseDialog();
    }
    break;
  case 4:
    if (*(int *)(param_1 + 2) == 0x2e) {
      sVar1 = 10000;
      sVar6 = -1;
      uVar2 = cStratDisplay_ConvertLocalXY
                        (CONCAT22((short)((uint)&sStack_164 >> 0x10),param_1[10]),param_1[0xc],
                         &sStack_162,&sStack_164,0,0);
      sVar3 = 0;
      if (0 < DAT_005717c8) {
        aiStack_100[0] = (int)sStack_164;
        aiStack_160[0] = (int)sStack_162;
        do {
          uVar5 = (short)(&DAT_005717d2)[sVar3 * 0x35] - aiStack_100[0] >> 0x1f;
          uVar5 = ((short)(&DAT_005717d2)[sVar3 * 0x35] - aiStack_100[0] ^ uVar5) - uVar5;
          uVar2 = (short)(&DAT_005717d0)[sVar3 * 0x35] - aiStack_160[0] >> 0x1f;
          uVar2 = ((short)(&DAT_005717d0)[sVar3 * 0x35] - aiStack_160[0] ^ uVar2) - uVar2;
          if ((int)uVar5 <= (int)uVar2) {
            uVar5 = uVar2;
          }
          if ((short)uVar5 < sVar1) {
            sVar1 = (short)uVar5;
            sVar6 = sVar3;
          }
          sVar3 = sVar3 + 1;
        } while (sVar3 < DAT_005717c8);
      }
      if ((DAT_005717ca != sVar6) && (-1 < sVar6)) {
        if (-1 < DAT_005717ca) {
          xMarkIcon(DAT_005717ca + 0xb);
        }
        sVar1 = DAT_00572530;
        if (((-1 < sVar6) && (sVar1 = sVar6, DAT_00572530 <= sVar6)) &&
           (sVar1 = DAT_00572530, DAT_00572530 + 5 <= (int)sVar6)) {
          sVar1 = sVar6 + -4;
        }
        DAT_00572530 = sVar1;
        DAT_005717ca = sVar6;
        draw_viewspl(1);
        cBigStratDisplay_SetMode(10,sVar6);
        xMarkIcon(3);
        xcDisplay_xLegalFn();
        uVar2 = xcDisplay_xRefresh();
      }
    }
    break;
  case 5:
    if (*(int *)(param_1 + 2) == 0x13) {
      uVar2 = xScreenCapture();
    }
    break;
  case 8:
    if (*(int *)(param_1 + 2) == 0x30) {
      DAT_00572530 = (short)*(undefined4 *)(param_1 + 4);
      draw_viewspl(1);
      xcDisplay_xLegalFn();
      uVar2 = xcDisplay_xRefresh();
    }
    break;
  case 10:
    uVar2 = checkCountdown();
    break;
  case 0xb:
    if (*(int *)(param_1 + 2) == 0x2e) {
      sVar1 = 10000;
      sVar6 = -1;
      uVar2 = cStratDisplay_ConvertLocalXY
                        (CONCAT22((short)((uint)&sStack_164 >> 0x10),param_1[10]),param_1[0xc],
                         &sStack_162,&sStack_164,0,0);
      sVar3 = 0;
      if (0 < DAT_005717c8) {
        aiStack_100[0] = (int)sStack_164;
        aiStack_160[0] = (int)sStack_162;
        do {
          uVar5 = (short)(&DAT_005717d2)[sVar3 * 0x35] - aiStack_100[0] >> 0x1f;
          uVar5 = ((short)(&DAT_005717d2)[sVar3 * 0x35] - aiStack_100[0] ^ uVar5) - uVar5;
          uVar2 = (short)(&DAT_005717d0)[sVar3 * 0x35] - aiStack_160[0] >> 0x1f;
          uVar2 = ((short)(&DAT_005717d0)[sVar3 * 0x35] - aiStack_160[0] ^ uVar2) - uVar2;
          if ((int)uVar5 <= (int)uVar2) {
            uVar5 = uVar2;
          }
          if ((short)uVar5 < sVar1) {
            sVar1 = (short)uVar5;
            sVar6 = sVar3;
          }
          sVar3 = sVar3 + 1;
        } while (sVar3 < DAT_005717c8);
      }
      if ((DAT_005717ca != sVar6) && (-1 < sVar6)) {
        if (-1 < DAT_005717ca) {
          xMarkIcon(DAT_005717ca + 0xb);
        }
        sVar1 = DAT_00572530;
        if (((-1 < sVar6) && (sVar1 = sVar6, DAT_00572530 <= sVar6)) &&
           (sVar1 = DAT_00572530, DAT_00572530 + 5 <= (int)sVar6)) {
          sVar1 = sVar6 + -4;
        }
        DAT_00572530 = sVar1;
        DAT_005717ca = sVar6;
        draw_viewspl(1);
        cBigStratDisplay_SetMode(10,sVar6);
        xMarkIcon(3);
        xcDisplay_xLegalFn();
        uVar2 = xcDisplay_xRefresh();
      }
    }
    break;
  case 0xe:
    uVar2 = xcDisplay_xGetViewObj(*(undefined4 *)(param_1 + 2));
    iVar4 = *(int *)(uVar2 + 4);
    if ((iVar4 < 0x29) || (0x2d < iVar4)) {
      if ((iVar4 < 0x24) || (0x28 < iVar4)) {
        xcButton_xGetHelp(auStack_120,aiStack_160);
        uVar2 = openHelp(auStack_120,aiStack_160,*(undefined4 *)(param_1 + 6),
                         *(undefined4 *)(param_1 + 8));
      }
      else {
        sVar1 = DAT_00572530 + (short)iVar4 + -0x24;
        if (sVar1 < DAT_005717c8) {
          getViewsplString(sVar1,aiStack_100);
          uVar2 = openTextinf((int)&DAT_005717e6 + sVar1 * 0x6a,aiStack_100,
                              *(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8));
        }
      }
    }
    else {
      sVar1 = DAT_00572530 + (short)iVar4 + -0x29;
      uVar2 = CONCAT22((short)(uVar2 >> 0x10),sVar1);
      if (sVar1 < DAT_005717c8) {
        uVar2 = popupArmy_Index(*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8),
                                CONCAT22(sVar1 >> 0xf,(&DAT_005717ce)[sVar1 * 0x35]));
      }
    }
  }
  return uVar2 & 0xffff0000;
}

/* 00487c50 | viewsplLegal | decompiled */
void viewsplLegal(void)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  
  sVar1 = 0;
  do {
    iVar2 = (int)sVar1;
    if (DAT_00572530 + iVar2 < (int)DAT_005717c8) {
      xSetButton(iVar2 + 0x1f,0);
      xSetButton(iVar2 + 0x29,0);
      uVar3 = 0;
    }
    else {
      xSetButton(iVar2 + 0x1f,2);
      xSetButton(iVar2 + 0x29,2);
      uVar3 = 2;
    }
    sVar1 = sVar1 + 1;
    xSetButton(iVar2 + 0x24,uVar3);
  } while (sVar1 < 5);
  if (DAT_005717c8 < 6) {
    xDisableScrollbar(0x30);
  }
  else {
    xEnableScrollbar();
  }
  xSetButton(0x2e,0);
  xSetButton(2,0);
  xSetButton(0x2f,0);
  xcDisplay_xRefresh();
  return;
}

/* 00487d10 | viewsplCursor | decompiled */
void viewsplCursor(undefined4 param_1,undefined4 param_2)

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

/* 00487e20 | viewsplPrePost | decompiled */
void viewsplPrePost(short param_1)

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

/* 00487e60 | viewsplDraw | decompiled */
void viewsplDraw(int param_1,undefined4 param_2,undefined4 param_3)

{
  short sVar1;
  int iVar2;
  
  sVar1 = cTurn_GetCurrentPlayer();
  if (param_1 - 3U < 0x1c) {
    switch(param_1) {
    case 3:
      cBigStratDisplay_Redraw(0,param_2,param_3);
      return;
    case 8:
      drawNumberBox(param_2,param_3,
                    CONCAT22((short)((uint)(sVar1 * 0x3f) >> 0x10),
                             *(undefined2 *)(&DAT_00536c10 + sVar1 * 0x1f8)),0,0,1);
      return;
    case 9:
      drawNumberBox(param_2,param_3,CONCAT22(sVar1 >> 0xf,(&DAT_00564d18)[sVar1]),0,0,1);
      return;
    case 10:
      drawNumberBox(param_2,param_3,CONCAT22(sVar1 >> 0xf,(&DAT_00536b10)[sVar1]),0,0,1);
      return;
    case 0xb:
    case 0xc:
    case 0xd:
    case 0xe:
    case 0xf:
      sVar1 = DAT_00572530 + (short)param_1 + -0xb;
      if (DAT_005717c8 <= sVar1) {
        xcDisplay_xRedrawBackdrop_int_int_int_int(param_2,param_3,0x32,0x32);
        return;
      }
      if (sVar1 == DAT_005717ca) {
        drawArmy(param_2,param_3,CONCAT22(sVar1 >> 0xf,(&DAT_005717ce)[sVar1 * 0x35]),0xffffffff,
                 DAT_005717cc + 0x2b,0,0xffffffff,0,0,0,0,0,0);
        return;
      }
      drawArmy(param_2,param_3,CONCAT22(sVar1 >> 0xf,(&DAT_005717ce)[sVar1 * 0x35]),0xffffffff,
               DAT_005717cc + 0x22,0,0xffffffff,0,0,0,0,0,0);
      return;
    case 0x1a:
    case 0x1b:
    case 0x1c:
    case 0x1d:
    case 0x1e:
      sVar1 = DAT_00572530 + (short)param_1 + -0x1a;
      if (sVar1 < DAT_005717c8) {
        iVar2 = (int)sVar1;
        if ((&DAT_00572510)[iVar2] != '\0') {
          drawNumberBox(param_2,param_3,
                        CONCAT22((short)((uint)(iVar2 * 5) >> 0x10),(&DAT_00571836)[iVar2 * 0x35]),0
                        ,0,1);
          return;
        }
        drawNumberBox(param_2,param_3,
                      CONCAT22((short)((uint)(iVar2 * 5) >> 0x10),(&DAT_00571836)[iVar2 * 0x35]),1,0
                      ,1);
        return;
      }
      xcDisplay_xRedrawBackdrop_int_int_int_int(param_2,param_3,0x28,0x14);
    }
  }
  return;
}

/* 004880a0 | draw_viewspl | decompiled */
void draw_viewspl(int param_1)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  short sVar4;
  
  if (param_1 != 0) {
    sVar1 = xGetScrollbar(0x30);
    if (sVar1 != DAT_00572530) {
      xSetScrollbar(0x30,DAT_00572530);
    }
    xMarkIcon(8);
    xMarkIcon(9);
    xMarkIcon(10);
    xMarkIcon(3);
    iVar2 = (int)DAT_005717c8;
    uVar3 = xcText_xGet(0x96,DAT_005717c8 != 1);
    xSetStrvf(4,uVar3,iVar2);
    sVar1 = DAT_005717c8;
    if (4 < DAT_005717c8) {
      sVar1 = 5;
    }
    sVar4 = 0;
    if (0 < sVar1) {
      do {
        iVar2 = (int)sVar4;
        if ((&DAT_00572510)[iVar2 + DAT_00572530] == '\0') {
          xSetStrvColor(iVar2 + 0x10,0x46,10,10);
          uVar3 = 0x46;
        }
        else {
          xSetStrvColor(iVar2 + 0x10,0x90,10,10);
          uVar3 = 0x90;
        }
        sVar4 = sVar4 + 1;
        xSetStrvColor(iVar2 + 0x15,uVar3,10,10);
        xSetStrv(iVar2 + 0x10,(int)&DAT_005717d6 + (DAT_00572530 + iVar2) * 0x6a);
        xSetStrv(iVar2 + 0x15,(int)&DAT_005717e6 + (DAT_00572530 + iVar2) * 0x6a);
        xMarkIcon(iVar2 + 0xb);
        xMarkIcon(iVar2 + 0x1a);
      } while (sVar4 < sVar1);
    }
    for (; sVar1 < 5; sVar1 = sVar1 + 1) {
      iVar2 = (int)sVar1;
      xSetStrv(iVar2 + 0x10,&DAT_004f90bc);
      xSetStrv(iVar2 + 0x15,&DAT_004f90bc);
      xMarkIcon(iVar2 + 0xb);
      xMarkIcon(iVar2 + 0x1a);
    }
    cBigStratDisplay_SetMode(10,0xffffffff);
  }
  xcDisplay_xRefresh();
  return;
}

/* 00488290 | initViewspl | decompiled */
void initViewspl(void)

{
  int iVar1;
  char cVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  int iVar6;
  short sVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  short sVar14;
  short sVar15;
  char *pcVar16;
  char *pcVar17;
  
  sVar7 = cTurn_GetCurrentPlayer();
  recalcMana();
  DAT_005717c8 = 0;
  DAT_005717ca = 0xffff;
  sVar14 = 0;
  DAT_005717cc = sVar7;
  do {
    iVar8 = (int)sVar14;
    iVar1 = iVar8 * 0x56;
    if ((&DAT_0055f030)[iVar1] != '\0') {
      iVar9 = (int)(short)(&DAT_0055f032)[iVar8 * 0x2b];
      if ((uint)(((&DAT_0054fe5e)[iVar9 * 0xe] & 0x1e0) >> 5) == (int)sVar7) {
        iVar10 = (int)DAT_005717c8;
        DAT_005717c8 = DAT_005717c8 + 1;
        (&DAT_005717ce)[iVar10 * 0x35] = (&DAT_0055f032)[iVar8 * 0x2b];
        iVar6 = iVar10 * 0x6a;
        uVar3 = *(undefined2 *)(&DAT_0054fe52 + iVar9 * 0x1c);
        uVar4 = *(undefined2 *)(&DAT_0054fe54 + iVar9 * 0x1c);
        (&DAT_005717d4)[iVar10 * 0x35] = sVar14;
        (&DAT_005717d0)[iVar10 * 0x35] = uVar3;
        (&DAT_005717d2)[iVar10 * 0x35] = uVar4;
        uVar12 = 0xffffffff;
        pcVar16 = &DAT_00556bb4 + (uint)(((&DAT_0054fe62)[iVar9 * 0xe] & 0x3f00) >> 8) * 0xb8;
        do {
          pcVar17 = pcVar16;
          if (uVar12 == 0) break;
          uVar12 = uVar12 - 1;
          pcVar17 = pcVar16 + 1;
          cVar2 = *pcVar16;
          pcVar16 = pcVar17;
        } while (cVar2 != '\0');
        uVar12 = ~uVar12;
        pcVar16 = pcVar17 + -uVar12;
        pcVar17 = (char *)((int)&DAT_005717d6 + iVar6);
        for (uVar13 = uVar12 >> 2; uVar13 != 0; uVar13 = uVar13 - 1) {
          *(undefined4 *)pcVar17 = *(undefined4 *)pcVar16;
          pcVar16 = pcVar16 + 4;
          pcVar17 = pcVar17 + 4;
        }
        for (uVar12 = uVar12 & 3; uVar12 != 0; uVar12 = uVar12 - 1) {
          *pcVar17 = *pcVar16;
          pcVar16 = pcVar16 + 1;
          pcVar17 = pcVar17 + 1;
        }
        uVar12 = 0xffffffff;
        pcVar16 = &DAT_0055f036 + iVar1;
        do {
          pcVar17 = pcVar16;
          if (uVar12 == 0) break;
          uVar12 = uVar12 - 1;
          pcVar17 = pcVar16 + 1;
          cVar2 = *pcVar16;
          pcVar16 = pcVar17;
        } while (cVar2 != '\0');
        uVar12 = ~uVar12;
        pcVar16 = pcVar17 + -uVar12;
        pcVar17 = (char *)((int)&DAT_005717e6 + iVar6);
        for (uVar13 = uVar12 >> 2; uVar13 != 0; uVar13 = uVar13 - 1) {
          *(undefined4 *)pcVar17 = *(undefined4 *)pcVar16;
          pcVar16 = pcVar16 + 4;
          pcVar17 = pcVar17 + 4;
        }
        for (uVar12 = uVar12 & 3; uVar12 != 0; uVar12 = uVar12 - 1) {
          *pcVar17 = *pcVar16;
          pcVar16 = pcVar16 + 1;
          pcVar17 = pcVar17 + 1;
        }
        sVar15 = 0;
        (&DAT_00571836)[iVar10 * 0x35] = (&DAT_0055f034)[iVar8 * 0x2b];
        do {
          iVar11 = (int)sVar15;
          iVar10 = iVar11 * 0x10;
          sVar15 = sVar15 + 1;
          iVar9 = iVar10 + iVar1;
          iVar10 = iVar10 + iVar6;
          *(undefined4 *)((int)&DAT_005717f6 + iVar10) =
               *(undefined4 *)(&DAT_0055f046 + iVar8 * 0x2b + iVar11 * 8);
          *(undefined4 *)((int)&DAT_005717fa + iVar10) = *(undefined4 *)((int)&DAT_0055f04a + iVar9)
          ;
          uVar5 = *(undefined4 *)((int)&DAT_0055f052 + iVar9);
          *(undefined4 *)((int)&DAT_005717fe + iVar10) = *(undefined4 *)((int)&DAT_0055f04e + iVar9)
          ;
          *(undefined4 *)((int)&DAT_00571802 + iVar10) = uVar5;
        } while (sVar15 < 4);
      }
    }
    if ((0x1f < DAT_005717c8) || (sVar14 = sVar14 + 1, 0x27 < sVar14)) {
      return;
    }
  } while( true );
}

/* 00488450 | getViewsplString | decompiled */
void getViewsplString(short param_1,char *param_2)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  char local_50 [80];
  
  sVar5 = 0;
  *param_2 = '\0';
  if (param_1 < DAT_005717c8) {
    sVar7 = 0;
    do {
      iVar4 = sVar7 * 0x10 + param_1 * 0x6a;
      local_60 = *(undefined4 *)((int)&DAT_005717f6 + iVar4);
      local_5c = *(undefined4 *)((int)&DAT_005717fa + iVar4);
      local_58 = *(undefined4 *)((int)&DAT_005717fe + iVar4);
      local_54 = *(undefined4 *)((int)&DAT_00571802 + iVar4);
      if ((short)local_60 != 0) {
        getPowerName(&local_60,1,local_50);
        sVar6 = sVar5 + 1;
        if (sVar5 < 1) {
          pcVar8 = (char *)xcText_xGet(0x99,0);
        }
        else {
          pcVar8 = &DAT_004fd964;
        }
        uVar2 = 0xffffffff;
        do {
          pcVar10 = pcVar8;
          if (uVar2 == 0) break;
          uVar2 = uVar2 - 1;
          pcVar10 = pcVar8 + 1;
          cVar1 = *pcVar8;
          pcVar8 = pcVar10;
        } while (cVar1 != '\0');
        uVar2 = ~uVar2;
        iVar4 = -1;
        pcVar8 = param_2;
        do {
          pcVar9 = pcVar8;
          if (iVar4 == 0) break;
          iVar4 = iVar4 + -1;
          pcVar9 = pcVar8 + 1;
          cVar1 = *pcVar8;
          pcVar8 = pcVar9;
        } while (cVar1 != '\0');
        pcVar8 = pcVar10 + -uVar2;
        pcVar10 = pcVar9 + -1;
        for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
          *(undefined4 *)pcVar10 = *(undefined4 *)pcVar8;
          pcVar8 = pcVar8 + 4;
          pcVar10 = pcVar10 + 4;
        }
        for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
          *pcVar10 = *pcVar8;
          pcVar8 = pcVar8 + 1;
          pcVar10 = pcVar10 + 1;
        }
        uVar2 = 0xffffffff;
        pcVar8 = local_50;
        do {
          pcVar10 = pcVar8;
          if (uVar2 == 0) break;
          uVar2 = uVar2 - 1;
          pcVar10 = pcVar8 + 1;
          cVar1 = *pcVar8;
          pcVar8 = pcVar10;
        } while (cVar1 != '\0');
        uVar2 = ~uVar2;
        iVar4 = -1;
        pcVar8 = param_2;
        do {
          pcVar9 = pcVar8;
          if (iVar4 == 0) break;
          iVar4 = iVar4 + -1;
          pcVar9 = pcVar8 + 1;
          cVar1 = *pcVar8;
          pcVar8 = pcVar9;
        } while (cVar1 != '\0');
        pcVar8 = pcVar10 + -uVar2;
        pcVar10 = pcVar9 + -1;
        for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
          *(undefined4 *)pcVar10 = *(undefined4 *)pcVar8;
          pcVar8 = pcVar8 + 4;
          pcVar10 = pcVar10 + 4;
        }
        for (uVar2 = uVar2 & 3; sVar5 = sVar6, uVar2 != 0; uVar2 = uVar2 - 1) {
          *pcVar10 = *pcVar8;
          pcVar8 = pcVar8 + 1;
          pcVar10 = pcVar10 + 1;
        }
      }
      sVar7 = sVar7 + 1;
    } while (sVar7 < 4);
    if (sVar5 == 0) {
      pcVar8 = (char *)xcText_xGet(0xe,0);
      uVar2 = 0xffffffff;
      do {
        pcVar10 = pcVar8;
        if (uVar2 == 0) break;
        uVar2 = uVar2 - 1;
        pcVar10 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar10;
      } while (cVar1 != '\0');
      uVar2 = ~uVar2;
      pcVar8 = pcVar10 + -uVar2;
      for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
        *(undefined4 *)param_2 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        param_2 = param_2 + 4;
      }
      for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
        *param_2 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        param_2 = param_2 + 1;
      }
    }
  }
  return;
}

/* 004885a0 | openRptmana | decompiled */
void openRptmana(void)

{
  cBigStratDisplay_Init(0,0,200,0xfa,0,1);
  cBigStratDisplay_SetMode(0xb,0xffffffff);
  recalcMana();
  xcDisplay_xOpenDialog
            (0x3c,rptmanaEvent,rptmanaLegal,rptmanaCursor,rptmanaPrePost,rptmanaDraw,0xffffffff,
             0xffffffff,0xffffffff,1);
  draw_rptmana(1);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  return;
}

/* 00488620 | rptmanaEvent | decompiled */
uint rptmanaEvent(short *param_1)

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
    if (uVar1 != 0x2a) {
      if (uVar1 != 0x3b) {
        return uVar1 & 0xffff0000;
      }
      uVar1 = openPoprpt(*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8),0);
      return uVar1 & 0xffff0000;
    }
    xcDisplay_xCloseDialog();
    uVar1 = openViewspl();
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

/* 00488740 | rptmanaLegal | decompiled */
void rptmanaLegal(void)

{
  xSetButton(0x3e,0);
  xSetButton(0x40,0);
  xSetButton(0x3f,0);
  xSetButton(0x3d,0);
  xSetButton(0x3b,0);
  xSetButton(0x2a,0);
  xSetButton(2,0);
  xcDisplay_xRefresh();
  return;
}

/* 004887a0 | rptmanaCursor | decompiled */
void rptmanaCursor(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  
  cVar1 = checkCountdownCursor();
  if (cVar1 == '\0') {
    iVar2 = xGetButtonAt(param_1,param_2,2);
    if ((((iVar2 != 0x40) && (iVar2 != 0x3f)) && (iVar2 != 0x3e)) && (iVar2 != 0x3d)) {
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

/* 00488950 | rptmanaPrePost | decompiled */
void rptmanaPrePost(short param_1)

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

/* 00488990 | rptmanaDraw | decompiled */
void rptmanaDraw(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  short sVar2;
  undefined2 uVar3;
  
  sVar2 = (short)param_1;
  uVar3 = (undefined2)((uint)param_1 >> 0x10);
  switch(param_1) {
  case 3:
    cBigStratDisplay_Redraw(0,param_2,param_3);
    return;
  default:
    return;
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x17:
  case 0x18:
  case 0x19:
    break;
  case 0x1a:
  case 0x1b:
  case 0x1c:
  case 0x1d:
  case 0x1e:
  case 0x1f:
  case 0x20:
  case 0x21:
    sVar2 = sVar2 + -0x1a;
    iVar1 = sVar2 * 0x1f8;
    if (((&DAT_00536b30)[iVar1] != '\0') && ((&DAT_00536b31)[iVar1] != '\0')) {
      drawNumberBox(param_2,param_3,CONCAT22(uVar3,(&DAT_00564d18)[sVar2]),
                    CONCAT31((int3)(CONCAT22((short)((uint)iVar1 >> 0x10),DAT_00537ce8 - sVar2) >> 8
                                   ),(short)(DAT_00537ce8 - sVar2) == 0),0,1);
      return;
    }
    drawNumberBox(param_2,param_3,0,0,0,0);
    return;
  case 0x22:
  case 0x23:
  case 0x24:
  case 0x25:
  case 0x26:
  case 0x27:
  case 0x28:
  case 0x29:
    sVar2 = sVar2 + -0x22;
    iVar1 = sVar2 * 0x1f8;
    if (((&DAT_00536b30)[iVar1] != '\0') && ((&DAT_00536b31)[iVar1] != '\0')) {
      drawNumberBox(param_2,param_3,CONCAT22(uVar3,(&DAT_00536b10)[sVar2]),
                    CONCAT31((int3)(CONCAT22((short)((uint)iVar1 >> 0x10),DAT_00537ce8 - sVar2) >> 8
                                   ),(short)(DAT_00537ce8 - sVar2) == 0),0,1);
      return;
    }
    drawNumberBox(param_2,param_3,0,0,0,0);
    return;
  case 0x2b:
  case 0x2c:
  case 0x2d:
  case 0x2e:
  case 0x2f:
  case 0x30:
  case 0x31:
  case 0x32:
    sVar2 = sVar2 + -0x2b;
    iVar1 = sVar2 * 0x1f8;
    if (((&DAT_00536b30)[iVar1] != '\0') && ((&DAT_00536b31)[iVar1] != '\0')) {
      drawNumberBox(param_2,param_3,
                    CONCAT22((short)((uint)iVar1 >> 0x10),*(undefined2 *)(&DAT_00536c0e + iVar1)),
                    CONCAT31((int3)(CONCAT22(uVar3,sVar2) >> 8),DAT_00537ce8 == sVar2),0,1);
      return;
    }
    drawNumberBox(param_2,param_3,0,0,0,0);
    return;
  }
  sVar2 = sVar2 + -0x12;
  iVar1 = sVar2 * 0x1f8;
  if (((&DAT_00536b30)[iVar1] != '\0') && ((&DAT_00536b31)[iVar1] != '\0')) {
    drawNumberBox(param_2,param_3,
                  CONCAT22((short)((uint)iVar1 >> 0x10),*(undefined2 *)(&DAT_00536c10 + iVar1)),
                  CONCAT31((int3)(CONCAT22(uVar3,sVar2) >> 8),DAT_00537ce8 == sVar2),0,1);
    return;
  }
  drawNumberBox(param_2,param_3,0,0,0,0);
  return;
}

/* 00488bd0 | draw_rptmana | decompiled */
void draw_rptmana(int param_1)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  int iVar8;
  char *pcVar9;
  char *pcVar10;
  undefined4 uVar11;
  char local_150 [80];
  char local_100 [256];
  
  sVar5 = 0;
  if (param_1 != 0) {
    do {
      iVar8 = (int)sVar5;
      if ((&DAT_00536b30)[iVar8 * 0x1f8] == '\0') {
        xSetImageData(iVar8 + 7,0x9f);
        uVar11 = 0;
        goto LAB_00488c52;
      }
      xSetImageData(iVar8 + 7,iVar8 + 0x11);
      switch(*(undefined2 *)(&DAT_00536c0c + iVar8 * 0x1f8)) {
      case 0:
        uVar11 = 0;
        break;
      case 1:
        uVar11 = 0xa2;
        break;
      case 2:
        uVar11 = 0xa1;
        break;
      case 3:
        uVar11 = 0xa0;
        break;
      default:
        goto switchD_00488c35_default;
      }
LAB_00488c52:
      xSetImageData(iVar8 + 0x33,uVar11);
switchD_00488c35_default:
      sVar5 = sVar5 + 1;
    } while (sVar5 < 8);
    sVar5 = 0;
    sVar7 = 0;
    if (0 < DAT_00537e2a) {
      do {
        iVar8 = sVar5 * 0xde;
        if (((&DAT_00537ed0)[iVar8] != '\0') && ((&DAT_00537ed4)[iVar8] != '\0')) {
          sVar7 = sVar7 + (ushort)(byte)(&DAT_00537ed5)[iVar8];
        }
        sVar5 = sVar5 + 1;
      } while (sVar5 < DAT_00537e2a);
    }
    sVar6 = 0;
    iVar8 = (int)sVar7;
    sVar7 = 0;
    uVar11 = xcText_xGet(0x97,0);
    xSetStrvf(0xf,uVar11,iVar8);
    sVar5 = 0;
    do {
      if (((&DAT_0055f030)[sVar5 * 0x56] != '\0') &&
         (sVar7 = sVar7 + 1,
         (uint)(((&DAT_0054fe5e)[(short)(&DAT_0055f032)[sVar5 * 0x2b] * 0xe] & 0x1e0) >> 5) ==
         (int)DAT_00537ce8)) {
        sVar6 = sVar6 + 1;
      }
      sVar5 = sVar5 + 1;
    } while (sVar5 < 0x28);
    iVar8 = (int)sVar7;
    uVar11 = xcText_xGet(0x98,sVar7 != 1);
    xSetStrvf(0x10,uVar11,iVar8);
    iVar8 = (int)sVar6;
    uVar11 = xcText_xGet(0x96,sVar6 != 1);
    xSetStrvf(0x11,uVar11,iVar8);
    iVar8 = (int)(short)(&DAT_00536d26)[DAT_00537ce8 * 0xfc];
    pcVar2 = (char *)xcText_xGet(0xa9,(&DAT_00536d26)[DAT_00537ce8 * 0xfc] != 1);
    sprintf(local_100,pcVar2,iVar8);
    if ((&DAT_00564410)[DAT_00537ce8] != '\0') {
      iVar8 = (int)(short)(&DAT_00564d28)[DAT_00537ce8];
      pcVar2 = (char *)xcText_xGet(0x1e8,0);
      sprintf(local_150,pcVar2,iVar8);
      uVar3 = 0xffffffff;
      pcVar2 = &DAT_004fccfc;
      do {
        pcVar10 = pcVar2;
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        pcVar10 = pcVar2 + 1;
        cVar1 = *pcVar2;
        pcVar2 = pcVar10;
      } while (cVar1 != '\0');
      uVar3 = ~uVar3;
      iVar8 = -1;
      pcVar2 = local_100;
      do {
        pcVar9 = pcVar2;
        if (iVar8 == 0) break;
        iVar8 = iVar8 + -1;
        pcVar9 = pcVar2 + 1;
        cVar1 = *pcVar2;
        pcVar2 = pcVar9;
      } while (cVar1 != '\0');
      pcVar2 = pcVar10 + -uVar3;
      pcVar10 = pcVar9 + -1;
      for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(undefined4 *)pcVar10 = *(undefined4 *)pcVar2;
        pcVar2 = pcVar2 + 4;
        pcVar10 = pcVar10 + 4;
      }
      for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
        *pcVar10 = *pcVar2;
        pcVar2 = pcVar2 + 1;
        pcVar10 = pcVar10 + 1;
      }
      uVar3 = 0xffffffff;
      pcVar2 = local_150;
      do {
        pcVar10 = pcVar2;
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        pcVar10 = pcVar2 + 1;
        cVar1 = *pcVar2;
        pcVar2 = pcVar10;
      } while (cVar1 != '\0');
      uVar3 = ~uVar3;
      iVar8 = -1;
      pcVar2 = local_100;
      do {
        pcVar9 = pcVar2;
        if (iVar8 == 0) break;
        iVar8 = iVar8 + -1;
        pcVar9 = pcVar2 + 1;
        cVar1 = *pcVar2;
        pcVar2 = pcVar9;
      } while (cVar1 != '\0');
      pcVar2 = pcVar10 + -uVar3;
      pcVar10 = pcVar9 + -1;
      for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(undefined4 *)pcVar10 = *(undefined4 *)pcVar2;
        pcVar2 = pcVar2 + 4;
        pcVar10 = pcVar10 + 4;
      }
      for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
        *pcVar10 = *pcVar2;
        pcVar2 = pcVar2 + 1;
        pcVar10 = pcVar10 + 1;
      }
    }
    if (*(char *)((int)&DAT_005643e8 + (int)DAT_00537ce8) != '\0') {
      iVar8 = (int)(short)(&DAT_00564400)[DAT_00537ce8];
      pcVar2 = (char *)xcText_xGet(0x1e9,0);
      sprintf(local_150,pcVar2,iVar8);
      uVar3 = 0xffffffff;
      pcVar2 = &DAT_004fccfc;
      do {
        pcVar10 = pcVar2;
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        pcVar10 = pcVar2 + 1;
        cVar1 = *pcVar2;
        pcVar2 = pcVar10;
      } while (cVar1 != '\0');
      uVar3 = ~uVar3;
      iVar8 = -1;
      pcVar2 = local_100;
      do {
        pcVar9 = pcVar2;
        if (iVar8 == 0) break;
        iVar8 = iVar8 + -1;
        pcVar9 = pcVar2 + 1;
        cVar1 = *pcVar2;
        pcVar2 = pcVar9;
      } while (cVar1 != '\0');
      pcVar2 = pcVar10 + -uVar3;
      pcVar10 = pcVar9 + -1;
      for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(undefined4 *)pcVar10 = *(undefined4 *)pcVar2;
        pcVar2 = pcVar2 + 4;
        pcVar10 = pcVar10 + 4;
      }
      for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
        *pcVar10 = *pcVar2;
        pcVar2 = pcVar2 + 1;
        pcVar10 = pcVar10 + 1;
      }
      uVar3 = 0xffffffff;
      pcVar2 = local_150;
      do {
        pcVar10 = pcVar2;
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        pcVar10 = pcVar2 + 1;
        cVar1 = *pcVar2;
        pcVar2 = pcVar10;
      } while (cVar1 != '\0');
      uVar3 = ~uVar3;
      iVar8 = -1;
      pcVar2 = local_100;
      do {
        pcVar9 = pcVar2;
        if (iVar8 == 0) break;
        iVar8 = iVar8 + -1;
        pcVar9 = pcVar2 + 1;
        cVar1 = *pcVar2;
        pcVar2 = pcVar9;
      } while (cVar1 != '\0');
      pcVar2 = pcVar10 + -uVar3;
      pcVar10 = pcVar9 + -1;
      for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(undefined4 *)pcVar10 = *(undefined4 *)pcVar2;
        pcVar2 = pcVar2 + 4;
        pcVar10 = pcVar10 + 4;
      }
      for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
        *pcVar10 = *pcVar2;
        pcVar2 = pcVar2 + 1;
        pcVar10 = pcVar10 + 1;
      }
    }
    xSetStrv(0x3c,local_100);
  }
  xcDisplay_xRefresh();
  return;
}

/* 00488f30 | openVerscen | decompiled */
void openVerscen(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_0048904c;
  *unaff_FS_OFFSET = &local_10;
  DAT_004fd9a8 = 0;
  DAT_004fd99c = 0;
  DAT_004fd998 = 0;
  DAT_004fd9a4 = 0;
  DAT_004fd9a0 = 0;
  DAT_004fd9b0._0_1_ = 0;
  DAT_004fda00 = 0;
  DAT_004fda04 = 0;
  DAT_004fda20 = 0;
  DAT_004fda20 = isScenarioInEditorList(&DAT_004fb688);
  xcDisplay_xOpenDialog
            (0x70,verscenEvent,verscenLegal,verscenCursor,verscenPrePost,verscenDraw,0xffffffff,
             0xffffffff,0xffffffff,0);
  draw_verscen(1);
  uVar2 = 0;
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  xcFile_ctor_void();
  local_8 = 0;
  iVar1 = xcFile_xOpen_char_Ptr_short_long(s_SCENARIO_DAT_004fda28,1,1);
  if (iVar1 != 0) {
    uVar2 = getScenarioCRC(&DAT_004fb688);
  }
  ccVerscenCRC(iVar1 != 0,uVar2);
  local_8 = 0xffffffff;
  compiler_unwind_openVerscen_xcFile_dtor_state0();
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 00489056 | compiler_unwind_openVerscen_xcFile_dtor_state0 | decompiled */
void compiler_unwind_openVerscen_xcFile_dtor_state0(void)

{
  xcFile_dtor();
  return;
}

/* 00489070 | verscenEvent | decompiled */
uint verscenEvent(short *param_1)

{
  char cVar1;
  short sVar2;
  uint uVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  short sVar8;
  char *pcVar9;
  char *pcVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  char acStack_bc [12];
  char acStack_b0 [64];
  undefined1 auStack_70 [32];
  char acStack_50 [80];
  
  uVar3 = (int)*param_1 - 3;
  switch(*param_1) {
  case 3:
    uVar3 = *(uint *)(param_1 + 2);
    if (uVar3 == 2) {
      uVar3 = ccVerscenOkay();
    }
    else if (uVar3 == 3) {
      uVar3 = ccVerscenCancel();
    }
    else if (uVar3 == 0x1e) {
      DAT_004fd998 = 3;
      pcVar4 = (char *)xcText_xGet(0x2d,1);
      uVar3 = 0xffffffff;
      do {
        pcVar10 = pcVar4;
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        pcVar10 = pcVar4 + 1;
        cVar1 = *pcVar4;
        pcVar4 = pcVar10;
      } while (cVar1 != '\0');
      uVar3 = ~uVar3;
      pcVar4 = pcVar10 + -uVar3;
      pcVar10 = acStack_50;
      for (uVar7 = uVar3 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar10 = *(undefined4 *)pcVar4;
        pcVar4 = pcVar4 + 4;
        pcVar10 = pcVar10 + 4;
      }
      sVar8 = 1;
      for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
        *pcVar10 = *pcVar4;
        pcVar4 = pcVar4 + 1;
        pcVar10 = pcVar10 + 1;
      }
      acStack_b0[0] = '\0';
      sVar2 = xCommPlayerNumber();
      if (1 < sVar2) {
        do {
          iVar5 = (int)sVar8;
          if (((&DAT_004fd968)[iVar5] == '\0') && ((&DAT_004fb6b8)[iVar5] != '\0')) {
            sprintf(acStack_bc,s__d_004fda38,iVar5 + 1);
            uVar3 = 0xffffffff;
            pcVar4 = acStack_bc;
            do {
              pcVar10 = pcVar4;
              if (uVar3 == 0) break;
              uVar3 = uVar3 - 1;
              pcVar10 = pcVar4 + 1;
              cVar1 = *pcVar4;
              pcVar4 = pcVar10;
            } while (cVar1 != '\0');
            uVar3 = ~uVar3;
            iVar5 = -1;
            pcVar4 = acStack_50;
            do {
              pcVar9 = pcVar4;
              if (iVar5 == 0) break;
              iVar5 = iVar5 + -1;
              pcVar9 = pcVar4 + 1;
              cVar1 = *pcVar4;
              pcVar4 = pcVar9;
            } while (cVar1 != '\0');
            pcVar4 = pcVar10 + -uVar3;
            pcVar10 = pcVar9 + -1;
            for (uVar7 = uVar3 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
              *(undefined4 *)pcVar10 = *(undefined4 *)pcVar4;
              pcVar4 = pcVar4 + 4;
              pcVar10 = pcVar10 + 4;
            }
            for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
              *pcVar10 = *pcVar4;
              pcVar4 = pcVar4 + 1;
              pcVar10 = pcVar10 + 1;
            }
            acStack_b0[0] = '\x01';
          }
          sVar8 = sVar8 + 1;
          sVar2 = xCommPlayerNumber();
        } while (sVar8 < sVar2);
      }
      if (acStack_b0[0] == '\0') {
        requestScenarioUpdateConsent();
        iVar5 = xcDisplay_xGetCurrentView();
        if (iVar5 == 0x75) {
          draw_verscen(0);
        }
        xcDisplay_xLegalFn();
        uVar3 = xcDisplay_xRefresh();
      }
      else {
        pcVar4 = acStack_50;
        uVar14 = 0;
        uVar13 = 0;
        uVar12 = 0;
        uVar11 = 0;
        uVar6 = xcText_xGet(0x2d,0);
        uVar3 = openMessage(uVar6,pcVar4,uVar11,uVar12,uVar13,uVar14);
      }
    }
    break;
  case 5:
    if (*(int *)(param_1 + 2) == 0x13) {
      uVar3 = xScreenCapture();
    }
    break;
  case 0xe:
    xcDisplay_xGetViewObj(*(undefined4 *)(param_1 + 2));
    xcButton_xGetHelp(auStack_70,acStack_b0);
    uVar3 = openHelp(auStack_70,acStack_b0,*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8)
                    );
  }
  return uVar3 & 0xffff0000;
}

/* 00489270 | verscenLegal | decompiled */
void verscenLegal(void)

{
  short sVar1;
  undefined4 uVar2;
  
  sVar1 = xCommMyNumber();
  if ((sVar1 == 0) && (DAT_004fd998 == 1)) {
    uVar2 = 0;
  }
  else {
    uVar2 = 2;
  }
  xSetButton(2,uVar2);
  sVar1 = xCommMyNumber();
  if (((sVar1 == 0) && (DAT_004fd998 != 0)) && (DAT_004fd998 != 3)) {
    uVar2 = 0;
  }
  else {
    uVar2 = 2;
  }
  xSetButton(3,uVar2);
  if (((DAT_004fd99c != '\0') && (DAT_004fd998 != 3)) && (DAT_004fda20 == '\0')) {
    xSetButton(0x1e,0);
    xcDisplay_xRefresh();
    return;
  }
  xSetButton(0x1e,2);
  xcDisplay_xRefresh();
  return;
}

/* 00489310 | verscenCursor | decompiled */
void verscenCursor(undefined4 param_1,undefined4 param_2)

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

/* 00489420 | verscenPrePost | decompiled */
void verscenPrePost(undefined2 param_1)

{
  switch(param_1) {
  case 1:
    DAT_004fda08 = 1;
    return;
  case 2:
    xcDisplay_xDropShadow();
    return;
  default:
    return;
  case 4:
    DAT_004fda08 = 0;
    return;
  case 6:
    draw_verscen(0);
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
    return;
  }
}

/* 00489490 | verscenDraw | decompiled */
void verscenDraw(int param_1,int param_2,int param_3)

{
  if (((param_1 == 0x1c) && (DAT_004fd9a4 != '\0')) && (0 < DAT_004fda00)) {
    xFillRect_int_int_int_int_short(param_2,param_3,100,0x10,10);
    xFillRect_int_int_int_int_short
              (param_2 + 1,param_3 + 1,(int)(short)((DAT_004fda04 * 0x62) / DAT_004fda00),0xe,199);
  }
  return;
}

/* 00489500 | draw_verscen | decompiled */
void draw_verscen(int param_1)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  short sVar5;
  bool bVar6;
  undefined1 *puVar7;
  undefined4 *puVar8;
  undefined1 local_50 [80];
  
  if (param_1 != 0) {
    sVar5 = 0;
    sVar1 = xCommPlayerNumber();
    if (0 < sVar1) {
      do {
        sVar1 = xCommMyNumber();
        iVar4 = (int)sVar5;
        bVar6 = sVar1 == sVar5;
        iVar3 = iVar4 + 1;
        sVar5 = sVar5 + 1;
        uVar2 = xcText_xGet(0x1dc,bVar6);
        xSetStrvf(iVar4 + 4,uVar2,iVar3);
        sVar1 = xCommPlayerNumber();
      } while (sVar5 < sVar1);
    }
  }
  getScenarioName(local_50);
  puVar7 = local_50;
  uVar2 = xcText_xGet(0x1df,0);
  xSetStrvf(0x1a,uVar2,puVar7);
  if (DAT_004fd970 != '\0') {
    sVar5 = 0;
    sVar1 = xCommPlayerNumber();
    if (0 < sVar1) {
      do {
        iVar3 = (int)sVar5;
        if ((&DAT_004fd970)[iVar3] != '\0') {
          if ((&DAT_004fd968)[iVar3] == '\0') {
            uVar2 = 0x1d;
          }
          else if ((&DAT_004fd978)[iVar3] == DAT_004fd978) {
            uVar2 = 0x1c;
          }
          else {
            uVar2 = 0x1e;
          }
          xSetImageData(iVar3 + 0x12,uVar2);
        }
        sVar5 = sVar5 + 1;
        sVar1 = xCommPlayerNumber();
      } while (sVar5 < sVar1);
    }
  }
  switch(DAT_004fd998) {
  case 0:
    uVar2 = 0;
    break;
  case 1:
    uVar2 = 1;
    break;
  case 2:
    uVar2 = 3;
    break;
  case 3:
    sVar1 = xCommMyNumber();
    if (sVar1 == 0) {
      if (DAT_004fd9a8 == 0) {
        uVar2 = 7;
      }
      else {
        uVar2 = 4;
      }
    }
    else if (DAT_004fd9a0 == '\0') {
      uVar2 = 6;
    }
    else {
      uVar2 = 5;
    }
    break;
  default:
    goto switchD_004895ee_default;
  }
  uVar2 = xcText_xGet(0x1dd,uVar2);
  xSetStrv(0x11,uVar2);
switchD_004895ee_default:
  if ((DAT_004fd9a4 == '\0') || (DAT_004fd9a8 < 1)) {
    xSetStrv(0x1d,&DAT_004f90bc);
    xSetStrv(0x1b,&DAT_004f90bc);
  }
  else {
    sVar1 = DAT_004fd9ac + 1;
    if (DAT_004fd9a8 < (short)(DAT_004fd9ac + 1)) {
      sVar1 = DAT_004fd9a8;
    }
    iVar3 = (int)DAT_004fd9a8;
    iVar4 = (int)sVar1;
    uVar2 = xcText_xGet(0x2f,1);
    xSetStrvf(0x1d,uVar2,iVar4,iVar3);
    puVar8 = &DAT_004fd9b0;
    uVar2 = xcText_xGet(0x2f,0);
    xSetStrvf(0x1b,uVar2,puVar8);
  }
  xMarkIcon(0x1c);
  if (((DAT_004fd99c != '\0') && (DAT_004fd998 != 3)) && (DAT_004fda20 != '\0')) {
    uVar2 = xcText_xGet(0x2f,2);
    xSetStrv(0x1f,uVar2);
    return;
  }
  xSetStrv(0x1f,&DAT_004f90bc);
  return;
}

/* 00489740 | initVerscen | decompiled */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void initVerscen(void)

{
  int iVar1;
  short sVar2;
  
  sVar2 = 0;
  DAT_004fda18 = 0;
  _DAT_004fda10 = 0;
  DAT_004fda1c = 0;
  _DAT_004fda14 = 0;
  _DAT_004fd970 = 0;
  DAT_004fd974 = 0;
  _DAT_004fd968 = 0;
  _DAT_004fd96c = 0;
  do {
    iVar1 = (int)sVar2;
    sVar2 = sVar2 + 1;
    (&DAT_004fd978)[iVar1] = 0;
  } while (sVar2 < 8);
  DAT_004fd998 = 0;
  return;
}

/* 004897a0 | msgVerscenOkay | decompiled */
void msgVerscenOkay(void)

{
  xcDisplay_xCloseAllDialogs();
  openSetup();
  return;
}

/* 004897b0 | msgVerscenCancel | decompiled */
void msgVerscenCancel(void)

{
  xcDisplay_xCloseAllDialogs();
  initVerscen();
  return;
}

/* 004897c0 | promptClientsToReceiveScenarioUpdate | decompiled */
void promptClientsToReceiveScenarioUpdate(void)

{
  short sVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  code *pcVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  
  DAT_004fd998 = 3;
  sVar1 = xCommMyNumber();
  if ((0 < sVar1) && (((&DAT_004fd968)[sVar1] == '\0' || ((&DAT_004fd978)[sVar1] != DAT_004fd978))))
  {
    uVar9 = 0;
    uVar8 = 1;
    pcVar7 = handleScenarioUpdateConsentChoice;
    uVar6 = 0;
    uVar2 = xcText_xGet(0x2e,3);
    uVar3 = xcText_xGet(0x2e,2);
    uVar4 = xcText_xGet(0x2e,1);
    uVar5 = xcText_xGet(0x2e,0);
    openYesno(uVar5,uVar4,uVar3,uVar2,uVar6,pcVar7,uVar8,uVar9);
  }
  return;
}

/* 00489840 | handleScenarioUpdateConsentChoice | decompiled */
void handleScenarioUpdateConsentChoice(char param_1)

{
  int iVar1;
  
  if (param_1 == '\0') {
    DAT_004fd9a0 = 0;
    xSendData(0x205,0,0);
    return;
  }
  DAT_004fd9a0 = 1;
  sendScenarioUpdateConsentAccepted();
  iVar1 = xcDisplay_xGetCurrentView();
  if (iVar1 == 0x75) {
    draw_verscen(0);
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
    return;
  }
  return;
}

/* 00489890 | acknowledgeScenarioUpdateConsent | decompiled */
void acknowledgeScenarioUpdateConsent(short param_1)

{
  bool bVar1;
  short sVar2;
  short sVar3;
  
  sVar2 = xCommMyNumber();
  if (sVar2 == 0) {
    if (-1 < param_1) {
      *(undefined1 *)((int)&DAT_004fda18 + (int)param_1) = 1;
    }
    bVar1 = true;
    sVar2 = xCommPlayerNumber();
    sVar3 = 1;
    if (1 < sVar2) {
      do {
        if (((&DAT_004fda10)[sVar3] != '\0') && (*(char *)((int)&DAT_004fda18 + (int)sVar3) == '\0')
           ) {
          bVar1 = false;
          break;
        }
        sVar3 = sVar3 + 1;
        sVar2 = xCommPlayerNumber();
      } while (sVar3 < sVar2);
    }
    if (bVar1) {
      sendScenarioUpdateFiles();
    }
  }
  return;
}

/* 00489900 | cancelScenarioUpdateOnRefusal | decompiled */
void cancelScenarioUpdateOnRefusal(void)

{
  short sVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  uVar7 = 0;
  uVar6 = 0;
  uVar5 = 1;
  uVar4 = 0x14;
  uVar3 = 0;
  uVar2 = xcText_xGet(0x2e,4);
  openMessage(uVar2,uVar3,uVar4,uVar5,uVar6,uVar7);
  initVerscen();
  xcDisplay_xCloseAllDialogs();
  sVar1 = xCommMyNumber();
  if (sVar1 == 0) {
    uVar7 = 0;
    uVar6 = 0;
    uVar5 = 1;
    uVar4 = 0x14;
    uVar2 = xcText_xGet(0x25,0);
    uVar3 = xcText_xGet(0x1cd,0);
    openMessage(uVar3,uVar2,uVar4,uVar5,uVar6,uVar7);
  }
  return;
}

/* 00489970 | sendScenarioUpdateFiles | decompiled */
void sendScenarioUpdateFiles(void)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  short sVar7;
  byte *pbVar8;
  int iVar9;
  undefined4 *unaff_FS_OFFSET;
  bool bVar10;
  undefined1 local_260 [512];
  char local_60 [80];
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00489c45;
  *unaff_FS_OFFSET = &local_10;
  sVar7 = 0;
  xcFile_ctor_void();
  local_8 = 0;
  sprintf(local_60,s_Scenario__s_____004fda58,&DAT_004fb688);
  pbVar2 = (byte *)xFileFindFirst(local_60);
  while (pbVar2 != (byte *)0x0) {
    pbVar8 = &DAT_004fda54;
    pbVar3 = pbVar2;
    do {
      bVar1 = *pbVar3;
      bVar10 = bVar1 < *pbVar8;
      if (bVar1 != *pbVar8) {
LAB_004899ef:
        iVar4 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
        goto LAB_004899f4;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar3[1];
      bVar10 = bVar1 < pbVar8[1];
      if (bVar1 != pbVar8[1]) goto LAB_004899ef;
      pbVar3 = pbVar3 + 2;
      pbVar8 = pbVar8 + 2;
    } while (bVar1 != 0);
    iVar4 = 0;
LAB_004899f4:
    if (iVar4 != 0) {
      pbVar3 = &DAT_004fda50;
      do {
        bVar1 = *pbVar2;
        bVar10 = bVar1 < *pbVar3;
        if (bVar1 != *pbVar3) {
LAB_00489a1d:
          iVar4 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
          goto LAB_00489a22;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar2[1];
        bVar10 = bVar1 < pbVar3[1];
        if (bVar1 != pbVar3[1]) goto LAB_00489a1d;
        pbVar2 = pbVar2 + 2;
        pbVar3 = pbVar3 + 2;
      } while (bVar1 != 0);
      iVar4 = 0;
LAB_00489a22:
      if (iVar4 != 0) {
        sVar7 = sVar7 + 1;
      }
    }
    pbVar2 = (byte *)xFileFindNext();
  }
  xFileFindClose();
  sendScenarioUpdateBlock(1,(int)sVar7,0);
  xcTimer_xWait(1,0,1);
  if (DAT_004fda08 != '\0') {
    sprintf(local_60,s_Scenario__s_____004fda58,&DAT_004fb688);
    pbVar2 = (byte *)xFileFindFirst(local_60);
    while (pbVar2 != (byte *)0x0) {
      pbVar8 = &DAT_004fda54;
      pbVar3 = pbVar2;
      do {
        bVar1 = *pbVar3;
        bVar10 = bVar1 < *pbVar8;
        if (bVar1 != *pbVar8) {
LAB_00489acf:
          iVar4 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
          goto LAB_00489ad4;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar3[1];
        bVar10 = bVar1 < pbVar8[1];
        if (bVar1 != pbVar8[1]) goto LAB_00489acf;
        pbVar3 = pbVar3 + 2;
        pbVar8 = pbVar8 + 2;
      } while (bVar1 != 0);
      iVar4 = 0;
LAB_00489ad4:
      if (iVar4 != 0) {
        pbVar8 = &DAT_004fda50;
        pbVar3 = pbVar2;
        do {
          bVar1 = *pbVar3;
          bVar10 = bVar1 < *pbVar8;
          if (bVar1 != *pbVar8) {
LAB_00489b03:
            iVar4 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
            goto LAB_00489b08;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar3[1];
          bVar10 = bVar1 < pbVar8[1];
          if (bVar1 != pbVar8[1]) goto LAB_00489b03;
          pbVar3 = pbVar3 + 2;
          pbVar8 = pbVar8 + 2;
        } while (bVar1 != 0);
        iVar4 = 0;
LAB_00489b08:
        if (iVar4 != 0) {
          uVar5 = 0xffffffff;
          pbVar3 = pbVar2;
          do {
            pbVar8 = pbVar3;
            if (uVar5 == 0) break;
            uVar5 = uVar5 - 1;
            pbVar8 = pbVar3 + 1;
            bVar1 = *pbVar3;
            pbVar3 = pbVar8;
          } while (bVar1 != 0);
          uVar5 = ~uVar5;
          pbVar3 = pbVar8 + -uVar5;
          pbVar8 = (byte *)&DAT_004fd9b0;
          for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
            *(undefined4 *)pbVar8 = *(undefined4 *)pbVar3;
            pbVar3 = pbVar3 + 4;
            pbVar8 = pbVar8 + 4;
          }
          for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
            *pbVar8 = *pbVar3;
            pbVar3 = pbVar3 + 1;
            pbVar8 = pbVar8 + 1;
          }
          sprintf(local_60,s_Scenario__s__s_004fda40,&DAT_004fb688,pbVar2);
          iVar4 = xcFile_xOpen_char_Ptr_short_long(local_60,1,0);
          if (iVar4 != 0) {
            iVar4 = xcFile_xLength();
            sendScenarioUpdateBlock(2,iVar4,pbVar2);
            xcTimer_xWait(1,0,1);
            while( true ) {
              if (DAT_004fda08 == '\0') goto LAB_00489a66;
              if (iVar4 < 1) break;
              iVar9 = iVar4;
              if (0xef < iVar4) {
                iVar9 = 0xf0;
              }
              iVar4 = iVar4 - iVar9;
              xcFile_xRead(local_260,iVar9);
              sendScenarioUpdateBlock(3,iVar9,local_260);
              xcTimer_xWait(1,0,1);
            }
            xcFile_xClose();
          }
        }
      }
      pbVar2 = (byte *)xFileFindNext();
    }
    xFileFindClose();
    sendScenarioUpdateBlock(0,0,0);
    xcTimer_xWait(1,0,1);
  }
LAB_00489a66:
  local_8 = 0xffffffff;
  compiler_sendScenarioUpdateFiles_destroy_source_file();
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 00489c4f | compiler_sendScenarioUpdateFiles_destroy_source_file | decompiled */
void compiler_sendScenarioUpdateFiles_destroy_source_file(void)

{
  xcFile_dtor();
  return;
}

/* 00489c60 | receiveScenarioUpdateFileBlock | decompiled */
void receiveScenarioUpdateFileBlock(undefined4 param_1,int param_2,char *param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  char *pcVar6;
  char *pcVar7;
  undefined4 *unaff_FS_OFFSET;
  char local_60 [80];
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00489db1;
  *unaff_FS_OFFSET = &local_10;
  if ((DAT_00572648 & 1) == 0) {
    DAT_00572648 = DAT_00572648 | 1;
    xcFile_ctor_void();
    _atexit((_func_4879 *)&LAB_00489f30);
  }
  switch(param_1) {
  case 0:
    if ((0 < DAT_004fd9ac) && (DAT_004fd9ac = DAT_004fd9ac + 1, DAT_004fd9a4 != '\0')) {
      xcFile_xClose();
    }
    draw_verscen(0);
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
    initVerscen();
    DAT_004fd9a8 = 0;
    DAT_004fd99c = 0;
    DAT_004fd998 = 0;
    DAT_004fd9a4 = '\0';
    DAT_004fd9a0 = '\0';
    DAT_004fd9b0._0_1_ = 0;
    DAT_004fda00 = 0;
    DAT_004fda04 = 0;
    draw_verscen(1);
    uVar5 = 0;
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
    xcFile_ctor_void();
    local_8 = 0;
    iVar2 = xcFile_xOpen_char_Ptr_short_long(s_SCENARIO_DAT_004fda28,1,1);
    if (iVar2 != 0) {
      uVar5 = getScenarioCRC(&DAT_004fb688);
    }
    ccVerscenCRC(iVar2 != 0,uVar5);
    local_8 = 0xffffffff;
    compiler_receiveScenarioUpdateFileBlock_destroy_verification_file();
    goto switchD_00489cb4_default;
  case 1:
    DAT_004fd9a8 = (undefined2)param_2;
    DAT_004fd9b0._0_1_ = 0;
    DAT_004fd9ac = 0;
    DAT_004fda00 = 0;
    DAT_004fda04 = 0;
    DAT_004fda24 = '\x01';
    if (DAT_004fd9a0 != '\0') {
      xFileMakeDir(s_SCENARIO_004fda78);
      sprintf(local_60,s_SCENARIO__s_004fb3f4,&DAT_004fb688);
      xFileMakeDir(local_60);
    }
    DAT_004fd9a4 = '\x01';
    break;
  case 2:
    if (DAT_004fda24 == '\0') {
      DAT_004fd9ac = DAT_004fd9ac + 1;
      if (DAT_004fd9a4 != '\0') {
        xcFile_xClose();
      }
    }
    else {
      DAT_004fda24 = '\0';
    }
    sprintf(local_60,s_SCENARIO__s__s_004fda68,&DAT_004fb688,param_3);
    DAT_004fda00 = param_2;
    DAT_004fda04 = 0;
    uVar3 = 0xffffffff;
    do {
      pcVar6 = param_3;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar6 = param_3 + 1;
      cVar1 = *param_3;
      param_3 = pcVar6;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    pcVar6 = pcVar6 + -uVar3;
    pcVar7 = (char *)&DAT_004fd9b0;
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
    if (DAT_004fd9a4 != '\0') {
      xcFile_xOpen_char_Ptr_short_long(local_60,2,0);
    }
    break;
  case 3:
    DAT_004fda04 = DAT_004fda04 + param_2;
    xcFile_xWrite(param_3,param_2);
    break;
  default:
    goto switchD_00489cb4_default;
  }
  draw_verscen(0);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
switchD_00489cb4_default:
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 00489dbb | compiler_receiveScenarioUpdateFileBlock_destroy_verification_file | decompiled */
void compiler_receiveScenarioUpdateFileBlock_destroy_verification_file(void)

{
  xcFile_dtor();
  return;
}

/* 00489f40 | msgVerscenDropout | decompiled */
void msgVerscenDropout(void)

{
  if (DAT_004fda08 != '\0') {
    xcDisplay_xCloseAllDialogs();
    initVerscen();
    return;
  }
  return;
}

/* 00489f60 | msgVerscenCRC | decompiled */
void msgVerscenCRC(short param_1,undefined1 param_2,undefined4 param_3)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  short sVar4;
  int iVar5;
  short sVar6;
  
  iVar5 = (int)param_1;
  bVar1 = true;
  bVar3 = true;
  sVar6 = 0;
  bVar2 = true;
  (&DAT_004fd970)[iVar5] = 1;
  (&DAT_004fd968)[iVar5] = param_2;
  (&DAT_004fd978)[iVar5] = param_3;
  sVar4 = xCommPlayerNumber();
  if (0 < sVar4) {
    do {
      if ((&DAT_004fd970)[sVar6] == '\0') {
        bVar1 = false;
        break;
      }
      sVar6 = sVar6 + 1;
      sVar4 = xCommPlayerNumber();
    } while (sVar6 < sVar4);
  }
  if (bVar1) {
    sVar6 = 0;
    sVar4 = xCommPlayerNumber();
    if (0 < sVar4) {
      do {
        if ((&DAT_004fd968)[sVar6] == '\0') {
          bVar2 = false;
          (&DAT_004fda10)[sVar6] = 1;
        }
        if ((&DAT_004fd978)[sVar6] != DAT_004fd978) {
          bVar3 = false;
          (&DAT_004fda10)[sVar6] = 1;
        }
        sVar6 = sVar6 + 1;
        sVar4 = xCommPlayerNumber();
      } while (sVar6 < sVar4);
    }
    if ((bVar2) && (bVar3)) {
      DAT_004fd998 = 1;
    }
    else {
      DAT_004fd998 = 2;
    }
    if (((!bVar2) || (!bVar3)) && (sVar4 = xCommMyNumber(), sVar4 == 0)) {
      DAT_004fd99c = 1;
    }
  }
  iVar5 = xcDisplay_xGetCurrentView();
  if (iVar5 == 0x75) {
    draw_verscen(0);
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
  }
  return;
}

/* 0048a090 | getScenarioCRC | decompiled */
void getScenarioCRC(void)

{
  undefined4 uVar1;
  
  uVar1 = getCRC(s_SCENARIO_DAT_004fda28,0);
  uVar1 = getCRC(s_MAP_DAT_004fa85c,uVar1);
  uVar1 = getCRC(s_CITY_DAT_004fa8b4,uVar1);
  uVar1 = getCRC(s_RUIN_DAT_004fa888,uVar1);
  uVar1 = getCRC(s_SITE_DAT_004fa89c,uVar1);
  uVar1 = getCRC(s_SIDES_DAT_004fcaf8,uVar1);
  uVar1 = getCRC(s_TERRAIN_DAT_004fa850,uVar1);
  uVar1 = getCRC(s_ITEM_DAT_004fda84,uVar1);
  uVar1 = getCRC(s_MISC_DAT_004fa838,uVar1);
  uVar1 = getCRC(s_ARMY_INI_004fa8d8,uVar1);
  uVar1 = getCRC(s_CITY_INI_004fa8c0,uVar1);
  uVar1 = getCRC(s_HERO_INI_004fa8cc,uVar1);
  uVar1 = getCRC(s_DIPLOM_INI_004fa8e4,uVar1);
  getCRC(s_MISC_DAT_004fa838,uVar1);
  return;
}

/* 0048a160 | getCRC | decompiled */
uint getCRC(undefined4 param_1,uint param_2)

{
  int iVar1;
  uint *puVar2;
  uint *puVar3;
  int iVar4;
  undefined4 *unaff_FS_OFFSET;
  uint local_14;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_0048a252;
  *unaff_FS_OFFSET = &local_10;
  xcFile_ctor_void();
  local_8 = 0;
  iVar1 = xcFile_xOpen_char_Ptr_short_long(param_1,1,1);
  if ((iVar1 == 0) || (puVar2 = (uint *)xAllocMem(0x1000), puVar2 == (uint *)0x0)) {
    local_8 = 0xffffffff;
    compiler_unwind_getCRC_xcFile_dtor_state0();
  }
  else {
    iVar1 = xcFile_xLength();
    while (0 < iVar1) {
      iVar4 = iVar1;
      if (0xfff < iVar1) {
        iVar4 = 0x1000;
      }
      iVar1 = iVar1 - iVar4;
      xcFile_xRead(puVar2,iVar4);
      iVar4 = (int)(iVar4 + (iVar4 >> 0x1f & 3U)) >> 2;
      puVar3 = puVar2;
      local_14 = param_2;
      if (0 < iVar4) {
        do {
          local_14 = local_14 ^ *puVar3;
          puVar3 = puVar3 + 1;
          iVar4 = iVar4 + -1;
          param_2 = local_14;
        } while (iVar4 != 0);
      }
    }
    xFreeMem(puVar2);
    local_8 = 0xffffffff;
    compiler_unwind_getCRC_xcFile_dtor_state0();
  }
  *unaff_FS_OFFSET = local_10;
  return param_2;
}

/* 0048a25c | compiler_unwind_getCRC_xcFile_dtor_state0 | decompiled */
void compiler_unwind_getCRC_xcFile_dtor_state0(void)

{
  xcFile_dtor();
  return;
}

/* 0048a270 | popupArmy_ProductionStats | decompiled */
void popupArmy_ProductionStats
               (undefined4 param_1,undefined4 param_2,short param_3,short param_4,char *param_5)

{
  int iVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  
  iVar3 = param_3 * 0x10 + (int)param_4;
  iVar1 = iVar3 * 0xfc;
  uVar4 = 0xffffffff;
  pcVar6 = &DAT_0053c410 + iVar3 * 0xfc;
  do {
    pcVar7 = pcVar6;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar7 = pcVar6 + 1;
    cVar2 = *pcVar6;
    pcVar6 = pcVar7;
  } while (cVar2 != '\0');
  uVar4 = ~uVar4;
  pcVar6 = pcVar7 + -uVar4;
  pcVar7 = (char *)&DAT_00572650;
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
  uVar4 = 0xffffffff;
  pcVar6 = &DAT_0053c4e6 + iVar1;
  do {
    pcVar7 = pcVar6;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar7 = pcVar6 + 1;
    cVar2 = *pcVar6;
    pcVar6 = pcVar7;
  } while (cVar2 != '\0');
  uVar4 = ~uVar4;
  pcVar6 = pcVar7 + -uVar4;
  pcVar7 = (char *)&DAT_00572670;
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
  DAT_00572679 = (&DAT_0053c4ef)[iVar1];
  DAT_0057267a = (&DAT_0053c4f0)[iVar1];
  DAT_00572684 = *(undefined4 *)(&DAT_0053c4f6 + iVar1);
  DAT_00572688 = *(undefined4 *)(&DAT_0053c4fa + iVar1);
  DAT_0057268c = *(undefined4 *)(&DAT_0053c4fe + iVar1);
  DAT_00572690 = *(undefined4 *)(&DAT_0053c502 + iVar1);
  DAT_00572694 = param_4;
  DAT_00572696 = param_3;
  DAT_0057269e = (short)param_5[3];
  DAT_00572682 = (short)param_5[4];
  DAT_0057267c = (short)*param_5;
  DAT_0057267e = (short)param_5[2];
  DAT_00572680 = (short)param_5[1];
  DAT_00572698 = 0;
  DAT_00572699 = 0;
  DAT_0057269a = 0;
  DAT_0057269b = 0;
  DAT_0057269c = 0;
  openArmyinf(param_1,param_2);
  return;
}

/* 0048a3a0 | popupArmy_Index | decompiled */
void popupArmy_Index(undefined2 param_1,undefined4 param_2,short param_3)

{
  int iVar1;
  int iVar2;
  char cVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  char *pcVar10;
  char *pcVar11;
  char *pcVar12;
  
  iVar6 = (int)param_3;
  iVar1 = iVar6 * 0x1c;
  DAT_00572694 = (&DAT_0054fe5e)[iVar6 * 0xe] & 0x1f;
  DAT_00572696 = ((&DAT_0054fe5e)[iVar6 * 0xe] & 0x1e0) >> 5;
  if (DAT_00572694 == 0x10) {
    iVar7 = (int)(short)(((&DAT_0054fe62)[iVar6 * 0xe] & 0x3f00) >> 8);
    bVar4 = (&DAT_00556bb2)[iVar7 * 0xb8];
    bVar5 = (&DAT_00556bb2)[iVar7 * 0xb8];
    iVar2 = iVar7 * 0xb8;
    uVar8 = 0xffffffff;
    pcVar10 = &DAT_00556bb4 + iVar7 * 0xb8;
    do {
      pcVar11 = pcVar10;
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      pcVar11 = pcVar10 + 1;
      cVar3 = *pcVar10;
      pcVar10 = pcVar11;
    } while (cVar3 != '\0');
    uVar8 = ~uVar8;
    pcVar10 = pcVar11 + -uVar8;
    pcVar11 = (char *)&DAT_00572650;
    for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
      *(undefined4 *)pcVar11 = *(undefined4 *)pcVar10;
      pcVar10 = pcVar10 + 4;
      pcVar11 = pcVar11 + 4;
    }
    for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
      *pcVar11 = *pcVar10;
      pcVar10 = pcVar10 + 1;
      pcVar11 = pcVar11 + 1;
    }
    iVar7 = ((int)(short)(ushort)(bVar4 >> 6) + (short)DAT_00572696 * 4) * 0x564;
    uVar8 = 0xffffffff;
    pcVar10 = &DAT_005452d4 + iVar7;
    do {
      pcVar11 = pcVar10;
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      pcVar11 = pcVar10 + 1;
      cVar3 = *pcVar10;
      pcVar10 = pcVar11;
    } while (cVar3 != '\0');
    uVar8 = ~uVar8;
    pcVar10 = pcVar11 + -uVar8;
    pcVar11 = (char *)&DAT_00572670;
    for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
      *(undefined4 *)pcVar11 = *(undefined4 *)pcVar10;
      pcVar10 = pcVar10 + 4;
      pcVar11 = pcVar11 + 4;
    }
    for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
      *pcVar11 = *pcVar10;
      pcVar10 = pcVar10 + 1;
      pcVar11 = pcVar11 + 1;
    }
    DAT_00572679 = (&DAT_005452dd)[iVar7];
    DAT_0057267a = (&DAT_005452de)[iVar7];
    DAT_00572684 = *(undefined4 *)(&DAT_00556bc6 + iVar2);
    DAT_00572688 = *(undefined4 *)(&DAT_00556bca + iVar2);
    DAT_0057268c = *(undefined4 *)(&DAT_00556bce + iVar2);
    DAT_00572690 = *(undefined4 *)(&DAT_00556bd2 + iVar2);
    DAT_00572694 = ((bVar5 & 0x20) >> 5) + 0x10 + (ushort)(bVar4 >> 6) * 2;
    if (((&DAT_00556bb3)[iVar2] & 2) != 0) {
      DAT_0057267a = '\x03';
    }
    if (((&DAT_00556bb3)[iVar2] & 1) != 0) {
      DAT_0057267a = '\x04';
    }
  }
  else {
    if (((&DAT_0054fe5d)[iVar1] & 2) == 0) {
      pcVar10 = &DAT_0053c410 + ((short)DAT_00572696 * 0x10 + (int)(short)DAT_00572694) * 0xfc;
    }
    else {
      pcVar10 = &DAT_00568448 + (short)DAT_00572694 * 0xfc;
    }
    uVar8 = 0xffffffff;
    pcVar11 = pcVar10;
    do {
      pcVar12 = pcVar11;
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      pcVar12 = pcVar11 + 1;
      cVar3 = *pcVar11;
      pcVar11 = pcVar12;
    } while (cVar3 != '\0');
    uVar8 = ~uVar8;
    pcVar11 = pcVar12 + -uVar8;
    pcVar12 = (char *)&DAT_00572650;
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
    uVar8 = 0xffffffff;
    pcVar11 = pcVar10 + 0xd6;
    do {
      pcVar12 = pcVar11;
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      pcVar12 = pcVar11 + 1;
      cVar3 = *pcVar11;
      pcVar11 = pcVar12;
    } while (cVar3 != '\0');
    uVar8 = ~uVar8;
    pcVar11 = pcVar12 + -uVar8;
    pcVar12 = (char *)&DAT_00572670;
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
    DAT_00572679 = pcVar10[0xdf];
    DAT_0057267a = pcVar10[0xe0];
    DAT_00572684 = *(undefined4 *)(pcVar10 + 0xe6);
    DAT_00572688 = *(undefined4 *)(pcVar10 + 0xea);
    DAT_0057268c = *(undefined4 *)(pcVar10 + 0xee);
    DAT_00572690 = *(undefined4 *)(pcVar10 + 0xf2);
    if (((&DAT_0054fe5d)[iVar1] & 2) != 0) {
      DAT_00572694 = -DAT_00572694 - 1;
    }
  }
  DAT_0057269e = 0;
  DAT_0057267c = ((&DAT_0054fe5e)[iVar6 * 0xe] & 0x1e00) >> 9;
  DAT_0057267e = (ushort)(&DAT_0054fe5e)[iVar6 * 0xe] >> 0xd;
  DAT_00572680 = (&DAT_0054fe62)[iVar6 * 0xe] & 0x7f;
  DAT_00572682 = ((&DAT_0054fe60)[iVar6 * 0xe] & 0xf0) >> 4;
  DAT_00572698 = (byte)*(undefined2 *)(&DAT_0054fe64 + iVar1) & 7;
  bVar4 = (byte)((ushort)*(undefined2 *)(&DAT_0054fe64 + iVar1) >> 8);
  DAT_00572699 = bVar4 >> 5 & 1;
  DAT_0057269a = bVar4 >> 4 & 1;
  DAT_0057269b = bVar4 >> 3 & 1;
  DAT_0057269c = bVar4 >> 6 & 1;
  openArmyinf(CONCAT22((short)((uint)iVar1 >> 0x10),param_1),param_2);
  return;
}

/* 0048a6b0 | popupArmy_SideType | decompiled */
void popupArmy_SideType(undefined2 param_1,undefined4 param_2,short param_3,short param_4)

{
  int iVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  
  iVar3 = param_3 * 0x10 + (int)param_4;
  iVar1 = iVar3 * 0xfc;
  uVar4 = 0xffffffff;
  pcVar6 = &DAT_0053c410 + iVar3 * 0xfc;
  do {
    pcVar7 = pcVar6;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar7 = pcVar6 + 1;
    cVar2 = *pcVar6;
    pcVar6 = pcVar7;
  } while (cVar2 != '\0');
  uVar4 = ~uVar4;
  pcVar6 = pcVar7 + -uVar4;
  pcVar7 = (char *)&DAT_00572650;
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
  uVar4 = 0xffffffff;
  pcVar6 = &DAT_0053c4e6 + iVar1;
  do {
    pcVar7 = pcVar6;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar7 = pcVar6 + 1;
    cVar2 = *pcVar6;
    pcVar6 = pcVar7;
  } while (cVar2 != '\0');
  uVar4 = ~uVar4;
  pcVar6 = pcVar7 + -uVar4;
  pcVar7 = (char *)&DAT_00572670;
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
  DAT_00572679 = (&DAT_0053c4ef)[iVar1];
  DAT_0057267a = (&DAT_0053c4f0)[iVar1];
  DAT_00572684 = *(undefined4 *)(&DAT_0053c4f6 + iVar1);
  DAT_00572688 = *(undefined4 *)(&DAT_0053c4fa + iVar1);
  DAT_0057268c = *(undefined4 *)(&DAT_0053c4fe + iVar1);
  DAT_00572690 = *(undefined4 *)(&DAT_0053c502 + iVar1);
  DAT_00572694 = param_4;
  DAT_00572696 = param_3;
  DAT_0057269e = (ushort)(byte)(&DAT_0053c4ad)[iVar1];
  DAT_0057267c = (ushort)(byte)(&DAT_0053c4aa)[iVar1];
  DAT_0057267e = (ushort)(byte)(&DAT_0053c4ac)[iVar1];
  DAT_00572680 = (ushort)(byte)(&DAT_0053c4ab)[iVar1];
  DAT_00572682 = (ushort)(byte)(&DAT_0053c4ae)[iVar1];
  DAT_00572698 = 0;
  DAT_00572699 = 0;
  DAT_0057269a = 0;
  DAT_0057269b = 0;
  DAT_0057269c = 0;
  openArmyinf(CONCAT22((short)((uint)iVar1 >> 0x10),param_1),param_2);
  return;
}

/* 0048a7f0 | popupHero | decompiled */
void popupHero(undefined2 param_1,undefined4 param_2,short param_3,short param_4,short param_5)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  
  uVar3 = 0xffffffff;
  iVar1 = ((int)param_4 + param_3 * 4) * 0x564;
  pcVar5 = &DAT_005451d0 + iVar1 + param_5 * 0x20;
  do {
    pcVar6 = pcVar5;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar6 = pcVar5 + 1;
    cVar2 = *pcVar5;
    pcVar5 = pcVar6;
  } while (cVar2 != '\0');
  uVar3 = ~uVar3;
  pcVar5 = pcVar6 + -uVar3;
  pcVar6 = (char *)&DAT_00572650;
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
  pcVar5 = &DAT_005452d4 + iVar1;
  do {
    pcVar6 = pcVar5;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar6 = pcVar5 + 1;
    cVar2 = *pcVar5;
    pcVar5 = pcVar6;
  } while (cVar2 != '\0');
  uVar3 = ~uVar3;
  pcVar5 = pcVar6 + -uVar3;
  pcVar6 = (char *)&DAT_00572670;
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
  DAT_00572679 = (&DAT_005452dd)[iVar1];
  DAT_0057267a = (&DAT_005452de)[iVar1];
  DAT_00572694 = param_5 + 0x10 + param_4 * 2;
  DAT_00572684._0_2_ = 1;
  DAT_00572684._2_2_ = 1;
  DAT_00572696 = param_3;
  DAT_0057269e = 0;
  DAT_00572698 = 0;
  DAT_0057267c = (ushort)(byte)(&DAT_005452ac)[iVar1];
  DAT_00572699 = 0;
  DAT_0057267e = (ushort)(byte)(&DAT_005452ae)[iVar1];
  DAT_0057269a = 0;
  DAT_00572680 = (ushort)(byte)(&DAT_005452ad)[iVar1];
  DAT_00572682 = 0;
  DAT_0057269b = 0;
  DAT_0057269c = 0;
  openArmyinf(param_1,param_2);
  return;
}

/* 0048a930 | openArmyinf | decompiled */
void openArmyinf(short param_1,short param_2)

{
  undefined4 local_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  local_8 = 0xffffffff;
  if ((-1 < param_1) && (-1 < param_2)) {
    xGetDialogCentreCoords(0x5c,(int)param_1,(int)param_2,&local_4,&local_8);
  }
  xcDisplay_xOpenDialog
            (0x5c,armyinfEvent,armyinfLegal,armyinfCursor,armyinfPrePost,armyinfDraw,local_4,local_8
             ,0xffffffff,0);
  draw_armyinf(1);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  return;
}

/* 0048a9d0 | armyinfEvent | decompiled */
uint armyinfEvent(undefined2 *param_1)

{
  uint uVar1;
  
  switch(*param_1) {
  case 5:
    break;
  case 10:
    uVar1 = checkCountdown();
    return uVar1 & 0xffff0000;
  case 0xf:
    uVar1 = xcDisplay_xCloseDialog();
    return uVar1 & 0xffff0000;
  case 0x13:
  case 0x14:
    if (*(int *)(param_1 + 2) == 0) {
      param_1 = (undefined2 *)xcDisplay_xCloseDialog();
    }
  default:
    return (uint)param_1 & 0xffff0000;
  }
  if (*(int *)(param_1 + 2) != 0x13) {
    uVar1 = xcDisplay_xCloseDialog();
    return uVar1 & 0xffff0000;
  }
  uVar1 = xScreenCapture();
  return uVar1 & 0xffff0000;
}

/* 0048aa70 | armyinfLegal | decompiled */
void armyinfLegal(void)

{
  xcDisplay_xRefresh();
  return;
}

/* 0048aa80 | armyinfCursor | decompiled */
void armyinfCursor(undefined4 param_1,undefined4 param_2)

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

/* 0048ab90 | armyinfPrePost | decompiled */
void armyinfPrePost(short param_1)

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

/* 0048abd0 | armyinfDraw | decompiled */
void armyinfDraw(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined2 uVar2;
  undefined3 uVar1;
  
  param_1 = param_1 + -2;
  uVar2 = (undefined2)((uint)param_1 >> 0x10);
  switch(param_1) {
  case 0:
    if (-1 < DAT_00572696) {
      uVar1 = (undefined3)((uint)param_1 >> 8);
      drawArmy(param_2,param_3,DAT_00572694,DAT_00572696,DAT_00572696 + 0x22,0,0xffffffff,
               DAT_00572698,CONCAT31(uVar1,DAT_00572699),DAT_0057269a,DAT_0057269b,
               CONCAT31(uVar1,DAT_0057269c),0);
      return;
    }
    break;
  case 2:
    drawNumberBox(param_2,param_3,CONCAT22(uVar2,DAT_0057267c),0,0,1);
    return;
  case 4:
    drawNumberBox(param_2,param_3,CONCAT22(uVar2,DAT_0057267e),0,0,1);
    return;
  case 6:
    drawNumberBox(param_2,param_3,CONCAT22(uVar2,DAT_00572680),0,0,1);
  }
  return;
}

/* 0048acd0 | draw_armyinf | decompiled */
void draw_armyinf(void)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  code *pcVar8;
  char *pcVar9;
  char *pcVar10;
  char local_78 [40];
  char local_50 [80];
  
  xSetStrv(1,&DAT_00572650);
  if ((short)DAT_00572684 == 0) {
    pcVar2 = (char *)xcText_xGet(0xe,0);
    uVar6 = 0xffffffff;
    do {
      pcVar10 = pcVar2;
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      pcVar10 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar10;
    } while (cVar1 != '\0');
    uVar6 = ~uVar6;
    pcVar2 = pcVar10 + -uVar6;
    pcVar10 = local_50;
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar10 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar10 = pcVar10 + 4;
    }
    for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pcVar10 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar10 = pcVar10 + 1;
    }
  }
  else {
    getPowerName(&DAT_00572684,1,local_50);
  }
  xSetStrv(0xb,local_50);
  getCombatBonus(&DAT_00572670,DAT_00572679,local_50,0);
  pcVar8 = sprintf_exref;
  if (0 < DAT_0057269e) {
    iVar3 = (int)DAT_0057269e;
    pcVar2 = (char *)xcText_xGet(0x18,DAT_0057269e != 1);
    pcVar8 = sprintf_exref;
    sprintf(local_78,pcVar2,iVar3);
    uVar6 = 0xffffffff;
    pcVar2 = local_78;
    do {
      pcVar10 = pcVar2;
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      pcVar10 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar10;
    } while (cVar1 != '\0');
    uVar6 = ~uVar6;
    iVar3 = -1;
    pcVar2 = local_50;
    do {
      pcVar9 = pcVar2;
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      pcVar9 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar9;
    } while (cVar1 != '\0');
    pcVar2 = pcVar10 + -uVar6;
    pcVar10 = pcVar9 + -1;
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar10 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar10 = pcVar10 + 4;
    }
    for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pcVar10 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar10 = pcVar10 + 1;
    }
  }
  if (0 < DAT_00572682) {
    uVar4 = goldString((int)DAT_00572682);
    uVar5 = xcText_xGet(0x19,0);
    (*pcVar8)(local_78,uVar5,uVar4);
    uVar6 = 0xffffffff;
    pcVar2 = local_78;
    do {
      pcVar10 = pcVar2;
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      pcVar10 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar10;
    } while (cVar1 != '\0');
    uVar6 = ~uVar6;
    iVar3 = -1;
    pcVar2 = local_50;
    do {
      pcVar9 = pcVar2;
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      pcVar9 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar9;
    } while (cVar1 != '\0');
    pcVar2 = pcVar10 + -uVar6;
    pcVar10 = pcVar9 + -1;
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar10 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar10 = pcVar10 + 4;
    }
    for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pcVar10 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar10 = pcVar10 + 1;
    }
  }
  xSetStrv(10,local_50);
  switch(DAT_0057267a) {
  case 0:
    xSetImageData(9,0);
    return;
  case 1:
    xSetImageData(9,0x37);
    return;
  case 2:
    xSetImageData(9,0x38);
    return;
  case 3:
    xSetImageData(9,0x39);
    return;
  case 4:
    xSetImageData(9,0x3a);
  }
  return;
}

/* 0048aee0 | openBuyprod | decompiled */
void openBuyprod(short param_1)

{
  invalidateUndo();
  DAT_005726b4 = 0;
  DAT_005726ac = 0;
  DAT_005726a8 = param_1;
  DAT_005726a4 = 0xffff;
  if ((byte)(&DAT_00537efe)[param_1 * 0xde] < 4) {
    DAT_005726a0 = (ushort)(byte)(&DAT_00537efe)[param_1 * 0xde];
  }
  else {
    DAT_005726a0 = 0xffff;
  }
  DAT_005726b0 = getEngineeringSkill(CONCAT22((short)((uint)(param_1 * 0x6f) >> 0x10),DAT_00537ce8))
  ;
  xcDisplay_xOpenDialog
            (0x18,buyprodEvent,buyprodLegal,buyprodCursor,buyprodPrePost,buyprodDraw,0xffffffff,
             0xffffffff,0xffffffff,0);
  draw_buyprod(1);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  return;
}

/* 0048afa0 | buyprodEvent | decompiled */
uint buyprodEvent(short *param_1)

{
  uint uVar1;
  int iVar2;
  short sVar3;
  undefined1 local_68 [8];
  undefined1 local_60 [32];
  undefined1 local_40 [64];
  undefined4 uVar4;
  
  uVar1 = (int)*param_1 - 3;
  switch(*param_1) {
  case 3:
    uVar1 = *(uint *)(param_1 + 2);
    switch(uVar1) {
    case 0x18:
    case 0x19:
    case 0x1a:
    case 0x1b:
    case 0x1c:
    case 0x1d:
    case 0x1e:
    case 0x1f:
      DAT_005726a4 = (short)uVar1 + -0x18;
      draw_buyprod(0);
      uVar1 = xcDisplay_xLegalFn();
      return uVar1 & 0xffff0000;
    case 0x20:
    case 0x21:
    case 0x22:
    case 0x23:
      DAT_005726a0 = (short)uVar1 + -0x20;
      draw_buyprod(0);
      uVar1 = xcDisplay_xLegalFn();
      return uVar1 & 0xffff0000;
    case 0x25:
      uVar1 = xcDisplay_xCloseDialog();
      return uVar1 & 0xffff0000;
    case 0x26:
      iVar2 = (int)DAT_005726a8;
      uVar1 = ccBuyProduction(CONCAT22((short)((uint)(iVar2 * 0x25) >> 0x10),DAT_005726a8),
                              CONCAT22((short)((uint)(iVar2 * 9) >> 0x10),
                                       (ushort)(byte)(&DAT_00537ed1)[iVar2 * 0xde]),DAT_005726a4,
                              CONCAT22((short)(uVar1 - 0x18 >> 0x10),DAT_005726a0),
                              CONCAT22((short)(uVar1 >> 0x10),DAT_005726b0));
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
    iVar2 = xcDisplay_xGetViewObj(*(undefined4 *)(param_1 + 2));
    iVar2 = *(int *)(iVar2 + 4);
    if ((iVar2 < 0x18) || (0x1f < iVar2)) {
      if ((iVar2 < 0x20) || (0x23 < iVar2)) {
        xcButton_xGetHelp(local_60,local_40);
        uVar1 = openHelp(local_60,local_40,*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8)
                        );
      }
      else {
        uVar1 = (uint)(short)((short)*(undefined4 *)(param_1 + 2) + -0x20);
        iVar2 = DAT_005726a8 * 0xde;
        if ((int)uVar1 < (int)(uint)(byte)(&DAT_00537efe)[iVar2]) {
          uVar4 = CONCAT22((short)((uint)(DAT_005726a8 * 9) >> 0x10),
                           (ushort)(byte)(&DAT_00537eff)[iVar2 + uVar1]);
          findProdStats(DAT_005726a8,
                        CONCAT22((short)((uint)iVar2 >> 0x10),(ushort)(byte)(&DAT_00537ed1)[iVar2]),
                        uVar4,local_68);
          uVar1 = popupArmy_ProductionStats
                            (*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8),
                             CONCAT22((short)((uint)(DAT_005726a8 * 9) >> 0x10),
                                      (ushort)(byte)(&DAT_00537ed1)[DAT_005726a8 * 0xde]),uVar4,
                             local_68);
          return uVar1 & 0xffff0000;
        }
      }
    }
    else {
      uVar1 = (uint)DAT_00537ce8;
      sVar3 = (short)*(undefined4 *)(param_1 + 2) + -0x18;
      uVar4 = CONCAT22((short)((uint)*(undefined4 *)(param_1 + 2) >> 0x10),sVar3);
      if (sVar3 < (short)(&DAT_0053c3b8)[uVar1]) {
        iVar2 = (int)DAT_005726a8;
        findProdStats(CONCAT22((short)((uint)(iVar2 * 0x25) >> 0x10),DAT_005726a8),
                      CONCAT22((short)((uint)(iVar2 * 9) >> 0x10),
                               (ushort)(byte)(&DAT_00537ed1)[iVar2 * 0xde]),uVar4,local_68);
        uVar1 = popupArmy_ProductionStats
                          (*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8),
                           CONCAT22(DAT_005726a8 >> 0xf,
                                    (ushort)(byte)(&DAT_00537ed1)[DAT_005726a8 * 0xde]),uVar4,
                           local_68);
        return uVar1 & 0xffff0000;
      }
    }
  }
  return uVar1 & 0xffff0000;
}

/* 0048b290 | buyprodLegal | decompiled */
void buyprodLegal(void)

{
  short sVar1;
  bool bVar2;
  int iVar3;
  short sVar4;
  ushort uVar5;
  int iVar6;
  undefined4 uVar7;
  short asStack_10 [8];
  
  iVar3 = (int)(short)(ushort)(byte)(&DAT_00537ed1)[DAT_005726a8 * 0xde];
  sVar4 = 0;
  do {
    iVar6 = (int)sVar4;
    sVar4 = sVar4 + 1;
    sVar1 = *(short *)(&DAT_0053c4f2 + (iVar3 * 0x10 + iVar6) * 0xfc);
    asStack_10[iVar6] = sVar1;
    asStack_10[iVar6] = (short)(((int)sVar1 * (int)DAT_005726b0) / -10) + sVar1;
  } while (sVar4 < 8);
  uVar5 = 0;
  do {
    sVar4 = 0;
    bVar2 = false;
    iVar6 = DAT_005726a8 * 0xde;
    if ((&DAT_00537efe)[DAT_005726a8 * 0xde] != '\0') {
      do {
        if ((byte)(&DAT_00537eff)[iVar6 + sVar4] == uVar5) {
          bVar2 = true;
          break;
        }
        sVar4 = sVar4 + 1;
      } while (sVar4 < (short)(ushort)(byte)(&DAT_00537efe)[iVar6]);
    }
    if ((((short)(&DAT_0053c3b8)[iVar3] <= (short)uVar5) ||
        ((int)(&DAT_00536c14)[iVar3 * 0x7e] < (int)asStack_10[(short)uVar5])) || (bVar2)) {
      uVar7 = 2;
    }
    else {
      uVar7 = 0;
    }
    iVar6 = (int)(short)uVar5;
    uVar5 = uVar5 + 1;
    xSetButton(iVar6 + 0x18,uVar7);
    if (7 < (short)uVar5) {
      sVar4 = 0;
      do {
        if (DAT_005726a0 < (short)(ushort)(byte)(&DAT_00537efe)[DAT_005726a8 * 0xde]) {
          uVar7 = 0;
        }
        else {
          uVar7 = 2;
        }
        iVar3 = (int)sVar4;
        sVar4 = sVar4 + 1;
        xSetButton(iVar3 + 0x20,uVar7);
      } while (sVar4 < 4);
      if ((DAT_005726a0 < 0) || (DAT_005726a4 < 0)) {
        uVar7 = 2;
      }
      else {
        uVar7 = 0;
      }
      xSetButton(0x26,uVar7);
      xSetButton(0x25,0);
      xcDisplay_xRefresh();
      return;
    }
  } while( true );
}

/* 0048b440 | buyprodCursor | decompiled */
void buyprodCursor(undefined4 param_1,undefined4 param_2)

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

/* 0048b550 | buyprodPrePost | decompiled */
void buyprodPrePost(short param_1)

{
  if (param_1 == 2) {
    xcDisplay_xDropShadow();
    return;
  }
  if (param_1 != 4) {
    if (param_1 != 6) {
      return;
    }
    if (DAT_005726ac == '\0') {
      if ((byte)(&DAT_00537ed1)[DAT_005726a8 * 0xde] != DAT_00537ce8) {
        xcDisplay_xCloseDialog();
      }
    }
    else {
      msgNotifyBuyprod(DAT_005726b4);
    }
    draw_buyprod(1);
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
    return;
  }
  return;
}

/* 0048b5e0 | buyprodDraw | decompiled */
void buyprodDraw(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  short sVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  short sVar6;
  ushort uVar7;
  char cStack_1c;
  undefined1 uStack_1b;
  short asStack_10 [8];
  
  sVar6 = 0;
  uVar3 = (ushort)(byte)(&DAT_00537ed1)[DAT_005726a8 * 0xde];
  iVar1 = DAT_005726a8 * 0xde;
  iVar4 = (int)(short)uVar3;
  cStack_1c = (char)DAT_005726b0;
  uStack_1b = (undefined1)((ushort)DAT_005726b0 >> 8);
  do {
    iVar5 = (int)sVar6;
    sVar6 = sVar6 + 1;
    sVar2 = *(short *)(&DAT_0053c4f2 + (iVar4 * 0x10 + iVar5) * 0xfc);
    asStack_10[iVar5] = sVar2;
    asStack_10[iVar5] = (short)(((int)sVar2 * (int)DAT_005726b0) / -10) + sVar2;
  } while (sVar6 < 8);
  switch(param_1) {
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
    break;
  default:
    return;
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
    sVar6 = (short)param_1 + -0xc;
    iVar5 = (int)sVar6;
    if (DAT_005726a0 == sVar6) {
      if ((int)(uint)(byte)(&DAT_00537efe)[iVar1] <= iVar5) {
        drawArmy(param_2,param_3,0xfffffd66,CONCAT13(uStack_1b,CONCAT12(cStack_1c,uVar3)),
                 iVar4 + 0x2b,0,0xffffffff,0,0,0,0,0,0);
        return;
      }
      drawArmy(param_2,param_3,CONCAT22(sVar6 >> 0xf,(ushort)(byte)(&DAT_00537eff)[iVar1 + iVar5]),
               CONCAT13(uStack_1b,CONCAT12(cStack_1c,uVar3)),iVar4 + 0x2b,0,0xffffffff,0,0,0,0,0,0);
      return;
    }
    if ((int)(uint)(byte)(&DAT_00537efe)[iVar1] <= iVar5) {
      drawArmy(param_2,param_3,0xfffffd66,CONCAT13(uStack_1b,CONCAT12(cStack_1c,uVar3)),iVar4 + 0x22
               ,0,0xffffffff,0,0,0,0,0,0);
      return;
    }
    drawArmy(param_2,param_3,CONCAT22(sVar6 >> 0xf,(ushort)(byte)(&DAT_00537eff)[iVar1 + iVar5]),
             CONCAT13(uStack_1b,CONCAT12(cStack_1c,uVar3)),iVar4 + 0x22,0,0xffffffff,0,0,0,0,0,0);
    return;
  }
  uVar7 = (short)param_1 - 3;
  sVar6 = 0;
  cStack_1c = '\0';
  if ((&DAT_00537efe)[iVar1] != '\0') {
    do {
      if ((byte)(&DAT_00537eff)[iVar1 + sVar6] == uVar7) {
        cStack_1c = '\x01';
        break;
      }
      sVar6 = sVar6 + 1;
    } while (sVar6 < (short)(ushort)(byte)(&DAT_00537efe)[iVar1]);
  }
  if ((short)(&DAT_0053c3b8)[iVar4] <= (short)uVar7) {
    drawArmy(param_2,param_3,0xfffffd66,CONCAT13(uStack_1b,CONCAT12(cStack_1c,uVar3)),iVar4 + 0x22,0
             ,0xffffffff,0,0,0,0,0,0);
    return;
  }
  if ((cStack_1c == '\0') && ((int)asStack_10[(short)uVar7] <= (int)(&DAT_00536c14)[iVar4 * 0x7e]))
  {
    if (DAT_005726a4 != uVar7) {
      drawArmy(param_2,param_3,uVar7,CONCAT13(uStack_1b,(uint3)uVar3),iVar4 + 0x22,0,0xffffffff,0,0,
               0,0,0,0);
      return;
    }
    drawArmy(param_2,param_3,uVar7,CONCAT13(uStack_1b,(uint3)uVar3),iVar4 + 0x2b,0,0xffffffff,0,0,0,
             0,0,0);
    return;
  }
  drawArmy(param_2,param_3,uVar7,CONCAT13(uStack_1b,CONCAT12(cStack_1c,uVar3)),iVar4 + 0x22,0,0,0,0,
           0,0,0,0);
  return;
}

/* 0048b8e0 | draw_buyprod | decompiled */
void draw_buyprod(int param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  short sVar7;
  undefined1 *puVar8;
  
  bVar1 = (&DAT_00537ed1)[DAT_005726a8 * 0xde];
  iVar2 = xcDisplay_xGetCurrentView();
  if (iVar2 == 0x1b) {
    if (param_1 != 0) {
      puVar8 = &DAT_00537e30 + DAT_005726a8 * 0xde;
      uVar3 = xcText_xGet(0x7d,0);
      xSetStrvf(1,uVar3,puVar8);
    }
    sVar7 = 0;
    do {
      iVar2 = (int)sVar7;
      sVar7 = sVar7 + 1;
      xMarkIcon(iVar2 + 0xc);
    } while (sVar7 < 4);
    iVar2 = (int)(short)(ushort)bVar1;
    sVar7 = 0;
    do {
      iVar6 = (int)sVar7;
      if (sVar7 < (short)(&DAT_0053c3b8)[iVar2]) {
        puVar4 = (undefined4 *)
                 goldString((int)(short)(*(short *)(&DAT_0053c4f2 + (iVar2 * 0x10 + iVar6) * 0xfc) +
                                        (short)(((int)DAT_005726b0 *
                                                (int)*(short *)(&DAT_0053c4f2 +
                                                               (iVar2 * 0x10 + iVar6) * 0xfc)) / -10
                                               )));
      }
      else {
        puVar4 = &DAT_004f90bc;
      }
      sVar7 = sVar7 + 1;
      xSetStrv(iVar6 + 0x10,puVar4);
      xMarkIcon(iVar6 + 3);
    } while (sVar7 < 8);
    if (0 < DAT_005726b0) {
      iVar6 = (int)DAT_005726b0;
      uVar3 = xcText_xGet(0x1c,0);
      xSetStrvf(0x27,uVar3,iVar6);
    }
    uVar3 = goldString((&DAT_00536c14)[iVar2 * 0x7e]);
    uVar5 = xcText_xGet(0x7e,0);
    xSetStrvf(2,uVar5,uVar3);
  }
  return;
}

/* 0048ba50 | msgBuyProduction | decompiled */
void msgBuyProduction(short param_1,short param_2,undefined4 param_3,undefined2 param_4,
                     short param_5)

{
  int iVar1;
  
  if ((uint)(byte)(&DAT_00537ed1)[param_1 * 0xde] == (int)param_2) {
    iVar1 = (int)(short)param_3 + param_2 * 0x10;
    addCityProdForSide(param_1,param_2,&DAT_0053c4a0 + iVar1 * 0xfc,
                       CONCAT22((short)((uint)iVar1 >> 0x10),param_4));
    msgCityProduction(param_1,param_3);
    msgAdjustGold(param_2,CONCAT22((short)((uint)(iVar1 * 0xfc) >> 0x10),
                                   -(*(short *)(&DAT_0053c4f2 + iVar1 * 0xfc) +
                                    (short)(((int)*(short *)(&DAT_0053c4f2 + iVar1 * 0xfc) *
                                            (int)param_5) / -10))));
    iVar1 = xcDisplay_xGetCurrentView();
    if ((iVar1 == 0x1b) && (DAT_005726a8 == param_1)) {
      if ((byte)(&DAT_00537efe)[param_1 * 0xde] < 4) {
        DAT_005726a0 = (ushort)(byte)(&DAT_00537efe)[param_1 * 0xde];
      }
      else {
        DAT_005726a0 = 0xffff;
      }
      DAT_005726a4 = 0xffff;
      draw_buyprod(0);
      xcDisplay_xLegalFn();
    }
  }
  return;
}

/* 0048bb50 | msgNotifyBuyprod | decompiled */
void msgNotifyBuyprod(short param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  DAT_005726ac = 1;
  DAT_005726b4 = param_1;
  iVar1 = xcDisplay_xGetCurrentView();
  if ((iVar1 == 0x1b) && (param_1 == DAT_005726a8)) {
    DAT_005726ac = 0;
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

/* 0048bbd0 | openMessage | decompiled */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void openMessage(int param_1,int param_2,short param_3,undefined4 param_4,short param_5,char param_6
                )

{
  DWORD DVar1;
  undefined2 extraout_var;
  undefined4 uVar2;
  
  _DAT_004fda90 = param_5;
  DAT_004fda94 = 0 < param_5;
  DVar1 = xcTimer_xGetTimer();
  DAT_004fda98 = DVar1 + param_5 * 100;
  xcDisplay_xOpenDialog
            (3,messageEvent,messageLegal,messageCursor,messagePrePost,0,0xffffffff,0xffffffff,
             0xffffffff,0);
  if (param_2 == 0) {
    uVar2 = 4;
    param_2 = param_1;
  }
  else {
    xSetStrv(1,param_1);
    uVar2 = 2;
  }
  xSetStrv(uVar2,param_2);
  draw_message(1);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  DAT_005726b8 = param_6;
  if (param_6 == '\0') {
    if (0 < param_3) {
      DAT_004fda94 = 0;
      xcTimer_xWait(CONCAT22(extraout_var,param_3),0,param_4);
      xcDisplay_xCloseDialog();
      return;
    }
    xcSage_xMainLoop();
  }
  return;
}

/* 0048bcc0 | messageEvent | decompiled */
undefined4 messageEvent(undefined2 *param_1)

{
  DWORD DVar1;
  
  switch(*param_1) {
  case 3:
    if ((*(int *)(param_1 + 2) == 3) && (DAT_005726b8 == '\0')) {
      xcDisplay_xCloseDialog();
      return 0xffff;
    }
    break;
  case 5:
    if (DAT_005726b8 == '\0') {
      xcDisplay_xCloseDialog();
      return 0xffff;
    }
    break;
  case 10:
    if (((DAT_005726b8 == '\0') && (DAT_004fda94 != '\0')) &&
       (DVar1 = xcTimer_xGetTimer(), DAT_004fda98 < (int)DVar1)) {
      xcDisplay_xCloseDialog();
      return 0xffff;
    }
    break;
  case 0x13:
  case 0x14:
    if ((DAT_005726b8 == '\0') && (*(int *)(param_1 + 2) != 0)) {
      xcDisplay_xCloseDialog();
      return 0xffff;
    }
  }
  return 0;
}

/* 0048bda0 | messageLegal | decompiled */
void messageLegal(void)

{
  xSetButton(3,0);
  xcDisplay_xRefresh();
  return;
}

/* 0048bdc0 | messageCursor | decompiled */
void messageCursor(undefined4 param_1,undefined4 param_2)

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

/* 0048bed0 | messagePrePost | decompiled */
void messagePrePost(short param_1)

{
  if (param_1 == 6) {
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
    return;
  }
  return;
}

/* 0048bef0 | draw_message | decompiled */
void draw_message(void)

{
  return;
}

/* 0048bf00 | openAdvisor | decompiled */
void openAdvisor(undefined2 param_1,undefined4 param_2)

{
  short sVar1;
  int iVar2;
  short sVar3;
  short sVar4;
  undefined4 *unaff_FS_OFFSET;
  char local_60 [80];
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_0048c088;
  *unaff_FS_OFFSET = &local_10;
  xcFile_ctor_void();
  local_8 = 0;
  DAT_005726bc = xAllocMem(0x4c0);
  if (DAT_005726bc != 0) {
    xSetBmapName(0x59,&DAT_00536bff + DAT_00537ce8 * 0x1f8,0xf);
    xLoadPic(0x59);
    sprintf(local_60,s__s_AVR_004fda9c,&DAT_00536bff + DAT_00537ce8 * 0x1f8);
    iVar2 = xcFile_xOpen_char_Ptr_short_long(local_60,1,0xf);
    if (iVar2 == 0) {
      xFreeMem(DAT_005726bc);
    }
    else {
      xcFile_xRead(DAT_005726bc,0x4c0);
      xcFile_xClose();
      sVar3 = 0;
      sVar4 = 10;
      xcDisplay_xOpenDialog
                (0x1d,advisorEvent,advisorLegal,advisorCursor,advisorPrePost,advisorDraw,0xffffffff,
                 0xffffffff,0xffffffff,0);
      do {
        sVar1 = findAdvisorData(DAT_00537ce8,param_1,param_2);
        sVar3 = sVar3 + sVar1;
        sVar4 = sVar4 + -1;
      } while (sVar4 != 0);
      draw_advisor(1,sVar3 / 10);
      xcDisplay_xLegalFn();
      xcDisplay_xRefresh();
    }
  }
  local_8 = 0xffffffff;
  compiler_unwind_openAdvisor_xcFile_dtor_state0();
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 0048c092 | compiler_unwind_openAdvisor_xcFile_dtor_state0 | decompiled */
void compiler_unwind_openAdvisor_xcFile_dtor_state0(void)

{
  xcFile_dtor();
  return;
}

/* 0048c0a0 | advisorEvent | decompiled */
uint advisorEvent(short *param_1)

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

/* 0048c180 | advisorLegal | decompiled */
void advisorLegal(void)

{
  xSetButton(3,0);
  xcDisplay_xRefresh();
  return;
}

/* 0048c1a0 | advisorCursor | decompiled */
void advisorCursor(undefined4 param_1,undefined4 param_2)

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

/* 0048c2b0 | advisorPrePost | decompiled */
void advisorPrePost(short param_1)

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
  xFreeMem(DAT_005726bc);
  return;
}

/* 0048c300 | advisorDraw | decompiled */
void advisorDraw(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (param_1 == 2) {
    drawFrame128_ImageId(0x62,param_2,param_3);
  }
  return;
}

/* 0048c320 | draw_advisor | decompiled */
void draw_advisor(undefined4 param_1,short param_2)

{
  char cVar1;
  short sVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  char local_100 [256];
  
  if (param_2 == 0) {
    sVar2 = 0;
  }
  else if (param_2 < 5) {
    sVar2 = 1;
  }
  else {
    sVar2 = 2;
    if (9 < param_2) {
      sVar2 = 3;
    }
  }
  uVar3 = 0xffffffff;
  pcVar6 = (char *)(sVar2 * 0x40 + DAT_005726bc);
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
  pcVar8 = local_100;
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
  if (param_2 != 5) {
    uVar3 = 0xffffffff;
    pcVar6 = &DAT_004f90c8;
    do {
      pcVar8 = pcVar6;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar6 + 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    iVar5 = -1;
    pcVar6 = local_100;
    do {
      pcVar7 = pcVar6;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar7 = pcVar6 + 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar7;
    } while (cVar1 != '\0');
    pcVar6 = pcVar8 + -uVar3;
    pcVar8 = pcVar7 + -1;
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
    pcVar6 = (char *)(sVar2 * 0x40 + 0x100 + DAT_005726bc);
    do {
      pcVar8 = pcVar6;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar6 + 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    iVar5 = -1;
    pcVar6 = local_100;
    do {
      pcVar7 = pcVar6;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar7 = pcVar6 + 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar7;
    } while (cVar1 != '\0');
    pcVar6 = pcVar8 + -uVar3;
    pcVar8 = pcVar7 + -1;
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
  }
  uVar3 = 0xffffffff;
  pcVar6 = &DAT_004f90c8;
  do {
    pcVar8 = pcVar6;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar8 = pcVar6 + 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar8;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  iVar5 = -1;
  pcVar6 = local_100;
  do {
    pcVar7 = pcVar6;
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    pcVar7 = pcVar6 + 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar7;
  } while (cVar1 != '\0');
  pcVar6 = pcVar8 + -uVar3;
  pcVar8 = pcVar7 + -1;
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
  pcVar6 = (char *)(param_2 * 0x40 + 0x200 + DAT_005726bc);
  do {
    pcVar8 = pcVar6;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar8 = pcVar6 + 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar8;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  iVar5 = -1;
  pcVar6 = local_100;
  do {
    pcVar7 = pcVar6;
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    pcVar7 = pcVar6 + 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar7;
  } while (cVar1 != '\0');
  pcVar6 = pcVar8 + -uVar3;
  pcVar8 = pcVar7 + -1;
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
  xSetDocString(4,local_100);
  xcDisplay_xRefresh();
  return;
}

/* 0048c4a0 | DisbandArmy | decompiled */
void DisbandArmy(undefined4 param_1)

{
  ccDelArmy(param_1,0);
  return;
}

/* 0048c4b0 | cleanUpCityPhase | decompiled */
void cleanUpCityPhase(void)

{
  short sVar1;
  short sVar2;
  undefined4 unaff_ESI;
  undefined4 uVar3;
  
  recalcIncome();
  recalcUpkeep();
  DAT_005726c0 = 0;
  uVar3 = CONCAT22((short)((uint)unaff_ESI >> 0x10),DAT_00537e2a);
  do {
    sVar1 = (short)uVar3;
    sVar2 = sVar1 + -1;
    uVar3 = CONCAT22((short)((uint)uVar3 >> 0x10),sVar2);
    if (sVar1 == 0) {
      return;
    }
  } while (((byte)(&DAT_00537ed1)[sVar2 * 0xde] != DAT_004fb0ec) ||
          (cleanUpCity(uVar3,0), DAT_00564e44 == '\0'));
  return;
}

/* 0048c510 | cleanUpCity | decompiled */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void cleanUpCity(undefined4 param_1)

{
  byte *pbVar1;
  short sVar2;
  short sVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined2 uVar8;
  int iVar9;
  undefined2 extraout_var;
  undefined4 uVar10;
  short sVar11;
  short sVar12;
  int iVar13;
  short sVar14;
  short sVar15;
  bool bVar16;
  short local_16;
  undefined2 local_10;
  
  iVar13 = (int)(short)param_1;
  sVar15 = (&DAT_00537e2c)[iVar13 * 0x6f];
  sVar2 = (&DAT_00537e2e)[iVar13 * 0x6f];
  if ((-1 < (short)param_1) && ((short)param_1 < DAT_00537e2a)) {
    DAT_005726e4 = *(short *)(&DAT_00536c08 + DAT_004fb0ec * 0x1f8);
    (&DAT_0056233e)[DAT_004fb0ec * 0x49a + iVar13] =
         (&DAT_0056233e)[DAT_004fb0ec * 0x49a + iVar13] | 4;
    sVar14 = 0x1f;
    do {
      (&DAT_005726f0)[sVar14] = 0;
      bVar16 = sVar14 != 0;
      sVar14 = sVar14 + -1;
    } while (bVar16);
    sVar14 = 7;
    do {
      (&DAT_005726c8)[sVar14] = 0;
      bVar16 = sVar14 != 0;
      sVar14 = sVar14 + -1;
    } while (bVar16);
    uVar8 = 0;
    _DAT_005726d8 = 0;
    _DAT_005726ec = 0;
    _DAT_005726e8 = 0;
    DAT_005726e0 = 0;
    DAT_00572730 = 0;
    DAT_005726dc = 0;
    local_16 = 0;
    sVar14 = DAT_0054fe50;
    while (sVar14 != 0) {
      sVar14 = sVar14 + -1;
      iVar9 = (int)sVar14;
      iVar6 = iVar9 * 0x1c;
      iVar5 = iVar9;
      if (((&DAT_0054fe62)[iVar9 * 0xe] & 0x4000) != 0) {
        sVar11 = *(short *)(&DAT_0054fe52 + iVar6);
        iVar5 = CONCAT22(sVar14 >> 0xf,sVar11);
        if ((sVar15 <= sVar11) && (iVar5 = (int)sVar11, iVar5 <= sVar15 + 1)) {
          sVar12 = *(short *)(&DAT_0054fe54 + iVar6);
          iVar5 = CONCAT22(sVar11 >> 0xf,sVar12);
          if ((sVar2 <= sVar12) && (iVar5 = (int)sVar12, iVar5 <= sVar2 + 1)) {
            if ((uint)(((&DAT_0054fe5e)[iVar9 * 0xe] & 0x1e0) >> 5) == (int)DAT_004fb0ec) {
              if (((&DAT_0054fe6d)[iVar6] & 0x3c) != 0) {
                local_16 = local_16 + 1;
              }
              if (((&DAT_0054fe67)[iVar6] == '\x05') &&
                 ((char)(&DAT_0054fe68)[iVar6] == (short)param_1)) {
                clearArmyTask(sVar14);
              }
              if ((&DAT_0054fe67)[iVar6] != '\0') {
                _DAT_005726d8 = _DAT_005726d8 + 1;
              }
              if (DAT_005726e0 < 0x20) {
                iVar6 = (int)DAT_005726e0;
                DAT_005726e0 = DAT_005726e0 + 1;
                (&DAT_005726f0)[iVar6] = sVar14;
              }
              else {
                iVar6 = DisbandArmy(sVar14,0);
              }
              uVar7 = CONCAT31((int3)(CONCAT22((short)((uint)iVar6 >> 0x10),
                                               (&DAT_0054fe5e)[iVar9 * 0xe]) >> 8),
                               (char)(&DAT_0054fe5e)[iVar9 * 0xe]) & 0xffffff1f;
              if (((char)uVar7 == '\x10') && (DAT_005726dc < 8)) {
                uVar7 = (uint)DAT_005726dc;
                (&DAT_005726c8)[uVar7] = sVar14;
                DAT_005726dc = DAT_005726dc + 1;
                DAT_00572730 = sVar14;
              }
              iVar5 = isArmyFlying(sVar14,CONCAT22((short)(uVar7 >> 0x10),DAT_004fb0ec));
              if ((short)iVar5 != 0) {
                _DAT_005726e8 = _DAT_005726e8 + 1;
              }
            }
            else {
              iVar5 = DisbandArmy(sVar14,0);
            }
          }
        }
      }
      uVar8 = (undefined2)((uint)iVar5 >> 0x10);
    }
    if (DAT_005726dc != 0) {
      pickUpItemsInCity(param_1,CONCAT22(uVar8,DAT_00572730));
    }
    iVar6 = sVar2 * 10;
    iVar5 = sVar15 * 10;
    *(ushort *)(&DAT_00503e58 + iVar5 + (iVar6 << (DAT_00503e06 & 0x1f))) =
         *(ushort *)(&DAT_00503e58 + iVar5 + (iVar6 << (DAT_00503e06 & 0x1f))) & 0x7fff;
    *(ushort *)(&DAT_00503e62 + iVar5 + (iVar6 << (DAT_00503e06 & 0x1f))) =
         *(ushort *)(&DAT_00503e62 + iVar5 + (iVar6 << (DAT_00503e06 & 0x1f))) & 0x7fff;
    iVar9 = (sVar2 * 5 + 5) * 2;
    *(ushort *)(&DAT_00503e58 + iVar5 + (iVar9 << (DAT_00503e06 & 0x1f))) =
         *(ushort *)(&DAT_00503e58 + iVar5 + (iVar9 << (DAT_00503e06 & 0x1f))) & 0x7fff;
    *(ushort *)(&DAT_00503e62 + iVar5 + (iVar9 << (DAT_00503e06 & 0x1f))) =
         *(ushort *)(&DAT_00503e62 + iVar5 + (iVar9 << (DAT_00503e06 & 0x1f))) & 0x7fff;
    sVar14 = idealGarrison(param_1);
    sprintf(&DAT_00564d90,s___d__cleanUpCity__d____s__Armies_004fdaa4,(int)DAT_005726e4,iVar13,
            &DAT_00537e30 + iVar13 * 0xde,(int)DAT_005726e0,(int)DAT_005726dc,(int)sVar14);
    uVar10 = CONCAT22(extraout_var,DAT_005726c0);
    DAT_005726c0 = DAT_005726c0 + 1;
    sVar11 = 0;
    setupPrintMatrix(uVar10,&DAT_00564d90);
    sortAttackStack(sVar14);
    if (local_16 != 0) {
      sVar12 = 0;
      bVar4 = DAT_00503e06 & 0x1f;
      do {
        if (DAT_005726e4 <= sVar11) break;
        sVar3 = (&DAT_005726f0)[sVar12];
        if ((sVar3 != 0) && (((&DAT_0054fe6d)[sVar3 * 0x1c] & 0x3c) != 0)) {
          sVar11 = sVar11 + 1;
          updateCityArmy(sVar3,0,sVar15 + 1,CONCAT22(sVar15,sVar2),param_1);
          pbVar1 = (byte *)((iVar6 << bVar4) + iVar5 + 0x503e63);
          *pbVar1 = *pbVar1 | 0x80;
          removeArmyFromList(sVar3);
        }
        sVar12 = sVar12 + 1;
      } while (sVar12 < 0x20);
    }
    sVar12 = 0;
    sVar11 = 0;
    bVar4 = DAT_00503e06 & 0x1f;
    do {
      local_10 = (undefined2)iVar5;
      if ((sVar14 == 0) || (DAT_005726e4 <= sVar12)) break;
      sVar3 = (&DAT_005726f0)[sVar11];
      if ((sVar3 != 0) && (((byte)(&DAT_0054fe5e)[sVar3 * 0xe] & 0x1f) != 0x10)) {
        sVar14 = sVar14 + -1;
        sVar12 = sVar12 + 1;
        updateCityArmy(sVar3,0,CONCAT22(local_10,sVar15),sVar2 + 1,param_1);
        (&DAT_00503e59)[(iVar9 << bVar4) + iVar5] = (&DAT_00503e59)[(iVar9 << bVar4) + iVar5] | 0x80
        ;
        removeArmyFromList(sVar3);
      }
      sVar11 = sVar11 + 1;
    } while (sVar11 < 0x20);
    sVar14 = 0;
    sVar11 = 0;
    bVar4 = DAT_00503e06 & 0x1f;
    do {
      if (DAT_005726e4 <= sVar14) break;
      sVar12 = (&DAT_005726f0)[sVar11];
      if (sVar12 != 0) {
        sVar14 = sVar14 + 1;
        updateCityArmy(sVar12,0,CONCAT22(local_10,sVar15),CONCAT22(sVar15,sVar2),param_1);
        (&DAT_00503e59)[(iVar6 << bVar4) + iVar5] = (&DAT_00503e59)[(iVar6 << bVar4) + iVar5] | 0x80
        ;
        removeArmyFromList(sVar12);
      }
      sVar11 = sVar11 + 1;
    } while (sVar11 < 0x20);
    sVar14 = 0;
    if (local_16 == 0) {
      sVar11 = 0;
      bVar4 = DAT_00503e06 & 0x1f;
      do {
        if (DAT_005726e4 <= sVar11) break;
        sVar12 = (&DAT_005726f0)[sVar14];
        if (sVar12 != 0) {
          sVar11 = sVar11 + 1;
          updateCityArmy(sVar12,0,sVar15 + 1,CONCAT22(sVar15,sVar2),param_1);
          pbVar1 = (byte *)((iVar6 << bVar4) + iVar5 + 0x503e63);
          *pbVar1 = *pbVar1 | 0x80;
          removeArmyFromList(sVar12);
        }
        sVar14 = sVar14 + 1;
      } while (sVar14 < 0x20);
    }
    sVar15 = 0;
    do {
      sVar2 = (&DAT_005726f0)[sVar15];
      if (sVar2 != 0) {
        disburseThisArmy(sVar2,param_1);
        removeArmyFromList(sVar2);
      }
      sVar15 = sVar15 + 1;
    } while (sVar15 < 0x20);
  }
  return;
}

/* 0048cab0 | updateCityArmy | decompiled */
void updateCityArmy(short param_1,undefined1 param_2,short param_3,short param_4,byte param_5)

{
  int iVar1;
  char cVar2;
  short sVar3;
  short sVar4;
  
  (&DAT_0054fe67)[param_1 * 0x1c] = param_2;
  iVar1 = param_1 * 0x1c;
  sVar3 = *(short *)(&DAT_0054fe52 + iVar1);
  if (sVar3 != param_3) {
    *(short *)(&DAT_0054fe52 + iVar1) = param_3;
  }
  sVar4 = *(short *)(&DAT_0054fe54 + iVar1);
  if (sVar4 != param_4) {
    *(short *)(&DAT_0054fe54 + iVar1) = param_4;
  }
  cVar2 = (&DAT_0054fe66)[iVar1];
  if ((int)cVar2 != (uint)param_5) {
    (&DAT_0054fe66)[iVar1] = param_5;
  }
  if ((int)cVar2 != (uint)param_5 || (sVar4 != param_4 || sVar3 != param_3)) {
    doUpdateArmy(param_1);
  }
  return;
}

/* 0048cb40 | sortAttackStack | decompiled */
void sortAttackStack(short param_1)

{
  short sVar1;
  short sVar2;
  int iVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short asStack_40 [32];
  
  sVar1 = 0;
  sVar4 = 0;
  do {
    sVar5 = sVar4 + 1;
    sVar6 = (&DAT_005726f0)[sVar4];
    (&DAT_005726f0)[sVar4] = 0;
    asStack_40[sVar4] = sVar6;
    sVar4 = sVar5;
  } while (sVar5 < 0x20);
  while( true ) {
    sVar6 = -1;
    sVar4 = 0;
    sVar5 = 0;
    do {
      if (asStack_40[sVar5] != 0) {
        iVar3 = (int)asStack_40[sVar5];
        if (((byte)(&DAT_0054fe5e)[iVar3 * 0xe] & 0x1f) == 0x10) {
          sVar2 = 10000;
        }
        else if (param_1 < 1) {
          sVar2 = (((&DAT_0054fe60)[iVar3 * 0xe] & 0x7f00) >> 8) + 1;
        }
        else {
          sVar2 = 100 - (((&DAT_0054fe60)[iVar3 * 0xe] & 0x7f00) >> 8);
          param_1 = param_1 + -1;
        }
        if (sVar4 < sVar2) {
          sVar4 = sVar2;
          sVar6 = sVar5;
        }
      }
      sVar5 = sVar5 + 1;
    } while (sVar5 < 0x20);
    if (sVar6 == -1) break;
    iVar3 = (int)sVar1;
    sVar1 = sVar1 + 1;
    (&DAT_005726f0)[iVar3] = asStack_40[sVar6];
    asStack_40[sVar6] = 0;
  }
  return;
}

/* 0048cc30 | removeArmyFromList | decompiled */
void removeArmyFromList(short param_1)

{
  short sVar1;
  
  sVar1 = 0;
  do {
    if ((&DAT_005726f0)[sVar1] == param_1) {
      (&DAT_005726f0)[sVar1] = 0;
      return;
    }
    sVar1 = sVar1 + 1;
  } while (sVar1 < 0x20);
  return;
}

/* 0048cc60 | idealGarrison | decompiled */
ushort idealGarrison(short param_1)

{
  bool bVar1;
  byte bVar2;
  short sVar3;
  undefined2 uVar4;
  ushort uVar5;
  int iVar6;
  short sVar7;
  short sVar8;
  ushort uVar9;
  short local_18;
  ushort local_16;
  short local_14;
  ushort local_12;
  int local_10;
  int local_c;
  uint local_8;
  uint local_4;
  
  sVar8 = 1;
  if ((DAT_00560e52 == 4) && (DAT_00561ee2 == param_1)) {
    return 8;
  }
  local_12 = -(ushort)((&DAT_00536c12)[DAT_004fb0ec * 0xfc] == 0) & 2;
  sVar3 = cTurn_GetCurrentTurn();
  if ((sVar3 < 6) || (bVar1 = true, (&DAT_005622ee)[DAT_004fb0ec * 0x49a + (int)param_1] != '\0')) {
    bVar1 = false;
  }
  local_10 = (int)param_1;
  local_16 = (ushort)((short)(&DAT_005643f0)[DAT_004fb0ec] + -0x32 <
                     (int)(short)(&DAT_005643d8)[DAT_004fb0ec]);
  uVar4 = closestEnemyArmy(CONCAT22((short)((uint)(local_10 * 0xde) >> 0x10),
                                    (&DAT_00537e2c)[local_10 * 0x6f]),
                           CONCAT22((short)((uint)(local_10 * 0x6f) >> 0x10),
                                    (&DAT_00537e2e)[local_10 * 0x6f]),&local_18);
  local_c = CONCAT22(local_c._2_2_,uVar4);
  sVar3 = 0;
  sVar7 = 0;
  do {
    if ((((&DAT_00536b31)[sVar7 * 0x1f8] != '\0') && (DAT_004fb0ec != sVar7)) &&
       ((iVar6 = (int)DAT_004fb0ec + sVar7 * 0x38, (&DAT_0055ee4c)[iVar6] == '\x02' ||
        ((&DAT_0055ee55)[iVar6] != '\0')))) {
      sVar3 = sVar3 + 1;
    }
    sVar7 = sVar7 + 1;
  } while (sVar7 < 8);
  if (sVar3 != 0) {
    sVar3 = cTurn_GetCurrentTurn();
    if (4 < sVar3) goto LAB_0048cdd3;
  }
  if ((0xf < (short)local_c) && (10 < local_18)) {
    return local_12;
  }
LAB_0048cdd3:
  if (bVar1) {
    return local_12 + 2;
  }
  sVar3 = 0;
  local_14 = 0;
  local_c = local_10 * 0xc;
  do {
    uVar9 = (ushort)(byte)(&DAT_00564ea6)[(local_c + sVar3) * 0xe];
    if (uVar9 != 0x50) {
      iVar6 = (short)uVar9 * 0xde;
      if ((&DAT_00537ed0)[iVar6] != '\0') {
        local_8 = (uint)DAT_004fb0ec;
        local_4 = (uint)(byte)(&DAT_00537ed1)[iVar6];
        if ((local_8 != local_4) && ((&DAT_00537ed1)[iVar6] != '\b')) {
          bVar2 = (&DAT_00564eaa)[((int)sVar3 + (short)uVar9 * 0xc) * 0xe];
          if (99 < bVar2) {
            bVar2 = 100;
          }
          if (bVar2 != 0) {
            sVar7 = amIAtWarWith(local_4);
            if (sVar7 != 0) {
              if (bVar2 < 0x15) {
                sVar8 = sVar8 + 1;
              }
              else {
                local_14 = local_14 + 1;
              }
            }
          }
        }
      }
    }
    sVar3 = sVar3 + 1;
  } while (sVar3 < 0xc);
  uVar9 = sVar8 + local_12 + (short)((int)((int)local_14 + ((int)local_14 >> 0x1f & 3U)) >> 2);
  if (5 < (short)uVar9) {
    uVar9 = 6;
  }
  uVar5 = *(ushort *)(&DAT_00536c08 + DAT_004fb0ec * 0x1f8);
  if ((short)uVar9 <= (short)*(ushort *)(&DAT_00536c08 + DAT_004fb0ec * 0x1f8)) {
    uVar5 = uVar9;
  }
  if ((2 < (short)uVar5) &&
     (((&DAT_005621ae)[DAT_004fb0ec * 0x49a + local_10] == '\x03' ||
      ((&DAT_005621ae)[DAT_004fb0ec * 0x49a + local_10] == '\x02')))) {
    uVar5 = 2;
  }
  if (local_16 != 0) {
    iVar6 = (-(uint)(DAT_00564de0 < 3) & 0xfffffffe) + 3;
    if ((short)uVar5 <= iVar6) {
      iVar6 = (int)(short)uVar5;
    }
    uVar5 = (ushort)iVar6;
  }
  return uVar5;
}

/* 0048cf50 | pickUpItemsInCity | decompiled */
void pickUpItemsInCity(short param_1,short param_2)

{
  int iVar1;
  uint uVar2;
  short sVar3;
  uint unaff_EBX;
  uint uVar4;
  
  uVar4 = unaff_EBX & 0xffff0000;
  if (0 < DAT_0055cb72) {
    do {
      iVar1 = (int)(short)uVar4;
      if (((&DAT_0055cc24)[iVar1 * 0xd8] & 3) == 3) {
        if ((((&DAT_0055cc1e)[iVar1 * 0x6c] == (&DAT_00537e2c)[param_1 * 0x6f]) ||
            ((int)(short)(&DAT_00537e2c)[param_1 * 0x6f] - (int)(short)(&DAT_0055cc1e)[iVar1 * 0x6c]
             == -1)) &&
           (((&DAT_0055cc20)[iVar1 * 0x6c] == (&DAT_00537e2e)[param_1 * 0x6f] ||
            ((int)(short)(&DAT_00537e2e)[param_1 * 0x6f] - (int)(short)(&DAT_0055cc20)[iVar1 * 0x6c]
             == -1)))) {
          uVar2 = CONCAT22((short)((uint)(param_2 * 7) >> 0x10),(&DAT_0054fe62)[param_2 * 0xe]) &
                  0xffff3f00;
          ccTakeItem(CONCAT22((short)(uVar2 >> 0x10),(ushort)uVar2 >> 8),uVar4);
        }
      }
      sVar3 = (short)uVar4 + 1;
      uVar4 = CONCAT22((short)(uVar4 >> 0x10),sVar3);
    } while (sVar3 < DAT_0055cb72);
  }
  return;
}

/* 0048d020 | doCleanCityCheck | decompiled */
void doCleanCityCheck(void)

{
  int iVar1;
  short sVar2;
  
  sVar2 = DAT_00537e2a;
  while (sVar2 != 0) {
    sVar2 = sVar2 + -1;
    iVar1 = (int)sVar2;
    if (((byte)(&DAT_00537ed1)[iVar1 * 0xde] == DAT_004fb0ec) &&
       ((*(ushort *)
          (&DAT_00503e62 +
          (short)(&DAT_00537e2c)[iVar1 * 0x6f] * 10 +
          (((short)(&DAT_00537e2e)[iVar1 * 0x6f] * 5 + 5) * 2 << (DAT_00503e06 & 0x1f))) & 0x8000)
        != 0)) {
      cleanUpCity(sVar2,1);
    }
  }
  return;
}

/* 0048d0b0 | disburseThisArmy | decompiled */
void disburseThisArmy(short param_1,undefined4 param_2)

{
  short sVar1;
  
  sVar1 = getArmyValue(param_1,0);
  if (((byte)(&DAT_0054fe5e)[param_1 * 0xe] & 0x1f) == 0x10) {
    sVar1 = sVar1 + 0x14;
  }
  if (sVar1 < 9) {
    DisbandArmy(param_1,0);
    return;
  }
  doVectorThisArmy(param_1,param_2);
  return;
}

/* 0048d110 | openDeath | decompiled */
void openDeath(undefined4 param_1)

{
  short sVar1;
  
  xcDisplay_xOpenDialog
            (0xd,deathEvent,deathLegal,deathCursor,deathPrePost,0,0xffffffff,0xffffffff,0xffffffff,0
            );
  draw_death(1,param_1);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  sVar1 = xCommPlayerNumber();
  if (1 < sVar1) {
    xcTimer_xWait(0x12,0,0);
    xcDisplay_xCloseDialog();
    return;
  }
  xcTimer_xWait(0x1e,0,1);
  xcDisplay_xCloseDialog();
  return;
}

/* 0048d1a0 | deathEvent | decompiled */
undefined2 deathEvent(void)

{
  return 0;
}

/* 0048d1b0 | deathLegal | decompiled */
void deathLegal(void)

{
  xcDisplay_xRefresh();
  return;
}

/* 0048d1c0 | deathCursor | decompiled */
void deathCursor(undefined4 param_1,undefined4 param_2)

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

/* 0048d2d0 | deathPrePost | decompiled */
void deathPrePost(short param_1)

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

/* 0048d310 | draw_death | decompiled */
void draw_death(undefined4 param_1,short param_2)

{
  int iVar1;
  undefined2 extraout_var;
  undefined4 uVar2;
  undefined2 extraout_var_00;
  int iVar3;
  
  iVar3 = (int)param_2;
  iVar1 = iVar3 * 0x1f8;
  xSetStrvColor(1,CONCAT22((short)((uint)(iVar3 * 0x3f) >> 0x10),
                           *(undefined2 *)(&DAT_00536c1e + iVar1)),
                *(undefined2 *)(&DAT_00536c20 + iVar3 * 0x1f8),
                *(undefined2 *)(&DAT_00536c20 + iVar3 * 0x1f8));
  xSetStrvColor(2,CONCAT22(extraout_var,*(undefined2 *)(&DAT_00536c1e + iVar1)),
                CONCAT22(extraout_var_00,*(undefined2 *)(&DAT_00536c20 + iVar1)),
                CONCAT22(extraout_var_00,*(undefined2 *)(&DAT_00536c20 + iVar1)));
  xSetStrv(1,&DAT_00536b34 + iVar3 * 0x7e);
  uVar2 = xcText_xGet(0xd2,0xffffffff);
  xSetStrv(2,uVar2);
  xSetImageData(3,iVar3 + 0x11);
  xSetImageData(4,iVar3 + 0x11);
  return;
}

/* 0048d3b0 | CheckDeath | decompiled */
undefined4 CheckDeath(char param_1)

{
  short sVar1;
  
  sVar1 = 0;
  if (0 < DAT_00537e2a) {
    do {
      if (((&DAT_00537ed1)[sVar1 * 0xde] == param_1) && ((&DAT_00537ed0)[sVar1 * 0xde] != '\0')) {
        return 0;
      }
      sVar1 = sVar1 + 1;
    } while (sVar1 < DAT_00537e2a);
  }
  return 1;
}

/* 0048d400 | getPowerName | decompiled */
void getPowerName(undefined2 *param_1,char param_2,char *param_3)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  char *pcVar7;
  undefined1 *puVar8;
  undefined1 local_d4 [212];
  
  switch(*param_1) {
  case 0:
    uVar4 = 0xffffffff;
    pcVar3 = (char *)&DAT_004f90bc;
    break;
  case 1:
    iVar2 = (int)(short)param_1[1];
    if (param_2 == '\0') {
      pcVar3 = (char *)xcText_xGet(0x169,1);
      sprintf(param_3,pcVar3);
      return;
    }
    pcVar3 = (char *)xcText_xGet(0x169,0);
    sprintf(param_3,pcVar3,iVar2);
    return;
  case 2:
    iVar2 = (int)(short)param_1[1];
    if (param_2 == '\0') {
      pcVar3 = (char *)xcText_xGet(0x16a,1);
      sprintf(param_3,pcVar3);
      return;
    }
    pcVar3 = (char *)xcText_xGet(0x16a,0);
    sprintf(param_3,pcVar3,iVar2);
    return;
  case 3:
    iVar2 = (int)(short)param_1[1];
    if (param_2 == '\0') {
      pcVar3 = (char *)xcText_xGet(0x16b,1);
      sprintf(param_3,pcVar3);
      return;
    }
    pcVar3 = (char *)xcText_xGet(0x16b,0);
    sprintf(param_3,pcVar3,iVar2);
    return;
  case 4:
    iVar2 = (int)(short)param_1[1];
    if (param_2 == '\0') {
      pcVar3 = (char *)xcText_xGet(0x16c,1);
      sprintf(param_3,pcVar3);
      return;
    }
    pcVar3 = (char *)xcText_xGet(0x16c,0);
    sprintf(param_3,pcVar3,iVar2);
    return;
  case 5:
    iVar2 = (int)(short)param_1[1];
    if (param_2 == '\0') {
      pcVar3 = (char *)xcText_xGet(0x16e,1);
      sprintf(param_3,pcVar3);
      return;
    }
    pcVar3 = (char *)xcText_xGet(0x16e,0);
    sprintf(param_3,pcVar3,iVar2);
    return;
  case 6:
    iVar2 = (int)(short)param_1[1];
    if (param_2 == '\0') {
      pcVar3 = (char *)xcText_xGet(0x16d,1);
      sprintf(param_3,pcVar3);
      return;
    }
    pcVar3 = (char *)xcText_xGet(0x16d,0);
    sprintf(param_3,pcVar3,iVar2);
    return;
  case 7:
    iVar2 = (int)(short)param_1[1];
    if (param_2 == '\0') {
      pcVar3 = (char *)xcText_xGet(0x174,1);
      sprintf(param_3,pcVar3);
      return;
    }
    pcVar3 = (char *)xcText_xGet(0x174,0);
    sprintf(param_3,pcVar3,iVar2);
    return;
  case 8:
    iVar2 = (int)(short)param_1[1];
    if (param_2 == '\0') {
      pcVar3 = (char *)xcText_xGet(0x173,1);
      sprintf(param_3,pcVar3);
      return;
    }
    pcVar3 = (char *)xcText_xGet(0x173,0);
    sprintf(param_3,pcVar3,iVar2);
    return;
  case 9:
    if (param_2 == '\0') {
      pcVar3 = (char *)xcText_xGet(0x17c,1);
      sprintf(param_3,pcVar3);
      return;
    }
    pcVar3 = (char *)xcText_xGet(0x17c,0);
    sprintf(param_3,pcVar3);
    return;
  case 10:
    iVar2 = (int)(short)param_1[1];
    if (param_2 == '\0') {
      pcVar3 = (char *)xcText_xGet(0x175,1);
      sprintf(param_3,pcVar3);
      return;
    }
    pcVar3 = (char *)xcText_xGet(0x175,0);
    sprintf(param_3,pcVar3,iVar2);
    return;
  case 0xb:
    iVar2 = (int)(short)param_1[1];
    if (param_2 == '\0') {
      pcVar3 = (char *)xcText_xGet(0x172,1);
      sprintf(param_3,pcVar3);
      return;
    }
    pcVar3 = (char *)xcText_xGet(0x172,0);
    sprintf(param_3,pcVar3,iVar2);
    return;
  case 0xc:
    iVar2 = (int)(short)param_1[1];
    if (param_2 == '\0') {
      pcVar3 = (char *)xcText_xGet(0x17b,1);
      sprintf(param_3,pcVar3);
      return;
    }
    pcVar3 = (char *)xcText_xGet(0x17b,0);
    sprintf(param_3,pcVar3,iVar2);
    return;
  case 0xd:
    if (param_2 == '\0') {
      pcVar3 = (char *)xcText_xGet(0x170,1);
      uVar4 = 0xffffffff;
      do {
        pcVar7 = pcVar3;
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        pcVar7 = pcVar3 + 1;
        cVar1 = *pcVar3;
        pcVar3 = pcVar7;
      } while (cVar1 != '\0');
      uVar4 = ~uVar4;
      pcVar3 = pcVar7 + -uVar4;
      for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined4 *)param_3 = *(undefined4 *)pcVar3;
        pcVar3 = pcVar3 + 4;
        param_3 = param_3 + 4;
      }
      for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *param_3 = *pcVar3;
        pcVar3 = pcVar3 + 1;
        param_3 = param_3 + 1;
      }
      return;
    }
    pcVar3 = (char *)xcText_xGet(0x170,0);
    uVar4 = 0xffffffff;
    do {
      pcVar7 = pcVar3;
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      pcVar7 = pcVar3 + 1;
      cVar1 = *pcVar3;
      pcVar3 = pcVar7;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4;
    pcVar3 = pcVar7 + -uVar4;
    for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined4 *)param_3 = *(undefined4 *)pcVar3;
      pcVar3 = pcVar3 + 4;
      param_3 = param_3 + 4;
    }
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *param_3 = *pcVar3;
      pcVar3 = pcVar3 + 1;
      param_3 = param_3 + 1;
    }
    return;
  case 0xe:
    iVar2 = (int)(short)param_1[1];
    if (param_2 == '\0') {
      pcVar3 = (char *)xcText_xGet(0x171,1);
      sprintf(param_3,pcVar3);
      return;
    }
    pcVar3 = (char *)xcText_xGet(0x171,0);
    sprintf(param_3,pcVar3,iVar2);
    return;
  case 0xf:
    if (param_2 == '\0') {
      pcVar3 = (char *)xcText_xGet(0x16f,1);
      uVar4 = 0xffffffff;
      do {
        pcVar7 = pcVar3;
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        pcVar7 = pcVar3 + 1;
        cVar1 = *pcVar3;
        pcVar3 = pcVar7;
      } while (cVar1 != '\0');
      uVar4 = ~uVar4;
      pcVar3 = pcVar7 + -uVar4;
      for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined4 *)param_3 = *(undefined4 *)pcVar3;
        pcVar3 = pcVar3 + 4;
        param_3 = param_3 + 4;
      }
      for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *param_3 = *pcVar3;
        pcVar3 = pcVar3 + 1;
        param_3 = param_3 + 1;
      }
      return;
    }
    pcVar3 = (char *)xcText_xGet(0x16f,0);
    uVar4 = 0xffffffff;
    do {
      pcVar7 = pcVar3;
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      pcVar7 = pcVar3 + 1;
      cVar1 = *pcVar3;
      pcVar3 = pcVar7;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4;
    pcVar3 = pcVar7 + -uVar4;
    for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined4 *)param_3 = *(undefined4 *)pcVar3;
      pcVar3 = pcVar3 + 4;
      param_3 = param_3 + 4;
    }
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *param_3 = *pcVar3;
      pcVar3 = pcVar3 + 1;
      param_3 = param_3 + 1;
    }
    return;
  case 0x10:
    if (param_2 == '\0') {
      pcVar3 = (char *)xcText_xGet(0x17e,1);
      uVar4 = 0xffffffff;
      do {
        pcVar7 = pcVar3;
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        pcVar7 = pcVar3 + 1;
        cVar1 = *pcVar3;
        pcVar3 = pcVar7;
      } while (cVar1 != '\0');
      uVar4 = ~uVar4;
      pcVar3 = pcVar7 + -uVar4;
      for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined4 *)param_3 = *(undefined4 *)pcVar3;
        pcVar3 = pcVar3 + 4;
        param_3 = param_3 + 4;
      }
      for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *param_3 = *pcVar3;
        pcVar3 = pcVar3 + 1;
        param_3 = param_3 + 1;
      }
      return;
    }
    pcVar3 = (char *)xcText_xGet(0x17e,0);
    uVar4 = 0xffffffff;
    do {
      pcVar7 = pcVar3;
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      pcVar7 = pcVar3 + 1;
      cVar1 = *pcVar3;
      pcVar3 = pcVar7;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4;
    pcVar3 = pcVar7 + -uVar4;
    for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined4 *)param_3 = *(undefined4 *)pcVar3;
      pcVar3 = pcVar3 + 4;
      param_3 = param_3 + 4;
    }
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *param_3 = *pcVar3;
      pcVar3 = pcVar3 + 1;
      param_3 = param_3 + 1;
    }
    return;
  case 0x11:
    iVar2 = (int)(short)param_1[1];
    if (param_2 == '\0') {
      pcVar3 = (char *)xcText_xGet(0x17f,1);
      sprintf(param_3,pcVar3);
      return;
    }
    pcVar3 = (char *)xcText_xGet(0x17f,0);
    sprintf(param_3,pcVar3,iVar2);
    return;
  case 0x12:
    iVar2 = (int)(short)param_1[1];
    if (param_2 == '\0') {
      pcVar3 = (char *)xcText_xGet(0x180,1);
      sprintf(param_3,pcVar3);
      return;
    }
    pcVar3 = (char *)xcText_xGet(0x180,0);
    sprintf(param_3,pcVar3,iVar2);
    return;
  case 0x13:
    if (param_2 == '\0') {
      pcVar3 = (char *)xcText_xGet(0x17d,1);
      uVar4 = 0xffffffff;
      do {
        pcVar7 = pcVar3;
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        pcVar7 = pcVar3 + 1;
        cVar1 = *pcVar3;
        pcVar3 = pcVar7;
      } while (cVar1 != '\0');
      uVar4 = ~uVar4;
      pcVar3 = pcVar7 + -uVar4;
      for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined4 *)param_3 = *(undefined4 *)pcVar3;
        pcVar3 = pcVar3 + 4;
        param_3 = param_3 + 4;
      }
      for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *param_3 = *pcVar3;
        pcVar3 = pcVar3 + 1;
        param_3 = param_3 + 1;
      }
      return;
    }
    pcVar3 = (char *)xcText_xGet(0x17d,0);
    uVar4 = 0xffffffff;
    do {
      pcVar7 = pcVar3;
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      pcVar7 = pcVar3 + 1;
      cVar1 = *pcVar3;
      pcVar3 = pcVar7;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4;
    pcVar3 = pcVar7 + -uVar4;
    for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined4 *)param_3 = *(undefined4 *)pcVar3;
      pcVar3 = pcVar3 + 4;
      param_3 = param_3 + 4;
    }
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *param_3 = *pcVar3;
      pcVar3 = pcVar3 + 1;
      param_3 = param_3 + 1;
    }
    return;
  case 0x14:
    getSpell(param_1 + 3,local_d4);
    puVar8 = local_d4;
    if (param_2 == '\0') {
      pcVar3 = (char *)xcText_xGet(0x178,1);
      sprintf(param_3,pcVar3);
      return;
    }
    pcVar3 = (char *)xcText_xGet(0x178,0);
    sprintf(param_3,pcVar3,puVar8);
    return;
  case 0x15:
    iVar2 = (int)(short)param_1[1];
    if (param_2 == '\0') {
      pcVar3 = (char *)xcText_xGet(0x182,1);
      sprintf(param_3,pcVar3);
      return;
    }
    pcVar3 = (char *)xcText_xGet(0x182,0);
    sprintf(param_3,pcVar3,iVar2);
    return;
  case 0x16:
    if (param_2 == '\0') {
      param_1 = param_1 + 3;
      pcVar3 = (char *)xcText_xGet(0x181,1);
      sprintf(param_3,pcVar3,param_1);
      return;
    }
    param_1 = param_1 + 3;
    pcVar3 = (char *)xcText_xGet(0x181,0);
    sprintf(param_3,pcVar3,param_1);
    return;
  case 0x17:
    iVar2 = (int)(short)param_1[1];
    if (param_2 == '\0') {
      pcVar3 = (char *)xcText_xGet(0x176,1);
      sprintf(param_3,pcVar3);
      return;
    }
    pcVar3 = (char *)xcText_xGet(0x176,0);
    sprintf(param_3,pcVar3,iVar2);
    return;
  case 0x18:
    iVar2 = (int)(short)param_1[1];
    if (param_2 == '\0') {
      pcVar3 = (char *)xcText_xGet(0x177,1);
      sprintf(param_3,pcVar3);
      return;
    }
    pcVar3 = (char *)xcText_xGet(0x177,0);
    sprintf(param_3,pcVar3,iVar2);
    return;
  case 0x19:
    if (param_2 == '\0') {
      pcVar3 = (char *)xcText_xGet(0x183,1);
      sprintf(param_3,pcVar3);
      return;
    }
    pcVar3 = (char *)xcText_xGet(0x183,0);
    sprintf(param_3,pcVar3);
    return;
  case 0x1a:
    iVar2 = (int)(short)param_1[1];
    if (param_2 == '\0') {
      pcVar3 = (char *)xcText_xGet(0x184,1);
      sprintf(param_3,pcVar3);
      return;
    }
    pcVar3 = (char *)xcText_xGet(0x184,0);
    sprintf(param_3,pcVar3,iVar2);
    return;
  case 0x1b:
    iVar2 = (int)(short)param_1[1];
    if (param_2 == '\0') {
      pcVar3 = (char *)xcText_xGet(0x185,1);
      sprintf(param_3,pcVar3);
      return;
    }
    pcVar3 = (char *)xcText_xGet(0x185,0);
    sprintf(param_3,pcVar3,iVar2);
    return;
  case 0x1c:
    iVar2 = (int)(short)param_1[1];
    if (param_2 == '\0') {
      pcVar3 = (char *)xcText_xGet(0x186,1);
      sprintf(param_3,pcVar3);
      return;
    }
    pcVar3 = (char *)xcText_xGet(0x186,0);
    sprintf(param_3,pcVar3,iVar2);
    return;
  case 0x1d:
    if (param_2 == '\0') {
      pcVar3 = (char *)xcText_xGet(0x179,1);
      sprintf(param_3,pcVar3);
      return;
    }
    iVar2 = (int)(short)param_1[2];
    iVar6 = (int)(short)param_1[1];
    pcVar3 = (char *)xcText_xGet(0x179,0);
    sprintf(param_3,pcVar3,iVar6,iVar2);
    return;
  case 0x1e:
    iVar2 = (int)(short)param_1[1];
    if (param_2 == '\0') {
      pcVar3 = (char *)xcText_xGet(0x17a,1);
      sprintf(param_3,pcVar3);
      return;
    }
    pcVar3 = (char *)xcText_xGet(0x17a,0);
    sprintf(param_3,pcVar3,iVar2);
    return;
  case 0x1f:
    iVar2 = (int)(short)param_1[1];
    if (param_2 == '\0') {
      pcVar3 = (char *)xcText_xGet(0x187,1);
      sprintf(param_3,pcVar3);
      return;
    }
    pcVar3 = (char *)xcText_xGet(0x187,0);
    sprintf(param_3,pcVar3,iVar2);
    return;
  case 0x20:
    iVar2 = (int)(short)param_1[1];
    if (param_2 == '\0') {
      pcVar3 = (char *)xcText_xGet(0x188,1);
      sprintf(param_3,pcVar3);
      return;
    }
    pcVar3 = (char *)xcText_xGet(0x188,0);
    sprintf(param_3,pcVar3,iVar2);
    return;
  case 0x21:
    iVar2 = (int)(short)param_1[1];
    if (param_2 == '\0') {
      pcVar3 = (char *)xcText_xGet(0x189,1);
      sprintf(param_3,pcVar3);
      return;
    }
    pcVar3 = (char *)xcText_xGet(0x189,0);
    sprintf(param_3,pcVar3,iVar2);
    return;
  case 0x22:
    iVar2 = (int)(short)param_1[1];
    if (param_2 == '\0') {
      pcVar3 = (char *)xcText_xGet(0x18a,1);
      sprintf(param_3,pcVar3);
      return;
    }
    pcVar3 = (char *)xcText_xGet(0x18a,0);
    sprintf(param_3,pcVar3,iVar2);
    return;
  default:
    return;
  case 0x25:
    iVar2 = (int)(short)param_1[1];
    if (param_2 == '\0') {
      pcVar3 = (char *)xcText_xGet(0x18b,1);
      sprintf(param_3,pcVar3);
      return;
    }
    pcVar3 = (char *)xcText_xGet(0x18b,0);
    sprintf(param_3,pcVar3,iVar2);
    return;
  case 0x26:
    iVar2 = (int)(short)param_1[1];
    if (param_2 == '\0') {
      pcVar3 = (char *)xcText_xGet(0x18c,1);
      sprintf(param_3,pcVar3);
      return;
    }
    pcVar3 = (char *)xcText_xGet(0x18c,0);
    sprintf(param_3,pcVar3,iVar2);
    return;
  case 0x27:
    iVar2 = (int)(short)param_1[1];
    if (param_2 == '\0') {
      pcVar3 = (char *)xcText_xGet(0x18d,1);
      sprintf(param_3,pcVar3);
      return;
    }
    pcVar3 = (char *)xcText_xGet(0x18d,0);
    sprintf(param_3,pcVar3,iVar2);
    return;
  case 0x28:
    iVar2 = (int)(short)param_1[1];
    if (param_2 == '\0') {
      pcVar3 = (char *)xcText_xGet(0x18e,1);
      sprintf(param_3,pcVar3);
      return;
    }
    pcVar3 = (char *)xcText_xGet(0x18e,0);
    sprintf(param_3,pcVar3,iVar2);
    return;
  case 0x29:
    iVar2 = (int)(short)param_1[1];
    if (param_2 == '\0') {
      pcVar3 = (char *)xcText_xGet(399,1);
      sprintf(param_3,pcVar3);
      return;
    }
    pcVar3 = (char *)xcText_xGet(399,0);
    sprintf(param_3,pcVar3,iVar2);
    return;
  case 0x2a:
    iVar2 = (int)(short)param_1[1];
    if (param_2 == '\0') {
      pcVar3 = (char *)xcText_xGet(0x192,1);
      sprintf(param_3,pcVar3);
      return;
    }
    pcVar3 = (char *)xcText_xGet(0x192,0);
    sprintf(param_3,pcVar3,iVar2);
    return;
  case 0x2b:
    iVar2 = (int)(short)param_1[1];
    if (param_2 == '\0') {
      pcVar3 = (char *)xcText_xGet(0x191,1);
      sprintf(param_3,pcVar3);
      return;
    }
    pcVar3 = (char *)xcText_xGet(0x191,0);
    sprintf(param_3,pcVar3,iVar2);
    return;
  case 0x2c:
    iVar2 = (int)(short)param_1[1];
    if (param_2 == '\0') {
      pcVar3 = (char *)xcText_xGet(0x193,1);
      sprintf(param_3,pcVar3);
      return;
    }
    pcVar3 = (char *)xcText_xGet(0x193,0);
    sprintf(param_3,pcVar3,iVar2);
    return;
  case 0x2d:
    iVar2 = (int)(short)param_1[1];
    if (param_2 == '\0') {
      pcVar3 = (char *)xcText_xGet(0x194,1);
      sprintf(param_3,pcVar3);
      return;
    }
    pcVar3 = (char *)xcText_xGet(0x194,0);
    sprintf(param_3,pcVar3,iVar2);
    return;
  case 0x2e:
    iVar2 = (int)(short)param_1[1];
    if (param_2 == '\0') {
      pcVar3 = (char *)xcText_xGet(0x195,1);
      sprintf(param_3,pcVar3);
      return;
    }
    pcVar3 = (char *)xcText_xGet(0x195,0);
    sprintf(param_3,pcVar3,iVar2);
    return;
  case 0x2f:
    iVar2 = (int)(short)param_1[1];
    if (param_2 == '\0') {
      pcVar3 = (char *)xcText_xGet(0x196,1);
      sprintf(param_3,pcVar3);
      return;
    }
    pcVar3 = (char *)xcText_xGet(0x196,0);
    sprintf(param_3,pcVar3,iVar2);
    return;
  case 0x30:
    iVar2 = (int)(short)param_1[1];
    if (param_2 == '\0') {
      pcVar3 = (char *)xcText_xGet(0x197,1);
      sprintf(param_3,pcVar3);
      return;
    }
    pcVar3 = (char *)xcText_xGet(0x197,0);
    sprintf(param_3,pcVar3,iVar2);
    return;
  case 0x31:
    iVar2 = (int)(short)param_1[1];
    if (param_2 == '\0') {
      pcVar3 = (char *)xcText_xGet(0x198,1);
      sprintf(param_3,pcVar3);
      return;
    }
    pcVar3 = (char *)xcText_xGet(0x198,0);
    sprintf(param_3,pcVar3,iVar2);
    return;
  case 0x32:
    iVar2 = (int)(short)param_1[1];
    if (param_2 == '\0') {
      pcVar3 = (char *)xcText_xGet(0x199,1);
      sprintf(param_3,pcVar3);
      return;
    }
    pcVar3 = (char *)xcText_xGet(0x199,0);
    sprintf(param_3,pcVar3,iVar2);
    return;
  case 0x33:
    iVar2 = (int)(short)param_1[1];
    if (param_2 == '\0') {
      pcVar3 = (char *)xcText_xGet(0x19a,1);
      sprintf(param_3,pcVar3);
      return;
    }
    pcVar3 = (char *)xcText_xGet(0x19a,0);
    sprintf(param_3,pcVar3,iVar2);
    return;
  case 0x34:
    iVar2 = (int)(short)param_1[1];
    if (param_2 == '\0') {
      pcVar3 = (char *)xcText_xGet(400,1);
      sprintf(param_3,pcVar3);
      return;
    }
    pcVar3 = (char *)xcText_xGet(400,0);
    sprintf(param_3,pcVar3,iVar2);
    return;
  case 0x35:
    iVar2 = (int)(short)param_1[1];
    if (param_2 == '\0') {
      pcVar3 = (char *)xcText_xGet(0x19b,1);
      sprintf(param_3,pcVar3);
      return;
    }
    pcVar3 = (char *)xcText_xGet(0x19b,0);
    sprintf(param_3,pcVar3,iVar2);
    return;
  case 0x36:
    iVar2 = (int)(short)param_1[1];
    if (param_2 == '\0') {
      pcVar3 = (char *)xcText_xGet(0x19c,1);
      sprintf(param_3,pcVar3);
      return;
    }
    pcVar3 = (char *)xcText_xGet(0x19c,0);
    sprintf(param_3,pcVar3,iVar2);
    return;
  case 0x37:
    iVar2 = (int)(short)param_1[1];
    if (param_2 == '\0') {
      pcVar3 = (char *)xcText_xGet(0x19d,1);
      sprintf(param_3,pcVar3);
      return;
    }
    pcVar3 = (char *)xcText_xGet(0x19d,0);
    sprintf(param_3,pcVar3,iVar2);
    return;
  case 0x38:
    iVar2 = (int)(short)param_1[1];
    if (param_2 == '\0') {
      pcVar3 = (char *)xcText_xGet(0x19e,1);
      sprintf(param_3,pcVar3);
      return;
    }
    pcVar3 = (char *)xcText_xGet(0x19e,0);
    sprintf(param_3,pcVar3,iVar2);
    return;
  case 0x39:
    iVar2 = (int)(short)param_1[1];
    if (param_2 == '\0') {
      pcVar3 = (char *)xcText_xGet(0x19f,1);
      sprintf(param_3,pcVar3);
      return;
    }
    pcVar3 = (char *)xcText_xGet(0x19f,0);
    sprintf(param_3,pcVar3,iVar2);
    return;
  }
  do {
    pcVar7 = pcVar3;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar7 = pcVar3 + 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar7;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  pcVar3 = pcVar7 + -uVar4;
  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)param_3 = *(undefined4 *)pcVar3;
    pcVar3 = pcVar3 + 4;
    param_3 = param_3 + 4;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *param_3 = *pcVar3;
    pcVar3 = pcVar3 + 1;
    param_3 = param_3 + 1;
  }
  return;
}

/* 0048ec00 | isLegalHeroAbility | decompiled */
undefined1 isLegalHeroAbility(short param_1,short *param_2,short param_3)

{
  ushort uVar1;
  bool bVar2;
  byte bVar3;
  char cVar4;
  int iVar5;
  short sVar6;
  int iVar7;
  undefined4 local_e8;
  ushort local_e4;
  short local_e2;
  uint local_d4 [36];
  short asStack_42 [3];
  char acStack_3c [60];
  
  iVar5 = (int)param_1;
  uVar1 = (&DAT_0054fe5e)[iVar5 * 0xe];
  local_e4 = (&DAT_0054fe62)[iVar5 * 0xe];
  sVar6 = *param_2;
  if (sVar6 == 0) {
    return 0;
  }
  iVar7 = (short)((local_e4 & 0x3f00) >> 8) * 0xb8;
  if (*(short *)(&DAT_00556c66 + iVar7) < param_3) {
    return 0;
  }
  if (0x38 < (int)sVar6 - 1U) {
LAB_0048ef02:
    return 0;
  }
  local_d4[0] = (uint)*(byte *)((int)&PTR_caseD_11_0048ef60 + sVar6 + 3);
  bVar3 = (byte)(uVar1 >> 8);
  switch(sVar6) {
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 0xc:
  case 0x1c:
  case 0x1e:
  case 0x29:
  case 0x2a:
  case 0x2b:
    cVar4 = getHeroPower(param_1,sVar6,&local_e4);
    if ((cVar4 != '\0') && (DAT_0056076c <= local_e2)) {
      return 0;
    }
    break;
  case 7:
    if (0x31 < ((byte)local_e4 & 0x7f)) {
      return 0;
    }
    break;
  case 8:
    if (0x11 < (bVar3 & 0x1e)) {
      return 0;
    }
    break;
  case 9:
    bVar3 = (&DAT_00556bb3)[iVar7] & 2;
    goto joined_r0x0048ed68;
  case 10:
  case 0xb:
    break;
  case 0xd:
    bVar3 = (&DAT_00556bb3)[iVar7] & 1;
    goto joined_r0x0048ed68;
  case 0xe:
    if (0x7f < (bVar3 & 0xe0)) {
      return 0;
    }
    break;
  case 0xf:
  case 0x10:
  case 0x2c:
  case 0x2d:
  case 0x2e:
  case 0x2f:
  case 0x30:
  case 0x31:
  case 0x32:
  case 0x33:
  case 0x39:
    bVar3 = getHeroPower(param_1,sVar6,&local_e4);
joined_r0x0048ed68:
    if (bVar3 != 0) {
      return 0;
    }
    break;
  default:
    goto LAB_0048ef02;
  case 0x14:
    if ((DAT_0053c393 & 0x80) == 0) {
      return 0;
    }
    sVar6 = 0;
    do {
      iVar5 = sVar6 * 0x10 + iVar7;
      if ((*(short *)(&DAT_00556bc6 + iVar5) == 0x14) &&
         (iVar5 = _stricmp(&DAT_00556bcc + iVar5,(char *)(param_2 + 3)), iVar5 == 0)) break;
      sVar6 = sVar6 + 1;
    } while (sVar6 < 10);
    if (sVar6 < 10) {
      return 0;
    }
    cVar4 = getSpell(param_2 + 3,local_d4);
    if (cVar4 == '\0') {
      return 0;
    }
    local_e8 = (uint)((uVar1 & 0x1e0) >> 5);
    do {
      if (asStack_42[local_e8._2_2_ * 8] == 0x16) {
        sVar6 = getArmyTypeIndex(local_e8,acStack_3c + local_e8._2_2_ * 0x10);
        if (sVar6 < 0) {
          sVar6 = 0;
          bVar2 = false;
          if (0 < DAT_004fb6ac) {
            do {
              iVar5 = _stricmp(&DAT_005684d8 + sVar6 * 0xfc,acStack_3c + local_e8._2_2_ * 0x10);
              if (iVar5 == 0) {
                bVar2 = true;
              }
              sVar6 = sVar6 + 1;
            } while (sVar6 < DAT_004fb6ac);
          }
          if (!bVar2) break;
        }
      }
      sVar6 = local_e8._2_2_ + 1;
      local_e8 = CONCAT22(sVar6,(undefined2)local_e8);
    } while (sVar6 < 4);
    if (local_e8._2_2_ < 4) {
      return 0;
    }
    break;
  case 0x17:
    if (0xd < ((byte)(&DAT_0054fe60)[iVar5 * 0xe] & 0xe)) {
      return 0;
    }
    break;
  case 0x34:
    cVar4 = getHeroPower(param_1,sVar6,&local_e4);
    if ((cVar4 != '\0') && (2 < local_e2)) {
      return 0;
    }
    break;
  case 0x35:
    cVar4 = getHeroPower(param_1,sVar6,&local_e4);
    if ((cVar4 != '\0') && (4 < local_e2)) {
      return 0;
    }
    break;
  case 0x37:
    cVar4 = getHeroPower(param_1,sVar6,&local_e4);
    if ((cVar4 != '\0') && (4 < local_e2)) {
      return 0;
    }
    if ((&DAT_00536c18)[(uint)(((&DAT_0054fe5e)[iVar5 * 0xe] & 0x1e0) >> 5) * 0x1f8] == '\0') {
      return 0;
    }
    if ((DAT_0053c394 & 2) == 0) {
      return 0;
    }
  }
  return 1;
}

/* 0048efa0 | addHeroPower | decompiled */
void addHeroPower(short param_1,short *param_2)

{
  short *psVar1;
  ushort uVar2;
  int iVar3;
  short sVar4;
  ushort uVar5;
  short sVar6;
  
  iVar3 = (int)param_1;
  uVar2 = (&DAT_0054fe62)[iVar3 * 0xe];
  uVar5 = (uVar2 & 0x3f00) >> 8;
  switch(*param_2) {
  case 7:
    (&DAT_0054fe62)[iVar3 * 0xe] = (param_2[1] + uVar2 ^ uVar2) & 0x7f ^ uVar2;
    return;
  case 8:
    uVar2 = (&DAT_0054fe5e)[iVar3 * 0xe];
    (&DAT_0054fe5e)[iVar3 * 0xe] = (param_2[1] * 0x200 + uVar2 ^ uVar2) & 0x1e00 ^ uVar2;
    return;
  case 9:
    (&DAT_00556bb3)[(short)uVar5 * 0xb8] = (&DAT_00556bb3)[(short)uVar5 * 0xb8] | 2;
    return;
  case 10:
    msgAdjustGold(((ushort)(&DAT_0054fe5e)[iVar3 * 0xe] & 0xffff01e0) >> 5,param_2[1]);
    return;
  default:
    sVar6 = 0;
    iVar3 = (short)uVar5 * 0xb8;
    while( true ) {
      if (*(short *)(&DAT_00556bc6 + iVar3 + sVar6 * 0x10) == *param_2) {
        psVar1 = (short *)(&DAT_00556bc8 + iVar3 + sVar6 * 0x10);
        sVar4 = param_2[1] + *psVar1;
        *psVar1 = sVar4;
        sVar6 = *param_2;
        if ((((((sVar6 != 1) && (sVar6 != 3)) && (sVar6 != 6)) && ((sVar6 != 5 && (sVar6 != 4)))) &&
            ((sVar6 != 0x37 && ((sVar6 != 0x29 && (sVar6 != 0x34)))))) && (sVar6 != 2)) {
          if (sVar6 != 0x35) {
            return;
          }
          if (9 < sVar4) {
            sVar4 = 10;
          }
          *psVar1 = sVar4;
          return;
        }
        sVar6 = DAT_0056076c;
        if (sVar4 <= DAT_0056076c) {
          sVar6 = sVar4;
        }
        *psVar1 = sVar6;
        return;
      }
      if (*(short *)(&DAT_00556bc6 + iVar3 + sVar6 * 0x10) == 0) break;
      sVar6 = sVar6 + 1;
      if (9 < sVar6) {
        return;
      }
    }
    iVar3 = iVar3 + sVar6 * 0x10;
    *(undefined4 *)(&DAT_00556bc6 + iVar3) = *(undefined4 *)param_2;
    *(undefined4 *)(&DAT_00556bca + iVar3) = *(undefined4 *)(param_2 + 2);
    *(undefined4 *)(&DAT_00556bce + iVar3) = *(undefined4 *)(param_2 + 4);
    *(undefined4 *)(&DAT_00556bd2 + iVar3) = *(undefined4 *)(param_2 + 6);
    sVar6 = *param_2;
    if (((((sVar6 == 1) || (sVar6 == 3)) || (sVar6 == 6)) ||
        (((sVar6 == 5 || (sVar6 == 4)) || ((sVar6 == 0x37 || ((sVar6 == 0x29 || (sVar6 == 0x34))))))
        )) || (sVar6 == 2)) {
      sVar6 = *(short *)(&DAT_00556bc8 + iVar3);
      if (DAT_0056076c <= *(short *)(&DAT_00556bc8 + iVar3)) {
        sVar6 = DAT_0056076c;
      }
      *(short *)(&DAT_00556bc8 + iVar3) = sVar6;
      return;
    }
    if (sVar6 == 0x35) {
      sVar6 = *(short *)(&DAT_00556bc8 + iVar3);
      if (9 < sVar6) {
        sVar6 = 10;
      }
      *(short *)(&DAT_00556bc8 + iVar3) = sVar6;
      return;
    }
    break;
  case 0xd:
    (&DAT_00556bb3)[(short)uVar5 * 0xb8] = (&DAT_00556bb3)[(short)uVar5 * 0xb8] | 1;
    return;
  case 0xe:
    uVar2 = param_2[1] * 0x2000 + (&DAT_0054fe5e)[iVar3 * 0xe];
    (&DAT_0054fe5e)[iVar3 * 0xe] = (uVar2 ^ (&DAT_0054fe5e)[iVar3 * 0xe]) & 0x1fff ^ uVar2;
    return;
  case 0x14:
    sVar6 = 0;
    do {
      if (*(short *)(&DAT_00556bc6 + (short)uVar5 * 0xb8 + sVar6 * 0x10) == 0) {
        iVar3 = sVar6 * 0x10 + (short)uVar5 * 0xb8;
        *(undefined4 *)(&DAT_00556bc6 + iVar3) = *(undefined4 *)param_2;
        *(undefined4 *)(&DAT_00556bca + iVar3) = *(undefined4 *)(param_2 + 2);
        *(undefined4 *)(&DAT_00556bce + iVar3) = *(undefined4 *)(param_2 + 4);
        *(undefined4 *)(&DAT_00556bd2 + iVar3) = *(undefined4 *)(param_2 + 6);
        return;
      }
      sVar6 = sVar6 + 1;
    } while (sVar6 < 10);
    return;
  case 0x17:
    uVar2 = (&DAT_0054fe60)[iVar3 * 0xe];
    uVar5 = param_2[1] + ((uVar2 & 0xe) >> 1);
    if (6 < (short)uVar5) {
      uVar5 = 7;
    }
    if ((short)uVar5 < 2) {
      uVar5 = 1;
    }
    (&DAT_0054fe60)[iVar3 * 0xe] = ((uVar5 & 0xff) * 2 ^ uVar2) & 0xe ^ uVar2;
  }
  return;
}

/* 0048f300 | performSpellPower | decompiled */
void performSpellPower(undefined4 param_1,char *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  char cVar3;
  bool bVar4;
  bool bVar5;
  byte bVar6;
  ushort uVar7;
  uint uVar8;
  undefined2 uVar10;
  undefined4 uVar9;
  short sVar11;
  undefined2 extraout_var;
  undefined *puVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  ushort uVar17;
  short sVar18;
  int iVar19;
  int iVar20;
  char *pcVar21;
  undefined2 uVar22;
  short sVar23;
  char *pcVar24;
  bool bVar25;
  longlong lVar26;
  short asStackY_100a0 [32744];
  undefined4 uVar27;
  short local_a4;
  undefined4 local_a2;
  char local_50 [80];
  
  local_a4 = 0;
  iVar19 = (int)(short)param_1;
  iVar1 = iVar19 * 0x1c;
  uVar14 = CONCAT22((short)((uint)(iVar19 * 7) >> 0x10),(&DAT_0054fe62)[iVar19 * 0xe]) & 0xffff3f00;
  uVar17 = (ushort)uVar14 >> 8;
  uVar14 = CONCAT22((short)(uVar14 >> 0x10),uVar17);
  uVar7 = ((&DAT_0054fe5e)[iVar19 * 0xe] & 0x1e0) >> 5;
  local_a2 = CONCAT22(local_a2._2_2_,uVar7);
  bVar4 = false;
  bVar5 = false;
  iVar20 = 1;
  bVar25 = DAT_00560b20 == uVar7;
  if (4 < ((&DAT_00556bb2)[(short)uVar17 * 0xb8] & 0xf)) {
    iVar20 = 2;
  }
  if (7 < ((&DAT_00556bb2)[(short)uVar17 * 0xb8] & 0xf)) {
    iVar20 = 3;
  }
  sVar23 = 0;
  do {
    uVar8 = sVar23 * 0x10;
    pcVar21 = param_2 + uVar8;
    if (*(ushort *)(pcVar21 + 0x12) < 0x3d) {
      uVar8 = 0;
      uVar7 = (ushort)(uVar14 >> 0x10);
      sVar11 = (short)iVar20;
      lVar26 = (ulonglong)uVar14 << 0x20;
      switch(*(ushort *)(pcVar21 + 0x12)) {
      case 0:
        break;
      default:
        goto switchD_0048f3b8_caseD_1;
      case 0xd:
        bVar4 = true;
        local_a4 = local_a4 + 1;
        lVar26 = (ulonglong)uVar14 << 0x20;
        break;
      case 0x10:
        lVar26 = doInvisible(param_1);
        local_a4 = local_a4 + 1;
        break;
      case 0x16:
        uVar17 = *(ushort *)(pcVar21 + 0x14);
        if (*(short *)(pcVar21 + 0x16) < 1) {
          uVar14 = (uint)(ushort)(uVar17 * sVar11);
        }
        else {
          sVar11 = (*(short *)(pcVar21 + 0x16) - uVar17) + 1;
          if (sVar11 < 0) {
            sVar11 = 0;
          }
          uVar14 = xDice(iVar20,CONCAT22(uVar7,sVar11),uVar17 - 1);
        }
        lVar26 = doSummon(param_1,pcVar21 + 0x18,uVar14);
        bVar4 = true;
        break;
      case 0x19:
        lVar26 = doBless(param_1);
        bVar4 = true;
        break;
      case 0x1d:
        uVar22 = (undefined2)((uint)pcVar21 >> 0x10);
        iVar20 = CONCAT22(uVar22,*(short *)(pcVar21 + 0x14)) +
                 ((sVar11 + -1) * (int)*(short *)(pcVar21 + 0x14)) / 2;
        iVar13 = (int)(short)iVar20 / 2;
        sVar11 = (short)iVar13;
        uVar10 = (undefined2)((uint)iVar13 >> 0x10);
        uVar14 = CONCAT22(uVar10,(&DAT_0054fe5e)[iVar19 * 0xe]) & 0xffff01e0;
        lVar26 = msgExposeMap(CONCAT22((short)(uVar14 >> 0x10),(ushort)uVar14 >> 5),
                              CONCAT22(uVar10,*(short *)(&DAT_0054fe52 + iVar1) - sVar11),
                              CONCAT22(uVar10,*(short *)(&DAT_0054fe54 + iVar1) - sVar11),iVar20,
                              iVar20);
        if (DAT_00537ce8 == (short)local_a2) {
          lVar26 = clearFog(CONCAT22(extraout_var,*(undefined2 *)(&DAT_0054fe52 + iVar1)),
                            *(undefined2 *)(&DAT_0054fe54 + iVar1),CONCAT22(uVar22,sVar11));
        }
        break;
      case 0x23:
        if (bVar25) {
          bVar5 = true;
        }
        lVar26 = (ulonglong)uVar14 << 0x20;
        if ((&DAT_00536c12)[(uint)(((&DAT_0054fe5e)[iVar19 * 0xe] & 0x1e0) >> 5) * 0xfc] != -1) {
          bVar5 = false;
          lVar26 = (ulonglong)uVar14 << 0x20;
        }
        break;
      case 0x24:
        sVar11 = 0;
        iVar13 = (uint)uVar7 << 0x10;
        if (0 < DAT_0055cb72) {
          do {
            sVar18 = (short)iVar13;
            uVar8 = sVar18 * 0xd8;
            if ((byte)(&DAT_0055cc26)[sVar18 * 0xd8] <= (byte)iVar20) {
              bVar6 = (&DAT_0055cc24)[uVar8] & 3;
              uVar8 = CONCAT31((int3)(uVar8 >> 8),(&DAT_0055cc24)[uVar8]) & 0xffffff03;
              if (((bVar6 == 0) || (bVar6 == 3)) || ((char)uVar8 == '\x02')) {
                uVar8 = (uint)sVar11;
                sVar11 = sVar11 + 1;
                *(short *)((int)&local_a2 + uVar8 * 2 + 2) = sVar18;
              }
            }
            iVar13 = CONCAT22((short)((uint)iVar13 >> 0x10),sVar18 + 1);
          } while ((short)(sVar18 + 1) < DAT_0055cb72);
        }
        if (sVar11 < 1) {
          lVar26 = CONCAT44(iVar13,uVar8);
          if (bVar25) {
            uVar27 = 0x14;
            uVar9 = xcText_xGet(0x11e,0);
            lVar26 = writeScreenMessage(uVar9,uVar27);
          }
        }
        else {
          DAT_004fdae0 = DAT_004fdae0 + 1;
          DAT_004fdae0 = DAT_004fdae0 % sVar11;
          iVar15 = CONCAT22((short)((uint)iVar13 >> 0x10),DAT_004fdae0);
          iVar16 = (int)*(short *)((int)&local_a2 + DAT_004fdae0 * 2 + 2);
          iVar13 = iVar16 * 0xd8;
          uVar14 = CONCAT31((int3)((uint)(iVar16 * 0x18) >> 8),(&DAT_0055cc24)[iVar16 * 0xd8]) &
                   0xffffff03;
          if ((char)uVar14 == '\x02') {
            iVar15 = (int)(short)(&DAT_0055cc22)[iVar16 * 0x6c];
            uVar14 = iVar15 * 0x17;
            (&DAT_0055890a)[iVar15 * 0xb8] = 1;
          }
          uVar14 = CONCAT31((int3)(uVar14 >> 8),(&DAT_0055cc24)[iVar13]) & 0xfffffffd;
          (&DAT_0055cc24)[iVar13] = (byte)uVar14 | 1;
          uVar14 = CONCAT22((short)(uVar14 >> 0x10),(&DAT_0054fe62)[iVar19 * 0xe]) & 0xffff3f00;
          uVar7 = (ushort)uVar14 >> 8;
          (&DAT_0055cc22)[iVar16 * 0x6c] = uVar7;
          lVar26 = CONCAT44(iVar15,CONCAT22((short)(uVar14 >> 0x10),uVar7));
          if (bVar25) {
            puVar12 = &DAT_0055cb74 + iVar13;
            pcVar21 = (char *)xcText_xGet(0x11f,0);
            sprintf(local_50,pcVar21,puVar12);
            lVar26 = writeScreenMessage(local_50,0x14);
          }
        }
        break;
      case 0x2c:
      case 0x2d:
      case 0x2e:
      case 0x2f:
      case 0x30:
      case 0x31:
      case 0x32:
      case 0x33:
        pcVar21[0x14] = '\x01';
        pcVar21[0x15] = '\0';
        local_a4 = local_a4 + 1;
        lVar26 = (ulonglong)uVar14 << 0x20;
        break;
      case 0x36:
        iVar20 = sVar11 + -1;
        if (iVar20 < 2) {
          iVar20 = 1;
        }
        local_a4 = local_a4 + 1;
        lVar26 = (ulonglong)uVar14 << 0x20;
        break;
      case 0x3a:
        lVar26 = resolveBanishmentSpell(param_1,*(undefined2 *)(pcVar21 + 0x14));
        break;
      case 0x3b:
        lVar26 = resolveShatterSpell(param_1,*(undefined2 *)(pcVar21 + 0x14));
        break;
      case 0x3c:
        lVar26 = resolveDispelMagicSpell(param_1,*(undefined2 *)(pcVar21 + 0x14));
      }
    }
    else {
switchD_0048f3b8_caseD_1:
      local_a4 = local_a4 + 1;
      lVar26 = CONCAT44(uVar14,uVar8);
    }
    uVar14 = (uint)((ulonglong)lVar26 >> 0x20);
    uVar8 = (uint)lVar26;
    sVar23 = sVar23 + 1;
  } while (sVar23 < 4);
  if (0 < local_a4) {
    uVar8 = uVar8 & 0xffff0000;
    do {
      sVar23 = (short)uVar8;
      if ((&DAT_0055f030)[sVar23 * 0x56] == '\0') {
        iVar13 = (int)sVar23;
        iVar19 = iVar13 * 0x56;
        (&DAT_0055f030)[iVar19] = 1;
        (&DAT_0055f032)[iVar13 * 0x2b] = (short)param_1;
        uVar14 = 0xffffffff;
        (&DAT_0055f034)[iVar13 * 0x2b] = *(undefined2 *)(param_2 + 0x10);
        pcVar21 = param_2;
        goto code_r0x0048f72b;
      }
      uVar8 = CONCAT22((short)(uVar8 >> 0x10),sVar23 + 1);
    } while ((short)(sVar23 + 1) < 0x28);
  }
  goto LAB_0048f7b5;
  while( true ) {
    uVar14 = uVar14 - 1;
    pcVar24 = pcVar21 + 1;
    cVar3 = *pcVar21;
    pcVar21 = pcVar24;
    if (cVar3 == '\0') break;
code_r0x0048f72b:
    pcVar24 = pcVar21;
    if (uVar14 == 0) break;
  }
  uVar14 = ~uVar14;
  pcVar21 = pcVar24 + -uVar14;
  pcVar24 = &DAT_0055f036 + iVar19;
  for (uVar8 = uVar14 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
    *(undefined4 *)pcVar24 = *(undefined4 *)pcVar21;
    pcVar21 = pcVar21 + 4;
    pcVar24 = pcVar24 + 4;
  }
  for (uVar14 = uVar14 & 3; uVar14 != 0; uVar14 = uVar14 - 1) {
    *pcVar24 = *pcVar21;
    pcVar21 = pcVar21 + 1;
    pcVar24 = pcVar24 + 1;
  }
  local_a4 = 0;
  do {
    iVar15 = (int)local_a4;
    local_a4 = local_a4 + 1;
    iVar16 = iVar15 * 0x10;
    puVar2 = (undefined4 *)(&DAT_0055f046 + iVar15 * 8 + iVar13 * 0x2b);
    *puVar2 = *(undefined4 *)(param_2 + iVar16 + 0x12);
    puVar2[1] = *(undefined4 *)(param_2 + iVar16 + 0x16);
    puVar2[2] = *(undefined4 *)(param_2 + iVar16 + 0x1a);
    uVar9 = *(undefined4 *)(param_2 + iVar16 + 0x1e);
    puVar2[3] = uVar9;
    (&DAT_0055f048)[iVar15 * 8 + iVar13 * 0x2b] =
         (&DAT_0055f048)[iVar15 * 8 + iVar13 * 0x2b] * (short)iVar20;
    sVar23 = *(short *)((int)&DAT_0055f04a + iVar19 + iVar16) * (short)iVar20;
    uVar8 = CONCAT22((short)((uint)uVar9 >> 0x10),sVar23);
    *(short *)((int)&DAT_0055f04a + iVar19 + iVar16) = sVar23;
  } while (local_a4 < 4);
LAB_0048f7b5:
  if ((bVar4) && (-1 < *(short *)(&DAT_0054fe52 + iVar1))) {
    msgSelectForce(local_a2,param_1,
                   CONCAT31((int3)(CONCAT22((short)(uVar8 >> 0x10),DAT_00560b20 - (short)local_a2)
                                  >> 8),(ushort)(DAT_00560b20 - (short)local_a2) == 0),1,1,0);
  }
  if (bVar5) {
    openTeleprt();
  }
  return;
}

/* 0048f890 | heroHasMoveBonusFromUnitItemOrSpell | decompiled */
bool heroHasMoveBonusFromUnitItemOrSpell(short param_1)

{
  short sVar1;
  int iVar2;
  short sVar3;
  ushort uVar4;
  bool bVar5;
  
  uVar4 = ((&DAT_0054fe62)[param_1 * 0xe] & 0x3f00) >> 8;
  bVar5 = ((&DAT_00556bb3)[(short)uVar4 * 0xb8] & 2) != 0;
  sVar3 = 0;
  if (0 < DAT_0055cb72) {
    do {
      iVar2 = (int)sVar3;
      if ((((&DAT_0055cc24)[iVar2 * 0xd8] & 3) == 1) && ((&DAT_0055cc22)[iVar2 * 0x6c] == uVar4)) {
        sVar1 = -1;
        if ((&DAT_0055cc2c)[iVar2 * 0x6c] == 9) {
          sVar1 = 0;
        }
        if ((&DAT_0055cc3c)[iVar2 * 0x6c] == 9) {
          sVar1 = 1;
        }
        if (-1 < sVar1) {
          bVar5 = true;
        }
      }
      sVar3 = sVar3 + 1;
    } while (sVar3 < DAT_0055cb72);
  }
  sVar3 = 0;
  do {
    iVar2 = (int)sVar3;
    if (((&DAT_0055f030)[iVar2 * 0x56] != '\0') && ((&DAT_0055f032)[iVar2 * 0x2b] == param_1)) {
      sVar1 = 0;
      do {
        if ((&DAT_0055f046)[sVar1 * 8 + iVar2 * 0x2b] == 9) {
          bVar5 = true;
        }
        sVar1 = sVar1 + 1;
      } while (sVar1 < 4);
    }
    sVar3 = sVar3 + 1;
  } while (sVar3 < 0x28);
  return bVar5;
}

/* 0048f9a0 | findHeroFly | decompiled */
undefined1 findHeroFly(short param_1)

{
  short sVar1;
  ushort uVar2;
  short sVar3;
  int iVar4;
  undefined1 uVar5;
  
  uVar2 = ((&DAT_0054fe62)[param_1 * 0xe] & 0x3f00) >> 8;
  iVar4 = (short)uVar2 * 0xb8;
  uVar5 = (&DAT_005452de)
          [((uint)((byte)(&DAT_00556bb2)[iVar4] >> 6) +
           (short)(((&DAT_0054fe5e)[param_1 * 0xe] & 0x1e0) >> 5) * 4) * 0x564] == '\x04';
  if (((&DAT_00556bb3)[iVar4] & 1) != 0) {
    uVar5 = 2;
  }
  sVar3 = 0;
  if (0 < DAT_0055cb72) {
    do {
      iVar4 = (int)sVar3;
      if ((((&DAT_0055cc24)[iVar4 * 0xd8] & 3) == 1) && ((&DAT_0055cc22)[iVar4 * 0x6c] == uVar2)) {
        sVar1 = -1;
        if ((&DAT_0055cc2c)[iVar4 * 0x6c] == 0xd) {
          sVar1 = 0;
        }
        if ((&DAT_0055cc3c)[iVar4 * 0x6c] == 0xd) {
          sVar1 = 1;
        }
        if (-1 < sVar1) {
          uVar5 = 2;
        }
      }
      sVar3 = sVar3 + 1;
    } while (sVar3 < DAT_0055cb72);
  }
  sVar3 = 0;
  do {
    iVar4 = (int)sVar3;
    if (((&DAT_0055f030)[iVar4 * 0x56] != '\0') && ((&DAT_0055f032)[iVar4 * 0x2b] == param_1)) {
      sVar1 = 0;
      do {
        if ((&DAT_0055f046)[sVar1 * 8 + iVar4 * 0x2b] == 0xd) {
          uVar5 = 2;
        }
        sVar1 = sVar1 + 1;
      } while (sVar1 < 4);
    }
    sVar3 = sVar3 + 1;
  } while (sVar3 < 0x28);
  return uVar5;
}

/* 0048faf0 | doSummon | decompiled */
void doSummon(short param_1,char *param_2,undefined4 param_3)

{
  undefined2 uVar1;
  undefined2 uVar2;
  bool bVar3;
  int iVar4;
  undefined4 uVar5;
  short sVar6;
  undefined4 unaff_EDI;
  uint uVar7;
  undefined4 uVar8;
  
  iVar4 = (int)param_1;
  uVar1 = *(undefined2 *)(&DAT_0054fe52 + iVar4 * 0x1c);
  uVar2 = *(undefined2 *)(&DAT_0054fe54 + iVar4 * 0x1c);
  uVar7 = CONCAT22((short)((uint)unaff_EDI >> 0x10),(&DAT_0054fe5e)[iVar4 * 0xe]) & 0xffff01e0;
  sVar6 = 0;
  uVar8 = CONCAT22((short)(uVar7 >> 0x10),(ushort)uVar7 >> 5);
  uVar5 = getArmyTypeIndex(uVar8,param_2);
  if ((short)uVar5 < 0) {
    bVar3 = false;
    if (0 < DAT_004fb6ac) {
      do {
        iVar4 = _stricmp(&DAT_005684d8 + sVar6 * 0xfc,param_2);
        if (iVar4 == 0) {
          bVar3 = true;
          break;
        }
        sVar6 = sVar6 + 1;
      } while (sVar6 < DAT_004fb6ac);
    }
    if (bVar3) {
      msgProdArmyXY(uVar8,uVar1,uVar2,-1 - sVar6,param_3,1,1);
      return;
    }
  }
  else {
    msgProdArmyXY(uVar8,uVar1,uVar2,uVar5,param_3,1,1);
  }
  return;
}

/* 0048fbe0 | doBless | decompiled */
void doBless(short param_1)

{
  int iVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short asStackY_10010 [32754];
  short local_10 [8];
  
  iVar1 = param_1 * 0x1c;
  sVar3 = 0;
  sVar4 = 0;
  sVar2 = countArmy(CONCAT22((short)((uint)iVar1 >> 0x10),*(undefined2 *)(&DAT_0054fe52 + iVar1)),
                    CONCAT22((short)((uint)(param_1 * 7) >> 0x10),
                             *(undefined2 *)(&DAT_0054fe54 + iVar1)),local_10);
  if (0 < sVar2) {
    do {
      if ((*(ushort *)(&DAT_0054fe64 + local_10[sVar4] * 0x1c) & 0x2000) == 0) {
        sVar3 = sVar3 + 1;
        msgBless(CONCAT22(sVar4 >> 0xf,local_10[sVar4]));
      }
      sVar4 = sVar4 + 1;
    } while (sVar4 < sVar2);
  }
  if (0 < sVar3) {
    cInfoDisplay_ForceRedraw();
  }
  return;
}

/* 0048fc70 | resolveShatterSpell | decompiled */
void resolveShatterSpell(short param_1,short param_2)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  bool bVar4;
  bool bVar5;
  short sVar6;
  int iVar7;
  char *_Format;
  int iVar8;
  uint uVar9;
  uint uVar10;
  short sVar11;
  short sVar12;
  code *pcVar13;
  ushort uVar14;
  undefined4 uVar15;
  short local_5a;
  short local_58;
  short local_56;
  char local_50 [80];
  
  sVar11 = 0;
  local_56 = 0;
  local_58 = 0;
  bVar4 = false;
  local_5a = 0;
  bVar5 = false;
  iVar8 = (int)param_1;
  uVar2 = (&DAT_0054fe5e)[iVar8 * 0xe];
  bVar1 = (&DAT_00556bb2)[(short)(((&DAT_0054fe62)[iVar8 * 0xe] & 0x3f00) >> 8) * 0xb8];
  if (0 < DAT_0055cb72) {
    do {
      if ((DAT_00560e52 != 5) || (sVar6 = getFlagArtifactSidePlusOne(sVar11), sVar6 == 0)) {
        iVar7 = (int)sVar11;
        iVar3 = iVar7 * 0xd8;
        if (((&DAT_0055cc24)[iVar7 * 0xd8] & 3) == 3) {
          sVar6 = (&DAT_0055cc1e)[iVar7 * 0x6c];
          sVar12 = (&DAT_0055cc20)[iVar7 * 0x6c];
          uVar14 = 8;
LAB_0048fe28:
          if (((ushort)(byte)(&DAT_0055cc26)[iVar3] <= (ushort)((uint)(int)(short)(bVar1 & 0xf) / 2)
              ) && (uVar9 = (int)*(short *)(&DAT_0054fe54 + iVar8 * 0x1c) - (int)sVar12 >> 0x1f,
                   uVar10 = (int)*(short *)(&DAT_0054fe52 + iVar8 * 0x1c) - (int)sVar6 >> 0x1f,
                   (int)(((((int)*(short *)(&DAT_0054fe54 + iVar8 * 0x1c) - (int)sVar12 ^ uVar9) -
                          uVar9) - uVar10) +
                        ((int)*(short *)(&DAT_0054fe52 + iVar8 * 0x1c) - (int)sVar6 ^ uVar10)) <=
                   (int)param_2)) {
            if (DAT_00560b20 == uVar14) {
              bVar4 = true;
              local_58 = local_58 + 1;
            }
            local_5a = local_5a + 1;
            local_56 = local_56 + 1;
            (&DAT_0055cc24)[iVar3] = (&DAT_0055cc24)[iVar3] & 0xfc;
            if ((short)((bVar1 & 0xf) + 1) <= local_5a) break;
          }
        }
        else if (((&DAT_0055cc24)[iVar7 * 0xd8] & 3) == 1) {
          sVar12 = 1;
          sVar6 = -1;
          if (1 < DAT_0054fe50) {
            do {
              if (((((&DAT_0054fe62)[sVar12 * 0xe] & 0x4000) != 0) &&
                  (((byte)(&DAT_0054fe5e)[sVar12 * 0xe] & 0x1f) == 0x10)) &&
                 (sVar6 = sVar12,
                 (int)(short)(&DAT_0055cc22)[iVar7 * 0x6c] ==
                 (uint)(((&DAT_0054fe62)[sVar12 * 0xe] & 0x3f00) >> 8))) break;
              sVar12 = sVar12 + 1;
              sVar6 = -1;
            } while (sVar12 < DAT_0054fe50);
          }
          if ((-1 < sVar6) && (sVar6 != param_1)) {
            iVar7 = (int)sVar6;
            sVar6 = *(short *)(&DAT_0054fe52 + iVar7 * 0x1c);
            sVar12 = *(short *)(&DAT_0054fe54 + iVar7 * 0x1c);
            if ((sVar6 < 0) || (sVar12 < 0)) {
              sVar6 = (&DAT_00537e2c)[(char)(&DAT_0054fe5c)[iVar7 * 0x1c] * 0x6f];
              sVar12 = (&DAT_00537e2e)[(char)(&DAT_0054fe5c)[iVar7 * 0x1c] * 0x6f];
            }
            uVar14 = ((&DAT_0054fe5e)[iVar7 * 0xe] & 0x1e0) >> 5;
            goto LAB_0048fe28;
          }
        }
      }
      sVar11 = sVar11 + 1;
    } while (sVar11 < DAT_0055cb72);
  }
  pcVar13 = sprintf_exref;
  if (DAT_00560b20 == (uVar2 & 0x1e0) >> 5) {
    iVar8 = (int)local_56;
    _Format = (char *)xcText_xGet(0x1e5,local_56 != 1);
    pcVar13 = sprintf_exref;
    sprintf(local_50,_Format,iVar8);
    writeScreenMessage(local_50,0x32);
    if (0 < local_56) {
      bVar5 = true;
    }
  }
  if (bVar4) {
    iVar8 = (int)local_58;
    if (local_58 == 1) {
      uVar15 = 2;
    }
    else {
      uVar15 = 3;
    }
    uVar15 = xcText_xGet(0x1e5,uVar15);
    (*pcVar13)(local_50,uVar15,iVar8);
    writeScreenMessage(local_50,0x28);
    bVar5 = true;
  }
  if (bVar5) {
    playFX(0x22,0xffffffff);
  }
  return;
}

/* 0048ff90 | resolveBanishmentSpell | decompiled */
void resolveBanishmentSpell(undefined4 param_1,short param_2)

{
  byte bVar1;
  undefined2 uVar2;
  int iVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  char cVar7;
  char *_Format;
  short sVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  short sVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  code *pcVar16;
  ushort uVar17;
  uint unaff_EDI;
  undefined2 uVar18;
  undefined4 uVar19;
  short local_68;
  undefined4 local_66;
  short local_62;
  char local_58 [88];
  
  local_62 = 0;
  local_68 = 0;
  bVar5 = false;
  bVar6 = false;
  local_58[0] = '\0';
  local_58[1] = '\0';
  local_58[2] = '\0';
  local_58[3] = '\0';
  local_58[4] = '\0';
  local_58[5] = '\0';
  local_58[6] = '\0';
  local_58[7] = '\0';
  iVar9 = (int)(short)param_1;
  local_66 = (uint)(((&DAT_0054fe5e)[iVar9 * 0xe] & 0x1e0) >> 5);
  bVar1 = (&DAT_00556bb2)[(short)(((&DAT_0054fe62)[iVar9 * 0xe] & 0x3f00) >> 8) * 0xb8];
  sVar12 = 1;
  if (1 < DAT_0054fe50) {
    do {
      iVar13 = (int)sVar12;
      iVar3 = iVar13 * 0x1c;
      if ((((*(byte *)((int)&DAT_0054fe62 + iVar3 + 1) & 0x40) != 0) &&
          (sVar8 = 0, -1 < *(short *)(&DAT_0054fe52 + iVar3))) &&
         (-1 < *(short *)(&DAT_0054fe54 + iVar3))) {
        uVar2 = (&DAT_0054fe5e)[iVar13 * 0xe];
        uVar18 = (undefined2)(unaff_EDI >> 0x10);
        unaff_EDI = CONCAT22(uVar18,uVar2);
        if (((byte)uVar2 & 0x1f) != 0x10) {
          unaff_EDI = CONCAT22(uVar18,uVar2) & 0xffff01e0;
          if (((ushort)unaff_EDI < 0x100) && (((&DAT_0054fe5d)[iVar3] & 1) != 0)) {
            uVar17 = (ushort)unaff_EDI >> 5;
            unaff_EDI = CONCAT22((short)(unaff_EDI >> 0x10),uVar17);
            iVar15 = (int)(short)uVar17;
            if (((ushort)(byte)(&DAT_0053c4ad)[(iVar15 * 0x10 + iVar13) * 0xfc] <=
                 (ushort)((short)((uint)(int)(short)(bVar1 & 0xf) / 2) + 1U)) &&
               (uVar14 = (int)*(short *)(&DAT_0054fe54 + iVar9 * 0x1c) -
                         (int)*(short *)(&DAT_0054fe54 + iVar3), uVar10 = (int)uVar14 >> 0x1f,
               uVar11 = (int)*(short *)(&DAT_0054fe52 + iVar9 * 0x1c) -
                        (int)*(short *)(&DAT_0054fe52 + iVar3) >> 0x1f,
               (int)((((uVar14 ^ uVar10) - uVar10) - uVar11) +
                    ((int)*(short *)(&DAT_0054fe52 + iVar9 * 0x1c) -
                     (int)*(short *)(&DAT_0054fe52 + iVar3) ^ uVar11)) <= (int)param_2)) {
              bVar4 = false;
              if ((uVar17 < 8) && (0 < (short)(&DAT_0056eaa8)[iVar15 * 0x278])) {
                do {
                  if (bVar4) goto LAB_00490176;
                  if (*(short *)(&DAT_0056ea94 + ((int)sVar8 + iVar15 * 0x278) * 2) == sVar12) {
                    bVar4 = true;
                  }
                  sVar8 = sVar8 + 1;
                } while (sVar8 < (short)(&DAT_0056eaa8)[iVar15 * 0x278]);
              }
              if (bVar4) {
LAB_00490176:
                cVar7 = isSideMoving(unaff_EDI);
                if (cVar7 != '\0') goto LAB_004901bc;
              }
              local_58[iVar15] = '\x01';
              msgDelArmy(sVar12,0);
              if (DAT_00560b20 == uVar17) {
                bVar5 = true;
                local_66 = CONCAT22(local_66._2_2_ + 1,(ushort)local_66);
              }
              local_68 = local_68 + 1;
              local_62 = local_62 + 1;
              if ((short)((bVar1 & 0xf) + 1) <= local_68) break;
            }
          }
        }
      }
LAB_004901bc:
      sVar12 = sVar12 + 1;
    } while (sVar12 < DAT_0054fe50);
  }
  pcVar16 = sprintf_exref;
  if (DAT_00560b20 == (ushort)local_66) {
    iVar9 = (int)local_62;
    _Format = (char *)xcText_xGet(0x1e7,local_62 != 1);
    pcVar16 = sprintf_exref;
    sprintf(local_58 + 8,_Format,iVar9);
    writeScreenMessage(local_58 + 8,0x32);
    if (0 < local_62) {
      bVar6 = true;
    }
  }
  if (bVar5) {
    iVar9 = (int)local_66._2_2_;
    if (local_66._2_2_ == 1) {
      uVar19 = 2;
    }
    else {
      uVar19 = 3;
    }
    uVar19 = xcText_xGet(0x1e7,uVar19);
    (*pcVar16)(local_58 + 8,uVar19,iVar9);
    writeScreenMessage(local_58 + 8,0x28);
    bVar6 = true;
  }
  if (bVar6) {
    playFX(0x21,0xffffffff);
  }
  uVar10 = (uint)pcVar16 & 0xffff0000;
  do {
    uVar17 = (ushort)uVar10;
    if (local_58[(short)uVar17] != '\0') {
      if (uVar17 == (ushort)local_66) {
        msgSelectForce(local_66,param_1,1,0,1,0);
        cInfoDisplay_ForceRedraw();
      }
      else {
        msgCommandDeselect(uVar10);
        checkStackDialog();
      }
    }
    uVar10 = CONCAT22((short)(uVar10 >> 0x10),uVar17 + 1);
  } while ((short)(uVar17 + 1) < 8);
  return;
}

