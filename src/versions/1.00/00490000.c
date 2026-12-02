/* Ghidra decompiler listing, Darklords Rising 1.00. Function names and types may be inferred. See functions.tsv. */
/* 00490080 | tutePrePost | decompiled */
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

/* 004900c0 | tuteDraw | decompiled */
void tuteDraw(void)

{
  return;
}

/* 004900d0 | draw_tute | decompiled */
void draw_tute(void)

{
  return;
}

/* 004900e0 | openArmyimp | decompiled */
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
     (DAT_004f64b4 = (undefined4 *)xAllocMem(0x12), DAT_004f64b4 != (undefined4 *)0x0)) {
    DAT_004f64b8 = (undefined4 *)xAllocMem(0x8d8);
    puVar9 = DAT_004f64b4;
    if (DAT_004f64b8 == (undefined4 *)0x0) {
      xFreeMem(DAT_004f64b4);
      return;
    }
    *DAT_004f64b4 = *(undefined4 *)param_1;
    puVar9[1] = *(undefined4 *)(param_1 + 2);
    puVar9[2] = *(undefined4 *)(param_1 + 4);
    puVar9[3] = *(undefined4 *)(param_1 + 6);
    *(short *)(puVar9 + 4) = param_1[8];
    puVar9 = (undefined4 *)&DAT_0055c888;
    puVar11 = DAT_004f64b8;
    for (iVar4 = 0x236; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar11 = *puVar9;
      puVar9 = puVar9 + 1;
      puVar11 = puVar11 + 1;
    }
    sVar7 = 0;
    do {
      if (((&DAT_0052efa9)[sVar7 * 0x1f8] != '\0') &&
         (sVar8 = sVar7, (&DAT_0052f08a)[sVar7 * 0xfc] == -1)) break;
      sVar7 = sVar7 + 1;
      sVar8 = local_4;
    } while (sVar7 < 8);
    local_a = 0;
    iVar4 = (int)sVar8;
    if (0 < (short)(&DAT_00534830)[iVar4]) {
LAB_004901ce:
      sVar7 = 0;
      bVar2 = false;
      do {
        iVar3 = _stricmp((char *)((int)DAT_004f64b8 + sVar7 * 9 + 0x830),
                         &DAT_00534918 + ((int)local_a + iVar4 * 0x10) * 0xfc);
        if (iVar3 == 0) {
          bVar2 = true;
          break;
        }
        sVar7 = sVar7 + 1;
      } while (sVar7 < 8);
      if (!bVar2) {
        sVar7 = 0;
        do {
          if (*(char *)(sVar7 * 9 + 0x830 + (int)DAT_004f64b8) == '\0') {
            uVar5 = 0xffffffff;
            pcVar10 = &DAT_00534918 + ((int)local_a + iVar4 * 0x10) * 0xfc;
            goto code_r0x00490241;
          }
          sVar7 = sVar7 + 1;
        } while (sVar7 < 8);
      }
      goto LAB_00490269;
    }
LAB_00490285:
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
code_r0x00490241:
    pcVar12 = pcVar10;
    if (uVar5 == 0) break;
  }
  uVar5 = ~uVar5;
  pcVar10 = pcVar12 + -uVar5;
  pcVar12 = (char *)(sVar7 * 9 + 0x830 + (int)DAT_004f64b8);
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
LAB_00490269:
  local_a = local_a + 1;
  if ((short)(&DAT_00534830)[iVar4] <= local_a) goto LAB_00490285;
  goto LAB_004901ce;
}

/* 004902e0 | armyimpEvent | decompiled */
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
      puVar4 = DAT_004f64b8;
      puVar7 = (undefined4 *)&DAT_0055c888;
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
        if (((&DAT_0052efa9)[sVar6 * 0x1f8] != '\0') &&
           (sVar5 = sVar6, (&DAT_0052f08a)[sVar6 * 0xfc] == -1)) break;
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
          psVar1 = (short *)((int)DAT_004f64b8 + ((int)local_64 + sStack_62 * 6) * 2 + 0x878);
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
          psVar1 = (short *)((int)DAT_004f64b8 + ((int)local_64 + sStack_62 * 6) * 2 + 0x878);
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
        if (((&DAT_0052efa9)[iVar3] != '\0') && (sVar5 = sVar6, (&DAT_0052f08a)[sVar6 * 0xfc] == -1)
           ) break;
        sVar6 = sVar6 + 1;
        sVar5 = 0;
      } while (sVar6 < 8);
      uVar2 = CONCAT22((short)((uint)iVar3 >> 0x10),sStack_62);
      if (sStack_62 < (short)(&DAT_00534830)[sVar5]) {
        uVar2 = popupArmy_SideType(*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8),sVar5,
                                   CONCAT22(auStack_60[0],sStack_62));
        return uVar2 & 0xffff0000;
      }
    }
  }
  return uVar2 & 0xffff0000;
}

/* 004905d0 | armyimpLegal | decompiled */
void armyimpLegal(void)

{
  int iVar1;
  short sVar2;
  short sVar3;
  undefined4 uVar4;
  short local_2;
  
  sVar2 = 0;
  do {
    if (((&DAT_0052efa9)[sVar2 * 0x1f8] != '\0') &&
       (sVar3 = sVar2, (&DAT_0052f08a)[sVar2 * 0xfc] == -1)) break;
    sVar2 = sVar2 + 1;
    sVar3 = local_2;
  } while (sVar2 < 8);
  sVar2 = 0;
  do {
    if (sVar2 < (short)(&DAT_00534830)[sVar3]) {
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

/* 00490660 | armyimpCursor | decompiled */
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
  iVar2 = xcDisplay_xGetViewObj(0x43);
  if (iVar2 == 0) {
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
  return;
}

/* 00490960 | armyimpPrePost | decompiled */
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
  if (DAT_004f64b4 != 0) {
    xFreeMem(DAT_004f64b4);
  }
  if (DAT_004f64b8 != 0) {
    xFreeMem(DAT_004f64b8);
  }
  DAT_004f64b4 = 0;
  DAT_004f64b8 = 0;
  return;
}

/* 004909d0 | armyimpDraw | decompiled */
void armyimpDraw(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  short sVar2;
  short sVar3;
  short local_2;
  
  sVar2 = 0;
  do {
    if (((&DAT_0052efa9)[sVar2 * 0x1f8] != '\0') &&
       (sVar3 = sVar2, (&DAT_0052f08a)[sVar2 * 0xfc] == -1)) break;
    sVar2 = sVar2 + 1;
    sVar3 = local_2;
  } while (sVar2 < 8);
  if ((1 < param_1) && (param_1 < 10)) {
    iVar1 = (int)sVar3;
    sVar2 = (short)param_1 + -2;
    if (sVar2 < (short)(&DAT_00534830)[iVar1]) {
      drawArmy(param_2,param_3,sVar2,sVar3,iVar1 + 0x22,0,0xffffffff,0,0,0,0,0,0);
      return;
    }
    drawArmy(param_2,param_3,0xffffffff,0xffffffff,iVar1 + 0x22,0,0xffffffff,0,0,0,0,0,0);
  }
  return;
}

/* 00490a80 | draw_armyimp | decompiled */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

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
  puStack_c = &LAB_00490e3c;
  *unaff_FS_OFFSET = &local_10;
  sVar7 = 0;
  xcFile_ctor_void();
  local_8 = 0;
  do {
    if (((&DAT_0052efa9)[sVar7 * 0x1f8] != '\0') && ((&DAT_0052f08a)[sVar7 * 0xfc] == -1)) break;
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
    pcVar1 = (char *)(iVar2 * 9 + 0x830 + DAT_004f64b8);
    if (*pcVar1 != '\0') {
      sprintf(local_78,s__s_ARM_004f20cc,pcVar1);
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
          if (*(short *)(DAT_004f64b8 + 0x878 + iVar2) == (&DAT_0055d100)[local_24 + iVar8]) {
            if ((&DAT_0055d100)[local_24 + iVar8] == 0) {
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
            sVar7 = *(short *)(DAT_004f64b8 + 0x878 + iVar2) * _DAT_004f64a8 + (ushort)local_da;
            if (8 < sVar7) {
              sVar7 = 9;
            }
            if (sVar7 < 2) {
              sVar7 = 1;
            }
            iVar2 = (int)sVar7;
            break;
          case 2:
            sVar7 = *(short *)(DAT_004f64b8 + 0x878 + iVar2) * _DAT_004f64ac + (ushort)local_d9;
            if (0x62 < sVar7) {
              sVar7 = 99;
            }
            if (sVar7 < 2) {
              sVar7 = 1;
            }
            iVar2 = (int)sVar7;
            break;
          case 3:
            sVar7 = *(short *)(DAT_004f64b8 + 0x878 + iVar2) + (ushort)local_d8;
            if (3 < sVar7) {
              sVar7 = 4;
            }
            if (sVar7 < 2) {
              sVar7 = 1;
            }
            iVar2 = (int)sVar7;
            break;
          case 4:
            sVar7 = *(short *)(DAT_004f64b8 + 0x878 + iVar2) * _DAT_004f64b0 + (ushort)local_d5;
            if (6 < sVar7) {
              sVar7 = 7;
            }
            if (sVar7 < 2) {
              sVar7 = 1;
            }
            iVar2 = (int)sVar7;
            break;
          case 5:
            iVar2 = (uint)local_d7 - (int)*(short *)(DAT_004f64b8 + 0x878 + iVar2);
            break;
          default:
            goto switchD_00490beb_default;
          }
          xSetStrvf(iVar3,&DAT_004f64bc,iVar2);
switchD_00490beb_default:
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
      sVar7 = *DAT_004f64b4;
      sVar5 = 0;
      if (0 < sVar7) {
        do {
          sVar6 = sVar5 + 1;
          asStack_20[DAT_004f64b4[sVar5 + 1]] = DAT_004f64b4[sVar5 + 5];
          sVar5 = sVar6;
        } while (sVar6 < sVar7);
      }
      local_12 = 0;
      do {
        if (*(char *)(local_12 * 9 + 0x830 + DAT_004f64b8) != '\0') {
          sVar7 = 1;
          do {
            iVar3 = (int)sVar7;
            iVar2 = iVar3 + local_12 * 6;
            sVar7 = sVar7 + 1;
            asStack_20[iVar3] =
                 asStack_20[iVar3] +
                 ((&DAT_0055d100)[iVar2] - *(short *)(DAT_004f64b8 + 0x878 + iVar2 * 2));
          } while (sVar7 < 6);
        }
        local_12 = local_12 + 1;
      } while (local_12 < 8);
      xSetStrvf(0x1a,&DAT_004f2090,(int)asStack_20[1]);
      xSetStrvf(0x19,&DAT_004f2090,(int)asStack_20[2]);
      xSetStrvf(0x18,&DAT_004f2090,(int)asStack_20[3]);
      xSetStrvf(0x17,&DAT_004f2090,(int)asStack_20[4]);
      xSetStrvf(0x16,&DAT_004f2090,(int)asStack_20[5]);
      local_8 = 0xffffffff;
      compiler_unwind_draw_armyimp_xcFile_dtor_state0();
      *unaff_FS_OFFSET = local_10;
      return;
    }
  } while( true );
}

/* 00490e46 | compiler_unwind_draw_armyimp_xcFile_dtor_state0 | decompiled */
void compiler_unwind_draw_armyimp_xcFile_dtor_state0(void)

{
  xcFile_dtor();
  return;
}

/* 00490e70 | convertLocalPointToData | decompiled */
void convertLocalPointToData(short param_1,short param_2,short *param_3,short *param_4)

{
  *param_3 = param_1 / 0x3c;
  *param_4 = param_2 / 0x21 + 1;
  return;
}

/* 00490ea0 | isLegalToSpend | decompiled */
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
  puStack_c = &LAB_004911c2;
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
  sVar3 = *DAT_004f64b4;
  local_1c = sVar3;
  if (0 < sVar3) {
    do {
      sVar5 = sVar4 + 1;
      asStack_28[DAT_004f64b4[sVar4 + 1]] = DAT_004f64b4[sVar4 + 5];
      sVar4 = sVar5;
    } while (sVar5 < sVar3);
  }
  local_18._2_2_ = 0;
  do {
    if (*(char *)(local_18._2_2_ * 9 + 0x830 + DAT_004f64b8) != '\0') {
      sVar3 = 1;
      do {
        iVar6 = (int)sVar3;
        iVar2 = iVar6 + local_18._2_2_ * 6;
        sVar3 = sVar3 + 1;
        asStack_28[iVar6] =
             asStack_28[iVar6] +
             ((&DAT_0055d100)[iVar2] - *(short *)(DAT_004f64b8 + 0x878 + iVar2 * 2));
      } while (sVar3 < 6);
    }
    local_18._2_2_ = local_18._2_2_ + 1;
  } while (local_18._2_2_ < 8);
  local_18 = param_1 * 9;
  if (*(char *)(DAT_004f64b8 + 0x830 + local_18) != '\0') {
    sVar3 = 0;
    if (0 < local_1c) {
      do {
        if (DAT_004f64b4[sVar3 + 1] == param_2) {
          local_12 = '\x01';
          break;
        }
        sVar3 = sVar3 + 1;
      } while (sVar3 < local_1c);
    }
    if ((local_12 != '\0') && ((param_3 < 1 || (0 < asStack_28[param_2])))) {
      iVar2 = (int)param_2 + param_1 * 6;
      sVar3 = *(short *)(DAT_004f64b8 + 0x878 + iVar2 * 2);
      iVar6 = iVar2 * 2;
      if (((int)(short)(&DAT_0055d100)[iVar2] <= (int)sVar3 + (int)param_3) &&
         (((&DAT_0055d100)[iVar2] == 0 && ((sVar3 < 1 || (param_3 < 1)))))) {
        xcFile_ctor_void();
        local_8 = 0;
        sprintf(local_78,s__s_ARM_004f20cc,DAT_004f64b8 + local_18 + 0x830);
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
              param_3 = *(short *)(DAT_004f64b8 + 0x878 + iVar6) + (ushort)local_da + param_3;
              if ((param_3 < 1) || (9 < param_3)) {
LAB_004911aa:
                local_11 = 0;
              }
              break;
            case 2:
              param_3 = *(short *)(DAT_004f64b8 + 0x878 + iVar6) + (ushort)local_d9 + param_3;
              if ((param_3 < 8) || (0x32 < param_3)) goto LAB_004911aa;
              break;
            case 3:
              param_3 = *(short *)(DAT_004f64b8 + 0x878 + iVar6) + (ushort)local_d8 + param_3;
              if ((param_3 < 1) || (4 < param_3)) goto LAB_004911aa;
              break;
            case 4:
              param_3 = *(short *)(DAT_004f64b8 + 0x878 + iVar6) + (ushort)local_d5 + param_3;
              if ((param_3 < 1) || (7 < param_3)) goto LAB_004911aa;
              break;
            case 5:
              param_3 = ((ushort)local_d7 - *(short *)(DAT_004f64b8 + 0x878 + iVar6)) - param_3;
              if ((param_3 < 1) || (5 < param_3)) goto LAB_004911aa;
            }
            local_8 = 0xffffffff;
            compiler_unwind_isLegalToSpend_xcFile_dtor_state0();
            goto LAB_00490f8b;
          }
          local_8 = 0xffffffff;
          compiler_unwind_isLegalToSpend_xcFile_dtor_state0();
        }
      }
    }
  }
  local_11 = 0;
LAB_00490f8b:
  *unaff_FS_OFFSET = local_10;
  return local_11;
}

/* 004911cc | compiler_unwind_isLegalToSpend_xcFile_dtor_state0 | decompiled */
void compiler_unwind_isLegalToSpend_xcFile_dtor_state0(void)

{
  xcFile_dtor();
  return;
}

/* 004911f0 | lowestMpAroundCity | decompiled */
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
  local_4 = (&DAT_005302a4)[param_1 * 0x6f];
  uStack_2 = (&DAT_005302a6)[param_1 * 0x6f];
  *param_4 = 0;
  *param_3 = 0;
  *param_2 = 0;
  sVar2 = DAT_004f64c8;
  while ((sVar2 != -1 &&
         (cVar1 = lordsCurmv0(&local_4,&uStack_2,CONCAT22(sVar5 >> 0xf,(&DAT_004f64c8)[sVar5])),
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
    sVar2 = (&DAT_004f64c8)[sVar5];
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

/* 00491370 | lordsCurmv0 | decompiled */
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
  sVar4 = *(short *)(&DAT_004f6500 + iVar1) + *param_1;
  sVar2 = *(short *)(&DAT_004f64e8 + iVar1) + *param_2;
  uVar3 = (uint3)(CONCAT22((short)((uint)iVar1 >> 0x10),sVar2) >> 8);
  if ((((-1 < sVar4) && (-1 < sVar2)) && (sVar4 < DAT_004fc278)) && (sVar2 < DAT_004fc27a)) {
    *param_1 = sVar4;
    *param_2 = sVar2;
    return CONCAT31(uVar3,1);
  }
  return (uint)uVar3 << 8;
}

/* 004913d0 | isArmyFlying | decompiled */
bool isArmyFlying(short param_1,short param_2)

{
  return (&DAT_00534968)[(param_2 * 0x10 + ((ushort)(&DAT_005482d6)[param_1 * 0xe] & 0x1f)) * 0xfc]
         == '\x04';
}

/* 00491410 | setThisArmyAndGroup | decompiled */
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
    cVar1 = (&DAT_005482df)[iVar7 * 0x1c];
    cVar2 = (&DAT_005482e1)[iVar7 * 0x1c];
    iVar7 = iVar7 * 0x1c;
    cVar3 = (&DAT_005482e0)[iVar7];
    sVar5 = *(short *)(&DAT_005482cc + iVar7);
    cVar4 = (&DAT_005482e2)[iVar7];
    sVar6 = *(short *)(&DAT_005482ca + iVar7);
    sVar8 = 7;
    do {
      local_10[sVar8] = 0;
      bVar10 = sVar8 != 0;
      sVar8 = sVar8 + -1;
    } while (bVar10);
    sVar8 = 1;
    sVar9 = DAT_005482c8;
    while (sVar9 != 0) {
      sVar9 = sVar9 + -1;
      iVar7 = sVar9 * 0x1c;
      if (((((((*(byte *)((int)&DAT_005482da + iVar7 + 1) & 0x40) != 0) && (param_1 != sVar9)) &&
            ((uint)(((&DAT_005482d6)[sVar9 * 0xe] & 0x1e0) >> 5) == (int)DAT_004f3e74)) &&
           ((*(short *)(&DAT_005482ca + iVar7) == sVar6 &&
            (*(short *)(&DAT_005482cc + iVar7) == sVar5)))) &&
          (((&DAT_005482df)[iVar7] == cVar1 &&
           (((&DAT_005482e0)[iVar7] == cVar3 && ((&DAT_005482e1)[iVar7] == cVar2)))))) &&
         (((&DAT_005482e2)[iVar7] == cVar4 &&
          ((((&DAT_005482e5)[iVar7] & 0x3c) == 0 && (sVar8 < 8)))))) {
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

/* 00491590 | setTestArmy | decompiled */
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

/* 004915d0 | setTestGroup | decompiled */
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
  
  sVar2 = DAT_004f3e74;
  sVar3 = 0;
  local_2a = 0;
  local_2c = -1;
  do {
    asStack_28[sVar3] = sVar3;
    sVar3 = sVar3 + 1;
  } while (sVar3 < 0x14);
  iVar5 = (int)DAT_004f3e74;
  sVar3 = 7;
  do {
    *(undefined2 *)(&DAT_005658c4 + ((int)sVar3 + iVar5 * 0x278) * 2) = 0;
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
      *(short *)(&DAT_005658c4 + (iVar4 + iVar5 * 0x278) * 2) = sVar1;
      if (local_2c < asStack_28[(ushort)(&DAT_005482d6)[sVar1 * 0xe] & 0x1f]) {
        local_2c = asStack_28[(ushort)(&DAT_005482d6)[sVar1 * 0xe] & 0x1f];
        local_2a = sVar1;
      }
    }
    sVar7 = sVar7 + 1;
  } while (sVar7 < 8);
  uVar6 = CONCAT22(sVar2 >> 0xf,DAT_004f3e74);
  (&DAT_005658d8)[iVar5 * 0x278] = sVar3;
  (&DAT_005658c0)[iVar5 * 0x278] = local_2a;
  sortCurrentGroup(uVar6);
  iVar5 = local_2a * 0x1c;
  setUpGroup(CONCAT22(extraout_var_00,DAT_004f3e74),
             CONCAT22((short)((uint)iVar5 >> 0x10),*(undefined2 *)(&DAT_005482ce + local_2a * 7)),
             CONCAT22(local_2a >> 0xf,*(undefined2 *)((int)&DAT_005482ce + iVar5 + 2)));
  findStackInfo(&DAT_005688e8);
  msgActivateGroup(CONCAT22(extraout_var,DAT_004f3e74));
  doUpdateGroup();
  return;
}

/* 00491710 | deselectGroup | decompiled */
void deselectGroup(void)

{
  ccDeselect(DAT_004f3e74);
  return;
}

/* 00491720 | testThisCombat | decompiled */
int testThisCombat(undefined2 param_1,undefined2 param_2)

{
  short sVar1;
  short sVar2;
  short sVar3;
  bool bVar4;
  
  sVar3 = 0;
  sVar2 = 3;
  do {
    sVar1 = findAdvisorData(DAT_004f3e74,param_1,param_2);
    sVar3 = sVar3 + sVar1;
    bVar4 = sVar2 != 0;
    sVar2 = sVar2 + -1;
  } while (bVar4);
  return (sVar3 * 100) / 0x28;
}

/* 00491780 | setGroupTask | decompiled */
void setGroupTask(undefined1 param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4)

{
  int iVar1;
  short sVar2;
  int iVar3;
  
  iVar1 = (int)DAT_004f3e74;
  sVar2 = 0;
  do {
    if (*(short *)(&DAT_005658c4 + ((int)sVar2 + iVar1 * 0x278) * 2) != 0) {
      iVar3 = *(short *)(&DAT_005658c4 + ((int)sVar2 + iVar1 * 0x278) * 2) * 0x1c;
      (&DAT_005482df)[iVar3] = param_1;
      (&DAT_005482e0)[iVar3] = param_2;
      (&DAT_005482e1)[iVar3] = param_3;
      (&DAT_005482e2)[iVar3] = param_4;
    }
    sVar2 = sVar2 + 1;
  } while (sVar2 < 8);
  return;
}

/* 00491800 | clearArmyTask | decompiled */
void clearArmyTask(short param_1)

{
  int iVar1;
  
  iVar1 = param_1 * 0x1c;
  (&DAT_005482df)[iVar1] = 0;
  (&DAT_005482e0)[iVar1] = 0;
  (&DAT_005482e1)[iVar1] = 0;
  (&DAT_005482e2)[iVar1] = 0;
  return;
}

/* 00491830 | lordsDistance | decompiled */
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
  if (dVar1 < _DAT_004ee350) {
    return CONCAT22((short)((uint)iVar3 >> 0x10),10000);
  }
  uVar4 = ftol(dVar1);
  return uVar4;
}

/* 004918a0 | assignCityToNullTaskArmies | decompiled */
void assignCityToNullTaskArmies(void)

{
  int iVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  short sVar5;
  
  sVar5 = DAT_005482c8;
  while (sVar5 != 0) {
    sVar5 = sVar5 + -1;
    iVar3 = (int)sVar5;
    iVar1 = iVar3 * 0x1c;
    if ((((((&DAT_005482da)[iVar3 * 0xe] & 0x4000) != 0) &&
         (uVar4 = CONCAT22((short)((uint)(iVar3 * 7) >> 0x10),(&DAT_005482d6)[iVar3 * 0xe]) &
                  0xffff01e0, (uVar4 >> 5 & 0x7ff) == (int)DAT_004f3e74)) &&
        ((&DAT_005482df)[iVar1] == '\0')) &&
       (sVar2 = findClosestCity(CONCAT22(DAT_004f3e74 >> 0xf,*(undefined2 *)(&DAT_005482ca + iVar1))
                                ,CONCAT22((short)(uVar4 >> 0x10),
                                          *(undefined2 *)(&DAT_005482cc + iVar1)),0,2), sVar2 != -1)
       ) {
      (&DAT_005482de)[iVar1] = (char)sVar2;
    }
  }
  return;
}

/* 00491940 | findClosestCity | decompiled */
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
  if (0 < DAT_005302a2) {
    do {
      if (((param_3 == 1) || (iVar1 = sVar3 * 0x25, (&DAT_00530348)[sVar3 * 0xde] != '\0')) &&
         ((param_4 != 3 ||
          (iVar1 = amIAtWarWith(CONCAT22((short)((uint)(sVar3 * 9) >> 0x10),
                                         (ushort)(byte)(&DAT_00530349)[sVar3 * 0xde])),
          (short)iVar1 != 0)))) {
        iVar1 = (int)sVar3;
        iVar1 = lordsDistance(param_1,param_2,
                              CONCAT22((short)((uint)(iVar1 * 0xde) >> 0x10),
                                       (&DAT_005302a4)[iVar1 * 0x6f]),
                              CONCAT22((short)((uint)(iVar1 * 0x25) >> 0x10),
                                       (&DAT_005302a6)[iVar1 * 0x6f]));
        if ((short)iVar1 < local_4) {
          local_4 = (short)iVar1;
          local_2 = sVar3;
        }
      }
      uVar2 = (undefined2)((uint)iVar1 >> 0x10);
      sVar3 = sVar3 + 1;
    } while (sVar3 < DAT_005302a2);
  }
  return CONCAT22(uVar2,local_2);
}

/* 00491a20 | findCityAt | decompiled */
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
                    (&DAT_004fc2d2 + iVar7 * 10 + (param_2 * 10 << (DAT_004fc27e & 0x1f)))) &
          0xffff07ff;
  uVar5 = (ushort)(uVar3 >> 0x10);
  if ((char)(uVar3 >> 8) != '\x03') {
    return CONCAT22(uVar5,0xffff);
  }
  iVar4 = (uint)uVar5 << 0x10;
  bVar1 = 0 < DAT_005302a2;
  do {
    uVar6 = (undefined2)((uint)iVar4 >> 0x10);
    if (!bVar1) {
      return CONCAT22(uVar6,0xffff);
    }
    sVar2 = (short)iVar4;
    if ((param_3 != 0) || ((&DAT_00530348)[sVar2 * 0xde] != '\0')) {
      if ((param_1 == (&DAT_005302a4)[sVar2 * 0x6f]) ||
         ((short)(&DAT_005302a4)[sVar2 * 0x6f] - iVar7 == -1)) {
        if (param_2 == (&DAT_005302a6)[sVar2 * 0x6f]) {
          return iVar4;
        }
        if ((int)(short)(&DAT_005302a6)[sVar2 * 0x6f] - (int)param_2 == -1) {
          return iVar4;
        }
      }
    }
    iVar4 = CONCAT22(uVar6,sVar2 + 1);
    bVar1 = (short)(sVar2 + 1) < DAT_005302a2;
  } while( true );
}

/* 00491ae0 | doCurrentBurst | decompiled */
undefined4 doCurrentBurst(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  
  iVar2 = DAT_004f3e74 * 0x4f0;
  iVar1 = (short)(&DAT_005658c0)[DAT_004f3e74 * 0x278] * 0x1c;
  uVar3 = (undefined2)((uint)iVar2 >> 0x10);
  doBurst(DAT_004f3e74,CONCAT22((short)((uint)iVar1 >> 0x10),*(undefined2 *)(&DAT_005482ca + iVar1))
          ,CONCAT22(uVar3,*(undefined2 *)(&DAT_005482cc + iVar1)),param_1,
          CONCAT22(uVar3,*(undefined2 *)(&DAT_005658da + iVar2)),
          CONCAT22((short)((uint)((short)(&DAT_005658c0)[DAT_004f3e74 * 0x278] * 7) >> 0x10),
                   *(undefined2 *)(&DAT_005658dc + iVar2)));
  return 1;
}

/* 00491b50 | isCityProducing | decompiled */
uint isCityProducing(short param_1)

{
  int iVar1;
  ushort uVar2;
  undefined1 local_8 [3];
  char local_5;
  
  iVar1 = param_1 * 0xde;
  uVar2 = (ushort)((uint)(param_1 * 0x25) >> 0x10);
  if ((&DAT_0053037c)[iVar1] == '\0') {
    return (uint)uVar2 << 0x10;
  }
  findProdStats(param_1,CONCAT22(uVar2,(ushort)(byte)(&DAT_00530349)[iVar1]),
                CONCAT22(uVar2,(ushort)(byte)(&DAT_0053037b)[iVar1]),local_8);
  return (uint)((uint)(byte)(&DAT_0053037c)[iVar1] != (int)local_5);
}

/* 00491bc0 | modifyCityXY | decompiled */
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

/* 00491bf0 | doUpdateArmy | decompiled */
void doUpdateArmy(short param_1)

{
  short sVar1;
  
  ccUpdateArmy(param_1,&DAT_005482ca + param_1 * 0x1c);
  sVar1 = xCommPlayerNumber();
  if (1 < sVar1) {
    xcTimer_xWait(1,0,0);
  }
  return;
}

/* 00491c30 | doUpdateCity | decompiled */
void doUpdateCity(short param_1)

{
  short sVar1;
  
  ccUpdateCity(param_1,&DAT_005302a4 + param_1 * 0x6f);
  sVar1 = xCommPlayerNumber();
  if (1 < sVar1) {
    xcTimer_xWait(1,0,0);
  }
  return;
}

/* 00491c70 | doUpdateGroup | decompiled */
void doUpdateGroup(void)

{
  short sVar1;
  
  ccUpdateGroup(&DAT_005658c0 + DAT_00530160 * 0x278,DAT_00530160);
  sVar1 = xCommPlayerNumber();
  if (1 < sVar1) {
    xcTimer_xWait(1,0,0);
  }
  return;
}

/* 00491cc0 | msgUpdateGroup | decompiled */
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
  (&DAT_005658c0)[iVar4 * 0x278] = (short)param_1;
  *(undefined2 *)(&DAT_005658c2 + iVar3) = param_1._2_2_;
  sVar5 = 0;
  do {
    iVar2 = (int)sVar5;
    sVar5 = sVar5 + 1;
    *(undefined2 *)(&DAT_005658c4 + (iVar2 + iVar4 * 0x278) * 2) =
         *(undefined2 *)(&stack0x00000008 + iVar2 * 2);
  } while (sVar5 < 8);
  *(undefined2 *)(&DAT_005658d4 + iVar3) = uStack00000018;
  *(undefined2 *)(&DAT_005658d6 + iVar3) = uStack0000001a;
  (&DAT_005658d8)[iVar4 * 0x278] = uStack0000001c;
  *(undefined2 *)(&DAT_005658da + iVar3) = uStack0000001e;
  *(undefined2 *)(&DAT_005658dc + iVar3) = uStack00000020;
  *(undefined2 *)(&DAT_005658de + iVar3) = uStack00000022;
  *(undefined4 *)(&DAT_005658e0 + iVar3) = in_stack_00000024;
  *(undefined4 *)(&DAT_005658e4 + iVar3) = in_stack_00000028;
  (&DAT_005658e8)[iVar3] = in_stack_0000002c;
  sortCurrentGroup(in_stack_00000030);
  iVar3 = (int)(short)param_1;
  setUpGroup(sVar1,CONCAT22((short)((uint)(iVar3 * 0x1c) >> 0x10),
                            *(undefined2 *)(&DAT_005482ce + iVar3 * 7)),
             CONCAT22(extraout_var,*(undefined2 *)((int)&DAT_005482ce + iVar3 * 0x1c + 2)));
  findStackInfo(&DAT_005688e8);
  msgActivateGroup(sVar1);
  return;
}

/* 00491dd0 | isMapObserved | decompiled */
bool isMapObserved(short param_1,short param_2,byte param_3)

{
  if ((DAT_00534804._2_1_ & 0x10) == 0) {
    return true;
  }
  return ((uint)(byte)(&DAT_004fc2d4)[param_1 * 10 + (param_2 * 10 << (DAT_004fc27e & 0x1f))] &
         1 << (param_3 & 0x1f)) != 0;
}

/* 00491e20 | closestEnemyArmy | decompiled */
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
  if (1 < DAT_005482c8) {
    do {
      iVar4 = (int)sVar10;
      iVar1 = iVar4 * 0x1c;
      if ((*(byte *)((int)&DAT_005482da + iVar1 + 1) & 0x40) != 0) {
        uVar5 = CONCAT22((short)((uint)(iVar4 * 7) >> 0x10),(&DAT_005482d6)[iVar4 * 0xe]) &
                0xffff01e0;
        uVar2 = (ushort)uVar5;
        uVar7 = uVar2 >> 5;
        if (((((int)DAT_004f3e74 != (uint)uVar7) && (uVar2 != 0x100)) &&
            (-1 < *(short *)(&DAT_005482ca + iVar1))) && (-1 < *(short *)(&DAT_005482cc + iVar1))) {
          sVar3 = isMapObserved(CONCAT22(DAT_004f3e74 >> 0xf,*(short *)(&DAT_005482ca + iVar1)),
                                CONCAT22((short)(uVar5 >> 0x10),*(short *)(&DAT_005482cc + iVar1)),
                                uVar7);
          if (sVar3 != 0) {
            uVar6 = lordsDistance(param_1,param_2,
                                  CONCAT22(extraout_var,*(undefined2 *)(&DAT_005482ca + iVar1)),
                                  *(undefined2 *)(&DAT_005482cc + iVar1));
            uVar5 = CONCAT22((short)((uint)uVar6 >> 0x10),(&DAT_005482d6)[iVar4 * 0xe]) & 0xffff01e0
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
    } while (sVar10 < DAT_005482c8);
  }
  if (param_3 != (short *)0x0) {
    *param_3 = local_2;
  }
  return sVar9;
}

/* 00491f40 | testEnemyStatus | decompiled */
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

/* 00491f80 | checkTreacheryEnemy | decompiled */
void checkTreacheryEnemy(short param_1)

{
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  
  if ((param_1 != 8) && ((&DAT_005572c4)[DAT_004f3e74 * 0x38 + (int)param_1] != '\x02')) {
    ccTreachery(DAT_004f3e74,param_1);
    ccDiplomacyStanding(CONCAT22(extraout_var,DAT_004f3e74),param_1,2,1);
    ccDiplomacyStanding(param_1,CONCAT22(extraout_var_00,DAT_004f3e74),2,0);
  }
  return;
}

/* 00491fe0 | setDiplomacyOffer | decompiled */
void setDiplomacyOffer(short param_1,ushort param_2)

{
  if (param_1 != 8) {
    if ((byte)(&DAT_005572c4)[DAT_004f3e74 * 0x38 + (int)param_1] != param_2) {
      ccDiplomacyOffer(DAT_004f3e74,param_1,CONCAT22(param_1 >> 0xf,param_2));
    }
  }
  return;
}

/* 00492030 | getCityAttackStack | decompiled */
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
  sVar1 = (&DAT_005302a4)[iVar4 * 0x6f];
  sVar2 = (&DAT_005302a6)[iVar4 * 0x6f];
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
    sVar3 = DAT_005482c8;
  } while (bVar10);
  while (sVar8 = sVar3 + -1, sVar3 != 0) {
    iVar5 = (int)sVar8;
    uVar6 = iVar5 * 7;
    iVar4 = iVar5 * 0x1c;
    if (((((*(byte *)((int)&DAT_005482da + iVar4 + 1) & 0x40) != 0) &&
         (uVar6 = (uint)(((&DAT_005482d6)[iVar5 * 0xe] & 0x1e0) >> 5), uVar6 == (int)DAT_004f3e74))
        && (*(short *)(&DAT_005482ca + iVar4) == sVar1)) &&
       (uVar6 = 0, *(short *)(&DAT_005482cc + iVar4) == sVar2)) {
      if (param_3 != 0) {
        uVar6 = (uint)sVar9;
        *(short *)(param_3 + uVar6 * 2) = sVar8;
      }
      sVar9 = sVar9 + 1;
      uVar6 = isArmyFlying(sVar8,CONCAT22((short)(uVar6 >> 0x10),DAT_004f3e74));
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

/* 00492160 | isCityHidden | decompiled */
uint isCityHidden(short param_1)

{
  uint in_EAX;
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  short sVar5;
  short local_6;
  
  if ((DAT_00534804._2_1_ & 0x10) == 0) {
    return in_EAX & 0xffff0000;
  }
  local_6 = (&DAT_005302a4)[param_1 * 0x6f] + -1;
  iVar1 = (short)(&DAT_005302a4)[param_1 * 0x6f] + 2;
  iVar3 = iVar1;
  if (local_6 <= iVar1) {
    iVar4 = (short)(&DAT_005302a6)[param_1 * 0x6f] + 2;
    do {
      sVar5 = (&DAT_005302a6)[param_1 * 0x6f] + -1;
      if (sVar5 <= iVar4) {
        uVar2 = 1 << ((byte)DAT_004f3e74 & 0x1f);
        do {
          if ((uVar2 & (byte)(&DAT_004fc2d4)[local_6 * 10 + (sVar5 * 10 << (DAT_004fc27e & 0x1f))])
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

/* 00492230 | openSack | decompiled */
void openSack(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  DAT_005698e0 = (undefined4 *)xAllocMem(0x40);
  if (DAT_005698e0 != (undefined4 *)0x0) {
    puVar2 = DAT_005698e0;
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

/* 004922a0 | sackEvent | decompiled */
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
      sVar2 = *(short *)(DAT_005698e0 + 2);
      cVar1 = *(char *)(DAT_005698e0 + 6);
      xcDisplay_xCloseDialog();
      iVar4 = (int)sVar2;
      uVar3 = iVar4 * 0x25;
      if ((&DAT_00530349)[iVar4 * 0xde] == cVar1) {
        uVar3 = openProdcty(CONCAT22((short)((uint)(iVar4 * 0xde) >> 0x10),
                                     (&DAT_005302a4)[iVar4 * 0x6f]),
                            CONCAT22((short)(uVar3 >> 0x10),(&DAT_005302a6)[iVar4 * 0x6f]),0);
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

/* 004923c0 | sackLegal | decompiled */
void sackLegal(void)

{
  xSetButton(1,0);
  xcDisplay_xRefresh();
  return;
}

/* 004923e0 | sackCursor | decompiled */
void sackCursor(undefined4 param_1,undefined4 param_2)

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

/* 004924f0 | sackPrePost | decompiled */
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
  xFreeMem(DAT_005698e0);
  return;
}

/* 00492540 | sackDraw | decompiled */
void sackDraw(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined2 uVar1;
  short sVar2;
  
  if ((1 < param_1) && (param_1 < 6)) {
    sVar2 = (short)param_1 + -2;
    uVar1 = (undefined2)((uint)DAT_005698e0 >> 0x10);
    if (sVar2 < *(short *)(DAT_005698e0 + 0x18)) {
      drawArmy(param_2,param_3,0xffffffff,CONCAT22(uVar1,*(short *)(DAT_005698e0 + 6)),
               *(short *)(DAT_005698e0 + 6) + 0x22,0,0xffffffff,0,0,0,0,0,0);
      xSetBmapName(0x2e,sVar2 * 9 + DAT_005698e0 + 0x1c,2);
      xTransScr(0x2e,1,0xa1,0x30,0x30,param_2,param_3);
      return;
    }
    drawArmy(param_2,param_3,0xffffffff,CONCAT22(uVar1,*(short *)(DAT_005698e0 + 6)),
             *(short *)(DAT_005698e0 + 6) + 0x22,0,0xffffffff,0,0,0,0,0,0);
  }
  return;
}

/* 00492610 | draw_sack | decompiled */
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
  puStack_c = &LAB_0049287d;
  *unaff_FS_OFFSET = &local_10;
  if (*DAT_005698e0 == 1) {
    uVar2 = xcText_xGet(399,0);
    xSetStrv(0x13,uVar2);
    sVar1 = DAT_005698e0[1];
    uVar2 = 399;
  }
  else {
    uVar2 = xcText_xGet(400,0);
    xSetStrv(0x13,uVar2);
    sVar1 = DAT_005698e0[1];
    uVar2 = 400;
  }
  puVar6 = &DAT_005302a8 + sVar1 * 0xde;
  uVar2 = xcText_xGet(uVar2,1);
  xSetStrvf(0xf,uVar2,puVar6);
  uVar2 = goldString((int)DAT_005698e0[2]);
  uVar3 = xcText_xGet(0x191,0);
  xSetStrvf(0x10,uVar3,uVar2);
  if (DAT_005698e0[0xc] == 1) {
    uVar2 = xcText_xGet(0x192,0);
    xSetStrv(0x11,uVar2);
  }
  else {
    iVar4 = (int)DAT_005698e0[0xc];
    uVar2 = xcText_xGet(0x192,1);
    xSetStrvf(0x11,uVar2,iVar4);
  }
  if (DAT_005698e0[0xd] == 1) {
    uVar2 = xcText_xGet(0x192,2);
    xSetStrv(0x12,uVar2);
  }
  else {
    iVar4 = (int)DAT_005698e0[0xd];
    uVar2 = xcText_xGet(0x192,3);
    xSetStrvf(0x12,uVar2,iVar4);
  }
  local_12 = 0;
  if (0 < DAT_005698e0[0xc]) {
    do {
      xcFile_ctor_void();
      local_8 = 0;
      iVar5 = (int)local_12;
      sprintf(local_64,s__s_ARM_004f20cc,(int)DAT_005698e0 + iVar5 * 9 + 0x1c);
      iVar4 = xcFile_xOpen_char_Ptr_short_long(local_64,1,2);
      if (iVar4 != 0) {
        xcFile_xRead(local_270,0xfc);
        xcFile_xClose();
        xSetStrv(iVar5 + 7,local_270);
        uVar2 = goldString((int)DAT_005698e0[iVar5 + 8]);
        xSetStrv(iVar5 + 0xb,uVar2);
      }
      local_8 = 0xffffffff;
      compiler_unwind_draw_sack_xcFile_dtor_state0();
      local_12 = local_12 + 1;
    } while (local_12 < DAT_005698e0[0xc]);
  }
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 00492887 | compiler_unwind_draw_sack_xcFile_dtor_state0 | decompiled */
void compiler_unwind_draw_sack_xcFile_dtor_state0(void)

{
  xcFile_dtor();
  return;
}

/* 004928a0 | openOptstrt | decompiled */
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

/* 00492940 | optstrtEvent | decompiled */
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
      DAT_0055d168 = (undefined1)param_1[4];
      uVar1 = xcDisplay_xLegalFn();
      return uVar1 & 0xffff0000;
    }
    if (uVar1 == 4) {
      DAT_0055d169 = (undefined1)param_1[4];
      uVar1 = xcDisplay_xLegalFn();
      return uVar1 & 0xffff0000;
    }
    if (uVar1 != 5) {
      return uVar1 & 0xffff0000;
    }
    DAT_0055d16a = (undefined1)param_1[4];
    uVar1 = xcDisplay_xLegalFn();
  }
  return uVar1 & 0xffff0000;
}

/* 00492a90 | optstrtLegal | decompiled */
void optstrtLegal(void)

{
  xSetButton(3,0);
  xSetButton(4,0);
  xSetButton(5,0);
  xSetButton(2,0);
  xcDisplay_xRefresh();
  return;
}

/* 00492ad0 | optstrtCursor | decompiled */
void optstrtCursor(undefined4 param_1,undefined4 param_2)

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

/* 00492be0 | optstrtPrePost | decompiled */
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

/* 00492c20 | draw_optstrt | decompiled */
void draw_optstrt(int param_1)

{
  if (param_1 != 0) {
    xSetCheckbox(3,(int)DAT_0055d168);
    xSetCheckbox(4,(int)DAT_0055d169);
    xSetCheckbox(5,(int)DAT_0055d16a);
  }
  return;
}

/* 00492c60 | initEventRecords | decompiled */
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
      (&DAT_005698e8)[(iVar1 + sVar2 * 2) * 0xe] = 0;
    } while (sVar3 < 2);
    sVar2 = sVar2 + 1;
  } while (sVar2 < 8);
  return;
}

/* 00492ca0 | addEventRecord | decompiled */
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
  if ((short)(&DAT_005698e8)
             [((int)(short)(ushort)((short)(&DAT_00569904)[iVar6 * 0x1c] <
                                   (short)(&DAT_005698e8)[iVar6 * 0x1c]) + iVar6 * 2) * 0xe] <
      param_1) {
    psVar7 = &local_1c;
    psVar9 = &DAT_005698e8 +
             ((int)(short)(ushort)((short)(&DAT_00569904)[iVar6 * 0x1c] <
                                  (short)(&DAT_005698e8)[iVar6 * 0x1c]) + iVar6 * 2) * 0xe;
    for (iVar4 = 7; iVar4 != 0; iVar4 = iVar4 + -1) {
      *(undefined4 *)psVar9 = *(undefined4 *)psVar7;
      psVar7 = psVar7 + 2;
      psVar9 = psVar9 + 2;
    }
  }
  return;
}

/* 00492d60 | turnUpdateHistory | decompiled */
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
  puStack_c = &LAB_00492fb2;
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
    if (((&DAT_0052efa8)[iVar4] == '\0') || ((&DAT_0052efa9)[iVar4] == '\0')) {
      auStack_58[iVar1] = 0;
    }
    else {
      auStack_58[iVar1] = (&DAT_0052f08c)[iVar1 * 0x7e];
    }
    if (((&DAT_0052efa8)[iVar4] == '\0') || ((&DAT_0052efa9)[iVar4] == '\0')) {
      auStack_38[iVar1] = 0;
    }
    else {
      auStack_38[iVar1] = (&DAT_0055c840)[iVar1];
    }
    if (((&DAT_0052efa8)[iVar4] == '\0') || ((&DAT_0052efa9)[iVar4] == '\0')) {
      auStack_28[iVar1] = 0;
    }
    else {
      auStack_28[iVar1] = (&DAT_0052ef98)[iVar1];
    }
    sVar6 = sVar6 + 1;
  } while (sVar6 < 8);
  local_14 = DAT_005302a2 + 0x48;
  sVar6 = 0;
  if (0 < DAT_005302a2) {
    do {
      iVar1 = (int)sVar6;
      if ((&DAT_00530348)[iVar1 * 0xde] == '\0') {
        local_ac[iVar1] = 0xff;
      }
      else {
        local_ac[iVar1] = (&DAT_00530349)[iVar1 * 0xde];
      }
      sVar6 = sVar6 + 1;
    } while (sVar6 < DAT_005302a2);
  }
  local_12 = 0;
  do {
    iVar1 = (int)local_12;
    sVar6 = 0;
    do {
      if (0 < (short)(&DAT_005698e8)[((int)sVar6 + iVar1 * 2) * 0xe]) {
        iVar4 = (int)sVar5;
        sVar5 = sVar5 + 1;
        psVar7 = &DAT_005698e8 + ((int)sVar6 + iVar1 * 2) * 0xe;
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
    iVar1 = xcFile_xOpen_char_Ptr_short_long(s_HISTORY_DAT_004f6514,2,0);
    if (iVar1 == 0) goto LAB_00492f07;
  }
  else {
    iVar1 = xcFile_xOpen_char_Ptr_short_long(s_HISTORY_DAT_004f6514,3,0);
    if (iVar1 == 0) goto LAB_00492f07;
    uVar9 = 0;
    uVar2 = xcFile_xLength(0);
    xcFile_xSeek(uVar2,uVar9);
  }
  xcFile_xWrite(&local_5c,0x48);
  xcFile_xWrite(local_ac,(int)DAT_005302a2);
  xcFile_xWrite(local_37c,sVar5 * 0x1c);
  xcFile_xClose();
  initEventRecords();
LAB_00492f07:
  local_8 = 0xffffffff;
  compiler_unwind_turnUpdateHistory_xcFile_dtor_state0();
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 00492fbc | compiler_unwind_turnUpdateHistory_xcFile_dtor_state0 | decompiled */
void compiler_unwind_turnUpdateHistory_xcFile_dtor_state0(void)

{
  xcFile_dtor();
  return;
}

/* 00492fd0 | saveHistory | decompiled */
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
  puStack_c = &LAB_004930eb;
  *unaff_FS_OFFSET = &local_10;
  xcFile_ctor_void();
  local_8 = 0;
  local_14 = 0;
  iVar1 = xcFile_xOpen_char_Ptr_short_long(s_HISTORY_DAT_004f6514,1,0);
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
  xcFile_xWrite(&DAT_005698e8,0x1c0);
  local_8 = 0xffffffff;
  compiler_unwind_saveHistory_xcFile_dtor_state0();
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004930f5 | compiler_unwind_saveHistory_xcFile_dtor_state0 | decompiled */
void compiler_unwind_saveHistory_xcFile_dtor_state0(void)

{
  xcFile_dtor();
  return;
}

/* 00493100 | loadHistory | decompiled */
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
  puStack_c = &LAB_004931f4;
  *unaff_FS_OFFSET = &local_10;
  local_14 = 0;
  xcFile_ctor_void();
  local_8 = 0;
  xFileDelete(s_HISTORY_DAT_004f6514);
  xcFile_xRead(&local_14,4);
  if ((0 < local_14) &&
     (iVar1 = xcFile_xOpen_char_Ptr_short_long(s_HISTORY_DAT_004f6514,2,0), iVar1 != 0)) {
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
  xcFile_xRead(&DAT_005698e8,0x1c0);
  local_8 = 0xffffffff;
  compiler_unwind_loadHistory_xcFile_dtor_state0();
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004931fe | compiler_unwind_loadHistory_xcFile_dtor_state0 | decompiled */
void compiler_unwind_loadHistory_xcFile_dtor_state0(void)

{
  xcFile_dtor();
  return;
}

/* 00493210 | getGoldHistory | decompiled */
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
  puStack_c = &LAB_00493349;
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
  iVar1 = xcFile_xOpen_char_Ptr_short_long(s_HISTORY_DAT_004f6514,1,0);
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
    *(undefined4 *)(param_1 + -0x20 + (iVar1 + local_12 * 8) * 4) = (&DAT_0052f08c)[iVar1 * 0x7e];
  } while (sVar2 < 8);
  local_8 = 0xffffffff;
  compiler_unwind_getGoldHistory_xcFile_dtor_state0();
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 00493353 | compiler_unwind_getGoldHistory_xcFile_dtor_state0 | decompiled */
void compiler_unwind_getGoldHistory_xcFile_dtor_state0(void)

{
  xcFile_dtor();
  return;
}

/* 00493360 | getCityHistory | decompiled */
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
  puStack_c = &LAB_00493528;
  *unaff_FS_OFFSET = &local_10;
  local_12 = cTurn_GetCurrentTurn();
  xcFile_ctor_void();
  sVar1 = 0;
  local_8 = 0;
  if (0 < local_12) {
    do {
      sVar2 = 0;
      if (0 < DAT_005302a2) {
        do {
          iVar3 = (int)sVar2;
          sVar2 = sVar2 + 1;
          *(undefined1 *)((int)DAT_005302a2 * (int)sVar1 + iVar3 + param_1) = 8;
        } while (sVar2 < DAT_005302a2);
      }
      sVar1 = sVar1 + 1;
    } while (sVar1 < local_12);
  }
  iVar3 = xcFile_xOpen_char_Ptr_short_long(s_HISTORY_DAT_004f6514,1,0);
  if (iVar3 != 0) {
    local_14 = 0;
    local_18 = local_12 + -1;
    if (0 < local_18) {
      do {
        xcFile_xRead(local_60,0x48);
        sVar1 = 0;
        xcFile_xRead(local_1c0,(int)DAT_005302a2);
        if (0 < DAT_005302a2) {
          do {
            iVar3 = (int)sVar1;
            sVar1 = sVar1 + 1;
            *(undefined1 *)((int)DAT_005302a2 * (int)local_14 + param_1 + iVar3) = local_1c0[iVar3];
          } while (sVar1 < DAT_005302a2);
        }
        xcFile_xSeek(((int)local_60[0] - (int)DAT_005302a2) + -0x48,1);
        local_14 = local_14 + 1;
      } while (local_14 < local_18);
    }
    xcFile_xClose();
  }
  sVar1 = 0;
  if (0 < DAT_005302a2) {
    do {
      iVar3 = (int)sVar1;
      if ((&DAT_00530348)[iVar3 * 0xde] == '\0') {
        *(undefined1 *)((local_12 + -1) * (int)DAT_005302a2 + param_1 + iVar3) = 0xff;
      }
      else {
        *(undefined1 *)((local_12 + -1) * (int)DAT_005302a2 + param_1 + iVar3) =
             (&DAT_00530349)[iVar3 * 0xde];
      }
      sVar1 = sVar1 + 1;
    } while (sVar1 < DAT_005302a2);
  }
  local_8 = 0xffffffff;
  compiler_unwind_getCityHistory_xcFile_dtor_state0();
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 00493532 | compiler_unwind_getCityHistory_xcFile_dtor_state0 | decompiled */
void compiler_unwind_getCityHistory_xcFile_dtor_state0(void)

{
  xcFile_dtor();
  return;
}

/* 00493540 | getNumCitiesHistory | decompiled */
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
  puStack_c = &LAB_00493679;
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
  iVar1 = xcFile_xOpen_char_Ptr_short_long(s_HISTORY_DAT_004f6514,1,0);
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
    *(int *)(param_1 + -0x20 + (iVar1 + local_12 * 8) * 4) = (int)(short)(&DAT_0052ef98)[iVar1];
  } while (sVar2 < 8);
  local_8 = 0xffffffff;
  compiler_unwind_getNumCitiesHistory_xcFile_dtor_state0();
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 00493683 | compiler_unwind_getNumCitiesHistory_xcFile_dtor_state0 | decompiled */
void compiler_unwind_getNumCitiesHistory_xcFile_dtor_state0(void)

{
  xcFile_dtor();
  return;
}

/* 00493690 | getWinHistory | decompiled */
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
  puStack_c = &LAB_004937c9;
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
  iVar1 = xcFile_xOpen_char_Ptr_short_long(s_HISTORY_DAT_004f6514,1,0);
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
    *(int *)(param_1 + -0x20 + (iVar1 + local_12 * 8) * 4) = (int)(short)(&DAT_0055c840)[iVar1];
  } while (sVar2 < 8);
  local_8 = 0xffffffff;
  compiler_unwind_getWinHistory_xcFile_dtor_state0();
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004937d3 | compiler_unwind_getWinHistory_xcFile_dtor_state0 | decompiled */
void compiler_unwind_getWinHistory_xcFile_dtor_state0(void)

{
  xcFile_dtor();
  return;
}

/* 004937e0 | getEventHistory | decompiled */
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
  puStack_c = &LAB_00493a45;
  *unaff_FS_OFFSET = &local_10;
  sVar6 = 0;
  sVar2 = cTurn_GetCurrentTurn();
  local_12 = 0;
  xcFile_ctor_void();
  local_8 = 0;
  iVar3 = xcFile_xOpen_char_Ptr_short_long(s_HISTORY_DAT_004f6514,1,0);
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
        if (0 < (short)(&DAT_005698e8)[((int)sVar8 + sVar2 * 2) * 0xe]) {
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
      iVar3 = xcFile_xOpen_char_Ptr_short_long(s_HISTORY_DAT_004f6514,1,0);
      if (iVar3 != 0) {
        sVar2 = 0;
        if (0 < (int)local_18) {
          do {
            xcFile_xRead(local_68,0x48);
            psVar4[2] = sVar2;
            sVar2 = sVar2 + 1;
            psVar4[1] = local_24;
            *psVar4 = local_24 * 0x1c + 6;
            xcFile_xSeek((int)DAT_005302a2,1);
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
            if (0 < (short)(&DAT_005698e8)[(sVar2 + local_20) * 0xe]) {
              psVar7 = &DAT_005698e8 + (sVar2 + local_20) * 0xe;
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
        goto LAB_004938f8;
      }
      xFreeMem(local_1c);
    }
  }
  local_8 = 0xffffffff;
  compiler_unwind_getEventHistory_xcFile_dtor_state0();
  local_1c = (short *)0x0;
LAB_004938f8:
  *unaff_FS_OFFSET = local_10;
  return local_1c;
}

/* 00493a4f | compiler_unwind_getEventHistory_xcFile_dtor_state0 | decompiled */
void compiler_unwind_getEventHistory_xcFile_dtor_state0(void)

{
  xcFile_dtor();
  return;
}

/* 00493a60 | openSync | decompiled */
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

/* 00493ab0 | syncEvent | decompiled */
uint syncEvent(short *param_1)

{
  uint uVar1;
  
  if (*param_1 == 10) {
    if (1 < DAT_004f6530) {
      DAT_004f6530 = 0;
      DAT_004f6520 = (short)((DAT_004f6520 + 1) % 0x18);
      xMarkIcon(1);
      xMarkIcon(2);
      uVar1 = xcDisplay_xRefresh();
      return uVar1 & 0xffff0000;
    }
    DAT_004f6530 = DAT_004f6530 + 1;
  }
  return (uint)param_1 & 0xffff0000;
}

/* 00493b20 | syncLegal | decompiled */
void syncLegal(void)

{
  xcDisplay_xRefresh();
  return;
}

/* 00493b30 | syncCursor | decompiled */
void syncCursor(undefined4 param_1,undefined4 param_2)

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

/* 00493c40 | syncPrePost | decompiled */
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

/* 00493c80 | syncDraw | decompiled */
void syncDraw(int param_1,undefined4 param_2,undefined4 param_3)

{
  if ((0 < param_1) && (param_1 < 3)) {
    xBlitScr(0x3d,(int)(short)((DAT_004f6520 % 6) * 0x32),(int)(short)((DAT_004f6520 / 6) * 0x32),
             0x32,0x32,param_2,param_3);
  }
  return;
}

/* 00493ce0 | draw_sync | decompiled */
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
      if ((((&DAT_0052efa9)[iVar1 * 0x1f8] == '\0') || ((&DAT_0052efa8)[iVar1 * 0x1f8] == '\0')) ||
         ((&DAT_0052f08a)[iVar1 * 0xfc] != -1)) {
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
    if ((((&DAT_0052efa9)[iVar1 * 0x1f8] == '\0') || ((&DAT_0052efa8)[iVar1 * 0x1f8] == '\0')) ||
       (((&DAT_0052f08a)[iVar1 * 0xfc] != -1 ||
        (*(char *)((int)&DAT_004f6528 + (uint)(byte)(&DAT_0052efab)[iVar1 * 0x1f8]) == '\0')))) {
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

/* 00493da0 | msgTurnSync | decompiled */
void msgTurnSync(short param_1)

{
  bool bVar1;
  short sVar2;
  int iVar3;
  ushort uVar4;
  
  bVar1 = true;
  if (-1 < param_1) {
    *(undefined1 *)((int)&DAT_004f6528 + (int)param_1) = 1;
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
          if ((((&DAT_0052efa8)[iVar3] != '\0') && ((byte)(&DAT_0052efab)[iVar3] == uVar4)) &&
             ((&DAT_0052f08a)[sVar2 * 0xfc] == -1)) break;
          sVar2 = sVar2 + 1;
        } while (sVar2 < 8);
        if (((sVar2 < 8) && (*(char *)((int)&DAT_004f6528 + (int)(short)uVar4) == '\0')) &&
           ((&DAT_0052efa9)[sVar2 * 0x1f8] != '\0')) {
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

/* 00493e90 | msgTurnSyncDone | decompiled */
void msgTurnSyncDone(void)

{
  undefined4 uVar1;
  
  DAT_004f6528 = 0;
  DAT_004f652c = 0;
  uVar1 = calculateSyncdatCrc();
  uVar1 = xCommMyNumber(uVar1,0);
  ccSyncdatCrc(uVar1);
  return;
}

/* 00493ec0 | msgTurnSyncDropout | decompiled */
void msgTurnSyncDropout(short param_1)

{
  int iVar1;
  
  for (; param_1 < 7; param_1 = param_1 + 1) {
    *(undefined1 *)((int)&DAT_004f6528 + (int)param_1) =
         *(undefined1 *)((int)&DAT_004f6528 + param_1 + 1);
  }
  *(undefined1 *)((int)&DAT_004f6528 + (int)param_1) = 0;
  iVar1 = xcDisplay_xGetCurrentView();
  if (iVar1 == 0xf) {
    draw_sync(1);
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
    msgTurnSync(0xffffffff);
  }
  return;
}

/* 00493f30 | openNetchos | decompiled */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void openNetchos(void)

{
  int iVar1;
  short sVar2;
  
  DAT_004f6540 = 1;
  DAT_004f6544 = 1;
  sVar2 = 0;
  _DAT_00569aa8 = 0;
  DAT_00569aac = 0;
  do {
    iVar1 = (int)sVar2;
    if (((&DAT_0052efa9)[iVar1 * 0x1f8] == '\0') || ((&DAT_0052efa8)[iVar1 * 0x1f8] == '\0')) {
      (&DAT_00569ab0)[iVar1] = 4;
    }
    else if ((&DAT_0052f08a)[iVar1 * 0xfc] == -1) {
      (&DAT_00569ab0)[iVar1] = 0;
    }
    else {
      (&DAT_00569ab0)[iVar1] = 3;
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

/* 00494000 | netchosEvent | decompiled */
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
      DAT_004f6540 = 0;
      xcDisplay_xCloseDialog();
      uVar3 = ccLoadChoose(&DAT_00569ab0,&DAT_00569aa8);
      return uVar3 & 0xffff0000;
    case 3:
      DAT_004f6540 = 0;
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
      cVar1 = (&DAT_00569ab0)[sVar5];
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
        if ((&DAT_00569ab0)[sVar5] == '\x01') break;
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

/* 00494200 | netchosLegal | decompiled */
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
    if (((((&DAT_0052efa8)[iVar2 * 0x1f8] == '\0') || ((&DAT_0052efa9)[iVar2 * 0x1f8] == '\0')) ||
        (DAT_004f6544 != '\0')) || ((&DAT_00569ab0)[iVar2] == '\x02')) {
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
    sVar3 = 0;
    sVar4 = 0;
    do {
      iVar2 = sVar4 * 0x1f8;
      if ((((&DAT_0052efa8)[iVar2] != '\0') && ((&DAT_0052efa9)[iVar2] != '\0')) &&
         (((&DAT_00569ab0)[sVar4] == '\x01' || ((&DAT_00569ab0)[sVar4] == '\x02')))) {
        sVar3 = sVar3 + 1;
      }
      sVar4 = sVar4 + 1;
    } while (sVar4 < 8);
    sVar4 = xCommPlayerNumber();
    if (sVar4 <= sVar3) {
      bVar1 = true;
    }
  }
  if ((!bVar1) || (uVar5 = 0, DAT_004f6544 != '\0')) {
    uVar5 = 2;
  }
  xSetButton(2,uVar5);
  sVar3 = xCommMyNumber();
  if ((sVar3 == 0) && (DAT_004f6544 == '\0')) {
    uVar5 = 0;
  }
  else {
    uVar5 = 2;
  }
  xSetButton(3,uVar5);
  xcDisplay_xRefresh();
  return;
}

/* 00494310 | netchosCursor | decompiled */
void netchosCursor(undefined4 param_1,undefined4 param_2)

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

/* 00494420 | netchosPrePost | decompiled */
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

/* 00494460 | netchosDraw | decompiled */
void netchosDraw(void)

{
  return;
}

/* 00494470 | draw_netchos | decompiled */
void draw_netchos(int param_1)

{
  short sVar1;
  int iVar2;
  undefined4 *puVar3;
  
  sVar1 = 0;
  if (param_1 != 0) {
    do {
      iVar2 = (int)sVar1;
      if (((&DAT_0052efa8)[iVar2 * 0x1f8] == '\0') || ((&DAT_0052efa9)[iVar2 * 0x1f8] == '\0')) {
        xSetImageData(iVar2 + 4,0x9f);
        puVar3 = (undefined4 *)xcText_xGet(3,0);
      }
      else {
        puVar3 = &DAT_0052efac + iVar2 * 0x7e;
        xSetImageData(iVar2 + 4,iVar2 + 0x11);
      }
      sVar1 = sVar1 + 1;
      xSetStrv(iVar2 + 0xc,puVar3);
    } while (sVar1 < 8);
  }
  sVar1 = 0;
  do {
    iVar2 = (int)sVar1;
    if (((&DAT_0052efa8)[iVar2 * 0x1f8] == '\0') || ((&DAT_0052efa9)[iVar2 * 0x1f8] == '\0')) {
      puVar3 = &DAT_004f20bc;
      goto LAB_004945cd;
    }
    switch((&DAT_00569ab0)[iVar2]) {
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
      goto switchD_00494527_default;
    }
LAB_004945cd:
    xSetStrv(iVar2 + 0x14,puVar3);
switchD_00494527_default:
    sVar1 = sVar1 + 1;
    if (7 < sVar1) {
      return;
    }
  } while( true );
}

/* 00494600 | msgLoadChooseRequest | decompiled */
void msgLoadChooseRequest(ushort param_1,undefined2 param_2,short param_3)

{
  short sVar1;
  
  sVar1 = xCommMyNumber();
  if (sVar1 == 0) {
    if (param_3 == 1) {
      sVar1 = 0;
      do {
        if ((byte)(&DAT_00569aa8)[sVar1] == param_1) {
          if ((&DAT_00569ab0)[sVar1] == '\x01') {
            return;
          }
          if ((&DAT_00569ab0)[sVar1] == '\x02') {
            return;
          }
        }
        sVar1 = sVar1 + 1;
      } while (sVar1 < 8);
    }
    if (DAT_004f6540 != '\0') {
      ccLoadChooseReply(param_1,param_2,param_3);
    }
  }
  return;
}

/* 00494670 | msgLoadChooseReply | decompiled */
void msgLoadChooseReply(short param_1,short param_2,short param_3)

{
  short sVar1;
  int iVar2;
  
  iVar2 = xcDisplay_xGetCurrentView();
  if (iVar2 == 0x6b) {
    if (param_3 == 0) {
      (&DAT_00569ab0)[param_2] = 0;
      (&DAT_00569aa8)[param_2] = 0;
    }
    else if (param_3 == 1) {
      sVar1 = xCommMyNumber();
      (&DAT_00569aa8)[param_2] = (char)param_1;
      (&DAT_00569ab0)[param_2] = '\x02' - (sVar1 == param_1);
    }
    else if (param_3 == 3) {
      (&DAT_00569ab0)[param_2] = 3;
      (&DAT_00569aa8)[param_2] = 0;
    }
    draw_netchos(0);
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
  }
  return;
}

/* 00494710 | msgLoadChooseDropout | decompiled */
void msgLoadChooseDropout(short param_1)

{
  int iVar1;
  char *_Format;
  char local_50 [80];
  
  iVar1 = xcDisplay_xGetCurrentView();
  if (iVar1 == 0x6b) {
    DAT_004f6538 = 0;
    DAT_004f653c = 0;
    iVar1 = param_1 + 1;
    _Format = (char *)xcText_xGet(0x149,0);
    sprintf(local_50,_Format,iVar1);
    openMessage(local_50,0,0,0,0,0);
    xcDisplay_xCloseDialog();
  }
  return;
}

/* 00494780 | msgLoadChooseCancel | decompiled */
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

/* 004947a0 | msgLoadChoose | decompiled */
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
    if ((&DAT_0052efa8)[iVar4 * 0x1f8] != '\0') {
      if ((&DAT_0052efa9)[iVar2] == '\0') {
        if (((&DAT_0052efa8)[iVar4 * 0x1f8] != '\0') && ((&DAT_0052efa9)[iVar2] == '\0')) {
LAB_0049484d:
          (&DAT_0052f08a)[iVar4 * 0xfc] = 2;
          goto LAB_00494856;
        }
      }
      else {
        switch(*(undefined1 *)(iVar4 + param_1)) {
        case 0:
        case 3:
        case 4:
          if ((&DAT_0052f08a)[iVar4 * 0xfc] == -1) goto LAB_0049484d;
LAB_00494856:
          (&DAT_0052efab)[iVar2] = 0;
          break;
        case 1:
        case 2:
          (&DAT_0052f08a)[iVar4 * 0xfc] = 0xffff;
          (&DAT_0052efab)[iVar2] = *(byte *)(iVar4 + param_2);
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
      DAT_00558bd6 = 0;
      DAT_00530160 = sVar5;
      DAT_00558f98 = sVar5;
      cTurn_NetFix(uVar6);
      cTurn_ReSortTurnOrder(1);
      initDisplay();
      remapAll(0x280 < DAT_004f9138);
      uVar3 = cTurn_GetCurrentPlayer();
      recalcFog(uVar3);
      uVar3 = cTurn_GetCurrentPlayer(0);
      initSeenTurn(uVar3);
      iVar2 = (int)(short)(&DAT_0052f09a)[sVar5 * 0xfc];
      cMapDisplay_Centre(CONCAT22((short)((uint)(iVar2 * 0xde) >> 0x10),
                                  (&DAT_005302a4)[iVar2 * 0x6f]),
                         CONCAT22((short)((uint)(iVar2 * 9) >> 0x10),(&DAT_005302a6)[iVar2 * 0x6f]),
                         0,0);
      openMainscr(1);
      if ((DAT_00534804._3_1_ & 0xf8) != 0) {
        startTheCountdown(DAT_00534804._3_1_ >> 3);
      }
      DAT_005592c5 = 2;
      return;
    }
  } while( true );
}

/* 00494960 | acknowledgeNetworkChoiceSync | decompiled */
void acknowledgeNetworkChoiceSync(short param_1)

{
  bool bVar1;
  short sVar2;
  short sVar3;
  
  if (-1 < param_1) {
    *(undefined1 *)((int)&DAT_004f6538 + (int)param_1) = 1;
  }
  sVar3 = 0;
  sVar2 = xCommPlayerNumber();
  bVar1 = true;
  if (0 < sVar2) {
    do {
      if (*(char *)((int)&DAT_004f6538 + (int)sVar3) == '\0') {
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

/* 004949c0 | finishNetworkChoiceSync | decompiled */
void finishNetworkChoiceSync(void)

{
  DAT_004f6544 = 0;
  DAT_004f6538 = 0;
  DAT_004f653c = 0;
  draw_netchos(1);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  return;
}

/* 004949f0 | openRptwin | decompiled */
void openRptwin(void)

{
  short sVar1;
  
  recalcWinning();
  DAT_004f2874 = 0;
  DAT_00569ac4 = 0;
  DAT_00569ab8 = 1;
  sVar1 = cTurn_GetCurrentTurn();
  DAT_00569ac0 = xAllocMem((int)sVar1 * (int)DAT_005302a2);
  if (DAT_00569ac0 != 0) {
    getCityHistory(DAT_00569ac0);
  }
  DAT_004f2878 = DAT_00569ac0;
  sVar1 = cTurn_GetCurrentTurn();
  DAT_00569abc = xAllocMem((int)sVar1 << 5);
  if (DAT_00569abc != 0) {
    getWinHistory(DAT_00569abc);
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

/* 00494b00 | rptwinEvent | decompiled */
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
      uVar3 = (int)(short)iVar5 - (int)DAT_00569ab8;
      if (uVar3 != 0xffffffff) {
        DAT_00569ab8 = (short)iVar5 + 1;
        cBigStratDisplay_SetMode(0xe,CONCAT22((short)((uint)iVar5 >> 0x10),DAT_00569ab8));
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
          uVar3 = drawHistory(iVar7,iVar4,DAT_00569abc,1,CONCAT22(extraout_var_00,DAT_00569ab8));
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
      DAT_004f2874 = 0;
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
    DAT_004f2874 = 1;
    xMarkIcon(5);
    cBigStratDisplay_ForceMode(0xe,CONCAT22(extraout_var,DAT_00569ab8));
    xMarkIcon(4);
    draw_rptwin(1);
    xcDisplay_xLegalFn();
    uVar3 = xcDisplay_xRefresh();
  }
  return uVar3 & 0xffff0000;
}

/* 00494df0 | rptwinLegal | decompiled */
void rptwinLegal(void)

{
  short sVar1;
  undefined4 uVar2;
  
  xSetButton(8,0);
  sVar1 = cTurn_GetCurrentTurn();
  if ((sVar1 == 1) || (DAT_00569abc == 0)) {
    uVar2 = 2;
  }
  else {
    uVar2 = 0;
  }
  xSetButton(9,uVar2);
  if (DAT_004f2874 == '\0') {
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

/* 00494e60 | rptwinCursor | decompiled */
void rptwinCursor(undefined4 param_1,undefined4 param_2)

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

/* 00494f70 | rptwinPrePost | decompiled */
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
    if (DAT_00569ac4 != '\0') {
      msgNotifyRptwin(0);
    }
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
    return;
  }
  if (DAT_00569abc != 0) {
    xFreeMem(DAT_00569abc);
  }
  if (DAT_00569ac0 != 0) {
    xFreeMem(DAT_00569ac0);
    return;
  }
  return;
}

/* 00494fe0 | rptwinDraw | decompiled */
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
  if (DAT_004f2874 != '\0') {
    drawHistory(param_2,param_3,DAT_00569abc,0,DAT_00569ab8);
    return;
  }
  sVar1 = 0;
  do {
    sVar2 = sVar1 + 1;
    aiStack_20[sVar1] = (int)(short)(&DAT_0055c840)[sVar1];
    sVar1 = sVar2;
  } while (sVar2 < 8);
  drawReport(param_2,param_3,aiStack_20);
  return;
}

/* 00495070 | draw_rptwin | decompiled */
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
  if (DAT_004f2874 != '\0') {
    sVar8 = 0;
    do {
      if (((&DAT_0052efa8)[sVar8 * 0x1f8] != '\0') &&
         (*(int *)(DAT_00569abc + -0x20 + ((int)DAT_00530160 + DAT_00569ab8 * 8) * 4) <
          *(int *)(DAT_00569abc + -0x20 + ((int)sVar8 + DAT_00569ab8 * 8) * 4))) {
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
    iVar2 = (int)DAT_00569ab8;
    pcVar3 = local_14;
    uVar4 = xcText_xGet(0x9f,0);
    xSetStrvf(6,uVar4,iVar2,pcVar3);
    return;
  }
  sVar8 = 0;
  do {
    iVar2 = sVar8 * 0x1f8;
    if ((((&DAT_0052efa9)[iVar2] != '\0') && ((&DAT_0052efa8)[iVar2] != '\0')) &&
       ((short)(&DAT_0055c840)[DAT_00530160] < (short)(&DAT_0055c840)[sVar8])) {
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

/* 004951e0 | msgNotifyRptwin | decompiled */
void msgNotifyRptwin(void)

{
  int iVar1;
  
  DAT_00569ac4 = 1;
  iVar1 = xcDisplay_xGetCurrentView();
  if (iVar1 == 0x43) {
    DAT_00569ac4 = 0;
    recalcWinning();
    if (DAT_00569ac0 != 0) {
      getCityHistory(DAT_00569ac0);
    }
    if (DAT_00569abc != 0) {
      getWinHistory(DAT_00569abc);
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

/* 00495270 | doComputerTurn | decompiled */
void doComputerTurn(void)

{
  undefined2 uVar1;
  undefined2 uVar2;
  char cVar3;
  short sVar4;
  
  DAT_004f7d8c = 0;
  if (DAT_00558bd5 != '\0') {
    if ((char)DAT_004f4418 == '\0') {
      DAT_00530160 = cTurn_GetCurrentPlayer();
      openEOG();
      return;
    }
    if ((DAT_00558bd5 != '\0') && ((char)DAT_004f4418 != '\0')) {
      DAT_004f7d8c = 0;
      return;
    }
  }
  xFlushEvents();
  xcDisplay_xCloseAllDialogs();
  cVar3 = DAT_00558bd0;
  uVar2 = DAT_004f4d1c;
  uVar1 = DAT_004f4d18;
  if ((DAT_0055d164._2_1_ != '\0') && (DAT_00558bd0 == '\0')) {
    if ((DAT_0055d160 & 0xc0) == 0x40) {
      DAT_004f4d18 = 0x30;
      DAT_004f4d1c = 1;
    }
    else {
      DAT_004f4d18 = 0x18;
      DAT_004f4d1c = 2;
    }
  }
  cTurn_SetLock(1);
  continuePlayerSetup(0);
  sVar4 = cTurn_GetCurrentTurn((int)DAT_00530160);
  debugMsg_(9,s_doComputerTurn______TURN__d_PLAY_004f6570,(int)sVar4);
  sVar4 = xCommMyNumber();
  if (sVar4 == 0) {
    sVar4 = xCommPlayerNumber();
    if (1 < sVar4) {
      ccSyncAI();
      while (DAT_004f6558 != '\0') {
        xcSage_xOneLoop(0);
      }
      DAT_004f6558 = '\x01';
    }
    doAI(0);
    xcTimer_xWait(1,0,0);
    ccDoneAI();
    xcTimer_xWait(1,0,0);
    sVar4 = xCommPlayerNumber();
    if (sVar4 < 2) {
      DAT_004f4d18 = uVar1;
      DAT_004f4d1c = uVar2;
      DAT_00558bd0 = cVar3;
      return;
    }
    ccSyncAI2();
    while (DAT_004f6568 != '\0') {
      xcSage_xOneLoop(0);
    }
  }
  else {
    DAT_004f6548 = '\x01';
    DAT_004f656c = '\0';
    sVar4 = xCommPlayerNumber();
    if (1 < sVar4) {
      ccSyncAI();
      while (DAT_004f6558 != '\0') {
        xcSage_xOneLoop(0);
      }
      DAT_004f6558 = '\x01';
    }
    while (DAT_004f6548 != '\0') {
      xcSage_xOneLoop((int)DAT_004f656c);
    }
    sVar4 = xCommPlayerNumber();
    if (sVar4 < 2) {
      DAT_004f4d18 = uVar1;
      DAT_004f4d1c = uVar2;
      DAT_00558bd0 = cVar3;
      return;
    }
    ccSyncAI2();
    while (DAT_004f6568 != '\0') {
      xcSage_xOneLoop((int)DAT_004f656c);
    }
  }
  DAT_00558bd0 = cVar3;
  DAT_004f6568 = 1;
  DAT_004f4d1c = uVar2;
  DAT_004f4d18 = uVar1;
  return;
}

/* 004954d0 | msgDoneAI | decompiled */
void msgDoneAI(void)

{
  DAT_004f6548 = 0;
  return;
}

/* 004954e0 | msgDoneAI2 | decompiled */
void msgDoneAI2(void)

{
  DAT_004f654c = 0;
  return;
}

/* 004954f0 | msgSyncAI | decompiled */
void msgSyncAI(short param_1)

{
  short sVar1;
  int iVar2;
  short sVar3;
  
  if (-1 < param_1) {
    (&DAT_004f6550)[param_1] = 1;
  }
  sVar3 = 0;
  sVar1 = xCommPlayerNumber();
  if (0 < sVar1) {
    do {
      if ((&DAT_004f6550)[sVar3] == '\0') {
        return;
      }
      sVar3 = sVar3 + 1;
      sVar1 = xCommPlayerNumber();
    } while (sVar3 < sVar1);
  }
  sVar3 = 0;
  DAT_004f6558 = 0;
  sVar1 = xCommPlayerNumber();
  if (0 < sVar1) {
    do {
      iVar2 = (int)sVar3;
      sVar3 = sVar3 + 1;
      (&DAT_004f6550)[iVar2] = 0;
      sVar1 = xCommPlayerNumber();
    } while (sVar3 < sVar1);
  }
  return;
}

/* 00495560 | msgSyncAI2 | decompiled */
void msgSyncAI2(short param_1)

{
  short sVar1;
  int iVar2;
  short sVar3;
  
  if (-1 < param_1) {
    (&DAT_004f6560)[param_1] = 1;
  }
  sVar3 = 0;
  sVar1 = xCommPlayerNumber();
  if (0 < sVar1) {
    do {
      if ((&DAT_004f6560)[sVar3] == '\0') {
        return;
      }
      sVar3 = sVar3 + 1;
      sVar1 = xCommPlayerNumber();
    } while (sVar3 < sVar1);
  }
  sVar3 = 0;
  DAT_004f6568 = 0;
  sVar1 = xCommPlayerNumber();
  if (0 < sVar1) {
    do {
      iVar2 = (int)sVar3;
      sVar3 = sVar3 + 1;
      (&DAT_004f6560)[iVar2] = 0;
      sVar1 = xCommPlayerNumber();
    } while (sVar3 < sVar1);
  }
  return;
}

/* 004955d0 | msgSyncAIDropout | decompiled */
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
      (&DAT_004f6550)[sVar2] = (&DAT_004f6551)[sVar2];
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
      (&DAT_004f6560)[param_1] = (&DAT_004f6561)[param_1];
      sVar2 = xCommPlayerNumber();
      param_1 = sVar1;
    } while (sVar1 < sVar2);
  }
  msgSyncAI2(0xffffffff);
  return;
}

/* 00495650 | compModifyInitialHateIndex | decompiled */
void compModifyInitialHateIndex(void)

{
  return;
}

/* 00495660 | compDoNewHeroLevel | decompiled */
void compDoNewHeroLevel(undefined2 *param_1)

{
  undefined2 extraout_var;
  
  ccHeroLevel(*param_1,param_1[3],param_1[4]);
  compSpendAbilityPoints(CONCAT22(extraout_var,*param_1));
  return;
}

/* 00495690 | compDoneSucessfulQuest | decompiled */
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
  local_c = *(undefined4 *)(&DAT_00557240 + iVar2);
  local_8 = *(undefined4 *)(&DAT_00557244 + iVar2);
  local_4 = (undefined2)*(undefined4 *)(&DAT_00557248 + iVar2);
  uStack_2 = (undefined2)((uint)*(undefined4 *)(&DAT_00557248 + iVar2) >> 0x10);
  local_10._2_2_ = (undefined2)((uint)*(undefined4 *)(&DAT_0055723c + iVar2) >> 0x10);
  uVar3 = CONCAT22((short)((uint)local_c >> 0x10),local_10._2_2_);
  local_10 = *(undefined4 *)(&DAT_0055723c + iVar2);
  cVar1 = getPossibleReward(uVar3,CONCAT22(unaff_retaddr,uStack_2),&local_10,0,0);
  if (cVar1 != '\0') {
    ccQuestReward(uVar3,&local_10);
  }
  return;
}

/* 004956f0 | compHandleBribe | decompiled */
void compHandleBribe(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  recordDiplomaticIncidence(2,param_1,param_2,param_3);
  return;
}

/* 00495710 | compSpendAbilityPoints | decompiled */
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
  int iVar9;
  short sVar10;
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
  iVar9 = (short)(((&DAT_005482da)[(short)param_1 * 0xe] & 0x3f00) >> 8) * 0xb8;
  sVar11 = *(short *)(&DAT_0054f0de + iVar9);
  iVar1 = ((uint)((byte)(&DAT_0054f02a)[iVar9] >> 6) +
          (short)(((&DAT_005482d6)[(short)param_1 * 0xe] & 0x1e0) >> 5) * 4) * 0x564;
  while( true ) {
    if ((sVar11 < 1) || (99 < local_ea)) {
      return;
    }
    sVar12 = 0;
    sVar11 = 0;
    do {
      iVar8 = sVar12 * 0x10;
      puVar2 = (undefined4 *)(&DAT_0053da44 + iVar8 + iVar1);
      cVar6 = isLegalHeroAbility(param_1,puVar2,
                                 CONCAT22((short)((uint)iVar8 >> 0x10),
                                          *(undefined2 *)(&DAT_0053dae4 + sVar12 * 2 + iVar1)));
      if (cVar6 != '\0') {
        iVar8 = (int)sVar11;
        sVar11 = sVar11 + 1;
        asStack_c8[iVar8] = sVar12;
        uVar4 = puVar2[1];
        local_a0[iVar8 * 4] = *puVar2;
        uVar5 = puVar2[2];
        local_a0[iVar8 * 4 + 1] = uVar4;
        uVar4 = puVar2[3];
        local_a0[iVar8 * 4 + 2] = uVar5;
        local_a0[iVar8 * 4 + 3] = uVar4;
        uVar3 = *(undefined2 *)(&DAT_0053dae4 + sVar12 * 2 + iVar1);
        auStack_b4[iVar8] = uVar3;
        sVar7 = evaluateAbility(param_1,puVar2,CONCAT22((short)((uint)uVar5 >> 0x10),uVar3));
        asStack_dc[iVar8] = sVar7;
      }
      sVar12 = sVar12 + 1;
    } while (sVar12 < 10);
    sVar12 = 0;
    if (sVar11 < 1) break;
    sVar10 = 0;
    sVar7 = 0;
    do {
      if (sVar7 < asStack_dc[sVar12]) {
        sVar7 = asStack_dc[sVar12];
        sVar10 = sVar12;
      }
      sVar12 = sVar12 + 1;
    } while (sVar12 < sVar11);
    ccBuyHeroAbility(param_1,*(undefined4 *)(asStack_c8 + sVar10));
    sVar11 = *(short *)(&DAT_0054f0de + iVar9);
    local_ea = local_ea + 1;
  }
  return;
}

/* 004958b0 | compHeroCastSpell | decompiled */
undefined4 compHeroCastSpell(short param_1)

{
  short *psVar1;
  ushort uVar2;
  short sVar3;
  bool bVar4;
  char cVar5;
  short sVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  short sVar10;
  short sVar11;
  short sVar12;
  char *pcVar13;
  char *pcVar14;
  short asStackY_1014c [32748];
  short local_154;
  short local_152;
  int local_14c [5];
  char local_138 [100];
  uint local_d4 [36];
  short local_44;
  undefined1 local_42 [66];
  
  local_152 = 0;
  uVar2 = (&DAT_005482da)[param_1 * 0xe];
  if ((DAT_0053480b & 0x80) == 0) {
    return 0;
  }
  if (((byte)(&DAT_005482d6)[param_1 * 0xe] & 0x1f) != 0x10) {
    return 0;
  }
  local_14c[0] = (int)(short)(((&DAT_005482d6)[param_1 * 0xe] & 0x1e0) >> 5);
  iVar7 = local_14c[0] * 0x1f8;
  if ((&DAT_0052f08a)[local_14c[0] * 0xfc] == 0) {
    return 0;
  }
  sVar10 = 0;
  do {
    iVar8 = sVar10 * 0x10 + (short)((uVar2 & 0x3f00) >> 8) * 0xb8;
    if (*(short *)(&DAT_0054f03e + iVar8) == 0x14) {
      local_d4[0] = 0xffffffff;
      pcVar13 = &DAT_0054f044 + iVar8;
      do {
        pcVar14 = pcVar13;
        if (local_d4[0] == 0) break;
        local_d4[0] = local_d4[0] - 1;
        pcVar14 = pcVar13 + 1;
        cVar5 = *pcVar13;
        pcVar13 = pcVar14;
      } while (cVar5 != '\0');
      local_d4[0] = ~local_d4[0];
      pcVar13 = pcVar14 + -local_d4[0];
      pcVar14 = local_138 + local_152 * 10;
      for (uVar9 = local_d4[0] >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
        *(undefined4 *)pcVar14 = *(undefined4 *)pcVar13;
        pcVar13 = pcVar13 + 4;
        pcVar14 = pcVar14 + 4;
      }
      for (uVar9 = local_d4[0] & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
        *pcVar14 = *pcVar13;
        pcVar13 = pcVar13 + 1;
        pcVar14 = pcVar14 + 1;
      }
      local_152 = local_152 + 1;
    }
    sVar10 = sVar10 + 1;
  } while (sVar10 < 10);
  if (local_152 < 0) {
    return 0;
  }
  recalcMana();
  uVar9 = (int)(short)(&DAT_0055d170)[local_14c[0]] - (int)(short)(&DAT_0052ef88)[local_14c[0]];
  if (0x7fffffff < uVar9) {
    return 0;
  }
  if ((int)uVar9 < 2) {
    if (*(short *)(&DAT_0052f088 + iVar7) < 6) {
      return 0;
    }
    if ((int)uVar9 < 2) {
      if (5 < *(short *)(&DAT_0052f088 + iVar7)) {
        sVar10 = *(short *)(&DAT_0052f088 + iVar7) / 2;
        goto LAB_00495a55;
      }
    }
  }
  sVar10 = (&DAT_0055d170)[local_14c[0]] - (&DAT_0052ef88)[local_14c[0]];
LAB_00495a55:
  local_154 = 0;
  if (0 < local_152) {
    do {
      bVar4 = false;
      sVar12 = 0;
      iVar7 = (int)local_154;
      *(undefined2 *)((int)local_14c + iVar7 * 2) = 0;
      do {
        iVar8 = sVar12 * 0x56;
        if (((*(char *)((int)&DAT_005574a8 + iVar8) != '\0') &&
            (*(short *)((int)&DAT_005574a8 + iVar8 + 2) == param_1)) &&
           (iVar8 = _stricmp(&DAT_005574ae + iVar8,local_138 + iVar7 * 10), iVar8 == 0)) {
          bVar4 = true;
          break;
        }
        sVar12 = sVar12 + 1;
      } while (sVar12 < 0x28);
      if (((!bVar4) && (cVar5 = getSpell(local_138 + iVar7 * 10,local_d4), cVar5 != '\0')) &&
         (local_44 <= sVar10)) {
        sVar12 = 0;
        do {
          iVar8 = (int)sVar12;
          sVar12 = sVar12 + 1;
          sVar6 = evaluateAbility(param_1,local_42 + iVar8 * 0x10,1);
          psVar1 = (short *)((int)local_14c + iVar7 * 2);
          *psVar1 = *psVar1 + sVar6;
        } while (sVar12 < 4);
      }
      local_154 = local_154 + 1;
    } while (local_154 < local_152);
  }
  sVar12 = -1;
  sVar11 = 0;
  sVar10 = 0;
  sVar6 = -1;
  if (0 < local_152) {
    do {
      sVar3 = *(short *)((int)local_14c + sVar11 * 2);
      sVar12 = sVar6;
      if (sVar10 < sVar3) {
        sVar10 = sVar3;
        sVar12 = sVar11;
      }
      sVar11 = sVar11 + 1;
      sVar6 = sVar12;
    } while (sVar11 < local_152);
  }
  if (-1 < sVar12) {
    cVar5 = getSpell(local_138 + sVar12 * 10,local_d4);
    if (cVar5 == '\0') {
      return 0;
    }
    ccCastSpell(param_1,local_d4);
    return 1;
  }
  return 0;
}

/* 00495bd0 | compCheckHeroCastSpell | decompiled */
undefined1 compCheckHeroCastSpell(short param_1)

{
  char cVar1;
  undefined1 uVar2;
  short sVar4;
  undefined1 uVar3;
  
  sVar4 = 1;
  uVar3 = 0;
  uVar2 = 0;
  if (1 < DAT_005482c8) {
    do {
      uVar2 = uVar3;
      if ((((((&DAT_005482da)[sVar4 * 0xe] & 0x4000) != 0) &&
           (((byte)(&DAT_005482d6)[sVar4 * 0xe] & 0x1f) == 0x10)) &&
          ((uint)(((&DAT_005482d6)[sVar4 * 0xe] & 0x1e0) >> 5) == (int)param_1)) &&
         (cVar1 = compHeroCastSpell(sVar4), cVar1 != '\0')) {
        uVar2 = 1;
      }
      sVar4 = sVar4 + 1;
      uVar3 = uVar2;
    } while (sVar4 < DAT_005482c8);
  }
  return uVar2;
}

/* 00495c50 | msgSetPercent | decompiled */
void msgSetPercent(ushort param_1,short param_2,short param_3)

{
  uint uVar1;
  undefined4 uVar2;
  
  timeUpdateMainscr(0);
  if ((short)param_1 < 1) {
    uVar2 = 1;
  }
  else {
    if ((short)param_1 < 99) goto LAB_00495c79;
    uVar2 = 0;
  }
  setTurnPercentage(uVar2);
LAB_00495c79:
  uVar1 = (uint)param_1;
  if (param_2 != 0) {
    uVar1 = (int)(short)param_1 + (int)DAT_004f7d8c;
    if ((int)param_3 <= (int)(short)param_1 + (int)DAT_004f7d8c) {
      uVar1 = (int)param_3;
    }
  }
  DAT_004f7d8c = (short)uVar1;
  if (0x62 < DAT_004f7d8c) {
    DAT_004f7d8c = 99;
  }
  if (DAT_004f7d8c < 1) {
    DAT_004f7d8c = 0;
  }
  return;
}

/* 00495cc0 | resetTurnPercentage | decompiled */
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
  if (1 < DAT_005482c8) {
    do {
      if ((((&DAT_005482da)[sVar1 * 0xe] & 0x4000) != 0) &&
         (((&DAT_005482d6)[sVar1 * 0xe] & 0x1e0) < 0x100)) {
        asStack_10[((&DAT_005482d6)[sVar1 * 0xe] & 0x1e0) >> 5] =
             asStack_10[((&DAT_005482d6)[sVar1 * 0xe] & 0x1e0) >> 5] + 1;
      }
      sVar1 = sVar1 + 1;
    } while (sVar1 < DAT_005482c8);
  }
  if ((DAT_00534804._2_1_ & 0x10) != 0) {
    sVar2 = 300;
  }
  sVar1 = 0;
  do {
    sVar3 = sVar1 + 1;
    (&DAT_00569ad0)[sVar1] = asStack_10[sVar1] * 10 + sVar2;
    sVar1 = sVar3;
  } while (sVar3 < 8);
  DAT_00569acc = 200;
  DAT_00569ac8 = 0;
  return;
}

/* 00495d80 | setTurnPercentage | decompiled */
void setTurnPercentage(char param_1)

{
  if (param_1 != '\0') {
    DAT_00569acc = (&DAT_00569ad0)[DAT_00530160] + 0x19;
    if (DAT_00569acc < 1) {
      DAT_00569acc = 1;
    }
    DAT_00569ac8 = 0;
    DAT_004f7d90 = DAT_00530160;
    return;
  }
  (&DAT_00569ad0)[DAT_00530160] = (short)(((int)DAT_00569acc + DAT_00569ac8 * 2) / 3);
  return;
}

/* 00495df0 | getTurnPercentage | decompiled */
undefined4 getTurnPercentage(void)

{
  int iVar1;
  short sVar2;
  int iVar3;
  
  DAT_00569ac8 = DAT_00569ac8 + 1;
  if (DAT_00569ac8 % 10 == 0) {
    timeUpdateMainscr(0);
  }
  iVar1 = (DAT_00569ac8 * 100) / (int)DAT_00569acc;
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

/* 00495e50 | openKick | decompiled */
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

/* 00495ea0 | kickEvent | decompiled */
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

/* 00495fb0 | kickLegal | decompiled */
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

/* 00496020 | kickCursor | decompiled */
void kickCursor(undefined4 param_1,undefined4 param_2)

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

/* 00496130 | kickPrePost | decompiled */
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

/* 00496170 | kickDraw | decompiled */
void kickDraw(void)

{
  return;
}

/* 00496180 | draw_kick | decompiled */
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
      xSetStrv(iVar2 + 3,(int)&DAT_00568488 + iVar2 * 0x29);
      sVar1 = xCommPlayerNumber();
    } while (sVar3 < sVar1);
  }
  return;
}

/* 004961c0 | determineCityStatus | decompiled */
void determineCityStatus(short param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  short sVar4;
  
  if (DAT_005302a2 != 0) {
    uVar2 = (uint)DAT_004f3e74;
    sVar4 = DAT_005302a2;
    do {
      sVar4 = sVar4 + -1;
      iVar3 = (int)sVar4;
      if ((byte)(&DAT_00530349)[iVar3 * 0xde] == uVar2) {
        iVar1 = iVar3 + uVar2 * 0x49a;
        if ((&DAT_0055a626)[uVar2 * 0x49a + iVar3] == '\0') {
          (&DAT_0055a766)[iVar1] = 0;
          (&DAT_0055a626)[uVar2 * 0x49a + iVar3] = '\x01';
        }
        else if (param_1 != 0) {
          (&DAT_0055a766)[iVar1] = (&DAT_0055a766)[iVar1] + '\x01';
        }
      }
      else {
        iVar1 = uVar2 * 0x49a;
        if ((&DAT_0055a626)[iVar1 + iVar3] != '\0') {
          (&DAT_0055a374)[iVar1] = (&DAT_0055a374)[iVar1] + '\x01';
        }
        (&DAT_0055a626)[iVar3 + iVar1] = 0;
        (&DAT_0055a766)[iVar3 + iVar1] = 0;
      }
    } while (sVar4 != 0);
  }
  return;
}

/* 00496270 | printCityStatus | decompiled */
void printCityStatus(void)

{
  int iVar1;
  byte bVar2;
  undefined2 uVar4;
  undefined4 uVar3;
  short sVar5;
  uint uVar6;
  short sVar7;
  short sVar8;
  int iVar9;
  short sVar10;
  short local_6;
  uint local_4;
  
  DAT_00569ae0 = 1;
  sVar8 = 0;
  clearPrintMatrix();
  determineCityStatus(0);
  sVar7 = 0;
  sVar5 = 0;
  local_6 = 0;
  if (DAT_005302a2 != 0) {
    sVar10 = DAT_005302a2;
    do {
      sVar10 = sVar10 + -1;
      if ((uint)(byte)(&DAT_00530349)[sVar10 * 0xde] == (int)DAT_004f3e74) {
        bVar2 = (&DAT_0055a626)[DAT_004f3e74 * 0x49a + (int)sVar10];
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
  sprintf(&DAT_0055d1d8,s_Attack__d__Neutral__d__Search__d_004f66bc,(int)sVar5,(int)local_6,
          (int)sVar7,(int)sVar8);
  sVar7 = DAT_00569ae0;
  DAT_00569ae0 = DAT_00569ae0 + 1;
  setupPrintMatrix(sVar7,&DAT_0055d1d8);
  local_6 = 0;
  sVar7 = DAT_005302a2;
joined_r0x00496386:
  do {
    do {
      do {
        while (sVar7 == 0) {
          local_6 = local_6 + 1;
          sVar7 = DAT_005302a2;
          if (1 < local_6) {
            return;
          }
        }
        sVar7 = sVar7 + -1;
        iVar9 = (int)sVar7;
        uVar6 = (uint)DAT_004f3e74;
      } while ((byte)(&DAT_00530349)[iVar9 * 0xde] != uVar6);
      iVar1 = iVar9 + uVar6 * 0x49a;
      bVar2 = (&DAT_0055a626)[uVar6 * 0x49a + iVar9];
    } while (0xf < bVar2);
    if ((bVar2 < 0xb) || (0xe < bVar2)) goto LAB_00496467;
  } while (local_6 != 0);
  uVar6 = (uint)(byte)(&DAT_0055a6c6)[iVar1];
  local_4 = (uint)(byte)(&DAT_0055a716)[iVar1];
  iVar9 = sprintf(&DAT_0055d1d8,s___STATUS____d_city__s____s____>___004f667c,iVar9,
                  &DAT_005302a8 + iVar9 * 0xde,(&PTR_DAT_004f6620)[(ushort)bVar2],uVar6,
                  &DAT_005302a8 + uVar6 * 0xde,(uint)(byte)(&DAT_00530349)[uVar6 * 0xde],
                  (int)(short)(&DAT_005302a4)[uVar6 * 0x6f],
                  (int)(short)(&DAT_005302a6)[uVar6 * 0x6f],local_4);
  uVar4 = (undefined2)((uint)iVar9 >> 0x10);
  goto LAB_00496495;
LAB_00496467:
  if (local_6 != 0) {
    iVar9 = sprintf(&DAT_0055d1d8,s___STATUS____d_city__s____s___004f665c,iVar9,
                    &DAT_005302a8 + iVar9 * 0xde,(&PTR_DAT_004f6620)[(ushort)bVar2]);
    uVar4 = (undefined2)((uint)iVar9 >> 0x10);
LAB_00496495:
    uVar3 = CONCAT22(uVar4,DAT_00569ae0);
    DAT_00569ae0 = DAT_00569ae0 + 1;
    setupPrintMatrix(uVar3,&DAT_0055d1d8);
  }
  goto joined_r0x00496386;
}

/* 004964e0 | amIAtWarWith | decompiled */
bool amIAtWarWith(ushort param_1)

{
  if (DAT_004f3e74 == param_1) {
    return false;
  }
  if ((((DAT_005592ca == 4) && (-1 < DAT_0055a35a)) &&
      ((&DAT_00530348)[DAT_0055a35a * 0xde] != '\0')) && (1 < DAT_0055a356)) {
    return (byte)(&DAT_00530349)[DAT_0055a35a * 0xde] == param_1;
  }
  if (param_1 == 8) {
    return true;
  }
  return (&DAT_005572c4)[(short)DAT_004f3e74 * 0x38 + (int)(short)param_1] == '\x02';
}

/* 00496580 | amIAnAttackedCity | decompiled */
undefined4 amIAnAttackedCity(ushort param_1)

{
  int iVar1;
  short sVar2;
  short sVar3;
  
  sVar2 = DAT_005302a2;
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
  } while ((((&DAT_00530348)[iVar1 * 0xde] == '\0') ||
           ((&DAT_0055a626)[DAT_004f3e74 * 0x49a + iVar1] != '\v')) ||
          ((byte)(&DAT_0055a6c6)[iVar1 + DAT_004f3e74 * 0x49a] != param_1));
  return 1;
}

/* 00496610 | isSideMoving | decompiled */
undefined4 isSideMoving(short param_1)

{
  return CONCAT31((int3)(char)((ushort)param_1 >> 8),
                  *(undefined1 *)((int)&DAT_004f66f0 + (int)param_1));
}

/* 00496620 | getEnemyArmySquare | decompiled */
void getEnemyArmySquare(short param_1,undefined2 *param_2,undefined2 *param_3)

{
  *param_2 = *(undefined2 *)(&DAT_00569af8 + param_1 * 2);
  *param_3 = *(undefined2 *)(&DAT_00569b08 + param_1 * 2);
  return;
}

/* 00496650 | msgMoveDropout | decompiled */
void msgMoveDropout(short param_1)

{
  if ((param_1 == 0) && (DAT_004f66ec == '\0')) {
    DAT_004f66ec = '\x01';
    DAT_00569aec = 0xffff;
    *(undefined1 *)((int)&DAT_004f66f0 + (int)DAT_00530160) = 0;
  }
  return;
}

/* 00496680 | findMovePath | decompiled */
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
  iVar5 = (short)(&DAT_005658c0)[(short)param_1 * 0x278] * 0x1c;
  sVar9 = *(short *)(&DAT_005482ca + iVar5);
  sVar7 = *(short *)(&DAT_005482cc + iVar5);
  sVar2 = doMoveXY(param_1 & 0xff,sVar9,sVar7,
                   CONCAT22((short)((uint)iVar5 >> 0x10),
                            *(undefined2 *)
                             (&DAT_005482ce + (short)(&DAT_005658c0)[(short)param_1 * 0x278] * 7)),
                   CONCAT22(uVar3,*(undefined2 *)((int)&DAT_005482ce + iVar5 + 2)),
                   CONCAT22(uVar3,*(undefined2 *)(&DAT_005658da + iVar4)),
                   CONCAT22(uVar3,*(undefined2 *)(&DAT_005658dc + iVar4)));
  if (sVar2 == 0) {
    return 0;
  }
  iVar5 = getMovePath(param_1 & 0xff);
  do {
    iVar6 = (int)sVar8;
    if (*(char *)(iVar6 + iVar5) == -1) break;
    sVar8 = sVar8 + 1;
    iVar1 = (uint)*(byte *)(iVar6 + iVar5) * 2;
    sVar9 = sVar9 + *(short *)(&DAT_004f6708 + iVar1);
    sVar7 = sVar7 + *(short *)(&DAT_004f6718 + iVar1);
    param_2[iVar6 * 2 + 0xc9] = sVar9;
    param_2[iVar6 * 2 + 0xca] = sVar7;
  } while (sVar8 < 200);
  uVar3 = newGenerateCosting(param_1,CONCAT22((short)((uint)local_c8 >> 0x10),
                                              *(undefined2 *)(&DAT_005658d6 + iVar4)),local_190,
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

/* 004967d0 | doMove | decompiled */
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
  sVar2 = (&DAT_005658c0)[uVar9 * 0x278];
  if (sVar2 == 0) {
    return 0xffff;
  }
  if (-1 < *(short *)(&DAT_005482ce + sVar2 * 7)) {
    if (-1 < *(short *)((int)&DAT_005482ce + sVar2 * 0x1c + 2)) {
      sVar2 = *(short *)(&DAT_005658c2 + uVar9 * 0x4f0);
      saveUndo();
      DAT_004f66ec = '\0';
      ccMove(param_1);
      sVar5 = xCommMyNumber();
      if (sVar5 != 0) {
        DAT_004f6728 = '\x01';
        DVar6 = xcTimer_xGetTimer();
        DAT_004f672c = DVar6 + 5000;
      }
      bVar3 = false;
      psVar1 = &DAT_0052f08a + uVar9 * 0xfc;
      local_10 = SUB42(psVar1,0);
      if ((*psVar1 == -1) && (DAT_00530160 == param_1)) {
        playFX(0xb,CONCAT22((short)(uVar9 * 0x3f >> 0x10),(&DAT_005658c0)[uVar9 * 0x278]));
        bVar3 = true;
      }
      while (DAT_004f66ec == '\0') {
        xcSage_xOneLoop((int)DAT_004f6738);
        if ((DAT_004f6728 != '\0') && (DVar6 = xcTimer_xGetTimer(), DAT_004f672c < (int)DVar6)) {
          DAT_004f6728 = '\0';
          DAT_004f6730 = '\x01';
          DVar6 = xcTimer_xGetTimer();
          DAT_004f6734 = DVar6 + 120000;
          openSyncmov();
        }
        if ((DAT_004f6730 != '\0') && (DVar6 = xcTimer_xGetTimer(), DAT_004f6734 < (int)DVar6)) {
          if ((DAT_004f6730 != '\0') && (iVar7 = xcDisplay_xGetCurrentView(), iVar7 == 0x7f)) {
            xcDisplay_xCloseDialog();
          }
          ccMoveDone(param_1,0);
          DAT_004f6730 = '\0';
          DAT_004f66ec = '\x01';
          msgMoveAllDropout(0);
        }
      }
      if ((DAT_004f6730 != '\0') && (iVar7 = xcDisplay_xGetCurrentView(), iVar7 == 0x7f)) {
        xcDisplay_xCloseDialog();
      }
      DAT_004f6728 = 0;
      DAT_004f6730 = 0;
      if (bVar3) {
        stopFX(0xb);
      }
      if (sVar2 != 0) {
        iVar7 = sVar2 * 0x1c;
        checkQuests(5,CONCAT22(local_10,sVar2),
                    CONCAT22((short)((uint)iVar7 >> 0x10),*(undefined2 *)(&DAT_005482ca + iVar7)),
                    CONCAT22(sVar2 >> 0xf,*(undefined2 *)(&DAT_005482cc + iVar7)),0,1);
      }
      if ((DAT_0055909a != '\0') && (*psVar1 == -1)) {
        iVar7 = *(short *)(&DAT_005658c2 + uVar9 * 0x4f0) * 0x1c;
        puStack_4 = (ushort *)
                    (&DAT_004fc2d0 +
                    *(short *)(&DAT_005482ca + iVar7) * 10 +
                    (*(short *)(&DAT_005482cc + iVar7) * 10 << (DAT_004fc27e & 0x1f)));
        if (((DAT_0055909b & 0x20) == 0) &&
           (((*(short *)(&DAT_005658c2 + uVar9 * 0x4f0) != 0 &&
             (((byte)(puStack_4[1] >> 8) & 7) == 2)) && ((*(byte *)((int)puStack_4 + 9) & 1) == 0)))
           ) {
          uVar12 = 0;
          DAT_0055909b = DAT_0055909b | 0x20;
          uVar11 = 1;
          pcVar10 = s_T_SEARCH_TXT_004f6770;
          uVar8 = xcText_xGet(0x144,9);
          openTute(uVar8,pcVar10,uVar11,uVar12);
        }
        if (((DAT_0055909b & 0x40) == 0) && (sVar2 = (&DAT_005658c0)[uVar9 * 0x278], sVar2 != 0)) {
          sVar5 = *(short *)(&DAT_005482ca + sVar2 * 0x1c);
          iVar7 = sVar2 * 0x1c;
          puVar4 = puStack_4;
          if ((0 < sVar5) && (0 < *(short *)(&DAT_005482cc + iVar7))) {
            puVar4 = puStack_4 + DAT_004fc27c * -5 + -5;
          }
          puStack_c = puStack_4;
          if ((0 < sVar5) && ((int)*(short *)(&DAT_005482cc + iVar7) < DAT_004fc27a + -1)) {
            puStack_c = puStack_4 + DAT_004fc27c * 5 + -5;
          }
          puStack_8 = puStack_4;
          if (((int)sVar5 < DAT_004fc278 + -1) && (0 < *(short *)(&DAT_005482cc + iVar7))) {
            puStack_8 = puStack_4 + DAT_004fc27c * -5 + 5;
          }
          if (((int)sVar5 < DAT_004fc278 + -1) &&
             ((int)*(short *)(&DAT_005482cc + iVar7) < DAT_004fc27a + -1)) {
            puStack_4 = puStack_4 + DAT_004fc27c * 5 + 5;
          }
          if (((((((byte)(puVar4[1] >> 8) & 7) == 3) && ((*puVar4 & 0x3c00) >> 10 != uVar9)) ||
               ((((byte)(puStack_c[1] >> 8) & 7) == 3 && ((*puStack_c & 0x3c00) >> 10 != uVar9))))
              || ((((byte)(puStack_8[1] >> 8) & 7) == 3 && ((*puStack_8 & 0x3c00) >> 10 != uVar9))))
             || ((((byte)(puStack_4[1] >> 8) & 7) == 3 && ((*puStack_4 & 0x3c00) >> 10 != uVar9))))
          {
            uVar12 = 0;
            DAT_0055909b = DAT_0055909b | 0x40;
            uVar11 = 1;
            pcVar10 = s_T_FIGHT_TXT_004f6764;
            uVar8 = xcText_xGet(0x144,10);
            openTute(uVar8,pcVar10,uVar11,uVar12);
          }
        }
      }
      return DAT_00569aec;
    }
    return 0xffff;
  }
  return 0xffff;
}

/* 00496c70 | msgMove | decompiled */
void msgMove(short param_1)

{
  *(undefined1 *)((int)&DAT_004f66f0 + (int)param_1) = 1;
  return;
}

/* 00496c80 | msgMoveDone | decompiled */
void msgMoveDone(short param_1,undefined2 param_2)

{
  short sVar1;
  
  *(undefined1 *)((int)&DAT_004f66f0 + (int)param_1) = 0;
  sVar1 = cTurn_GetCurrentPlayer();
  if (sVar1 == param_1) {
    DAT_004f66ec = 1;
    DAT_00569aec = param_2;
  }
  return;
}

/* 00496cc0 | msgMoveGroupInit | decompiled */
void msgMoveGroupInit(void)

{
  DAT_004f6748 = 1;
  DAT_004f673c = 0;
  DAT_004f6740 = 0;
  DAT_004f6744 = 0;
  DAT_004f674c = 0xffff;
  DAT_004f6750 = 0xffff;
  DAT_004f6754 = 0xffff;
  DAT_004f6758 = 0xffff;
  DAT_004f675c = 0;
  DAT_004f6760 = 0;
  return;
}

/* 00496d10 | msgMoveGroup | decompiled */
void msgMoveGroup(short *param_1)

{
  ushort *puVar1;
  bool bVar2;
  char cVar3;
  ushort uVar4;
  short sVar5;
  undefined2 extraout_var;
  int iVar6;
  short sVar7;
  undefined2 uVar9;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  undefined2 extraout_var_02;
  undefined2 extraout_var_03;
  int iVar8;
  undefined2 extraout_var_04;
  undefined2 extraout_var_05;
  undefined2 extraout_var_06;
  short *psVar10;
  
  notifyMoveCountdown((short)(char)param_1[1]);
  DAT_00569ae8 = cTurn_GetCurrentPlayer();
  uVar9 = (undefined2)((uint)(*param_1 + 1) >> 0x10);
  switch(*param_1 + 1) {
  case 0:
    msgMoveDone(CONCAT22(uVar9,(short)(char)param_1[1]),1);
    return;
  case 1:
    DAT_00569af0 = *(short *)(&DAT_005482ca +
                             (short)(&DAT_005658c0)[(char)param_1[1] * 0x278] * 0x1c);
    DAT_00569af4 = *(short *)(&DAT_005482cc +
                             (short)(&DAT_005658c0)[(char)param_1[1] * 0x278] * 0x1c);
    sVar7 = 0;
    if (0 < (short)(&DAT_005658d8)[(char)param_1[1] * 0x278]) {
      do {
        iVar6 = (int)sVar7;
        sVar7 = sVar7 + 1;
        *(short *)(&DAT_005482ca +
                  *(short *)(&DAT_005658c4 + (iVar6 + (char)param_1[1] * 0x278) * 2) * 0x1c) =
             param_1[2];
        *(short *)(&DAT_005482cc +
                  *(short *)(&DAT_005658c4 + (iVar6 + (char)param_1[1] * 0x278) * 2) * 0x1c) =
             param_1[3];
        uVar4 = (&DAT_005482d8)
                [*(short *)(&DAT_005658c4 + (iVar6 + (char)param_1[1] * 0x278) * 2) * 0xe];
        (&DAT_005482d8)[*(short *)(&DAT_005658c4 + (iVar6 + (char)param_1[1] * 0x278) * 2) * 0xe] =
             (uVar4 + *(char *)((int)param_1 + 3) * -0x100 ^ uVar4) & 0x7f00 ^ uVar4;
      } while (sVar7 < (short)(&DAT_005658d8)[(char)param_1[1] * 0x278]);
    }
    sVar7 = DAT_00569af0;
    *(short *)(&DAT_005658d6 + (char)param_1[1] * 0x4f0) =
         *(short *)(&DAT_005658d6 + (char)param_1[1] * 0x4f0) - (short)*(char *)((int)param_1 + 3);
    sVar5 = DAT_00569af4;
    (&DAT_00565da6)[(char)param_1[1] * 0x278] = sVar7;
    (&DAT_00565da8)[(char)param_1[1] * 0x278] = sVar5;
    (&DAT_00565da5)[(char)param_1[1] * 0x4f0] = 1;
    if (param_1[3] < DAT_00569af4) {
      if (param_1[2] < sVar7) {
        (&DAT_00565da4)[(char)param_1[1] * 0x4f0] = 7;
      }
      else if (param_1[2] == DAT_00569af0) {
        (&DAT_00565da4)[(char)param_1[1] * 0x4f0] = 0;
      }
      else {
        (&DAT_00565da4)[(char)param_1[1] * 0x4f0] = 1;
      }
    }
    else {
      sVar7 = param_1[2];
      if (param_1[3] == DAT_00569af4) {
        if (sVar7 < DAT_00569af0) {
          (&DAT_00565da4)[(char)param_1[1] * 0x4f0] = 6;
        }
        else if (sVar7 == DAT_00569af0) {
          (&DAT_00565da4)[(char)param_1[1] * 0x4f0] = 4;
        }
        else {
          (&DAT_00565da4)[(char)param_1[1] * 0x4f0] = 2;
        }
      }
      else if (sVar7 < DAT_00569af0) {
        (&DAT_00565da4)[(char)param_1[1] * 0x4f0] = 5;
      }
      else if (sVar7 == DAT_00569af0) {
        (&DAT_00565da4)[(char)param_1[1] * 0x4f0] = 4;
      }
      else {
        (&DAT_00565da4)[(char)param_1[1] * 0x4f0] = 3;
      }
    }
    psVar10 = param_1 + 2;
    sVar7 = *psVar10;
    puVar1 = (ushort *)(&DAT_004fc2d0 + sVar7 * 10 + (param_1[3] * 10 << (DAT_004fc27e & 0x1f)));
    uVar4 = *puVar1 | 0x8000;
    *puVar1 = uVar4;
    *puVar1 = ((short)(char)param_1[1] << 10 ^ uVar4) & 0x3c00 ^ uVar4;
    fixPreviousSquare(CONCAT22((short)((uint)puVar1 >> 0x10),DAT_00569af0),
                      CONCAT22(sVar7 >> 0xf,DAT_00569af4));
    sVar5 = (short)(char)param_1[1];
    updateSeen(CONCAT22(extraout_var_04,*psVar10),CONCAT22(sVar5 >> 0xf,param_1[3]),
               CONCAT22((short)((uint)(sVar5 * 0x4f0) >> 0x10),
                        *(undefined2 *)(&DAT_005658de + sVar5 * 0x4f0)),sVar5,1);
    sVar5 = param_1[1];
    iVar6 = (char)sVar5 * 0x4f0;
    *(short *)(&DAT_005658ea + iVar6) = *(short *)(&DAT_005658ea + iVar6) + param_1[5];
    sVar5 = (short)((char)sVar5 >> 7);
    uVar9 = (undefined2)((uint)iVar6 >> 0x10);
    checkBoatsOnMove(CONCAT22(uVar9,(short)(char)param_1[1]),CONCAT22(sVar5,DAT_00569af0),
                     CONCAT22(extraout_var,DAT_00569af4),CONCAT22(uVar9,*psVar10),
                     CONCAT22(sVar5,param_1[3]));
    checkBlessingsOnMove
              ((short)(char)param_1[1],CONCAT22(extraout_var_05,*psVar10),
               CONCAT22(extraout_var_00,param_1[3]));
    sVar5 = (short)(char)param_1[1];
    uVar9 = (undefined2)((uint)(sVar7 * 5) >> 0x10);
    checkToExposeRuin(sVar5,CONCAT22((short)((uint)(sVar5 * 0x4f0) >> 0x10),*psVar10),
                      CONCAT22(uVar9,param_1[3]),
                      CONCAT22(sVar5 >> 0xf,*(undefined2 *)(&DAT_005658de + sVar5 * 0x4f0)));
    iVar6 = (char)param_1[1] * 0x4f0;
    checkToPickupItem(CONCAT22((char)param_1[1] >> 7,*psVar10),CONCAT22(uVar9,param_1[3]),
                      CONCAT22((short)((uint)iVar6 >> 0x10),*(undefined2 *)(&DAT_005658c2 + iVar6)),
                      0);
    iVar6 = xcDisplay_xGetCurrentView();
    if (iVar6 == 10) {
      sVar7 = (short)(char)param_1[1];
      bVar2 = true;
      if (((&DAT_005658e8)[sVar7 * 0x4f0] != '\0') && (sVar7 != DAT_00558f98)) {
        bVar2 = false;
      }
      if ((DAT_00569ae8 == sVar7) && (bVar2)) {
        cVar3 = requestCentre(sVar7,CONCAT22(extraout_var_01,*psVar10),
                              CONCAT22(sVar7 >> 0xf,param_1[3]),1);
        DAT_004f673c = 1;
        DAT_004f6740 = 1;
        DAT_004f6744 = (short)cVar3;
        sVar7 = cMapDisplay_GetUnseen
                          (CONCAT22(extraout_var_06,*psVar10),CONCAT22(extraout_var_02,param_1[3]),1
                          );
        if (sVar7 != 0xff) {
          DAT_004f6748 = 0;
        }
        findStackInfo(&DAT_005688e8);
        cInfoDisplay_SetMode(1,0);
        DAT_004f6754 = *psVar10;
        DAT_004f6758 = param_1[3];
        DAT_004f674c = DAT_00569af0;
        DAT_004f6750 = DAT_00569af4;
        iVar6 = ((int)DAT_00569af0 - (int)*psVar10) * (int)DAT_004f4d18;
        uVar4 = (ushort)(iVar6 >> 0x1f);
        DAT_004f675c = ((ushort)iVar6 ^ uVar4) - uVar4;
        iVar6 = ((int)DAT_00569af4 - (int)param_1[3]) * (int)DAT_004f4d18;
        uVar4 = (ushort)(iVar6 >> 0x1f);
        DAT_004f6760 = ((ushort)iVar6 ^ uVar4) - uVar4;
        if (((DAT_00534804._2_1_ & 0x20) != 0) && (DAT_00569ae8 == DAT_00558f98)) {
          clearFog(CONCAT22((short)((uint)(DAT_00569ae8 * 0x4f0) >> 0x10),DAT_004f6754),
                   CONCAT22(uVar4,DAT_004f6758),
                   CONCAT22(DAT_00569ae8 >> 0xf,
                            *(undefined2 *)(&DAT_005658de + DAT_00569ae8 * 0x4f0)));
          return;
        }
      }
      else {
        iVar6 = cMapDisplay_NearScreen
                          (CONCAT22(extraout_var_01,*psVar10),CONCAT22(sVar7 >> 0xf,param_1[3]));
        if (iVar6 != 0) {
          sVar7 = cMapDisplay_GetUnseen(CONCAT22(extraout_var_03,*psVar10),param_1[3],1);
          if (sVar7 != 0xff) {
            DAT_004f6748 = 0;
          }
          DAT_004f673c = 1;
          return;
        }
      }
    }
    break;
  case 2:
    msgMovePath(CONCAT22(uVar9,(short)(char)param_1[1]),0xffffffff,0xffffffff);
    msgMoveDone((short)(char)param_1[1],1);
    return;
  case 3:
    sVar7 = param_1[1];
    *(short *)(&DAT_00569af8 + (char)sVar7 * 2) = param_1[2];
    *(short *)(&DAT_00569b08 + (char)param_1[1] * 2) = param_1[3];
    msgMoveDone(CONCAT22((char)sVar7 >> 7,(short)(char)param_1[1]),2);
    return;
  case 4:
  case 5:
  case 8:
    msgMoveDone(CONCAT22(uVar9,(short)(char)param_1[1]),5);
    return;
  case 6:
    msgMoveDone(CONCAT22(uVar9,(short)(char)param_1[1]),5);
    msgQuitGroup((short)(char)param_1[1]);
    msgCommandDeselect((short)(char)param_1[1]);
    return;
  case 7:
    iVar6 = (int)(char)param_1[1];
    sVar7 = 0;
    if (0 < (short)(&DAT_005658d8)[iVar6 * 0x278]) {
      do {
        iVar6 = (int)sVar7;
        sVar7 = sVar7 + 1;
        uVar4 = (&DAT_005482d8)
                [*(short *)(&DAT_005658c4 + (iVar6 + (char)param_1[1] * 0x278) * 2) * 0xe];
        (&DAT_005482d8)[*(short *)(&DAT_005658c4 + (iVar6 + (char)param_1[1] * 0x278) * 2) * 0xe] =
             (uVar4 + *(char *)((int)param_1 + 3) * -0x100 ^ uVar4) & 0x7f00 ^ uVar4;
        iVar6 = (int)(char)param_1[1];
      } while (sVar7 < (short)(&DAT_005658d8)[iVar6 * 0x278]);
    }
    sVar7 = param_1[1];
    iVar8 = (char)sVar7 * 0x4f0;
    *(short *)(&DAT_005658d6 + iVar8) =
         *(short *)(&DAT_005658d6 + iVar8) - (short)*(char *)((int)param_1 + 3);
    msgFightActual(CONCAT22((char)sVar7 >> 7,(short)(char)param_1[1]),
                   CONCAT22((short)((uint)iVar8 >> 0x10),param_1[2]),
                   CONCAT22((short)((uint)iVar6 >> 0x10),param_1[3]));
    return;
  case 9:
    msgFightActual(CONCAT22(uVar9,(short)(char)param_1[1]),0xffffffff,0xffffffff);
  }
  return;
}

/* 004974c0 | msgMoveGroupEnd | decompiled */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall msgMoveGroupEnd(undefined4 param_1)

{
  char cVar1;
  short sVar2;
  short sVar3;
  undefined4 in_EAX;
  undefined2 uVar5;
  undefined2 extraout_var;
  int iVar4;
  undefined2 uVar6;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  short sVar7;
  undefined2 extraout_var_02;
  short sVar8;
  short sVar9;
  
  uVar6 = (undefined2)((uint)param_1 >> 0x10);
  uVar5 = (undefined2)((uint)in_EAX >> 0x10);
  if (DAT_004f673c == 0) {
    if ((DAT_00558bd0 == '\0') && (sVar9 = 1, 1 < DAT_004f4d1c)) {
      do {
        sVar9 = sVar9 + 1;
        updateStages();
      } while (sVar9 < DAT_004f4d1c);
    }
  }
  else {
    if (DAT_00558bd0 == '\0') {
      sVar9 = 1;
      if (DAT_004f6744 == 0) {
        if (1 < DAT_004f4d1c) {
          do {
            xcTimer_xSetFutureWait(1,0);
            if (((DAT_004f6748 == 0) && (iVar4 = xcDisplay_xGetCurrentView(), iVar4 == 10)) &&
               (DAT_005592c5 != '\0')) {
              cMapDisplay_Redraw();
            }
            updateStages();
            if (((DAT_004f6748 == 0) && (iVar4 = xcDisplay_xGetCurrentView(), iVar4 == 10)) &&
               (DAT_005592c5 != '\0')) {
              xcTimer_xFutureWait(0);
            }
            sVar9 = sVar9 + 1;
          } while (sVar9 < DAT_004f4d1c);
        }
      }
      else {
        if (1 < DAT_004f4d1c) {
          do {
            xcTimer_xSetFutureWait(1,0);
            sVar7 = DAT_004f6754;
            if (DAT_004f674c <= DAT_004f6754) {
              sVar7 = DAT_004f674c;
            }
            sVar2 = DAT_004f6758;
            if (DAT_004f6750 <= DAT_004f6758) {
              sVar2 = DAT_004f6750;
            }
            if (DAT_004f674c < DAT_004f6754) {
              sVar8 = sVar9 * DAT_004f675c;
            }
            else {
              sVar8 = 0x30 - sVar9 * DAT_004f675c;
            }
            if (DAT_004f6750 < DAT_004f6758) {
              sVar3 = sVar9 * DAT_004f6760;
            }
            else {
              sVar3 = 0x30 - sVar9 * DAT_004f6760;
            }
            if (DAT_004f6754 == DAT_004f674c) {
              sVar8 = 0;
            }
            if (DAT_004f6758 == DAT_004f6750) {
              sVar3 = 0;
            }
            cMapDisplay_Centre(CONCAT22(extraout_var_02,sVar7),sVar2,sVar8,
                               CONCAT22(extraout_var,sVar3));
            iVar4 = xcDisplay_xGetCurrentView();
            if ((iVar4 == 10) && (DAT_005592c5 != '\0')) {
              cMapDisplay_Redraw();
            }
            updateStages();
            iVar4 = xcDisplay_xGetCurrentView();
            uVar6 = extraout_var_00;
            if ((iVar4 == 10) && (DAT_005592c5 != '\0')) {
              iVar4 = xcTimer_xFutureWait(0);
              uVar6 = extraout_var_01;
            }
            uVar5 = (undefined2)((uint)iVar4 >> 0x10);
            sVar9 = sVar9 + 1;
          } while (sVar9 < DAT_004f4d1c);
        }
        cMapDisplay_Centre(CONCAT22(uVar6,DAT_004f6754),CONCAT22(uVar5,DAT_004f6758),0,0);
      }
    }
    else {
      cVar1 = requestCentre(DAT_00530160,CONCAT22(uVar6,DAT_004f6754),CONCAT22(uVar5,DAT_004f6758),0
                           );
      if (cVar1 != '\0') {
        cMapDisplay_WaitForRedraw(0xffffffff);
      }
    }
    if (((DAT_005592c4 == '\x01') && (DAT_004fb771 == '\0')) && ((DAT_00534804._2_1_ & 0x30) != 0))
    {
      _DAT_004fa698 = 1;
    }
    cStratDisplay_Redraw(1,0xffffffff,0xffffffff);
    if (DAT_004f6740 != 0) {
      cInfoDisplay_Redraw();
    }
    xcDisplay_xLegalFn();
  }
  DAT_004f66e8 = 0;
  return;
}

/* 00497780 | fixPreviousSquare | decompiled */
void fixPreviousSquare(short param_1,short param_2)

{
  ushort *puVar1;
  short sVar2;
  int iVar3;
  ushort uVar4;
  
  iVar3 = param_2 * 10 << (DAT_004fc27e & 0x1f);
  puVar1 = (ushort *)(&DAT_004fc2d0 + param_1 * 10 + iVar3);
  if ((((byte)((ushort)*(undefined2 *)(&DAT_004fc2d2 + param_1 * 10 + iVar3) >> 8) & 7) != 3) ||
     ((puVar1[4] & 0x80) != 0)) {
    *puVar1 = *puVar1 & 0xe3ff | 0x2000;
  }
  uVar4 = *puVar1;
  sVar2 = 1;
  *puVar1 = uVar4 & 0x7fff;
  if (1 < DAT_005482c8) {
    while (((iVar3 = sVar2 * 0x1c, (*(byte *)((int)&DAT_005482da + iVar3 + 1) & 0x40) == 0 ||
            (*(short *)(&DAT_005482ca + iVar3) != param_1)) ||
           (*(short *)(&DAT_005482cc + iVar3) != param_2))) {
      sVar2 = sVar2 + 1;
      if (DAT_005482c8 <= sVar2) {
        return;
      }
    }
    uVar4 = uVar4 & 0x7fff | 0x8000;
    *puVar1 = uVar4;
    *puVar1 = ((&DAT_005482d6)[sVar2 * 0xe] << 5 ^ uVar4) & 0x3c00 ^ uVar4;
  }
  return;
}

/* 00497850 | checkBlessingsOnMove | decompiled */
void checkBlessingsOnMove(short param_1,short param_2,short param_3)

{
  ushort uVar1;
  short sVar2;
  bool bVar3;
  char *pcVar4;
  int iVar5;
  short sVar6;
  short sVar7;
  int iVar8;
  int local_50 [20];
  
  iVar8 = param_2 * 10 + (param_3 * 10 << (DAT_004fc27e & 0x1f));
  if ((((byte)((ushort)*(undefined2 *)(&DAT_004fc2d0 + iVar8 + 2) >> 8) & 7) == 4) &&
     (uVar1 = *(ushort *)(&DAT_004fc2d0 + iVar8 + 8), (uVar1 & 8) == 0)) {
    sVar6 = *(short *)(&DAT_00554e94 + (uVar1 & 7) * 0x2e);
    if (sVar6 == 0x19) {
      iVar8 = (int)param_1;
      bVar3 = false;
      sVar7 = 0;
      sVar6 = 0;
      if (0 < (short)(&DAT_005658d8)[iVar8 * 0x278]) {
        local_50[0] = iVar8 * 0x278;
        bVar3 = false;
        do {
          if (((&DAT_005482dd)[*(short *)(&DAT_005658c4 + (sVar6 + local_50[0]) * 2) * 0x1c] & 0x20)
              == 0) {
            sVar7 = sVar7 + 1;
            msgBless(CONCAT22((short)((uint)(sVar6 + local_50[0]) >> 0x10),
                              *(short *)(&DAT_005658c4 + (sVar6 + local_50[0]) * 2)));
            bVar3 = true;
          }
          sVar6 = sVar6 + 1;
        } while (sVar6 < (short)(&DAT_005658d8)[iVar8 * 0x278]);
      }
      if (((bVar3) && (param_1 == DAT_00530160)) && ((&DAT_0052f08a)[iVar8 * 0xfc] == -1)) {
        playFX(8,0);
        iVar8 = (int)sVar7;
        pcVar4 = (char *)xcText_xGet(0xf,sVar7 != 1);
        sprintf((char *)local_50,pcVar4,iVar8);
        writeScreenMessage(local_50,0x28);
        cInfoDisplay_ForceRedraw();
        return;
      }
    }
    else if (sVar6 == 0x1a) {
      sVar7 = 0;
      sVar6 = 0;
      iVar8 = (int)param_1;
      bVar3 = false;
      if (0 < (short)(&DAT_005658d8)[iVar8 * 0x278]) {
        local_50[0] = iVar8 * 0x278;
        do {
          sVar2 = *(short *)(&DAT_005658c4 + (sVar6 + local_50[0]) * 2);
          if ((((*(ushort *)(&DAT_005482dc + sVar2 * 0x1c) & 0x2800) == 0) &&
              (2 < ((byte)((ushort)(&DAT_005482d6)[sVar2 * 0xe] >> 8) & 0x1e))) &&
             (*(short *)(&DAT_0053496e +
                        (((ushort)(&DAT_005482d6)[sVar2 * 0xe] & 0x1f) + iVar8 * 0x10) * 0xfc) !=
              0x1a)) {
            sVar7 = sVar7 + 1;
            applyPoisonToArmy(sVar2);
            bVar3 = true;
          }
          sVar6 = sVar6 + 1;
        } while (sVar6 < (short)(&DAT_005658d8)[iVar8 * 0x278]);
      }
      if (((bVar3) && (param_1 == DAT_00530160)) && ((&DAT_0052f08a)[iVar8 * 0xfc] == -1)) {
        playFX(0x13,0);
        iVar8 = (int)sVar7;
        pcVar4 = (char *)xcText_xGet(0x10,sVar7 != 1);
        sprintf((char *)local_50,pcVar4,iVar8);
        writeScreenMessage(local_50,0x28);
        cInfoDisplay_ForceRedraw();
        return;
      }
    }
    else if (sVar6 == 0x1b) {
      sVar7 = 0;
      sVar6 = 0;
      iVar8 = (int)param_1;
      bVar3 = false;
      if (0 < (short)(&DAT_005658d8)[iVar8 * 0x278]) {
        local_50[0] = iVar8 * 0x278;
        do {
          sVar2 = *(short *)(&DAT_005658c4 + (sVar7 + local_50[0]) * 2);
          if ((((*(ushort *)(&DAT_005482dc + sVar2 * 0x1c) & 0x3000) == 0) &&
              (0x20 < ((byte)((ushort)(&DAT_005482d6)[sVar2 * 0xe] >> 8) & 0xe0))) &&
             (*(short *)(&DAT_0053496e +
                        (((ushort)(&DAT_005482d6)[sVar2 * 0xe] & 0x1f) + iVar8 * 0x10) * 0xfc) !=
              0x1b)) {
            sVar6 = sVar6 + 1;
            applyDiseaseToArmy(sVar2);
            bVar3 = true;
          }
          sVar7 = sVar7 + 1;
        } while (sVar7 < (short)(&DAT_005658d8)[iVar8 * 0x278]);
      }
      if (((bVar3) && (param_1 == DAT_00530160)) && ((&DAT_0052f08a)[iVar8 * 0xfc] == -1)) {
        playFX(0x13,0);
        iVar8 = (int)sVar6;
        pcVar4 = (char *)xcText_xGet(0x11,sVar6 != 1);
        sprintf((char *)local_50,pcVar4,iVar8);
        writeScreenMessage(local_50,0x28);
        cInfoDisplay_ForceRedraw();
        return;
      }
    }
    else if (sVar6 == 0x21) {
      sVar7 = 0;
      sVar6 = 0;
      iVar8 = (int)param_1;
      bVar3 = false;
      if (0 < (short)(&DAT_005658d8)[iVar8 * 0x278]) {
        local_50[0] = iVar8 * 0x278;
        do {
          sVar2 = *(short *)(&DAT_005658c4 + (sVar7 + local_50[0]) * 2);
          if (((*(ushort *)(&DAT_005482dc + sVar2 * 0x1c) & 0x2007) != 0) &&
             (*(short *)(&DAT_0053496e +
                        (((ushort)(&DAT_005482d6)[sVar2 * 0xe] & 0x1f) + iVar8 * 0x10) * 0xfc) !=
              0x21)) {
            sVar6 = sVar6 + 1;
            applyEnergyDrainToArmy(sVar2);
            bVar3 = true;
          }
          sVar7 = sVar7 + 1;
        } while (sVar7 < (short)(&DAT_005658d8)[iVar8 * 0x278]);
      }
      if (((bVar3) && (param_1 == DAT_00530160)) && ((&DAT_0052f08a)[iVar8 * 0xfc] == -1)) {
        playFX(0x13,0);
        iVar8 = (int)sVar6;
        pcVar4 = (char *)xcText_xGet(0x12,sVar6 != 1);
        sprintf((char *)local_50,pcVar4,iVar8);
        writeScreenMessage(local_50,0x28);
        cInfoDisplay_ForceRedraw();
        return;
      }
    }
    else if (sVar6 == 0x28) {
      sVar7 = 0;
      sVar6 = 0;
      iVar8 = (int)param_1;
      bVar3 = false;
      if (0 < (short)(&DAT_005658d8)[iVar8 * 0x278]) {
        local_50[0] = iVar8 * 0x278;
        do {
          iVar5 = (int)*(short *)(&DAT_005658c4 + (sVar7 + local_50[0]) * 2);
          if ((((*(ushort *)(&DAT_005482dc + iVar5 * 0x1c) & 0xa000) == 0) &&
              (3 < ((byte)(&DAT_005482da)[iVar5 * 0xe] & 0x7f))) &&
             (*(short *)(&DAT_0053496e +
                        (((ushort)(&DAT_005482d6)[iVar5 * 0xe] & 0x1f) + iVar8 * 0x10) * 0xfc) !=
              0x28)) {
            sVar6 = sVar6 + 1;
            applyParalysisToArmy(*(short *)(&DAT_005658c4 + (sVar7 + local_50[0]) * 2));
            bVar3 = true;
          }
          sVar7 = sVar7 + 1;
        } while (sVar7 < (short)(&DAT_005658d8)[iVar8 * 0x278]);
      }
      if (((bVar3) && (param_1 == DAT_00530160)) && ((&DAT_0052f08a)[iVar8 * 0xfc] == -1)) {
        playFX(0x13,0);
        iVar8 = (int)sVar6;
        pcVar4 = (char *)xcText_xGet(0x13,sVar6 != 1);
        sprintf((char *)local_50,pcVar4,iVar8);
        writeScreenMessage(local_50,0x28);
        cInfoDisplay_ForceRedraw();
      }
    }
  }
  return;
}

/* 00497e90 | checkBoatsOnMove | decompiled */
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
  
  bVar2 = DAT_004fc27e & 0x1f;
  bVar3 = DAT_004fc27e & 0x1f;
  sVar6 = isThisAPort(param_4,param_5);
  sVar7 = isThisAPort(CONCAT22(param_4 >> 0xf,param_2),param_3);
  uVar1 = *(ushort *)(&DAT_004fc2d0 + param_2 * 10 + ((short)param_3 * 10 << bVar3));
  if ((uVar1 & 0x4000) == 0) {
    sVar14 = 0;
    if (((byte)(*(ushort *)
                 ((int)(&DAT_004fc2d0 + param_2 * 10 + ((short)param_3 * 10 << bVar3)) + 2) >> 8) &
        7) != 1) {
      sVar14 = (&DAT_0052e384)[(uVar1 & 0x1f) * 0x2c];
    }
  }
  else {
    sVar14 = 0;
  }
  uVar1 = *(ushort *)(&DAT_004fc2d0 + param_4 * 10 + (param_5 * 10 << bVar2));
  if ((uVar1 & 0x4000) == 0) {
    sVar8 = 0;
    if (((byte)(*(ushort *)((int)(&DAT_004fc2d0 + param_4 * 10 + (param_5 * 10 << bVar2)) + 2) >> 8)
        & 7) != 1) {
      sVar8 = (&DAT_0052e384)[(uVar1 & 0x1f) * 0x2c];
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
      sVar6 = *(short *)(&DAT_005658d4 + iVar15 * 0x4f0);
      sVar7 = 0;
      bVar2 = (&DAT_005357e7)[iVar15 * 0xfc0];
      if (0 < (short)(&DAT_005658d8)[iVar15 * 0x278]) {
        uVar13 = 0;
        do {
          iVar9 = (int)*(short *)(&DAT_005658c4 + ((int)sVar7 + iVar15 * 0x278) * 2);
          if ((*(ushort *)(&DAT_005482dc + iVar9 * 0x1c) & 8) != 0) {
            *(ushort *)(&DAT_005482dc + iVar9 * 0x1c) =
                 *(ushort *)(&DAT_005482dc + iVar9 * 0x1c) & 0xfff7;
            sVar14 = (short)(((int)(short)(((&DAT_005482d8)[iVar9 * 0xe] & 0x7f00) >> 8) *
                             (int)sVar6) / (int)(short)(ushort)bVar2);
            if (0x62 < sVar14) {
              sVar14 = 99;
            }
            if (sVar14 < 1) {
              sVar14 = 0;
            }
            iVar11 = (int)sVar14 - (int)DAT_004f3bf0;
            if (iVar11 < 1) {
              iVar11 = 0;
            }
            uVar12 = CONCAT22((short)((uint)iVar11 >> 0x10),
                              (short)iVar11 << 8 ^ (&DAT_005482d8)[iVar9 * 0xe]) & 0xffff7f00;
            uVar13 = (undefined2)(uVar12 >> 0x10);
            (&DAT_005482d8)[iVar9 * 0xe] = (ushort)uVar12 ^ (&DAT_005482d8)[iVar9 * 0xe];
            bVar4 = true;
          }
          sVar7 = sVar7 + 1;
        } while (sVar7 < (short)(&DAT_005658d8)[iVar15 * 0x278]);
      }
      if (!bVar4) {
        return;
      }
      iVar9 = (int)(short)(&DAT_005658c0)[iVar15 * 0x278];
      setUpGroup(param_1,CONCAT22((short)((uint)(iVar9 * 0x1c) >> 0x10),
                                  *(undefined2 *)(&DAT_005482ce + iVar9 * 7)),
                 CONCAT22(uVar13,*(undefined2 *)((int)&DAT_005482ce + iVar9 * 0x1c + 2)));
      if ((&DAT_0052f08a)[iVar15 * 0xfc] != -1) {
        return;
      }
      if ((short)param_1 != DAT_00530160) {
        return;
      }
      stopFX(0xb);
      playFX(0xb,CONCAT22(extraout_var,(&DAT_005658c0)[iVar15 * 0x278]));
      return;
    }
  }
  if (((sVar14 != 1) && (sVar8 == 1)) && (sVar6 == 0)) {
    iVar9 = (int)(short)param_1;
    iVar15 = iVar9 * 0x4f0;
    if (*(short *)(&DAT_005658dc + iVar15) != 2) {
      sVar6 = *(short *)(&DAT_005658d4 + iVar15);
      sVar14 = 0;
      bVar4 = true;
      bVar2 = (&DAT_005357e7)[iVar9 * 0xfc0];
      sVar7 = (&DAT_005658d8)[iVar9 * 0x278];
      bVar5 = true;
      if (0 < sVar7) {
        do {
          bVar4 = bVar5;
          if ((&DAT_005658e0)[iVar15 + sVar14] == '\0') {
            iVar11 = (int)*(short *)(&DAT_005658c4 + ((int)sVar14 + iVar9 * 0x278) * 2);
            if ((*(ushort *)(&DAT_005482dc + iVar11 * 0x1c) & 8) == 0) {
              *(ushort *)(&DAT_005482dc + iVar11 * 0x1c) =
                   *(ushort *)(&DAT_005482dc + iVar11 * 0x1c) | 8;
              sVar8 = (short)(((int)(short)(((&DAT_005482d8)[iVar11 * 0xe] & 0x7f00) >> 8) *
                              (int)(short)(ushort)bVar2) / (int)sVar6);
              if (0x62 < sVar8) {
                sVar8 = 99;
              }
              if (sVar8 < 1) {
                sVar8 = 0;
              }
              iVar10 = (int)sVar8 - (int)DAT_004f3bf0;
              if (iVar10 < 1) {
                iVar10 = 0;
              }
              bVar4 = false;
              (&DAT_005482d8)[iVar11 * 0xe] =
                   ((short)iVar10 << 8 ^ (&DAT_005482d8)[iVar11 * 0xe]) & 0x7f00U ^
                   (&DAT_005482d8)[iVar11 * 0xe];
            }
          }
          sVar14 = sVar14 + 1;
          bVar5 = bVar4;
        } while (sVar14 < sVar7);
      }
      if (((!bVar4) &&
          (sVar6 = (&DAT_005658c0)[iVar9 * 0x278], iVar15 = sVar6 * 0x1c,
          setUpGroup(param_1,CONCAT22((short)((uint)iVar15 >> 0x10),
                                      *(undefined2 *)(&DAT_005482ce + sVar6 * 7)),
                     CONCAT22(sVar6 >> 0xf,*(undefined2 *)((int)&DAT_005482ce + iVar15 + 2))),
          (&DAT_0052f08a)[iVar9 * 0xfc] == -1)) && ((short)param_1 == DAT_00530160)) {
        stopFX(0xb);
        playFX(0xc,CONCAT22(extraout_var_00,(&DAT_005658c0)[iVar9 * 0x278]));
      }
    }
  }
  return;
}

/* 004982b0 | updateStages | decompiled */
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
    sVar1 = DAT_004f4d1c;
    iVar5 = (int)sVar7;
    if (((((&DAT_0052efa8)[iVar5 * 0x1f8] != '\0') && ((&DAT_0052efa9)[iVar5 * 0x1f8] != '\0')) &&
        (iVar8 = iVar5 * 0x4f0, (&DAT_005658c0)[iVar5 * 0x278] != 0)) &&
       (*(char *)((int)&DAT_004f66f0 + iVar5) != '\0')) {
      (&DAT_00565da5)[iVar8] = (char)((int)((byte)(&DAT_00565da5)[iVar8] + 1) % (int)DAT_004f4d1c);
      iVar4 = (short)(&DAT_005658c0)[iVar5 * 0x278] * 0x1c;
      uVar2 = (int)(short)(&DAT_00565da6)[iVar5 * 0x278] -
              (int)*(short *)(&DAT_005482ca + (short)(&DAT_005658c0)[iVar5 * 0x278] * 0x1c);
      uVar6 = (int)uVar2 >> 0x1f;
      iVar3 = (uVar2 ^ uVar6) - uVar6;
      if ((1 < iVar3) ||
         (uVar2 = (int)(short)(&DAT_00565da8)[iVar5 * 0x278] -
                  (int)*(short *)(&DAT_005482cc + iVar4) >> 0x1f,
         iVar3 = ((int)(short)(&DAT_00565da8)[iVar5 * 0x278] -
                  (int)*(short *)(&DAT_005482cc + iVar4) ^ uVar2) - uVar2, 1 < iVar3)) {
        iVar4 = cMapDisplay_NearScreen
                          (CONCAT22(sVar1 >> 0xf,
                                    *(short *)(&DAT_005482ca +
                                              (short)(&DAT_005658c0)[iVar5 * 0x278] * 0x1c)),
                           CONCAT22((short)((uint)iVar3 >> 0x10),
                                    *(undefined2 *)(&DAT_005482cc + iVar4)));
        if (iVar4 == 0) {
          iVar4 = cMapDisplay_NearScreen
                            (CONCAT22(extraout_var,(&DAT_00565da6)[iVar5 * 0x278]),
                             (&DAT_00565da8)[iVar5 * 0x278]);
          if (iVar4 == 0) goto LAB_004983a6;
        }
        cMapDisplay_DirtyAll();
      }
LAB_004983a6:
      if ((sVar7 == DAT_00530160) && (DAT_004f6744 != 0)) {
        cMapDisplay_DirtyAll();
      }
      if ((&DAT_00565da5)[iVar8] == '\0') {
        (&DAT_00565da6)[iVar5 * 0x278] =
             *(undefined2 *)(&DAT_005482ca + (short)(&DAT_005658c0)[iVar5 * 0x278] * 0x1c);
        (&DAT_00565da8)[iVar5 * 0x278] =
             *(undefined2 *)(&DAT_005482cc + (short)(&DAT_005658c0)[iVar5 * 0x278] * 0x1c);
      }
    }
    sVar7 = sVar7 + 1;
    if (7 < sVar7) {
      return;
    }
  } while( true );
}

/* 00498420 | notifyMoveCountdown | decompiled */
void notifyMoveCountdown(short param_1)

{
  short sVar1;
  int iVar2;
  
  sVar1 = xCommMyNumber();
  if (((sVar1 != 0) && (param_1 == DAT_00530160)) && ((&DAT_0052f08a)[param_1 * 0xfc] == -1)) {
    if (DAT_004f6730 != '\0') {
      iVar2 = xcDisplay_xGetCurrentView();
      if (iVar2 == 0x7f) {
        xcDisplay_xCloseDialog();
      }
    }
    DAT_004f6728 = 0;
    DAT_004f6730 = '\0';
  }
  return;
}

/* 00498480 | initMovementManager | decompiled */
void initMovementManager(void)

{
  short sVar1;
  
  DAT_004f66f0 = 0;
  DAT_004f66f4 = 0;
  sVar1 = xCommMyNumber();
  if (sVar1 == 0) {
    xcTimer_xSetTimerCallbackFn(0,movementManager,2);
    initFightManager();
    return;
  }
  return;
}

/* 004984c0 | movementManager | decompiled */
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
  if (DAT_004f66e8 == '\0') {
    uVar5 = unaff_EBX & 0xffff0000;
    freeTempLocks();
    do {
      iVar4 = (int)(short)local_62;
      if (*(char *)((int)&DAT_004f66f0 + (int)(short)uVar5) == '\0') {
        cVar2 = fightManager(uVar5,auStack_5e + iVar4 * 0xc + -2);
        if (cVar2 != '\0') goto LAB_0049855e;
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
LAB_0049855e:
          local_62 = CONCAT22(local_62._2_2_,(short)local_62 + 1);
        }
      }
      sVar3 = (short)uVar5 + 1;
      uVar5 = CONCAT22((short)(uVar5 >> 0x10),sVar3);
    } while (sVar3 < 8);
    if (0 < (short)local_62) {
      DAT_004f66e8 = '\x01';
      ccMoveGroup(local_62,(int)&local_62 + 2);
    }
  }
  return;
}

/* 004985a0 | getNextLegalSquare | decompiled */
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
  iVar11 = (int)(short)param_1;
  iVar12 = iVar11 * 0x4f0;
  sVar3 = (&DAT_005658c0)[iVar11 * 0x278];
  if (sVar3 == 0) {
    *param_4 = -1;
    *param_2 = 0;
    *param_3 = 0;
    return 0xffff;
  }
  iVar1 = sVar3 * 0x1c;
  if ((*(short *)(&DAT_005482ce + sVar3 * 7) == *(short *)(&DAT_005482ca + iVar1)) &&
     (*(short *)(&DAT_005482cc + iVar1) == *(short *)((int)&DAT_005482ce + iVar1 + 2))) {
    *param_4 = -1;
    *param_2 = 0;
    *param_3 = 0;
    return 1;
  }
  if (*(short *)(&DAT_00565c14 + ((int)*(short *)(&DAT_005658ea + iVar12) + iVar11 * 0x278) * 2) < 0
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
    iVar13 = (int)*(short *)(&DAT_005658ea + iVar12);
    iVar10 = (int)local_e;
    if ((int)*(short *)(&DAT_005658ec + iVar12) <= iVar10 + iVar13) {
      *param_4 = -1;
      *param_2 = 0;
      *param_3 = 0;
      return local_a;
    }
    if (*(short *)(&DAT_00565c14 + (iVar11 * 0x278 + iVar13 + iVar10) * 2) < 0) {
      *param_4 = -1;
      *param_2 = 0;
      *param_3 = 0;
      return local_a;
    }
    local_e = local_e + 1;
    iVar8 = (iVar11 * 0x13c + iVar10 + iVar13) * 4;
    sVar3 = *(short *)(&DAT_005658f4 + iVar8);
    uVar14 = CONCAT22(*(short *)(&DAT_005658ea + iVar12) >> 0xf,sVar3);
    sVar4 = *(short *)(&DAT_005658f6 + iVar8);
    local_10 = (char)*(undefined2 *)(&DAT_005658d6 + iVar12) -
               (char)*(short *)(&DAT_00565c14 + (iVar11 * 0x278 + iVar13 + iVar10) * 2);
    puVar2 = (ushort *)(&DAT_004fc2d0 + sVar3 * 10 + (sVar4 * 10 << (DAT_004fc27e & 0x1f)));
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
        if ((int)*(short *)(&DAT_0052f080 + iVar11 * 0x1f8) <
            (int)(short)(&DAT_005658d8)[iVar11 * 0x278] + (int)sVar7) {
          local_a = 4;
          goto LAB_004987fd;
        }
      }
      cVar6 = isSquareLocked(uVar14,sVar4);
      if (cVar6 != '\0') {
        *param_4 = -1;
        *param_2 = 0;
        *param_3 = 0;
        return 0xfffe;
      }
      cVar6 = isSquareLocked(CONCAT22(extraout_var,*(short *)(&DAT_005482ca + iVar1)),
                             *(undefined2 *)(&DAT_005482cc + iVar1));
      if (cVar6 != '\0') {
        *param_4 = -1;
        *param_2 = 0;
        *param_3 = 0;
        return 0xfffe;
      }
      bVar5 = true;
    }
    else {
      if ((&DAT_005572c4)[iVar11 * 0x38 + (int)(short)uVar9] == '\x02') {
        *param_4 = -1;
        *param_2 = sVar3;
        *param_3 = sVar4;
        return 2;
      }
      local_a = 7;
    }
LAB_004987fd:
    if (bVar5) {
      *param_2 = sVar3;
      *param_3 = sVar4;
      *param_4 = local_10;
      return 0;
    }
  } while( true );
}

/* 00498910 | initLockSquares | decompiled */
void initLockSquares(void)

{
  int iVar1;
  short sVar2;
  
  sVar2 = 0;
  do {
    iVar1 = (int)sVar2;
    sVar2 = sVar2 + 1;
    (&DAT_00569b18)[iVar1 * 3] = 0;
    (&DAT_00569b1a)[iVar1 * 3] = 0xffff;
    (&DAT_00569b1c)[iVar1 * 3] = 0xffff;
  } while (sVar2 < 0x28);
  return;
}

/* 00498950 | freeTempLocks | decompiled */
void freeTempLocks(void)

{
  int iVar1;
  short sVar2;
  
  sVar2 = 0;
  do {
    iVar1 = (int)sVar2;
    if ((&DAT_00569b18)[iVar1 * 3] == 1) {
      (&DAT_00569b18)[iVar1 * 3] = 0;
      (&DAT_00569b1a)[iVar1 * 3] = 0xffff;
      (&DAT_00569b1c)[iVar1 * 3] = 0xffff;
    }
    sVar2 = sVar2 + 1;
  } while (sVar2 < 0x28);
  return;
}

/* 00498990 | lockSquares | decompiled */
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
        if ((&DAT_00569b18)[sVar2 * 3] == 0) {
          iVar3 = (int)sVar2;
          (&DAT_00569b1a)[iVar3 * 3] = *(undefined2 *)(sVar4 * 2 + param_2);
          (&DAT_00569b1c)[iVar3 * 3] = *(undefined2 *)(sVar4 * 2 + param_3);
          (&DAT_00569b18)[iVar3 * 3] = param_4;
          break;
        }
        sVar2 = sVar2 + 1;
      } while (sVar2 < 0x28);
      sVar4 = sVar4 + 1;
    } while (sVar4 < param_1);
  }
  return 1;
}

/* 00498a50 | lockSquare | decompiled */
void lockSquare(undefined2 param_1,undefined2 param_2,undefined4 param_3)

{
  undefined2 local_10 [4];
  undefined2 local_8 [4];
  
  local_8[0] = param_1;
  local_10[0] = param_2;
  lockSquares(1,local_8,local_10,param_3);
  return;
}

/* 00498a90 | isSquareLocked | decompiled */
uint isSquareLocked(short param_1,short param_2)

{
  int iVar1;
  short sVar2;
  
  sVar2 = 0;
  while ((iVar1 = (int)sVar2, (&DAT_00569b1a)[iVar1 * 3] != param_1 ||
         ((&DAT_00569b1c)[iVar1 * 3] != param_2))) {
    sVar2 = sVar2 + 1;
    if (0x27 < sVar2) {
      return iVar1 * 6 & 0xffffff00;
    }
  }
  return CONCAT31((int3)(char)((ushort)sVar2 >> 8),*(undefined1 *)(&DAT_00569b18 + sVar2 * 3));
}

/* 00498ae0 | unlockSquares | decompiled */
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
        if (((*(short *)(sVar3 * 2 + param_2) == (&DAT_00569b1a)[iVar1 * 3]) &&
            (*(short *)(sVar3 * 2 + param_3) == (&DAT_00569b1c)[iVar1 * 3])) &&
           ((&DAT_00569b18)[iVar1 * 3] != 0)) {
          (&DAT_00569b18)[iVar1 * 3] = 0;
          (&DAT_00569b1a)[iVar1 * 3] = 0xffff;
          (&DAT_00569b1c)[iVar1 * 3] = 0xffff;
        }
        sVar2 = sVar2 + 1;
      } while (sVar2 < 0x28);
      sVar3 = sVar3 + 1;
    } while (sVar3 < param_1);
  }
  return;
}

/* 00498b60 | unlockSquare | decompiled */
void unlockSquare(undefined2 param_1,undefined2 param_2)

{
  undefined2 local_10 [4];
  undefined2 local_8 [4];
  
  local_8[0] = param_1;
  local_10[0] = param_2;
  unlockSquares(1,local_8,local_10);
  return;
}

/* 00498b90 | calculateHateIndex | decompiled */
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
  int iVar10;
  undefined2 extraout_var;
  undefined4 uVar11;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  undefined2 extraout_var_02;
  undefined2 extraout_var_03;
  undefined2 extraout_var_04;
  ushort uVar12;
  undefined2 extraout_var_05;
  undefined2 extraout_var_06;
  undefined2 extraout_var_07;
  undefined2 extraout_var_08;
  ushort uVar13;
  int iVar14;
  short sVar15;
  uint uVar16;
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
  
  DAT_00569c08 = 2;
  clearPrintMatrix();
  sVar15 = 7;
  do {
    local_24[sVar15] = 0;
    bVar17 = sVar15 != 0;
    sVar15 = sVar15 + -1;
  } while (bVar17);
  local_14[0] = 0;
  if (0 < DAT_005302a2) {
    do {
      iVar10 = (int)local_14[0];
      iVar8 = iVar10 * 0xde;
      if (((&DAT_00530348)[iVar8] != '\0') &&
         (uVar16 = (uint)(short)(ushort)param_1, (byte)(&DAT_00530349)[iVar8] == uVar16)) {
        sVar15 = 0xb;
        do {
          uVar12 = (ushort)(byte)(&DAT_0055d2ee)[((int)sVar15 + iVar10 * 0xc) * 0xe];
          if (uVar12 != 0x50) {
            bVar2 = (&DAT_00530349)[(short)uVar12 * 0xde];
            if (((bVar2 != 8) && (bVar2 != uVar16)) &&
               (sVar7 = isCityObserved(uVar12,param_1), sVar7 != 0)) {
              local_24[(byte)(&DAT_00530349)[(short)uVar12 * 0xde]] =
                   local_24[(byte)(&DAT_00530349)[(short)uVar12 * 0xde]] +
                   *(short *)(&DAT_004f6780 + uVar16 * 0x28);
            }
          }
          bVar17 = sVar15 != 0;
          sVar15 = sVar15 + -1;
        } while (bVar17);
      }
      local_14[0] = local_14[0] + 1;
    } while (local_14[0] < DAT_005302a2);
  }
  if (param_2 != 0) {
    sprintf(&DAT_0055d1d8,s__2d____2d____2d____2d____2d____2_004f6b34,(int)local_24[0],
            (int)local_24[1],(int)local_24[2],(int)local_24[3],(int)local_24[4],(int)local_24[5],
            (int)local_24[6],(int)local_24[7]);
    uVar11 = CONCAT22(extraout_var_05,DAT_00569c08);
    DAT_00569c08 = DAT_00569c08 + 1;
    setupPrintMatrix(uVar11,&DAT_0055d1d8);
    sVar15 = 7;
    do {
      local_14[sVar15] = local_24[sVar15];
      bVar17 = sVar15 != 0;
      sVar15 = sVar15 + -1;
    } while (bVar17);
  }
  sVar15 = 0;
  if (0 < DAT_005302a2) {
    do {
      iVar8 = (int)sVar15;
      if ((((&DAT_00530348)[iVar8 * 0xde] != '\0') && ((byte)(&DAT_0055d29e)[iVar8] != 8)) &&
         ((&DAT_0052efa9)[(short)(ushort)(byte)(&DAT_0055d29e)[iVar8] * 0x1f8] == '\0')) {
        bVar2 = (&DAT_00530349)[iVar8 * 0xde];
        if ((((ushort)param_1 != bVar2) && (bVar2 != 8)) &&
           (sVar7 = isCityObserved(sVar15,param_1), sVar7 != 0)) {
          local_24[(short)(ushort)bVar2] =
               local_24[(short)(ushort)bVar2] +
               *(short *)(&DAT_004f6782 + (short)(ushort)param_1 * 0x28);
        }
      }
      sVar15 = sVar15 + 1;
    } while (sVar15 < DAT_005302a2);
  }
  if (param_2 != 0) {
    sprintf(&DAT_0055d1d8,s__2d____2d____2d____2d____2d____2_004f6afc,
            (int)local_24[0] - (int)local_14[0],(int)local_24[1] - (int)local_14[1],
            (int)local_24[2] - (int)local_14[2],(int)local_24[3] - (int)local_14[3],
            (int)local_24[4] - (int)local_c,(int)local_24[5] - (int)local_a,
            (int)local_24[6] - (int)local_8,(int)local_24[7] - (int)local_6);
    uVar11 = CONCAT22(extraout_var,DAT_00569c08);
    DAT_00569c08 = DAT_00569c08 + 1;
    setupPrintMatrix(uVar11,&DAT_0055d1d8);
    sVar15 = 7;
    do {
      local_14[sVar15] = local_24[sVar15];
      bVar17 = sVar15 != 0;
      sVar15 = sVar15 + -1;
    } while (bVar17);
  }
  uVar12 = 0;
  do {
    iVar8 = (int)(short)uVar12;
    if (((&DAT_0052efa9)[iVar8 * 0x1f8] != '\0') && ((ushort)param_1 != uVar12)) {
      iVar10 = iVar8 * 0x38;
      iVar9 = (int)(short)(ushort)param_1;
      if ((&DAT_005572c4)[iVar10 + iVar9] == '\0') {
        sVar15 = *(short *)(&DAT_004f6786 + iVar9 * 0x28);
LAB_00498eea:
        local_24[iVar8] = local_24[iVar8] + sVar15;
      }
      else if ((&DAT_005572c4)[iVar10 + iVar9] == '\x02') {
        sVar15 = *(short *)(&DAT_004f6784 + iVar9 * 0x28);
        goto LAB_00498eea;
      }
      if ((&DAT_005572cd)[iVar9 + iVar10] == '\0') {
        local_24[iVar8] = local_24[iVar8] + *(short *)(&DAT_004f6788 + iVar9 * 0x28);
      }
      uVar13 = 0;
      do {
        iVar14 = (int)(short)uVar13;
        if (((((&DAT_0052efa9)[iVar14 * 0x1f8] != '\0') && (uVar13 != uVar12)) &&
            ((ushort)param_1 != uVar13)) && ((&DAT_005572c4)[iVar9 * 0x38 + iVar14] == '\0')) {
          if ((&DAT_005572c4)[iVar10 + iVar14] == '\0') {
            sVar15 = *(short *)(&DAT_004f678c + iVar9 * 0x28);
          }
          else {
            if ((&DAT_005572c4)[iVar10 + iVar14] != '\x02') goto LAB_00498f6f;
            sVar15 = *(short *)(&DAT_004f678a + iVar9 * 0x28);
          }
          local_24[iVar8] = local_24[iVar8] + sVar15;
        }
LAB_00498f6f:
        uVar13 = uVar13 + 1;
      } while ((short)uVar13 < 8);
    }
    uVar12 = uVar12 + 1;
    if (7 < (short)uVar12) {
      if (param_2 != 0) {
        sprintf(&DAT_0055d1d8,s__2d____2d____2d____2d____2d____2_004f6ab8,
                (int)local_24[0] - (int)local_14[0],(int)local_24[1] - (int)local_14[1],
                (int)local_24[2] - (int)local_14[2],(int)local_24[3] - (int)local_14[3],
                (int)local_24[4] - (int)local_c,(int)local_24[5] - (int)local_a,
                (int)local_24[6] - (int)local_8,(int)local_24[7] - (int)local_6);
        uVar11 = CONCAT22(extraout_var_06,DAT_00569c08);
        DAT_00569c08 = DAT_00569c08 + 1;
        setupPrintMatrix(uVar11,&DAT_0055d1d8);
        sVar15 = 7;
        do {
          local_14[sVar15] = local_24[sVar15];
          bVar17 = sVar15 != 0;
          sVar15 = sVar15 + -1;
        } while (bVar17);
      }
      uVar12 = 0;
      do {
        iVar8 = (int)(short)uVar12;
        if (((&DAT_0052efa9)[iVar8 * 0x1f8] != '\0') && ((ushort)param_1 != uVar12)) {
          if ((&DAT_0055a60c)[iVar8 * 0x49a + (int)(short)(ushort)param_1] != 0) {
            local_24[iVar8] =
                 local_24[iVar8] +
                 *(short *)(&DAT_004f678e + (short)(ushort)param_1 * 0x28) *
                 (ushort)(byte)(&DAT_0055a60c)[iVar8 * 0x49a + (int)(short)(ushort)param_1];
          }
        }
        uVar12 = uVar12 + 1;
      } while ((short)uVar12 < 8);
      local_26 = 0;
      do {
        iVar8 = (int)(short)local_26;
        if (((&DAT_0052efa9)[iVar8 * 0x1f8] != '\0') && ((ushort)param_1 != local_26)) {
          uVar12 = 0;
          do {
            iVar10 = (int)(short)uVar12;
            if (((((&DAT_0052efa9)[iVar10 * 0x1f8] != '\0') && (uVar12 != local_26)) &&
                (uVar12 != (ushort)param_1)) && ((&DAT_0055a60c)[iVar8 * 0x49a + iVar10] != 0)) {
              iVar9 = (int)(short)(ushort)param_1;
              cVar3 = (&DAT_005572c4)[iVar9 * 0x38 + iVar10];
              if (cVar3 == '\0') {
                sVar15 = *(short *)(&DAT_004f678e + iVar9 * 0x28);
              }
              else if (cVar3 == '\x01') {
                sVar15 = *(short *)(&DAT_004f6790 + iVar9 * 0x28);
              }
              else {
                if (cVar3 != '\x02') goto LAB_00499166;
                sVar15 = *(short *)(&DAT_004f6792 + iVar9 * 0x28);
              }
              local_24[iVar8] =
                   local_24[iVar8] + sVar15 * (ushort)(byte)(&DAT_0055a60c)[iVar8 * 0x49a + iVar10];
            }
LAB_00499166:
            uVar12 = uVar12 + 1;
          } while ((short)uVar12 < 8);
        }
        local_26 = local_26 + 1;
        if (7 < (short)local_26) {
          if (param_2 != 0) {
            sprintf(&DAT_0055d1d8,s__2d____2d____2d____2d____2d____2_004f6a7c,
                    (int)local_24[0] - (int)local_14[0],(int)local_24[1] - (int)local_14[1],
                    (int)local_24[2] - (int)local_14[2],(int)local_24[3] - (int)local_14[3],
                    (int)local_24[4] - (int)local_c,(int)local_24[5] - (int)local_a,
                    (int)local_24[6] - (int)local_8,(int)local_24[7] - (int)local_6);
            uVar11 = CONCAT22(extraout_var_00,DAT_00569c08);
            DAT_00569c08 = DAT_00569c08 + 1;
            setupPrintMatrix(uVar11,&DAT_0055d1d8);
            sVar15 = 7;
            do {
              local_14[sVar15] = local_24[sVar15];
              bVar17 = sVar15 != 0;
              sVar15 = sVar15 + -1;
            } while (bVar17);
          }
          uVar12 = 0;
          do {
            iVar8 = (int)(short)uVar12;
            if (((&DAT_0052efa9)[iVar8 * 0x1f8] != '\0') && ((ushort)param_1 != uVar12)) {
              iVar10 = (int)(short)(ushort)param_1;
              if (((&DAT_0055a616)[iVar8 * 0x24d + iVar10] != 0) &&
                 (sVar15 = *(short *)(&DAT_004f6794 + iVar10 * 0x28), sVar15 != 0)) {
                if ((&DAT_0052f08a)[iVar10 * 0xfc] == 0) {
                  sVar15 = (short)((int)((int)sVar15 + ((int)sVar15 >> 0x1f & 3U)) >> 2) + 1;
                }
                local_24[iVar8] =
                     local_24[iVar8] - (short)(&DAT_0055a616)[iVar8 * 0x24d + iVar10] / sVar15;
              }
            }
            uVar12 = uVar12 + 1;
          } while ((short)uVar12 < 8);
          if (param_2 != 0) {
            sprintf(&DAT_0055d1d8,s__2d____2d____2d____2d____2d____2_004f6a44,
                    (int)local_24[0] - (int)local_14[0],(int)local_24[1] - (int)local_14[1],
                    (int)local_24[2] - (int)local_14[2],(int)local_24[3] - (int)local_14[3],
                    (int)local_24[4] - (int)local_c,(int)local_24[5] - (int)local_a,
                    (int)local_24[6] - (int)local_8,(int)local_24[7] - (int)local_6);
            uVar11 = CONCAT22(extraout_var_07,DAT_00569c08);
            DAT_00569c08 = DAT_00569c08 + 1;
            setupPrintMatrix(uVar11,&DAT_0055d1d8);
            sVar15 = 7;
            do {
              local_14[sVar15] = local_24[sVar15];
              bVar17 = sVar15 != 0;
              sVar15 = sVar15 + -1;
            } while (bVar17);
          }
          sVar15 = 0;
          if (0 < DAT_005302a2) {
            do {
              iVar8 = sVar15 * 0xde;
              if ((&DAT_00530348)[iVar8] != '\0') {
                bVar2 = (&DAT_00530349)[iVar8];
                uVar12 = (ushort)(byte)(&DAT_0055d29e)[sVar15];
                if ((ushort)param_1 == bVar2) {
                  if ((uVar12 != 8) && ((ushort)param_1 != uVar12)) {
                    local_24[(short)uVar12] =
                         local_24[(short)uVar12] +
                         *(short *)(&DAT_004f679a + (short)(ushort)param_1 * 0x28);
                  }
                }
                else if ((bVar2 != 8) && (uVar12 != 8)) {
                  if ((ushort)param_1 == uVar12) {
                    local_24[(short)(ushort)bVar2] =
                         local_24[(short)(ushort)bVar2] +
                         *(short *)(&DAT_004f6796 + (short)(ushort)param_1 * 0x28);
                  }
                  else if ((&DAT_005572c4)[(short)(ushort)param_1 * 0x38 + (int)(short)uVar12] ==
                           '\0') {
                    local_24[(short)(ushort)bVar2] =
                         local_24[(short)(ushort)bVar2] +
                         *(short *)(&DAT_004f6798 + (short)(ushort)param_1 * 0x28);
                  }
                }
              }
              sVar15 = sVar15 + 1;
            } while (sVar15 < DAT_005302a2);
          }
          if (param_2 != 0) {
            iVar8 = (short)(ushort)param_1 * 0x28;
            sprintf(&DAT_0055d1d8,s__2d____2d____2d____2d____2d____2_004f69fc,
                    (int)local_24[0] - (int)local_14[0],(int)local_24[1] - (int)local_14[1],
                    (int)local_24[2] - (int)local_14[2],(int)local_24[3] - (int)local_14[3],
                    (int)local_24[4] - (int)local_c,(int)local_24[5] - (int)local_a,
                    (int)local_24[6] - (int)local_8,(int)local_24[7] - (int)local_6,
                    (int)*(short *)(&DAT_004f6796 + iVar8),(int)*(short *)(&DAT_004f6798 + iVar8),
                    (int)*(short *)(&DAT_004f679a + (short)(ushort)param_1 * 0x28));
            uVar11 = CONCAT22(extraout_var_01,DAT_00569c08);
            DAT_00569c08 = DAT_00569c08 + 1;
            setupPrintMatrix(uVar11,&DAT_0055d1d8);
            sVar15 = 7;
            do {
              local_14[sVar15] = local_24[sVar15];
              bVar17 = sVar15 != 0;
              sVar15 = sVar15 + -1;
            } while (bVar17);
          }
          uVar12 = 0;
          do {
            iVar8 = (int)(short)uVar12;
            if ((((&DAT_0052efa9)[iVar8 * 0x1f8] != '\0') && ((ushort)param_1 != uVar12)) &&
               ((&DAT_0055a614)[iVar8 * 0x49a] != 0)) {
              iVar10 = (int)(short)(ushort)param_1;
              if ((&DAT_005572c4)[iVar10 * 0x38 + iVar8] == '\0') {
                sVar15 = *(short *)(&DAT_004f679c + iVar10 * 0x28);
              }
              else {
                sVar15 = *(short *)(&DAT_004f679e + iVar10 * 0x28);
              }
              local_24[iVar8] =
                   local_24[iVar8] + sVar15 * (ushort)(byte)(&DAT_0055a614)[iVar8 * 0x49a];
            }
            uVar12 = uVar12 + 1;
          } while ((short)uVar12 < 8);
          if (param_2 != 0) {
            sprintf(&DAT_0055d1d8,s__2d____2d____2d____2d____2d____2_004f69bc,
                    (int)local_24[0] - (int)local_14[0],(int)local_24[1] - (int)local_14[1],
                    (int)local_24[2] - (int)local_14[2],(int)local_24[3] - (int)local_14[3],
                    (int)local_24[4] - (int)local_c,(int)local_24[5] - (int)local_a,
                    (int)local_24[6] - (int)local_8,(int)local_24[7] - (int)local_6);
            uVar11 = CONCAT22(extraout_var_08,DAT_00569c08);
            DAT_00569c08 = DAT_00569c08 + 1;
            setupPrintMatrix(uVar11,&DAT_0055d1d8);
            sVar15 = 7;
            do {
              local_14[sVar15] = local_24[sVar15];
              bVar17 = sVar15 != 0;
              sVar15 = sVar15 + -1;
            } while (bVar17);
          }
          local_2a = 0;
          local_28 = 0;
          local_4 = DAT_005482c8 + -1;
          sVar7 = DAT_005482c8 + -1;
          sVar15 = DAT_005482c8;
          while (sVar5 = sVar7, sVar15 != 0) {
            if ((((&DAT_005482da)[sVar5 * 0xe] & 0x4000) != 0) &&
               ((uint)(((&DAT_005482d6)[sVar5 * 0xe] & 0x1e0) >> 5) == (int)(short)(ushort)param_1))
            {
              if (((byte)(&DAT_005482d6)[sVar5 * 0xe] & 0x1f) == 0x10) {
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
            if (((&DAT_0052efa9)[iVar8 * 0x1f8] != '\0') && ((ushort)param_1 != local_26)) {
              sVar15 = 0;
              sVar7 = 0;
              sVar6 = local_4;
              sVar5 = DAT_005482c8;
              while (sVar4 = sVar6, sVar5 != 0) {
                if (((*(byte *)((int)&DAT_005482da + sVar4 * 0x1c + 1) & 0x40) != 0) &&
                   ((uint)(((&DAT_005482d6)[sVar4 * 0xe] & 0x1e0) >> 5) ==
                    (int)(short)(ushort)param_1)) {
                  if (((byte)(&DAT_005482d6)[sVar4 * 0xe] & 0x1f) == 0x10) {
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
                     *(short *)(&DAT_004f67a0 + (short)(ushort)param_1 * 0x28) * (local_2a - sVar7);
              }
              if (0 < (short)(local_28 - sVar15)) {
                local_24[iVar8] =
                     local_24[iVar8] +
                     *(short *)(&DAT_004f67a0 + (short)(ushort)param_1 * 0x28) *
                     ((short)(local_28 - sVar15) / 5);
              }
            }
            local_26 = local_26 + 1;
          } while ((short)local_26 < 8);
          if (param_2 != 0) {
            sprintf(&DAT_0055d1d8,s__2d____2d____2d____2d____2d____2_004f697c,
                    (int)local_24[0] - (int)local_14[0],(int)local_24[1] - (int)local_14[1],
                    (int)local_24[2] - (int)local_14[2],(int)local_24[3] - (int)local_14[3],
                    (int)local_24[4] - (int)local_c,(int)local_24[5] - (int)local_a,
                    (int)local_24[6] - (int)local_8,(int)local_24[7] - (int)local_6);
            uVar11 = CONCAT22(extraout_var_02,DAT_00569c08);
            DAT_00569c08 = DAT_00569c08 + 1;
            setupPrintMatrix(uVar11,&DAT_0055d1d8);
            sVar15 = 7;
            do {
              local_14[sVar15] = local_24[sVar15];
              bVar17 = sVar15 != 0;
              sVar15 = sVar15 + -1;
            } while (bVar17);
          }
          if ((DAT_0053480b & 1) != 0) {
            sVar15 = 0;
            if (0 < DAT_005302a2) {
              do {
                iVar8 = sVar15 * 0xde;
                if (((&DAT_00530348)[iVar8] != '\0') && ((byte)(&DAT_00530349)[iVar8] != 8)) {
                  bVar2 = (&DAT_0055d29e)[sVar15];
                  if (bVar2 != 8) {
                    iVar8 = (int)(short)(ushort)(byte)(&DAT_00530349)[iVar8];
                    uVar12 = (ushort)bVar2;
                    if ((&DAT_0052f08a)[iVar8 * 0xfc] == -1) {
                      if ((bVar2 == (ushort)param_1) &&
                         ((&DAT_0052f08a)[(short)uVar12 * 0xfc] != -1)) {
                        local_24[iVar8] =
                             local_24[iVar8] +
                             *(short *)(&DAT_004f67a4 + (short)(ushort)param_1 * 0x28);
                      }
                    }
                    else if (((&DAT_0052efa9)[(short)uVar12 * 0x1f8] != '\0') &&
                            ((&DAT_0052f08a)[(short)uVar12 * 0xfc] == -1)) {
                      local_24[iVar8] =
                           local_24[iVar8] +
                           *(short *)(&DAT_004f67a6 + (short)(ushort)param_1 * 0x28);
                    }
                  }
                }
                sVar15 = sVar15 + 1;
              } while (sVar15 < DAT_005302a2);
            }
            if (param_2 != 0) {
              sprintf(&DAT_0055d1d8,s__2d____2d____2d____2d____2d____2_004f6938,
                      (int)local_24[0] - (int)local_14[0],(int)local_24[1] - (int)local_14[1],
                      (int)local_24[2] - (int)local_14[2],(int)local_24[3] - (int)local_14[3],
                      (int)local_24[4] - (int)local_c,(int)local_24[5] - (int)local_a,
                      (int)local_24[6] - (int)local_8,(int)local_24[7] - (int)local_6);
              uVar11 = CONCAT22(extraout_var_03,DAT_00569c08);
              DAT_00569c08 = DAT_00569c08 + 1;
              setupPrintMatrix(uVar11,&DAT_0055d1d8);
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
                 *(short *)(&DAT_005572e8 + ((int)sVar15 + (short)(ushort)param_1 * 0x1c) * 2);
            bVar17 = sVar15 != 0;
            sVar15 = sVar15 + -1;
          } while (bVar17);
          if (param_2 != 0) {
            sprintf(&DAT_0055d1d8,s__2d____2d____2d____2d____2d____2_004f68f8,
                    (int)local_24[0] - (int)local_14[0],(int)local_24[1] - (int)local_14[1],
                    (int)local_24[2] - (int)local_14[2],(int)local_24[3] - (int)local_14[3],
                    (int)local_24[4] - (int)local_c,(int)local_24[5] - (int)local_a,
                    (int)local_24[6] - (int)local_8,(int)local_24[7] - (int)local_6);
            uVar11 = CONCAT22(extraout_var_04,DAT_00569c08);
            DAT_00569c08 = DAT_00569c08 + 1;
            setupPrintMatrix(uVar11,&DAT_0055d1d8);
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
            (&DAT_005572d6)[(int)(short)(ushort)param_1 + sVar15 * 0x1c] = sVar7;
            bVar17 = sVar15 != 0;
            sVar15 = sVar15 + -1;
          } while (bVar17);
          if (param_2 != 0) {
            sprintf(&DAT_0055d1d8,s__2d____2d____2d____2d____2d____2_004f68c0,(int)local_24[0],
                    (int)local_24[1],(int)local_24[2],(int)local_24[3],(int)local_24[4],
                    (int)local_24[5],(int)local_24[6],(int)local_24[7]);
            DAT_00569c08 = DAT_00569c08 + 1;
            setupPrintMatrix(DAT_00569c08,&DAT_0055d1d8);
          }
          return;
        }
      } while( true );
    }
  } while( true );
}

/* 00499c30 | recordDiplomaticIncidence | decompiled */
void recordDiplomaticIncidence(short param_1,short param_2,short param_3,short param_4)

{
  ushort uVar1;
  
  if (param_1 == 1) {
    (&DAT_0055a60c)[param_2 * 0x49a + (int)param_3] =
         (&DAT_0055a60c)[param_2 * 0x49a + (int)param_3] + '\x01';
    return;
  }
  if (param_1 == 2) {
    uVar1 = (&DAT_0055a616)[param_2 * 0x24d + (int)param_3];
    if (uVar1 < 0xfa01) {
      (&DAT_0055a616)[param_2 * 0x24d + (int)param_3] = param_4 + uVar1;
      return;
    }
  }
  else {
    if (param_1 != 3) {
      return;
    }
    (&DAT_0055a614)[param_2 * 0x49a] = (&DAT_0055a614)[param_2 * 0x49a] + '\x01';
  }
  return;
}

/* 00499cc0 | mostHatedPlayer | decompiled */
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
  calculateHateIndex(DAT_004f3e74,0);
  sVar2 = -1;
  sVar4 = 7;
  do {
    iVar3 = (int)sVar4;
    if ((((&DAT_0052efa9)[iVar3 * 0x1f8] != '\0') && (DAT_004f3e74 != sVar4)) &&
       ((&DAT_005572c4)[iVar3 * 0x38 + (int)DAT_004f3e74] != '\0')) {
      sVar1 = xDice(1,100,0);
      sVar6 = (&DAT_005572d6)[iVar3 + DAT_004f3e74 * 0x1c];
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

/* 00499d80 | setPlayerDiplomacy | decompiled */
void setPlayerDiplomacy(void)

{
  int iVar1;
  short sVar2;
  short sVar3;
  uint uVar4;
  short sVar5;
  uint unaff_ESI;
  undefined2 uVar6;
  int iVar7;
  bool bVar8;
  short asStackY_10020 [8];
  short asStackY_10010 [32740];
  undefined4 uVar9;
  undefined4 uVar10;
  short local_22;
  short asStack_20 [8];
  short asStack_10 [8];
  
  if ((DAT_005592ca == 4) && (-1 < DAT_0055a35a)) {
    if (((&DAT_00530348)[DAT_0055a35a * 0xde] != '\0') &&
       ((&DAT_00530349)[DAT_0055a35a * 0xde] != '\b')) {
      setKingOfTheHillDiplomacy();
      return;
    }
  }
  else if (DAT_005592ca == 6) {
    setFortressDiplomacy();
    return;
  }
  sVar2 = mostHatedPlayer();
  if ((DAT_0053480b & 8) != 0) {
    local_22 = 0;
    sVar5 = 7;
    do {
      asStack_10[sVar5] = 0;
      asStack_20[sVar5] = 0;
      if (((&DAT_005572c4)[DAT_004f3e74 * 0x38 + (int)sVar5] == '\x02') && (sVar2 == sVar5)) {
        asStack_20[sVar5] = 1;
      }
      bVar8 = sVar5 != 0;
      sVar5 = sVar5 + -1;
    } while (bVar8);
    uVar4 = unaff_ESI & 0xffff0000;
    if (0 < DAT_005302a2) {
      do {
        sVar2 = (short)uVar4;
        if ((&DAT_00530348)[sVar2 * 0xde] != '\0') {
          if ((byte)(&DAT_00530349)[sVar2 * 0xde] == 8) {
            local_22 = local_22 + 1;
          }
          else {
            asStack_10[(short)(ushort)(byte)(&DAT_00530349)[sVar2 * 0xde]] =
                 asStack_10[(short)(ushort)(byte)(&DAT_00530349)[sVar2 * 0xde]] + 1;
          }
        }
        uVar4 = CONCAT22((short)(uVar4 >> 0x10),sVar2 + 1);
      } while ((short)(sVar2 + 1) < DAT_005302a2);
    }
    uVar6 = (undefined2)(uVar4 >> 0x10);
    DAT_00569c08 = 2;
    clearPrintMatrix();
    sVar2 = cTurn_GetCurrentTurn();
    if (2 < sVar2) {
      if (DAT_005302a2 != 0) {
        uVar6 = 0;
        uVar4 = (uint)DAT_004f3e74;
        sVar2 = DAT_005302a2;
        do {
          sVar2 = sVar2 + -1;
          iVar7 = (int)sVar2;
          if (((byte)(&DAT_00530349)[iVar7 * 0xde] == uVar4) &&
             ((&DAT_00530348)[iVar7 * 0xde] != '\0')) {
            if ((10 < (byte)(&DAT_0055a626)[uVar4 * 0x49a + iVar7]) &&
               ((((byte)(&DAT_0055a626)[uVar4 * 0x49a + iVar7] < 0xf &&
                 ((&DAT_00530348)[(uint)(byte)(&DAT_0055a6c6)[iVar7 + uVar4 * 0x49a] * 0xde] != '\0'
                 )) && ((byte)(&DAT_00530349)
                              [(uint)(byte)(&DAT_0055a6c6)[iVar7 + uVar4 * 0x49a] * 0xde] != 8)))) {
              asStack_20
              [(short)(ushort)(byte)(&DAT_00530349)
                                    [(uint)(byte)(&DAT_0055a6c6)[iVar7 + uVar4 * 0x49a] * 0xde]] = 1
              ;
            }
          }
        } while (sVar2 != 0);
      }
      uVar4 = CONCAT22(uVar6,7);
      do {
        sVar2 = (short)uVar4;
        iVar7 = (int)sVar2;
        if (((&DAT_0052efa9)[iVar7 * 0x1f8] != '\0') && (DAT_004f3e74 != sVar2)) {
          sVar5 = *(short *)(&DAT_005572e8 + (iVar7 + DAT_004f3e74 * 0x1c) * 2);
          sprintf(&DAT_0055d1d8,s_Diplomacy_Player__d_atWar___d__A_004f6b9c,iVar7,
                  (int)asStack_20[iVar7],
                  (uint)((&DAT_005572c4)[DAT_004f3e74 * 0x38 + iVar7] == '\0'));
          DAT_00569c08 = DAT_00569c08 + 1;
          setupPrintMatrix(DAT_00569c08,&DAT_0055d1d8);
          if ((asStack_20[iVar7] != 0) || ((&DAT_005572c4)[DAT_004f3e74 * 0x38 + iVar7] != '\0')) {
            if (((&DAT_0052f08a)[DAT_004f3e74 * 0xfc] != 2) ||
               (sVar3 = 0, (&DAT_0052f08a)[iVar7 * 0xfc] != 2)) {
              sVar3 = xDice(1,4,0xffffffff);
            }
            if (asStack_20[iVar7] == 0) {
              if ((sVar3 != 0) || (0 < sVar5)) goto LAB_0049a083;
              uVar9 = 1;
            }
            else {
              uVar9 = 2;
            }
            setDiplomacyOffer(uVar4,uVar9);
          }
        }
LAB_0049a083:
        uVar6 = (undefined2)(uVar4 >> 0x10);
        uVar4 = CONCAT22(uVar6,sVar2 + -1);
      } while (sVar2 != 0);
      if ((local_22 < 3) && (7 < asStack_10[DAT_004f3e74])) {
        uVar4 = CONCAT22(uVar6,7);
        do {
          sVar2 = (short)uVar4;
          iVar7 = (int)sVar2;
          if (((((&DAT_0052efa9)[iVar7 * 0x1f8] != '\0') && (DAT_004f3e74 != sVar2)) &&
              ((&DAT_005572c4)[DAT_004f3e74 * 0x38 + iVar7] != '\0')) && (asStack_10[iVar7] < 3)) {
            setDiplomacyOffer(uVar4,2);
          }
          uVar4 = CONCAT22((short)(uVar4 >> 0x10),sVar2 + -1);
        } while (sVar2 != 0);
      }
    }
    uVar9 = CONCAT22((short)(uVar4 >> 0x10),7);
    do {
      sVar2 = (short)uVar9;
      iVar7 = (int)sVar2;
      if (((&DAT_0052efa9)[iVar7 * 0x1f8] != '\0') && (DAT_004f3e74 != sVar2)) {
        iVar1 = iVar7 + DAT_004f3e74 * 0x1c;
        if (*(short *)(&DAT_005572e8 + iVar1 * 2) != 0) {
          sprintf(&DAT_0055d1d8,s_Permanent_Diplomacy_Player__d_bi_004f6b6c,iVar7,
                  (int)*(short *)(&DAT_005572e8 + iVar1 * 2),(int)(short)(&DAT_005572d6)[iVar1]);
          DAT_00569c08 = DAT_00569c08 + 1;
          setupPrintMatrix(DAT_00569c08,&DAT_0055d1d8);
          iVar1 = iVar7 + DAT_004f3e74 * 0x1c;
          if (*(short *)(&DAT_005572e8 + iVar1 * 2) < 0) {
            if (((&DAT_005572d6)[iVar1] == 0) && (asStack_20[iVar7] == 0)) {
              uVar10 = 0;
LAB_0049a1d1:
              setDiplomacyOffer(uVar9,uVar10);
            }
          }
          else if (0x1d < (short)(&DAT_005572d6)[iVar1]) {
            uVar10 = 2;
            goto LAB_0049a1d1;
          }
        }
      }
      uVar9 = CONCAT22((short)((uint)uVar9 >> 0x10),sVar2 + -1);
    } while (sVar2 != 0);
  }
  return;
}

/* 0049a1f0 | setResignDiplomacy | decompiled */
void setResignDiplomacy(void)

{
  int iVar1;
  short sVar2;
  short sVar3;
  bool bVar4;
  undefined4 uVar5;
  
  if ((&DAT_0052f08a)[DAT_004f3e74 * 0xfc] != -1) {
    sVar2 = DAT_004f3e74;
    sVar3 = 7;
    do {
      iVar1 = (int)sVar3;
      if (((&DAT_0052efa9)[iVar1 * 0x1f8] != '\0') && (sVar2 != sVar3)) {
        if ((&DAT_0052f08a)[iVar1 * 0xfc] == -1) {
          if (((DAT_00558bd4 == '\0') || ((&DAT_005572c4)[iVar1 * 0x38 + (int)sVar2] != '\0')) &&
             ((&DAT_005572c4)[iVar1 * 0x38 + (int)sVar2] != '\x02')) {
            uVar5 = 2;
LAB_0049a2b1:
            setDiplomacyOffer(sVar3,uVar5);
            sVar2 = DAT_004f3e74;
          }
        }
        else if (((&DAT_005572c4)[iVar1 * 0x38 + (int)sVar2] != '\0') &&
                ((DAT_00558bd4 != '\0' || ((&DAT_0052f08a)[sVar2 * 0xfc] == 2)))) {
          uVar5 = 0;
          goto LAB_0049a2b1;
        }
      }
      bVar4 = sVar3 != 0;
      sVar3 = sVar3 + -1;
    } while (bVar4);
  }
  return;
}

/* 0049a2e0 | setKingOfTheHillDiplomacy | decompiled */
void setKingOfTheHillDiplomacy(void)

{
  byte bVar1;
  short sVar2;
  ushort uVar3;
  bool bVar4;
  short asStackY_10010 [32756];
  undefined4 uVar5;
  short asStack_10 [8];
  
  bVar1 = (&DAT_00530349)[DAT_0055a35a * 0xde];
  sVar2 = 7;
  do {
    asStack_10[sVar2] = 0;
    bVar4 = sVar2 != 0;
    sVar2 = sVar2 + -1;
  } while (bVar4);
  sVar2 = 0;
  if (0 < DAT_005302a2) {
    do {
      if (((&DAT_00530348)[sVar2 * 0xde] != '\0') && ((byte)(&DAT_00530349)[sVar2 * 0xde] != 8)) {
        asStack_10[(short)(ushort)(byte)(&DAT_00530349)[sVar2 * 0xde]] =
             asStack_10[(short)(ushort)(byte)(&DAT_00530349)[sVar2 * 0xde]] + 1;
      }
      sVar2 = sVar2 + 1;
    } while (sVar2 < DAT_005302a2);
  }
  if (DAT_004f3e74 != bVar1) {
    uVar3 = 7;
    do {
      if (((&DAT_0052efa9)[(short)uVar3 * 0x1f8] != '\0') && (DAT_004f3e74 != uVar3)) {
        if (bVar1 == uVar3) {
          uVar5 = 2;
        }
        else if ((asStack_10[(short)DAT_004f3e74] < 9) || (4 < asStack_10[(short)uVar3])) {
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
    if (((&DAT_0052efa9)[(short)uVar3 * 0x1f8] != '\0') && (DAT_004f3e74 != uVar3)) {
      setDiplomacyOffer(uVar3,2);
    }
    bVar4 = uVar3 != 0;
    uVar3 = uVar3 - 1;
  } while (bVar4);
  return;
}

/* 0049a410 | setFortressDiplomacy | decompiled */
void setFortressDiplomacy(void)

{
  short sVar1;
  bool bVar2;
  
  sVar1 = 7;
  do {
    if (((&DAT_0052efa9)[sVar1 * 0x1f8] != '\0') && (sVar1 != DAT_004f3e74)) {
      setDiplomacyOffer(sVar1,2);
    }
    bVar2 = sVar1 != 0;
    sVar1 = sVar1 + -1;
  } while (bVar2);
  return;
}

/* 0049a450 | compiler_startup_gMessageArea | decompiled */
void compiler_startup_gMessageArea(void)

{
  compiler_initialize_gMessageArea();
  compiler_register_cleanup_gMessageArea();
  return;
}

/* 0049a460 | compiler_initialize_gMessageArea | decompiled */
void compiler_initialize_gMessageArea(void)

{
  cMessageArea_ctor();
  return;
}

/* 0049a470 | compiler_register_cleanup_gMessageArea | decompiled */
void compiler_register_cleanup_gMessageArea(void)

{
  _atexit(compiler_cleanup_gMessageArea);
  return;
}

/* 0049a480 | compiler_cleanup_gMessageArea | decompiled */
void compiler_cleanup_gMessageArea(void)

{
  cMessageArea_dtor();
  return;
}

/* 0049a490 | cMessageArea_ctor | decompiled */
undefined2 * __fastcall cMessageArea_ctor(undefined2 *param_1)

{
  *param_1 = 0xffff;
  *(undefined4 *)(param_1 + 6) = 4;
  param_1[1] = 0xffff;
  param_1[4] = 0xf;
  param_1[8] = 10;
  param_1[9] = 10;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 0xe) = 0;
  param_1[3] = 0;
  *(undefined1 *)(param_1 + 0x11) = 0;
  param_1[0xc] = 0;
  *(undefined1 *)((int)param_1 + 0x23) = 0;
  param_1[0xd] = 0;
  param_1[0x10] = 0;
  return param_1;
}

/* 0049a4e0 | cMessageArea_dtor | decompiled */
void __fastcall cMessageArea_dtor(int param_1)

{
  *(undefined1 *)(param_1 + 0x22) = 0;
  if (*(int *)(param_1 + 0x1c) != 0) {
    xFreeMem(*(int *)(param_1 + 0x1c));
  }
  return;
}

/* 0049a500 | cMessageArea_Init | decompiled */
undefined4 __thiscall
cMessageArea_Init(undefined2 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                 short param_5)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0xe) != 0) {
    xFreeMem(*(int *)(param_1 + 0xe));
    *(undefined4 *)(param_1 + 0xe) = 0;
  }
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  param_1[3] = param_5;
  param_5 = param_5 / (short)param_1[4];
  if (0x13 < param_5) {
    param_5 = 0x14;
  }
  param_1[0xd] = param_5;
  if (param_5 < 1) {
    return 0;
  }
  iVar1 = xAllocMem(param_5 * 0x30);
  *(int *)(param_1 + 0xe) = iVar1;
  if (iVar1 == 0) {
    return 0;
  }
  *(undefined1 *)(param_1 + 0x11) = 1;
  cMessageArea_ResetData();
  return 1;
}

/* 0049a590 | cMessageArea_GetMessageAt | decompiled */
short __thiscall cMessageArea_GetMessageAt(short *param_1,short param_2,short param_3)

{
  short sVar1;
  short sVar2;
  
  if ((char)param_1[0x11] == '\0') {
    return -1;
  }
  if ((*param_1 <= param_2) && ((int)param_2 <= (int)param_1[2] + (int)*param_1 + -1)) {
    sVar2 = param_1[1];
    if (sVar2 <= param_3) {
      if ((int)param_3 <= (int)param_1[3] + (int)sVar2 + -1) {
        sVar1 = (short)(((int)param_3 - (int)sVar2) / (int)param_1[4]);
        sVar2 = -1;
        if (sVar1 < param_1[0x10]) {
          sVar2 = sVar1;
        }
        return sVar2;
      }
    }
    return -1;
  }
  return -1;
}

/* 0049a610 | cMessageArea_Contains | decompiled */
uint __thiscall cMessageArea_Contains(short *param_1,short param_2,short param_3)

{
  short sVar1;
  uint in_EAX;
  uint uVar2;
  
  if ((char)param_1[0x11] == '\0') {
    return in_EAX & 0xffffff00;
  }
  sVar1 = *param_1;
  uVar2 = CONCAT22((short)(in_EAX >> 0x10),sVar1);
  if ((sVar1 <= param_2) && (uVar2 = (uint)param_2, (int)uVar2 <= (int)param_1[2] + (int)sVar1 + -1)
     ) {
    sVar1 = param_1[1];
    uVar2 = CONCAT22(param_2 >> 0xf,sVar1);
    if ((sVar1 <= param_3) &&
       (uVar2 = (uint)param_3, (int)uVar2 <= (int)param_1[3] + (int)sVar1 + -1)) {
      return CONCAT31((int3)(char)((ushort)param_3 >> 8),1);
    }
    return uVar2 & 0xffffff00;
  }
  return uVar2 & 0xffffff00;
}

/* 0049a670 | cMessageArea_ActOnMessage | decompiled */
void __thiscall cMessageArea_ActOnMessage(int param_1,short param_2)

{
  short sVar1;
  short sVar2;
  int iVar3;
  
  if (((*(char *)(param_1 + 0x22) != '\0') && (param_2 < *(short *)(param_1 + 0x20))) &&
     (-1 < param_2)) {
    iVar3 = param_2 * 0x30 + *(int *)(param_1 + 0x1c);
    sVar1 = *(short *)(iVar3 + 6);
    if (-1 < sVar1) {
      sVar2 = *(short *)(iVar3 + 8);
      if ((-1 < sVar2) &&
         (((&DAT_004fc2d3)[sVar1 * 10 + (sVar2 * 10 << (DAT_004fc27e & 0x1f))] & 0x10) != 0)) {
        cMapDisplay_Centre(sVar1,sVar2,0,0);
        cStratDisplay_Redraw(1,0xffffffff,0xffffffff);
      }
    }
  }
  return;
}

/* 0049a6f0 | cMessageArea_ResetData | decompiled */
void __fastcall cMessageArea_ResetData(int param_1)

{
  int iVar1;
  short sVar2;
  
  if (*(char *)(param_1 + 0x22) != '\0') {
    *(undefined1 *)(param_1 + 0x23) = 1;
    sVar2 = 0;
    *(undefined2 *)(param_1 + 0x20) = 0;
    if (0 < *(short *)(param_1 + 0x1a)) {
      do {
        iVar1 = (int)sVar2;
        sVar2 = sVar2 + 1;
        *(undefined1 *)(*(int *)(param_1 + 0x1c) + iVar1 * 0x30) = 0;
        *(undefined1 *)(*(int *)(param_1 + 0x1c) + 0xe + iVar1 * 0x30) = 0;
      } while (sVar2 < *(short *)(param_1 + 0x1a));
    }
  }
  return;
}

/* 0049a730 | cMessageArea_AddMessage | decompiled */
void __thiscall
cMessageArea_AddMessage
          (int param_1,short param_2,short param_3,short param_4,char *param_5,short param_6,
          short param_7)

{
  char cVar1;
  short sVar2;
  undefined2 uVar3;
  uint uVar4;
  uint uVar5;
  short sVar6;
  short sVar7;
  undefined4 *puVar8;
  char *pcVar9;
  int iVar10;
  undefined4 *puVar11;
  char *pcVar12;
  
  if (((*(char *)(param_1 + 0x22) != '\0') && ((DAT_0055d16b != '\0' || (param_3 == DAT_00558f98))))
     && (((DAT_0055d16c != '\0' ||
          (((&DAT_004fc2d3)[(param_7 * 10 << (DAT_004fc27e & 0x1f)) + param_6 * 10] & 0x10) != 0))
         && ((((param_2 != 0xd && (param_2 != 0xc)) && (param_2 != 0xb)) || (param_3 != param_4)))))
     ) {
    sVar2 = *(short *)(param_1 + 0x20);
    if (sVar2 < *(short *)(param_1 + 0x1a)) {
      *(short *)(param_1 + 0x20) = sVar2 + 1;
      sVar6 = sVar2;
    }
    else {
      sVar7 = 0;
      sVar6 = sVar2 + -1;
      if (sVar2 != 1 && -1 < sVar2 + -1) {
        do {
          iVar10 = (int)sVar7;
          sVar7 = sVar7 + 1;
          puVar11 = (undefined4 *)(iVar10 * 0x30 + *(int *)(param_1 + 0x1c));
          puVar8 = puVar11 + 0xc;
          for (iVar10 = 0xc; iVar10 != 0; iVar10 = iVar10 + -1) {
            *puVar11 = *puVar8;
            puVar8 = puVar8 + 1;
            puVar11 = puVar11 + 1;
          }
        } while ((int)sVar7 < *(short *)(param_1 + 0x20) + -1);
      }
    }
    if (-1 < sVar6) {
      iVar10 = sVar6 * 0x30;
      uVar3 = cTurn_GetCurrentTurn();
      *(undefined2 *)(*(int *)(param_1 + 0x1c) + 2 + iVar10) = uVar3;
      *(short *)(*(int *)(param_1 + 0x1c) + 4 + iVar10) = param_3;
      *(short *)(*(int *)(param_1 + 0x1c) + 6 + iVar10) = param_6;
      *(short *)(*(int *)(param_1 + 0x1c) + 8 + iVar10) = param_7;
      *(short *)(*(int *)(param_1 + 0x1c) + 10 + iVar10) = param_2;
      *(short *)(*(int *)(param_1 + 0x1c) + 0xc + iVar10) = param_4;
      uVar4 = 0xffffffff;
      do {
        pcVar9 = param_5;
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        pcVar9 = param_5 + 1;
        cVar1 = *param_5;
        param_5 = pcVar9;
      } while (cVar1 != '\0');
      uVar4 = ~uVar4;
      pcVar9 = pcVar9 + -uVar4;
      pcVar12 = (char *)(*(int *)(param_1 + 0x1c) + 0xe + iVar10);
      for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined4 *)pcVar12 = *(undefined4 *)pcVar9;
        pcVar9 = pcVar9 + 4;
        pcVar12 = pcVar12 + 4;
      }
      for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pcVar12 = *pcVar9;
        pcVar9 = pcVar9 + 1;
        pcVar12 = pcVar12 + 1;
      }
      *(undefined1 *)(*(int *)(param_1 + 0x1c) + iVar10) = 1;
      *(undefined1 *)(param_1 + 0x23) = 1;
      iVar10 = xcDisplay_xGetCurrentView();
      if (((iVar10 == 10) && ((&DAT_0052f08a)[DAT_00530160 * 0xfc] != -1)) &&
         (param_2 != 0xf && (param_2 != 1 && param_2 != 2))) {
        cMessageArea_Refresh();
      }
    }
  }
  return;
}

/* 0049a8f0 | cMessageArea_Refresh | decompiled */
void __fastcall cMessageArea_Refresh(int param_1)

{
  if ((*(char *)(param_1 + 0x22) != '\0') && (*(char *)(param_1 + 0x23) != '\0')) {
    cMessageArea_Redraw();
    return;
  }
  return;
}

/* 0049a910 | cMessageArea_Redraw | decompiled */
void __fastcall cMessageArea_Redraw(short *param_1)

{
  char cVar1;
  short sVar2;
  int iVar3;
  undefined2 extraout_var;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined2 extraout_var_00;
  undefined2 uVar7;
  uint uVar8;
  int iVar9;
  char *pcVar10;
  undefined4 uVar11;
  short sVar12;
  short local_10a;
  undefined4 local_104;
  char local_100 [256];
  
  if ((char)param_1[0x11] != '\0') {
    *(undefined1 *)((int)param_1 + 0x23) = 0;
    if ((DAT_004f7d20 != '\0') && (iVar3 = xcDisplay_xGetCurrentView(), iVar3 == 10)) {
      local_10a = 0;
      uVar7 = 0;
      if (0 < param_1[0x10]) {
        do {
          iVar3 = local_10a * 0x30;
          cMessageArea_GetMessageString(*(int *)(param_1 + 0xe) + iVar3,local_100);
          iVar9 = (int)*param_1;
          local_104 = (int)(short)(param_1[4] * local_10a + param_1[1]);
          xFillRect_int_int_int_int_short
                    (iVar9,local_104,(int)param_1[2],(int)param_1[4],
                     CONCAT22(extraout_var,param_1[8]));
          sVar2 = *(short *)(*(int *)(param_1 + 0xe) + 4 + iVar3);
          if (-1 < sVar2) {
            xDrawImageData(sVar2 + 0x69,iVar9,local_104 + 1);
          }
          do {
            iVar4 = xcFontList_xGetStringLength(local_100,*(undefined4 *)(param_1 + 6));
            sVar2 = param_1[2];
            if (iVar4 <= sVar2 + -0x12) break;
            uVar8 = 0xffffffff;
            pcVar10 = local_100;
            do {
              if (uVar8 == 0) break;
              uVar8 = uVar8 - 1;
              cVar1 = *pcVar10;
              pcVar10 = pcVar10 + 1;
            } while (cVar1 != '\0');
            local_100[~uVar8 - 2] = '\0';
          } while (sVar2 + -0x12 < iVar4);
          sVar2 = *(short *)(*(int *)(param_1 + 0xe) + 4 + iVar3);
          if (sVar2 < 0) {
            sVar12 = param_1[0xc];
            uVar8 = CONCAT22((short)((uint)iVar3 >> 0x10),param_1[0xb]);
            uVar5 = (uint)(ushort)param_1[10];
            uVar6 = CONCAT22((short)((uint)*(int *)(param_1 + 0xe) >> 0x10),param_1[9]);
            uVar11 = *(undefined4 *)(param_1 + 6);
          }
          else {
            sVar12 = param_1[0xc];
            uVar11 = *(undefined4 *)(param_1 + 6);
            iVar3 = sVar2 * 0x1f8;
            uVar5 = CONCAT22((short)((uint)(sVar2 * 0x3f) >> 0x10),
                             *(undefined2 *)(&DAT_0052f098 + iVar3));
            uVar6 = CONCAT22((short)((uint)iVar3 >> 0x10),*(undefined2 *)(&DAT_0052f096 + iVar3));
            uVar8 = uVar5;
          }
          xSetFont(uVar11,uVar6,uVar5,uVar8,sVar12);
          xStringL(iVar9 + 0x10,local_104,local_100);
          local_10a = local_10a + 1;
          uVar7 = extraout_var_00;
        } while (local_10a < param_1[0x10]);
      }
      sVar2 = param_1[0x10];
      if (param_1[0xd] <= sVar2) {
        return;
      }
      xFillRect_int_int_int_int_short
                ((int)*param_1,(int)(short)(param_1[1] + param_1[4] * sVar2),(int)param_1[2],
                 (int)(short)((param_1[0xd] - sVar2) * param_1[4]),CONCAT22(uVar7,param_1[8]));
      return;
    }
    *(undefined1 *)((int)param_1 + 0x23) = 1;
  }
  return;
}

/* 0049ab00 | cMessageArea_GetMessageString | decompiled */
char * cMessageArea_GetMessageString(int param_1,char *param_2)

{
  short sVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined *puVar5;
  undefined1 *puVar6;
  char *pcVar7;
  undefined4 *puVar8;
  undefined1 local_24 [36];
  
  *param_2 = '\0';
  iVar2 = *(short *)(param_1 + 10) + -1;
  switch(iVar2) {
  case 0:
    break;
  case 1:
    pcVar7 = (char *)(param_1 + 0xe);
    if (*pcVar7 == '\0') {
      puVar6 = &DAT_005302a8 + *(short *)(param_1 + 0xc) * 0xde;
      pcVar7 = (char *)xcText_xGet(0x12a,0);
      sprintf(param_2,pcVar7,puVar6);
      return param_2;
    }
    puVar6 = &DAT_005302a8 + *(short *)(param_1 + 0xc) * 0xde;
    pcVar3 = (char *)xcText_xGet(0x12a,1);
    sprintf(param_2,pcVar3,pcVar7,puVar6);
    return param_2;
  case 2:
    iVar2 = param_1 + 0xe;
    puVar6 = &DAT_005302a8 + *(short *)(param_1 + 0xc) * 0xde;
    pcVar7 = (char *)xcText_xGet(299,0);
    sprintf(param_2,pcVar7,iVar2,puVar6);
    return param_2;
  case 3:
    param_1 = param_1 + 0xe;
    pcVar7 = (char *)xcText_xGet(300,0);
    sprintf(param_2,pcVar7,param_1);
    return param_2;
  case 4:
    iVar2 = (int)*(short *)(param_1 + 0xc);
    if (*(short *)(param_1 + 0xc) != 1) {
      param_1 = param_1 + 0xe;
      pcVar7 = (char *)xcText_xGet(0x12d,1);
      sprintf(param_2,pcVar7,param_1);
      return param_2;
    }
    param_1 = param_1 + 0xe;
    pcVar7 = (char *)xcText_xGet(0x12d,0);
    sprintf(param_2,pcVar7,param_1,iVar2);
    return param_2;
  case 5:
    iVar2 = param_1 + 0xe;
    uVar4 = goldString((int)*(short *)(param_1 + 0xc));
    pcVar7 = (char *)xcText_xGet(0x12e,0);
    sprintf(param_2,pcVar7,iVar2,uVar4);
    return param_2;
  case 6:
    param_1 = param_1 + 0xe;
    pcVar7 = (char *)xcText_xGet(0x12f,0);
    sprintf(param_2,pcVar7,param_1);
    return param_2;
  case 7:
    iVar2 = (int)*(short *)(param_1 + 0xc);
    if (*(short *)(param_1 + 0xc) != 1) {
      param_1 = param_1 + 0xe;
      pcVar7 = (char *)xcText_xGet(0x130,1);
      sprintf(param_2,pcVar7,param_1);
      return param_2;
    }
    param_1 = param_1 + 0xe;
    pcVar7 = (char *)xcText_xGet(0x130,0);
    sprintf(param_2,pcVar7,param_1,iVar2);
    return param_2;
  case 8:
    iVar2 = param_1 + 0xe;
    puVar5 = &DAT_00554fec + *(short *)(param_1 + 0xc) * 0xd8;
    pcVar7 = (char *)xcText_xGet(0x131,0);
    sprintf(param_2,pcVar7,iVar2,puVar5);
    return param_2;
  case 9:
    iVar2 = *(short *)(param_1 + 0xc) + 1;
    param_1 = param_1 + 0xe;
    pcVar7 = (char *)xcText_xGet(0x132,0);
    sprintf(param_2,pcVar7,param_1,iVar2);
    return param_2;
  case 10:
    puVar8 = &DAT_0052efac + *(short *)(param_1 + 0xc) * 0x7e;
    pcVar7 = (char *)xcText_xGet(0x133,0);
    sprintf(param_2,pcVar7,puVar8);
    return param_2;
  case 0xb:
    puVar8 = &DAT_0052efac + *(short *)(param_1 + 0xc) * 0x7e;
    pcVar7 = (char *)xcText_xGet(0x134,0);
    sprintf(param_2,pcVar7,puVar8);
    return param_2;
  case 0xc:
    puVar8 = &DAT_0052efac + *(short *)(param_1 + 0xc) * 0x7e;
    pcVar7 = (char *)xcText_xGet(0x135,0);
    sprintf(param_2,pcVar7,puVar8);
    return param_2;
  case 0xd:
    sVar1 = getCityAt(*(undefined2 *)(param_1 + 6),
                      CONCAT22((short)((uint)iVar2 >> 0x10),*(undefined2 *)(param_1 + 8)));
    if (sVar1 < 0) {
      param_1 = param_1 + 0xe;
      pcVar7 = (char *)xcText_xGet(0x136,0);
      sprintf(param_2,pcVar7,param_1);
      return param_2;
    }
    param_1 = param_1 + 0xe;
    puVar6 = &DAT_005302a8 + sVar1 * 0xde;
    pcVar7 = (char *)xcText_xGet(0x136,1);
    sprintf(param_2,pcVar7,param_1,puVar6);
    return param_2;
  case 0xe:
    iVar2 = param_1 + 0xe;
    pcVar7 = (char *)xcText_xGet(0x137,*(undefined2 *)(param_1 + 0xc));
    sprintf(param_2,pcVar7,iVar2);
    return param_2;
  case 0xf:
    puVar8 = &DAT_0052efac + *(short *)(param_1 + 4) * 0x7e;
    pcVar7 = (char *)xcText_xGet(0x139,0);
    sprintf(param_2,pcVar7,puVar8);
    return param_2;
  case 0x10:
    iVar2 = param_1 + 0xe;
    puVar8 = &DAT_0052efac + *(short *)(param_1 + 4) * 0x7e;
    pcVar7 = (char *)xcText_xGet(0x13a,0);
    sprintf(param_2,pcVar7,iVar2,puVar8);
    return param_2;
  case 0x11:
    puVar8 = &DAT_0052efac + *(short *)(param_1 + 0xc) * 0x7e;
    pcVar7 = (char *)xcText_xGet(0x13b,0);
    sprintf(param_2,pcVar7,puVar8);
    return param_2;
  case 0x12:
    puVar8 = &DAT_0052efac + *(short *)(param_1 + 4) * 0x7e;
    puVar6 = &DAT_005302a8 + *(short *)(param_1 + 0xc) * 0xde;
    pcVar7 = (char *)xcText_xGet(0x13c,0);
    sprintf(param_2,pcVar7,puVar6,puVar8);
    return param_2;
  case 0x13:
    puVar8 = &DAT_0052efac + *(short *)(param_1 + 4) * 0x7e;
    puVar6 = &DAT_00553132 + *(short *)(param_1 + 0xc) * 0x96;
    pcVar7 = (char *)xcText_xGet(0x13d,0);
    sprintf(param_2,pcVar7,puVar6,puVar8);
    return param_2;
  case 0x14:
    puVar8 = &DAT_0052efac + *(short *)(param_1 + 4) * 0x7e;
    puVar6 = &DAT_005302a8 + *(short *)(param_1 + 0xc) * 0xde;
    pcVar7 = (char *)xcText_xGet(0x13e,0);
    sprintf(param_2,pcVar7,puVar6,puVar8);
    return param_2;
  case 0x15:
    puVar8 = &DAT_0052efac + *(short *)(param_1 + 4) * 0x7e;
    puVar6 = &DAT_005302a8 + *(short *)(param_1 + 0xc) * 0xde;
    pcVar7 = (char *)xcText_xGet(0x13f,0);
    sprintf(param_2,pcVar7,puVar6,puVar8);
    return param_2;
  case 0x16:
    puVar8 = &DAT_0052efac + *(short *)(param_1 + 4) * 0x7e;
    pcVar7 = (char *)xcText_xGet(0x140,0);
    sprintf(param_2,pcVar7,puVar8);
    return param_2;
  case 0x17:
    param_1 = param_1 + 0xe;
    pcVar7 = (char *)xcText_xGet(0x138,0);
    sprintf(param_2,pcVar7,param_1);
    return param_2;
  case 0x18:
    iVar2 = (int)*(short *)(param_1 + 0xc);
    if (*(short *)(param_1 + 0xc) != 1) {
      pcVar7 = (char *)xcText_xGet(0x141,1);
      sprintf(param_2,pcVar7);
      return param_2;
    }
    pcVar7 = (char *)xcText_xGet(0x141,0);
    sprintf(param_2,pcVar7,iVar2);
    return param_2;
  case 0x19:
    param_1 = param_1 + 0xe;
    pcVar7 = (char *)xcText_xGet(0x142,0);
    sprintf(param_2,pcVar7,param_1);
    return param_2;
  case 0x1a:
    iVar2 = param_1 + 0xe;
    puVar6 = &DAT_005302a8 + *(short *)(param_1 + 0xc) * 0xde;
    pcVar7 = (char *)xcText_xGet(0x143,0);
    sprintf(param_2,pcVar7,puVar6,iVar2);
  default:
    return param_2;
  }
  pcVar7 = (char *)(param_1 + 0xe);
  getArea(*(undefined2 *)(param_1 + 0xc),local_24);
  puVar6 = local_24;
  if (*pcVar7 == '\0') {
    pcVar7 = (char *)xcText_xGet(0x129,0);
    sprintf(param_2,pcVar7);
    return param_2;
  }
  pcVar3 = (char *)xcText_xGet(0x129,1);
  sprintf(param_2,pcVar3,pcVar7,puVar6);
  return param_2;
}

/* 0049b2e0 | initItemAndRuinData | decompiled */
void initItemAndRuinData(void)

{
  short sVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  short sVar6;
  uint uVar7;
  short sVar8;
  ushort uVar9;
  uint uVar10;
  char *pcVar11;
  char *pcVar12;
  undefined4 *unaff_FS_OFFSET;
  bool bVar13;
  char acStackY_48422 [144];
  char acStackY_48392 [262762];
  char acStackY_8128 [31836];
  short local_4b4;
  char local_4b2 [144];
  char local_422 [144];
  char local_392 [346];
  char local_238 [80];
  undefined1 local_1e8 [152];
  short local_150;
  char local_14e;
  char local_14d;
  char local_14c;
  char local_14b;
  char local_14a;
  char local_149;
  char local_145;
  char local_144;
  undefined4 local_142;
  undefined4 local_13e;
  undefined4 local_13a;
  undefined4 local_136;
  char local_132 [10];
  char acStack_128 [40];
  char acStack_100 [50];
  char acStack_ce [50];
  short local_9c [40];
  undefined1 local_4c [9];
  char local_43;
  char local_42;
  char local_41;
  short local_40;
  undefined2 local_3e;
  undefined2 local_3c;
  char local_3a [16];
  short asStack_2a [9];
  int local_18;
  short local_14;
  short local_12;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_0049bc9d;
  *unaff_FS_OFFSET = &local_10;
  uVar10 = 0;
  xcFile_ctor_void();
  local_8 = 0;
  xLoadPic(0x53);
  DAT_00554fea = 0;
  do {
    sVar8 = (short)uVar10;
    uVar9 = sVar8 + 1;
    uVar10 = (uint)uVar9;
    acStack_128[sVar8] = '\0';
  } while ((short)uVar9 < 0x28);
  sVar8 = 0;
  do {
    sVar6 = sVar8 + 1;
    acStack_100[sVar8] = '\0';
    acStack_ce[sVar8] = '\0';
    sVar8 = sVar6;
  } while (sVar6 < 0x32);
  iVar3 = xcFile_xOpen_char_Ptr_short_long(s_ITEM_DAT_004f642c,1,1);
  if (iVar3 != 0) {
    sVar8 = 0;
    xcFile_xRead(&local_4b4,0x16a);
    xcFile_xClose();
    do {
      sVar6 = DAT_00554fea;
      if (local_4b2[sVar8 * 9] != '\0') {
        uVar10 = CONCAT22((short)(uVar10 >> 0x10),DAT_00554fea);
        sprintf(local_238,s__s_ITM_004f3684,local_4b2 + sVar8 * 9);
        iVar3 = xcFile_xOpen_char_Ptr_short_long(local_238,1,0xc);
        if (iVar3 != 0) {
          uVar10 = sVar6 * 0xd8;
          xcFile_xRead(&DAT_00554fec + sVar6 * 0xd8,0xd8);
          xcFile_xClose();
          (&DAT_0055509d)[uVar10] = (char)sVar8;
          DAT_00554fea = DAT_00554fea + 1;
        }
      }
      sVar8 = sVar8 + 1;
    } while (sVar8 < 0x10);
    uVar10 = uVar10 & 0xffff0000;
    do {
      if ((local_422[(short)uVar10 * 9] != '\0') &&
         (sVar6 = xDice(1,100,0), sVar8 = DAT_00554fea, sVar6 <= local_4b4)) {
        sprintf(local_238,s__s_ITM_004f3684,local_422 + (short)uVar10 * 9);
        iVar3 = xcFile_xOpen_char_Ptr_short_long(local_238,1,0xc);
        if (iVar3 != 0) {
          xcFile_xRead(&DAT_00554fec + sVar8 * 0xd8,0xd8);
          xcFile_xClose();
          (&DAT_0055509d)[sVar8 * 0xd8] = (char)uVar10 + '\x10';
          DAT_00554fea = DAT_00554fea + 1;
        }
      }
      uVar9 = (ushort)(uVar10 >> 0x10);
      sVar8 = (short)uVar10 + 1;
      uVar10 = CONCAT22(uVar9,sVar8);
    } while (sVar8 < 0x10);
    iVar3 = (uint)uVar9 << 0x10;
    do {
      sVar8 = DAT_00554fea;
      if (local_392[(short)iVar3 * 9] != '\0') {
        sprintf(local_238,s__s_ITM_004f3684,local_392 + (short)iVar3 * 9);
        iVar4 = xcFile_xOpen_char_Ptr_short_long(local_238,1,0xc);
        if (iVar4 != 0) {
          iVar4 = (int)sVar8;
          xcFile_xRead(&DAT_00554fec + iVar4 * 0xd8,0xd8);
          xcFile_xClose();
          acStack_128[iVar4] = '\x01';
          (&DAT_0055509d)[iVar4 * 0xd8] = (char)iVar3 + ' ';
          (&DAT_0055509c)[iVar4 * 0xd8] = (&DAT_0055509c)[iVar4 * 0xd8] & 0xfc;
          DAT_00554fea = DAT_00554fea + 1;
        }
      }
      uVar9 = (ushort)((uint)iVar3 >> 0x10);
      sVar8 = (short)iVar3 + 1;
      iVar3 = CONCAT22(uVar9,sVar8);
    } while (sVar8 < 8);
    iVar3 = (uint)uVar9 << 0x10;
    if (0 < DAT_00554fea) {
      do {
        cVar2 = add_item_carryover(iVar3);
        if (cVar2 != '\0') {
          acStack_128[(short)iVar3] = '\x01';
        }
        sVar8 = (short)iVar3 + 1;
        iVar3 = CONCAT22((short)((uint)iVar3 >> 0x10),sVar8);
      } while (sVar8 < DAT_00554fea);
    }
    iVar3 = xcFile_xOpen_char_Ptr_short_long(s_ITEM_INI_004f6bcc,1,1);
    if (iVar3 != 0) {
      xcFile_xRead(&local_14,2);
      local_12 = 0;
      if (0 < local_14) {
        do {
          uVar10 = xcFile_xRead(local_4c,0x22);
          if (uVar10 < 0x22) break;
          sVar8 = getItemIndex(local_4c);
          if (((-1 < sVar8) && (iVar3 = (int)sVar8, acStack_128[iVar3] == '\0')) &&
             ((99 < local_40 || (sVar6 = xDice(1,100,0), sVar6 <= local_40)))) {
            if (local_43 == '\0') {
              if (local_41 == '\0') {
                if (local_42 != '\0') {
                  sVar8 = 0;
                  do {
                    if ((((&DAT_0054f02a)[sVar8 * 0xb8] & 0x10) != 0) &&
                       (iVar4 = _stricmp(&DAT_0054f02c + sVar8 * 0xb8,local_3a), iVar4 == 0)) break;
                    sVar8 = sVar8 + 1;
                  } while (sVar8 < 0x28);
                  if (sVar8 < 0x28) {
                    (&DAT_0055509c)[iVar3 * 0xd8] = (&DAT_0055509c)[iVar3 * 0xd8] & 0xfd | 1;
                    (&DAT_0055509a)[iVar3 * 0x6c] = sVar8;
                    goto LAB_0049b77f;
                  }
                }
              }
              else {
                sVar6 = getRuinIndexFromName(local_3a);
                if (-1 < sVar6) {
                  (&DAT_0055509c)[iVar3 * 0xd8] = (&DAT_0055509c)[iVar3 * 0xd8] & 0xfe | 2;
                  (&DAT_0055509a)[iVar3 * 0x6c] = sVar6;
                  acStack_128[iVar3] = '\x01';
                  iVar3 = sVar6 * 0xb8;
                  acStack_ce[sVar6] = '\x01';
                  (&DAT_00550d82)[iVar3] = 3;
                  (&DAT_00550d88)[iVar3] = (char)sVar8;
                }
              }
            }
            else {
              modifyXYForNewCaps(&local_3e,&local_3c);
              (&DAT_0055509c)[iVar3 * 0xd8] = (&DAT_0055509c)[iVar3 * 0xd8] | 3;
              (&DAT_00555096)[iVar3 * 0x6c] = local_3e;
              (&DAT_00555098)[iVar3 * 0x6c] = local_3c;
LAB_0049b77f:
              acStack_128[iVar3] = '\x01';
            }
          }
          local_12 = local_12 + 1;
        } while (local_12 < local_14);
      }
      xcFile_xClose();
    }
    sVar8 = 0;
    do {
      asStack_2a[sVar8 + 1] = sVar8;
      sVar8 = sVar8 + 1;
    } while (sVar8 < 8);
    sVar8 = 1;
    sVar6 = sVar8;
joined_r0x0049b7c1:
    do {
      if (0 < sVar8) {
        sVar1 = asStack_2a[sVar8 + 1];
        if ((short)(&DAT_005571bc)[sVar1 * 9] < (short)(&DAT_005571bc)[asStack_2a[sVar8] * 9]) {
          asStack_2a[sVar8 + 1] = asStack_2a[sVar8];
          asStack_2a[sVar8] = sVar1;
          sVar8 = sVar8 + -1;
          goto joined_r0x0049b7c1;
        }
      }
      sVar8 = sVar6 + 1;
      sVar6 = sVar8;
    } while (sVar8 < 8);
    local_12 = 0;
    if (0 < DAT_00550cea) {
      do {
        iVar4 = (int)local_12;
        iVar3 = iVar4 * 0xb8;
        local_18 = iVar4;
        getRuinInit(CONCAT22((short)((uint)(iVar4 * 0x17) >> 0x10),(&DAT_00550da2)[iVar4 * 0x5c]),
                    local_1e8);
        pcVar11 = acStack_100 + local_18;
        if (*pcVar11 == '\0') {
          if (local_150 == -2) {
            (&DAT_00550d84)[iVar4 * 0x5c] = 0xffff;
          }
          else {
            sVar8 = local_150;
            if (local_150 == -1) {
              if (DAT_00560ac6 == 0) {
                sVar8 = xDice(1,2,0xffffffff);
                (&DAT_00550d84)[iVar4 * 0x5c] = asStack_2a[sVar8 + 1];
              }
              if (DAT_00560ac6 == 1) {
                sVar8 = xDice(1,5,0xffffffff);
                (&DAT_00550d84)[iVar4 * 0x5c] = asStack_2a[sVar8 + 1];
              }
              if (DAT_00560ac6 == 2) {
                sVar8 = xDice(1,8,0xffffffff);
                (&DAT_00550d84)[iVar4 * 0x5c] = asStack_2a[sVar8 + 1];
              }
              if (DAT_00560ac6 == 3) {
                sVar8 = xDice(1,5,2);
                (&DAT_00550d84)[iVar4 * 0x5c] = asStack_2a[sVar8 + 1];
              }
              if (DAT_00560ac6 != 4) goto LAB_0049b955;
              sVar8 = xDice(1,2,5);
              sVar8 = asStack_2a[sVar8 + 1];
            }
            (&DAT_00550d84)[iVar4 * 0x5c] = sVar8;
          }
LAB_0049b955:
          *pcVar11 = '\x01';
        }
        if (acStack_ce[local_18] != '\0') goto LAB_0049bc83;
        bVar13 = local_14e != '\0';
        if (bVar13) {
          local_9c[0] = 0;
        }
        uVar9 = (ushort)bVar13;
        if (local_14d != '\0') {
          uVar9 = bVar13 + 1;
          local_9c[(short)(ushort)bVar13] = 1;
        }
        if (local_14c != '\0') {
          iVar5 = (int)(short)uVar9;
          uVar9 = uVar9 + 1;
          local_9c[iVar5] = 2;
        }
        if (local_14b != '\0') {
          iVar5 = (int)(short)uVar9;
          uVar9 = uVar9 + 1;
          local_9c[iVar5] = 3;
        }
        if (local_14a != '\0') {
          iVar5 = (int)(short)uVar9;
          uVar9 = uVar9 + 1;
          local_9c[iVar5] = 4;
        }
        if (local_149 != '\0') {
          iVar5 = (int)(short)uVar9;
          uVar9 = uVar9 + 1;
          local_9c[iVar5] = 5;
        }
        if (local_144 != '\0') {
          iVar5 = (int)(short)uVar9;
          uVar9 = uVar9 + 1;
          local_9c[iVar5] = 6;
        }
        sVar8 = 1;
        if (uVar9 != 0) {
          sVar8 = xDice(1,uVar9,0xffffffff);
          sVar8 = local_9c[sVar8];
        }
        switch(sVar8) {
        case 0:
          (&DAT_00550d82)[iVar3] = 2;
          if ((local_145 != '\0') || (sVar8 = xDice(1,100,0), sVar8 < 0x14)) goto LAB_0049bc71;
          break;
        case 1:
          (&DAT_00550d82)[iVar3] = 1;
          if (local_145 == '\0') {
            sVar8 = xDice(1,100,0);
joined_r0x0049bb27:
            if (0x13 < sVar8) break;
          }
          goto LAB_0049bc71;
        case 2:
          (&DAT_00550d82)[iVar3] = 3;
          uVar10 = (uint)pcVar11 & 0xffff0000;
          sVar8 = 0;
          if (0 < DAT_00554fea) {
            do {
              if (((local_145 == '\0') || (1 < (byte)(&DAT_0055509e)[sVar8 * 0xd8])) &&
                 (acStack_128[sVar8] == '\0')) {
                sVar6 = (short)uVar10;
                uVar10 = CONCAT22((short)(uVar10 >> 0x10),sVar6 + 1);
                local_9c[sVar6] = sVar8;
              }
              sVar8 = sVar8 + 1;
            } while (sVar8 < DAT_00554fea);
          }
          if ((short)uVar10 == 0) {
            (&DAT_00550d82)[iVar3] = 1;
            if (local_145 == '\0') {
              sVar8 = xDice(1,100,0);
              goto joined_r0x0049bb27;
            }
          }
          else {
            sVar6 = xDice(1,uVar10,0xffffffff);
            sVar8 = local_12;
            iVar5 = (int)local_9c[sVar6];
            (&DAT_00550d88)[iVar3] = (char)local_9c[sVar6];
            iVar4 = iVar5 * 0xd8;
            acStack_128[iVar5] = '\x01';
            (&DAT_0055509c)[iVar4] = (&DAT_0055509c)[iVar4] & 0xfe | 2;
            (&DAT_0055509a)[iVar5 * 0x6c] = sVar8;
            if ((byte)(&DAT_0055509e)[iVar4] < 2) break;
          }
LAB_0049bc71:
          (&DAT_00550d86)[iVar3] = 1;
          break;
        case 3:
          (&DAT_00550d82)[iVar3] = 6;
          (&DAT_00550d84)[iVar4 * 0x5c] = 0xfffe;
          break;
        case 4:
          (&DAT_00550d82)[iVar3] = 4;
          (&DAT_00550d84)[iVar4 * 0x5c] = 0xfffe;
          if ((local_145 == '\0') && (sVar8 = xDice(1,100,0), 0x13 < sVar8)) {
            cVar2 = xDice(1,2,0xffffffff);
            (&DAT_00550d88)[iVar3] = cVar2 + '\b';
          }
          else {
            (&DAT_00550d86)[iVar3] = 1;
            cVar2 = xDice(1,2,1);
            (&DAT_00550d88)[iVar3] = cVar2 + '\b';
          }
          break;
        case 5:
          (&DAT_00550d82)[iVar3] = 0;
          break;
        case 6:
          uVar10 = 0xffffffff;
          (&DAT_00550d82)[iVar3] = 5;
          pcVar11 = local_132;
          do {
            pcVar12 = pcVar11;
            if (uVar10 == 0) break;
            uVar10 = uVar10 - 1;
            pcVar12 = pcVar11 + 1;
            cVar2 = *pcVar11;
            pcVar11 = pcVar12;
          } while (cVar2 != '\0');
          uVar10 = ~uVar10;
          pcVar11 = pcVar12 + -uVar10;
          pcVar12 = &DAT_00550d89 + iVar3;
          for (uVar7 = uVar10 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
            *(undefined4 *)pcVar12 = *(undefined4 *)pcVar11;
            pcVar11 = pcVar11 + 4;
            pcVar12 = pcVar12 + 4;
          }
          for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
            *pcVar12 = *pcVar11;
            pcVar11 = pcVar11 + 1;
            pcVar12 = pcVar12 + 1;
          }
          *(undefined4 *)(&DAT_00550d92 + iVar3) = local_142;
          *(undefined4 *)(&DAT_00550d96 + iVar3) = local_13e;
          *(undefined4 *)(&DAT_00550d9a + iVar3) = local_13a;
          *(undefined4 *)(&DAT_00550d9e + iVar3) = local_136;
          if (local_145 != '\0') goto LAB_0049bc71;
        }
        acStack_ce[local_18] = '\x01';
LAB_0049bc83:
        local_12 = local_12 + 1;
      } while (local_12 < DAT_00550cea);
    }
  }
  local_8 = 0xffffffff;
  compiler_unwind_initItemAndRuinData_xcFile_dtor_state0();
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 0049bca7 | compiler_unwind_initItemAndRuinData_xcFile_dtor_state0 | decompiled */
void compiler_unwind_initItemAndRuinData_xcFile_dtor_state0(void)

{
  xcFile_dtor();
  return;
}

/* 0049bcd0 | getRuinInit | decompiled */
void getRuinInit(short param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  short sVar3;
  undefined4 *unaff_FS_OFFSET;
  short local_12;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_0049bdea;
  *unaff_FS_OFFSET = &local_10;
  xcFile_ctor_void();
  sVar3 = 0;
  local_8 = 0;
  *(undefined2 *)(param_2 + 0x98) = 0xffff;
  bVar1 = DAT_0053480b >> 7;
  *(undefined1 *)(param_2 + 0x9f) = 0;
  *(byte *)(param_2 + 0x9a) = bVar1;
  *(undefined1 *)(param_2 + 0x9b) = 1;
  *(undefined1 *)(param_2 + 0x9c) = 1;
  *(undefined1 *)(param_2 + 0x9d) = 1;
  *(undefined1 *)(param_2 + 0x9e) = 1;
  do {
    iVar2 = (int)sVar3;
    sVar3 = sVar3 + 1;
    *(byte *)(iVar2 + 0xa0 + param_2) = DAT_0053480b >> 7;
  } while (sVar3 < 3);
  *(undefined1 *)(param_2 + 0xa3) = 0;
  *(undefined1 *)(param_2 + 0xa4) = 0;
  iVar2 = xcFile_xOpen_char_Ptr_short_long(s_RUIN_DAT_004f3608,1,1);
  if (iVar2 != 0) {
    xcFile_xRead(&local_12,2);
    if (param_1 < local_12) {
      xcFile_xSeek((int)(short)(param_1 * 0xc0 + 2),0);
      xcFile_xRead(param_2,0xc0);
      xcFile_xClose();
    }
  }
  local_8 = 0xffffffff;
  compiler_getRuinInit_destroy_ruin_file();
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 0049bdf4 | compiler_getRuinInit_destroy_ruin_file | decompiled */
void compiler_getRuinInit_destroy_ruin_file(void)

{
  xcFile_dtor();
  return;
}

/* 0049be00 | getItemIndex | decompiled */
short getItemIndex(byte *param_1)

{
  byte bVar1;
  short sVar2;
  byte *pbVar3;
  int iVar4;
  byte *pbVar5;
  bool bVar6;
  
  sVar2 = 0;
  if (0 < DAT_00554fea) {
    do {
      pbVar5 = (byte *)(&DAT_0055508c + sVar2 * 0x36);
      pbVar3 = param_1;
      do {
        bVar1 = *pbVar3;
        bVar6 = bVar1 < *pbVar5;
        if (bVar1 != *pbVar5) {
LAB_0049be46:
          iVar4 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
          goto LAB_0049be4b;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar3[1];
        bVar6 = bVar1 < pbVar5[1];
        if (bVar1 != pbVar5[1]) goto LAB_0049be46;
        pbVar3 = pbVar3 + 2;
        pbVar5 = pbVar5 + 2;
      } while (bVar1 != 0);
      iVar4 = 0;
LAB_0049be4b:
      if (iVar4 == 0) {
        return sVar2;
      }
      sVar2 = sVar2 + 1;
    } while (sVar2 < DAT_00554fea);
  }
  return -1;
}

/* 0049be70 | getRuinIndexFromName | decompiled */
short getRuinIndexFromName(byte *param_1)

{
  byte bVar1;
  short sVar2;
  byte *pbVar3;
  int iVar4;
  byte *pbVar5;
  bool bVar6;
  
  sVar2 = 0;
  if (0 < DAT_00550cea) {
    do {
      pbVar5 = &DAT_00550cf0 + sVar2 * 0xb8;
      pbVar3 = param_1;
      do {
        bVar1 = *pbVar3;
        bVar6 = bVar1 < *pbVar5;
        if (bVar1 != *pbVar5) {
LAB_0049beb8:
          iVar4 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
          goto LAB_0049bebd;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar3[1];
        bVar6 = bVar1 < pbVar5[1];
        if (bVar1 != pbVar5[1]) goto LAB_0049beb8;
        pbVar3 = pbVar3 + 2;
        pbVar5 = pbVar5 + 2;
      } while (bVar1 != 0);
      iVar4 = 0;
LAB_0049bebd:
      if (iVar4 == 0) {
        return sVar2;
      }
      sVar2 = sVar2 + 1;
    } while (sVar2 < DAT_00550cea);
  }
  return -1;
}

/* 0049bee0 | msgExposeRuin | decompiled */
void msgExposeRuin(short param_1,short param_2,char param_3,undefined4 param_4)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  
  bVar2 = (DAT_0053480b & 0x10) != 0;
  if (bVar2) {
    (&DAT_00550d87)[param_2 * 0xb8] =
         (&DAT_00550d87)[param_2 * 0xb8] | (byte)(1 << ((byte)param_1 & 0x1f));
  }
  bVar3 = (DAT_00534804._2_1_ & 0x10) != 0;
  if (bVar3) {
    iVar1 = (int)param_2;
    msgExposeMap(param_1,CONCAT22((short)((uint)(iVar1 * 0xb8) >> 0x10),
                                  (&DAT_00550cec)[iVar1 * 0x5c] + -1),
                 CONCAT22((short)((uint)(iVar1 * 0x17) >> 0x10),(&DAT_00550cee)[iVar1 * 0x5c] + -1),
                 3,3);
  }
  if (bVar3 || bVar2) {
    recalcMap();
  }
  if ((param_1 == DAT_00558f98) && (param_3 != '\0')) {
    if (param_3 == '\x02') {
      writeScreenMessage(param_4,0x14);
      return;
    }
    if ((&DAT_0052f08a)[param_1 * 0xfc] == -1) {
      openExpruin(param_2,param_4);
    }
  }
  return;
}

/* 0049bfb0 | checkToExposeRuin | decompiled */
undefined4 checkToExposeRuin(undefined4 param_1,short param_2,short param_3,short param_4)

{
  char *_Format;
  int iVar1;
  uint uVar2;
  uint uVar3;
  short sVar4;
  uint unaff_ESI;
  uint uVar5;
  undefined1 *puVar6;
  char local_50 [80];
  
  DAT_004f6bc8 = (short)((DAT_004f6bc8 + 1) % 10);
  if ((DAT_0053480b & 0x10) == 0) {
    return 0;
  }
  if ((DAT_0053480b & 0x20) != 0) {
    if (param_4 <= DAT_004f6bc8) {
      return 0;
    }
    uVar5 = unaff_ESI & 0xffff0000;
    if (0 < DAT_00550cea) {
      do {
        sVar4 = (short)uVar5;
        iVar1 = (int)sVar4;
        if (((ushort)(1 << ((byte)param_1 & 0x1f) & (ushort)(byte)(&DAT_00550d87)[iVar1 * 0xb8]) ==
             0) && (uVar2 = (int)(short)(&DAT_00550cee)[iVar1 * 0x5c] - (int)param_3 >> 0x1f,
                   uVar3 = (int)(short)(&DAT_00550cec)[iVar1 * 0x5c] - (int)param_2 >> 0x1f,
                   (int)(((((int)(short)(&DAT_00550cee)[iVar1 * 0x5c] - (int)param_3 ^ uVar2) -
                          uVar2) - uVar3) +
                        ((int)(short)(&DAT_00550cec)[iVar1 * 0x5c] - (int)param_2 ^ uVar3)) <=
                   (int)param_4)) {
          puVar6 = &DAT_00550cf0 + sVar4 * 0xb8;
          _Format = (char *)xcText_xGet(0x22,0);
          sprintf(local_50,_Format,puVar6);
          msgExposeRuin(param_1,uVar5,2,local_50);
          invalidateUndo();
          return 1;
        }
        uVar5 = CONCAT22((short)(uVar5 >> 0x10),sVar4 + 1);
      } while ((short)(sVar4 + 1) < DAT_00550cea);
    }
    return 0;
  }
  return 0;
}

/* 0049c0f0 | initHiddenRuins | decompiled */
void initHiddenRuins(void)

{
  ushort uVar1;
  int iVar2;
  short sVar3;
  short local_2;
  
  if ((DAT_0053480b & 0x10) != 0) {
    sVar3 = 0;
    if (0 < DAT_00550cea) {
      do {
        if ((&DAT_00550d86)[sVar3 * 0xb8] != '\0') {
          (&DAT_00550d87)[sVar3 * 0xb8] = 0;
        }
        sVar3 = sVar3 + 1;
      } while (sVar3 < DAT_00550cea);
    }
    local_2 = 0;
    do {
      iVar2 = local_2 * 0x1f8;
      if (((((&DAT_0052efa8)[iVar2] != '\0') && ((&DAT_0052efa9)[iVar2] != '\0')) &&
          (uVar1 = *(ushort *)
                    (&DAT_004fc2d2 +
                    (short)(&DAT_005302a4)[(short)(&DAT_0052f09a)[local_2 * 0xfc] * 0x6f] * 10 +
                    ((short)(&DAT_005302a6)[(short)(&DAT_0052f09a)[local_2 * 0xfc] * 0x6f] * 10 <<
                    (DAT_004fc27e & 0x1f))), (uVar1 & 0xff) != 0)) && (sVar3 = 0, 0 < DAT_00550cea))
      {
        do {
          iVar2 = (int)sVar3;
          if (((&DAT_00550d86)[iVar2 * 0xb8] != '\0') &&
             ((*(ushort *)
                (&DAT_004fc2d2 +
                (short)(&DAT_00550cec)[iVar2 * 0x5c] * 10 +
                ((short)(&DAT_00550cee)[iVar2 * 0x5c] * 10 << (DAT_004fc27e & 0x1f))) & 0xff) ==
              (uVar1 & 0xff))) {
            (&DAT_00550d87)[iVar2 * 0xb8] =
                 (&DAT_00550d87)[iVar2 * 0xb8] | '\x01' << ((byte)local_2 & 0x1f);
          }
          sVar3 = sVar3 + 1;
        } while (sVar3 < DAT_00550cea);
      }
      local_2 = local_2 + 1;
    } while (local_2 < 8);
    recalcMap();
  }
  return;
}

/* 0049c240 | initUndo | decompiled */
void initUndo(void)

{
  DAT_004f6bd8 = 0;
  return;
}

/* 0049c250 | canUndo | decompiled */
undefined1 canUndo(void)

{
  short sVar1;
  
  sVar1 = xCommPlayerNumber();
  if (1 < sVar1) {
    return 0;
  }
  return DAT_004f6bd8;
}

/* 0049c270 | saveUndo | decompiled */
void saveUndo(void)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  short sVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  
  iVar2 = (int)DAT_00530160;
  sVar5 = 0;
  DAT_004f6bd8 = 0;
  sVar1 = xCommPlayerNumber();
  if (sVar1 < 2) {
    if (0 < (short)(&DAT_005658d8)[iVar2 * 0x278]) {
      do {
        iVar3 = (int)sVar5;
        sVar5 = sVar5 + 1;
        puVar6 = (undefined4 *)
                 (&DAT_005482ca + *(short *)(&DAT_005658c4 + iVar3 * 2 + iVar2 * 0x4f0) * 0x1c);
        puVar7 = &DAT_00569c38 + iVar3 * 7;
        for (iVar4 = 7; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar7 = *puVar6;
          puVar6 = puVar6 + 1;
          puVar7 = puVar7 + 1;
        }
      } while (sVar5 < (short)(&DAT_005658d8)[iVar2 * 0x278]);
    }
    DAT_0056a208 = (&DAT_005658d8)[iVar2 * 0x278];
    puVar6 = (undefined4 *)(&DAT_005658c0 + iVar2 * 0x278);
    puVar7 = &DAT_00569d18;
    for (iVar3 = 0x13c; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar7 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar7 = puVar7 + 1;
    }
    DAT_004f6bd8 = 1;
  }
  return;
}

/* 0049c300 | doUndo | decompiled */
void doUndo(void)

{
  short sVar1;
  int iVar2;
  undefined2 extraout_var;
  int iVar3;
  int iVar4;
  undefined2 extraout_var_00;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  sVar1 = xCommPlayerNumber();
  if ((sVar1 < 2) && (DAT_004f6bd8 != '\0')) {
    iVar2 = (int)DAT_00530160;
    sVar1 = 0;
    puVar5 = &DAT_00569d18;
    puVar6 = (undefined4 *)(&DAT_005658c0 + iVar2 * 0x278);
    for (iVar3 = 0x13c; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    }
    if (0 < DAT_0056a208) {
      do {
        iVar3 = (int)sVar1;
        if ((((*(ushort *)
                (&DAT_005482dc + *(short *)(&DAT_005658c4 + iVar3 * 2 + iVar2 * 0x4f0) * 0x1c) &
              0x2000) != 0) && (((&DAT_00569c4a)[iVar3 * 0xe] & 0x2000) == 0)) &&
           (((byte)(&DAT_00569c44)[iVar3 * 0xe] & 0x1f) == 0x10)) {
          *(short *)(&DAT_0054f03c + (uint)(((&DAT_00569c48)[iVar3 * 0xe] & 0x3f00) >> 8) * 0xb8) =
               *(short *)(&DAT_0054f03c +
                         (uint)(((&DAT_00569c48)[iVar3 * 0xe] & 0x3f00) >> 8) * 0xb8) - DAT_00560a70
          ;
        }
        sVar1 = sVar1 + 1;
        puVar5 = &DAT_00569c38 + iVar3 * 7;
        puVar6 = (undefined4 *)
                 (&DAT_005482ca + *(short *)(&DAT_005658c4 + iVar3 * 2 + iVar2 * 0x4f0) * 0x1c);
        for (iVar4 = 7; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar6 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar6 = puVar6 + 1;
        }
      } while (sVar1 < DAT_0056a208);
    }
    cInfoDisplay_ForceRedraw();
    msgSelectForce(CONCAT22(extraout_var_00,DAT_00530160),
                   CONCAT22(extraout_var,(&DAT_005658c0)[iVar2 * 0x278]),1,1,1,0);
    recalcMap();
    invalidateUndo();
  }
  return;
}

/* 0049c440 | invalidateUndo | decompiled */
void invalidateUndo(void)

{
  DAT_004f6bd8 = 0;
  return;
}

/* 0049c450 | openScnarmy | decompiled */
void openScnarmy(void)

{
  DAT_0056a23c = DAT_00530160;
  setupTypes();
  xcDisplay_xOpenDialog
            (0x6a,scnarmyEvent,scnarmyLegal,scnarmyCursor,scnarmyPrePost,scnarmyDraw,0xffffffff,
             0xffffffff,0xffffffff,1);
  draw_scnarmy(1);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  return;
}

/* 0049c4b0 | scnarmyEvent | decompiled */
uint scnarmyEvent(short *param_1)

{
  uint uVar1;
  undefined2 extraout_var;
  int iVar2;
  short sVar3;
  undefined4 local_68;
  undefined4 local_64;
  undefined1 local_60 [32];
  undefined1 local_40 [64];
  
  uVar1 = (int)*param_1 - 3;
  switch(*param_1) {
  case 3:
    iVar2 = *(int *)(param_1 + 2);
    if (iVar2 == 2) {
      uVar1 = xcDisplay_xCloseDialog();
      return uVar1 & 0xffff0000;
    }
    if (0xb < iVar2) {
      if (0x13 < iVar2) {
        return uVar1 & 0xffff0000;
      }
      sVar3 = (short)iVar2 + -0xc;
      if (DAT_0056a23c != sVar3) {
        xMarkIcon(DAT_0056a23c + 4);
        xMarkIcon(sVar3 + 4);
        DAT_0056a23c = sVar3;
        setupTypes();
        draw_scnarmy(1);
        xcDisplay_xLegalFn();
        uVar1 = xcDisplay_xRefresh();
        return uVar1 & 0xffff0000;
      }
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
    sVar3 = *(short *)(&DAT_0056a210 + *(int *)(param_1 + 4) * 2);
    uVar1 = CONCAT22(extraout_var,sVar3);
    if (-1 < sVar3) {
      iVar2 = (DAT_0056a23c * 0x10 + (int)sVar3) * 0xfc;
      uVar1 = openTextinf(&DAT_00534888 + iVar2,&DAT_00534898 + iVar2,local_64,local_68);
    }
  }
  return uVar1 & 0xffff0000;
}

/* 0049c680 | scnarmyLegal | decompiled */
void scnarmyLegal(void)

{
  int iVar1;
  short sVar2;
  undefined4 uVar3;
  
  sVar2 = 0;
  do {
    iVar1 = (int)sVar2;
    if (((&DAT_0052efa8)[iVar1 * 0x1f8] == '\0') || (DAT_0056a23c == sVar2)) {
      uVar3 = 2;
    }
    else {
      uVar3 = 0;
    }
    sVar2 = sVar2 + 1;
    xSetButton(iVar1 + 0xc,uVar3);
  } while (sVar2 < 8);
  xSetButton(2,0);
  xcDisplay_xRefresh();
  return;
}

/* 0049c6e0 | scnarmyCursor | decompiled */
void scnarmyCursor(undefined4 param_1,undefined4 param_2)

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

/* 0049c7f0 | scnarmyPrePost | decompiled */
void scnarmyPrePost(short param_1)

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

/* 0049c830 | scnarmyDraw | decompiled */
void scnarmyDraw(int param_1,int param_2,int param_3,int param_4)

{
  char cVar1;
  short sVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  undefined4 uVar9;
  char local_50 [80];
  
  if (param_1 < 4) {
    return;
  }
  if (param_1 < 0xc) {
    sVar2 = (short)param_1 + -4;
    xDrawImageData(sVar2 + 0x11,param_2 + 1,param_3 + 1);
    if (sVar2 != DAT_0056a23c) {
      return;
    }
    xDrawRect_int_int_int_int_short(param_2,param_3,0x21,0x26,0xf);
    return;
  }
  if (param_1 != 0x15) {
    return;
  }
  sVar2 = *(short *)(&DAT_0056a210 + param_4 * 2);
  if (sVar2 == -1) {
    pcVar3 = (char *)xcText_xGet(0x127,0);
    uVar4 = 0xffffffff;
    do {
      pcVar8 = pcVar3;
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      pcVar8 = pcVar3 + 1;
      cVar1 = *pcVar3;
      pcVar3 = pcVar8;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4;
    pcVar3 = pcVar8 + -uVar4;
    pcVar8 = local_50;
    for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar3;
      pcVar3 = pcVar3 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar8 = *pcVar3;
      pcVar3 = pcVar3 + 1;
      pcVar8 = pcVar8 + 1;
    }
    sVar2 = xStringLengthId(local_50,1);
    iVar6 = 0x96 - sVar2 / 2;
    if (iVar6 < 1) {
      iVar6 = 0;
    }
    iVar7 = (int)(short)iVar6;
    iVar6 = param_3 + 0x18;
    xLine_int_int_int_int_short(param_2 + 0x14,iVar6,iVar7 + 0x14 + param_2,iVar6,0xd);
    xSetFont(1,0xd,0,0,0);
    xStringL(iVar7 + 0x1c + param_2,param_3 + 0x11,local_50);
    xLine_int_int_int_int_short
              (sVar2 + param_2 + iVar7 + 0x24,iVar6,param_2 + 0x24 + iVar7 * 2 + (int)sVar2,iVar6,
               0xd);
    return;
  }
  if (sVar2 == -2) {
    pcVar3 = (char *)xcText_xGet(0x127,1);
    uVar4 = 0xffffffff;
    do {
      pcVar8 = pcVar3;
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      pcVar8 = pcVar3 + 1;
      cVar1 = *pcVar3;
      pcVar3 = pcVar8;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4;
    pcVar3 = pcVar8 + -uVar4;
    pcVar8 = local_50;
    for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar3;
      pcVar3 = pcVar3 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar8 = *pcVar3;
      pcVar3 = pcVar3 + 1;
      pcVar8 = pcVar8 + 1;
    }
    sVar2 = xStringLengthId(local_50,1);
    iVar6 = 0x96 - sVar2 / 2;
    if (iVar6 < 1) {
      iVar6 = 0;
    }
    iVar7 = (int)(short)iVar6;
    iVar6 = param_3 + 0x18;
    xLine_int_int_int_int_short(param_2 + 0x14,iVar6,iVar7 + 0x14 + param_2,iVar6,0xd);
    xSetFont(1,0xd,0,0,0);
    xStringL(iVar7 + 0x1c + param_2,param_3 + 0x11,local_50);
    xLine_int_int_int_int_short
              (sVar2 + param_2 + iVar7 + 0x24,iVar6,param_2 + 0x24 + iVar7 * 2 + (int)sVar2,iVar6,
               0xd);
    return;
  }
  if (sVar2 == -3) {
    pcVar3 = (char *)xcText_xGet(0x127,2);
    uVar4 = 0xffffffff;
    do {
      pcVar8 = pcVar3;
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      pcVar8 = pcVar3 + 1;
      cVar1 = *pcVar3;
      pcVar3 = pcVar8;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4;
    pcVar3 = pcVar8 + -uVar4;
    pcVar8 = local_50;
    for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar3;
      pcVar3 = pcVar3 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar8 = *pcVar3;
      pcVar3 = pcVar3 + 1;
      pcVar8 = pcVar8 + 1;
    }
    sVar2 = xStringLengthId(local_50,1);
    iVar6 = 0x96 - sVar2 / 2;
    if (iVar6 < 1) {
      iVar6 = 0;
    }
    iVar7 = (int)(short)iVar6;
    iVar6 = param_3 + 0x18;
    xLine_int_int_int_int_short(param_2 + 0x14,iVar6,iVar7 + 0x14 + param_2,iVar6,0xd);
    xSetFont(1,0xd,0,0,0);
    xStringL(iVar7 + 0x1c + param_2,param_3 + 0x11,local_50);
    xLine_int_int_int_int_short
              (sVar2 + param_2 + iVar7 + 0x24,iVar6,param_2 + 0x24 + iVar7 * 2 + (int)sVar2,iVar6,
               0xd);
    return;
  }
  if (sVar2 == -4) {
    pcVar3 = (char *)xcText_xGet(0x127,3);
    uVar4 = 0xffffffff;
    do {
      pcVar8 = pcVar3;
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      pcVar8 = pcVar3 + 1;
      cVar1 = *pcVar3;
      pcVar3 = pcVar8;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4;
    pcVar3 = pcVar8 + -uVar4;
    pcVar8 = local_50;
    for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar3;
      pcVar3 = pcVar3 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar8 = *pcVar3;
      pcVar3 = pcVar3 + 1;
      pcVar8 = pcVar8 + 1;
    }
    sVar2 = xStringLengthId(local_50,1);
    iVar6 = 0x96 - sVar2 / 2;
    if (iVar6 < 1) {
      iVar6 = 0;
    }
    iVar7 = (int)(short)iVar6;
    iVar6 = param_3 + 0x18;
    xLine_int_int_int_int_short(param_2 + 0x14,iVar6,iVar7 + 0x14 + param_2,iVar6,0xd);
    xSetFont(1,0xd,0,0,0);
    xStringL(iVar7 + 0x1c + param_2,param_3 + 0x11,local_50);
    xLine_int_int_int_int_short
              (sVar2 + param_2 + iVar7 + 0x24,iVar6,param_2 + 0x24 + iVar7 * 2 + (int)sVar2,iVar6,
               0xd);
    return;
  }
  drawArmy(param_2,param_3,sVar2,DAT_0056a23c,0xffffffff,0,0xffffffff,0,0,0,0,0,0);
  iVar7 = (int)sVar2;
  iVar6 = param_3 + 0x11;
  xSetFont(1,0x90,0,0,0);
  xStringL(param_2 + 0x36,iVar6,&DAT_00534888 + (DAT_0056a23c * 0x10 + iVar7) * 0xfc);
  xSetFont(1,0x90,0,0,0);
  sprintf(local_50,&DAT_004f2090,(uint)(byte)(&DAT_00534922)[(DAT_0056a23c * 0x10 + iVar7) * 0xfc]);
  xStringL(param_2 + 0xa0,iVar6,local_50);
  sprintf(local_50,&DAT_004f2090,(uint)(byte)(&DAT_00534924)[(DAT_0056a23c * 0x10 + iVar7) * 0xfc]);
  xStringL(param_2 + 0xbe,iVar6,local_50);
  sprintf(local_50,&DAT_004f2090,(uint)(byte)(&DAT_00534923)[(DAT_0056a23c * 0x10 + iVar7) * 0xfc]);
  xStringL(param_2 + 0xdc,iVar6,local_50);
  sprintf(local_50,&DAT_004f2090,(uint)(byte)(&DAT_00534927)[(DAT_0056a23c * 0x10 + iVar7) * 0xfc]);
  sVar2 = (short)param_2 + 0x122;
  xStringL(param_2 + 0x104,iVar6,local_50);
  switch((&DAT_00534968)[(DAT_0056a23c * 0x10 + iVar7) * 0xfc]) {
  case 0:
    goto switchD_0049cde3_caseD_0;
  case 1:
    uVar9 = 0x37;
    break;
  case 2:
    uVar9 = 0x38;
    break;
  case 3:
    uVar9 = 0x39;
    break;
  case 4:
    uVar9 = 0x3a;
    break;
  default:
switchD_0049cde3_default:
    xSetFont(4,0x90,0,0,0);
    iVar6 = (DAT_0056a23c * 0x10 + iVar7) * 0xfc;
    getCombatBonus(&DAT_0053495e + iVar6,(&DAT_00534967)[iVar6],local_50,0);
    xStringL((int)sVar2,param_3 + 8,local_50);
    if (*(short *)(&DAT_0053496e + (DAT_0056a23c * 0x10 + iVar7) * 0xfc) == 0) {
      pcVar3 = (char *)xcText_xGet(0xe,0);
      uVar4 = 0xffffffff;
      do {
        pcVar8 = pcVar3;
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        pcVar8 = pcVar3 + 1;
        cVar1 = *pcVar3;
        pcVar3 = pcVar8;
      } while (cVar1 != '\0');
      uVar4 = ~uVar4;
      pcVar3 = pcVar8 + -uVar4;
      pcVar8 = local_50;
      for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined4 *)pcVar8 = *(undefined4 *)pcVar3;
        pcVar3 = pcVar3 + 4;
        pcVar8 = pcVar8 + 4;
      }
      for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pcVar8 = *pcVar3;
        pcVar3 = pcVar3 + 1;
        pcVar8 = pcVar8 + 1;
      }
    }
    else {
      getPowerName(&DAT_0053496e + (DAT_0056a23c * 0x10 + iVar7) * 0xfc,1,local_50);
    }
    xStringL((int)sVar2,param_3 + 0x1a,local_50);
    return;
  }
  xDrawImageData(uVar9,(int)sVar2,param_3 + 0x14);
switchD_0049cde3_caseD_0:
  sVar2 = (short)param_2 + 0x14a;
  goto switchD_0049cde3_default;
}

/* 0049cf20 | draw_scnarmy | decompiled */
void draw_scnarmy(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined2 extraout_var;
  undefined4 uVar3;
  undefined4 *puVar4;
  
  if (param_1 != 0) {
    piVar2 = (int *)xcDisplay_xGetViewObj(0x15);
    if (piVar2 != (int *)0x0) {
      iVar1 = piVar2[0x12];
      (**(code **)(*piVar2 + 8))();
      xcListboxGfx_xAddDataList(CONCAT22(extraout_var,DAT_0056a238));
      xcListbox_xSetTop((short)iVar1);
    }
  }
  puVar4 = &DAT_0052efac + DAT_0056a23c * 0x7e;
  uVar3 = xcText_xGet(0x128,0);
  xSetStrvf(0x1b,uVar3,puVar4);
  return;
}

/* 0049cfa0 | setupTypes | decompiled */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void setupTypes(void)

{
  short sVar1;
  int iVar2;
  int iVar3;
  short sVar4;
  short asStack_10020 [4];
  short asStack_10018 [4];
  short asStack_10010 [32744];
  short local_2e;
  short local_2c;
  short local_2a;
  short local_28;
  ushort local_26;
  undefined4 local_24;
  undefined4 local_20;
  short asStack_1a [13];
  
  sVar4 = 0;
  local_24 = (int)DAT_0056a23c;
  local_2e = 0;
  local_2c = 0;
  local_2a = 0;
  local_20 = local_24 * 2;
  if (0 < (short)(&DAT_00534830)[local_24]) {
    iVar3 = local_24 * 0x10;
    do {
      if ((&DAT_00534918)[(sVar4 + iVar3) * 0xfc] != '\0') {
        iVar2 = (int)local_2e;
        local_2e = local_2e + 1;
        asStack_1a[iVar2 + 5] = sVar4;
      }
      sVar4 = sVar4 + 1;
    } while (sVar4 < 8);
    local_28 = 1;
    sVar4 = local_28;
    if (1 < local_2e) {
joined_r0x0049d027:
      do {
        if (0 < sVar4) {
          sVar1 = asStack_1a[sVar4 + 5];
          if ((byte)(&DAT_00534922)[(sVar1 + iVar3) * 0xfc] <
              (byte)(&DAT_00534922)[(asStack_1a[sVar4 + 4] + iVar3) * 0xfc]) {
            asStack_1a[sVar4 + 5] = asStack_1a[sVar4 + 4];
            asStack_1a[sVar4 + 4] = sVar1;
            sVar4 = sVar4 + -1;
            goto joined_r0x0049d027;
          }
        }
        sVar4 = local_28 + 1;
        local_28 = sVar4;
      } while (sVar4 < local_2e);
    }
  }
  if ((0 < *(short *)((int)&DAT_00534842 + local_20)) && ((&DAT_0052f090)[local_24 * 0x1f8] != '\0')
     ) {
    sVar4 = 0;
    iVar3 = local_24 * 0x10;
    do {
      if ((&DAT_005354e8)[(sVar4 + iVar3) * 0xfc] != '\0') {
        iVar2 = (int)local_2c;
        local_2c = local_2c + 1;
        asStack_1a[iVar2 + 1] = sVar4 + 0xc;
      }
      sVar4 = sVar4 + 1;
    } while (sVar4 < 3);
    local_28 = 1;
    sVar4 = local_28;
    if (1 < local_2c) {
joined_r0x0049d104:
      do {
        if (0 < sVar4) {
          sVar1 = asStack_1a[sVar4 + 1];
          if ((byte)(&DAT_00534922)[(sVar1 + iVar3) * 0xfc] <
              (byte)(&DAT_00534922)[(asStack_1a[sVar4] + iVar3) * 0xfc]) {
            asStack_1a[sVar4 + 1] = asStack_1a[sVar4];
            asStack_1a[sVar4] = sVar1;
            sVar4 = sVar4 + -1;
            goto joined_r0x0049d104;
          }
        }
        sVar4 = local_28 + 1;
        local_28 = sVar4;
      } while (sVar4 < local_2c);
    }
  }
  if (0 < *(short *)((int)&DAT_00534854 + local_20)) {
    sVar4 = 0;
    iVar3 = local_24 * 0x10;
    do {
      if ((&DAT_005350f8)[(sVar4 + iVar3) * 0xfc] != '\0') {
        iVar2 = (int)local_2a;
        local_2a = local_2a + 1;
        *(short *)((int)&local_20 + iVar2 * 2) = sVar4 + 8;
      }
      sVar4 = sVar4 + 1;
    } while (sVar4 < 4);
    local_28 = 1;
    sVar4 = local_28;
    if (1 < local_2a) {
joined_r0x0049d1c9:
      do {
        if (0 < sVar4) {
          sVar1 = *(short *)((int)&local_20 + sVar4 * 2);
          iVar2 = sVar4 * 2;
          if ((byte)(&DAT_00534922)[(sVar1 + iVar3) * 0xfc] <
              (byte)(&DAT_00534922)[(*(short *)((int)&local_24 + iVar2 + 2) + iVar3) * 0xfc]) {
            *(undefined2 *)((int)&local_20 + iVar2) = *(undefined2 *)((int)&local_24 + iVar2 + 2);
            *(short *)((int)&local_24 + iVar2 + 2) = sVar1;
            sVar4 = sVar4 + -1;
            goto joined_r0x0049d1c9;
          }
        }
        sVar4 = local_28 + 1;
        local_28 = sVar4;
      } while (sVar4 < local_2a);
    }
  }
  local_24 = CONCAT22(local_24._2_2_,0xf);
  if (0 < local_2e) {
    _DAT_0056a210 = 0xffff;
  }
  local_26 = (ushort)(0 < local_2e);
  sVar4 = 0;
  if (0 < local_2e) {
    do {
      iVar3 = (int)sVar4;
      sVar4 = sVar4 + 1;
      *(short *)(&DAT_0056a210 + (short)local_26 * 2) = asStack_1a[iVar3 + 5];
      local_26 = local_26 + 1;
    } while (sVar4 < local_2e);
  }
  if (0 < local_2c) {
    iVar3 = (int)(short)local_26;
    local_26 = local_26 + 1;
    *(undefined2 *)(&DAT_0056a210 + iVar3 * 2) = 0xfffe;
  }
  sVar4 = 0;
  if (0 < local_2c) {
    do {
      iVar3 = (int)sVar4;
      sVar4 = sVar4 + 1;
      *(short *)(&DAT_0056a210 + (short)local_26 * 2) = asStack_1a[iVar3 + 1];
      local_26 = local_26 + 1;
    } while (sVar4 < local_2c);
  }
  if (0 < local_2a) {
    iVar3 = (int)(short)local_26;
    local_26 = local_26 + 1;
    *(undefined2 *)(&DAT_0056a210 + iVar3 * 2) = 0xfffd;
  }
  sVar4 = 0;
  if (0 < local_2a) {
    do {
      iVar3 = (int)sVar4;
      sVar4 = sVar4 + 1;
      *(undefined2 *)(&DAT_0056a210 + (short)local_26 * 2) =
           *(undefined2 *)((int)&local_20 + iVar3 * 2);
      local_26 = local_26 + 1;
    } while (sVar4 < local_2a);
  }
  sVar4 = 0;
  *(undefined2 *)(&DAT_0056a210 + (short)local_26 * 2) = 0xfffc;
  local_26 = local_26 + 1;
  do {
    iVar3 = (int)sVar4;
    sVar4 = sVar4 + 1;
    *(undefined2 *)(&DAT_0056a210 + (short)local_26 * 2) =
         *(undefined2 *)((int)&local_24 + iVar3 * 2);
    local_26 = local_26 + 1;
  } while (sVar4 < 1);
  DAT_0056a238 = local_26;
  return;
}

/* 0049d360 | openShlddes | decompiled */
void openShlddes(short param_1)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  short sVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  
  DAT_004f6bdc = (short *)xAllocMem(0xd830);
  if (DAT_004f6bdc != (short *)0x0) {
    sVar4 = 0;
    *DAT_004f6bdc = param_1;
    do {
      iVar5 = (int)sVar4;
      uVar2 = 0xffffffff;
      pcVar6 = &DAT_0052f04c + (param_1 * 0x38 + iVar5) * 9;
      do {
        pcVar7 = pcVar6;
        if (uVar2 == 0) break;
        uVar2 = uVar2 - 1;
        pcVar7 = pcVar6 + 1;
        cVar1 = *pcVar6;
        pcVar6 = pcVar7;
      } while (cVar1 != '\0');
      uVar2 = ~uVar2;
      sVar4 = sVar4 + 1;
      pcVar6 = pcVar7 + -uVar2;
      pcVar7 = (char *)(iVar5 * 9 + 2 + (int)DAT_004f6bdc);
      for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
        *(undefined4 *)pcVar7 = *(undefined4 *)pcVar6;
        pcVar6 = pcVar6 + 4;
        pcVar7 = pcVar7 + 4;
      }
      for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
        *pcVar7 = *pcVar6;
        pcVar6 = pcVar6 + 1;
        pcVar7 = pcVar7 + 1;
      }
      DAT_004f6bdc[iVar5 + 0xf] = 0;
      DAT_004f6bdc[iVar5 + 0x12] = 0;
    } while (sVar4 < 3);
    create_list();
    sVar4 = 0;
    xcDisplay_xOpenDialog
              (5,shlddesEvent,shlddesLegal,shlddesCursor,shlddesPrePost,shlddesDraw,0xffffffff,
               0xffffffff,0xffffffff,0);
    do {
      iVar5 = (int)sVar4;
      if (DAT_004f6bdc[iVar5 + 0x15] < 4) {
        xDisableScrollbar(iVar5 + 8);
      }
      else {
        xSetScrollbarRange(iVar5 + 8,0,DAT_004f6bdc[iVar5 + 0x15] + -3);
        xEnableScrollbar(iVar5 + 8);
      }
      sVar4 = sVar4 + 1;
    } while (sVar4 < 3);
    draw_shlddes(1);
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
  }
  return;
}

/* 0049d4a0 | shlddesEvent | decompiled */
uint shlddesEvent(short *param_1)

{
  char cVar1;
  uint uVar2;
  undefined2 *puVar3;
  uint uVar4;
  short sVar5;
  int iVar6;
  char *pcVar7;
  int iVar8;
  undefined2 *puVar9;
  char *pcVar10;
  undefined1 local_60 [32];
  undefined1 local_40 [64];
  
  sVar5 = *param_1;
  if (sVar5 == 3) {
    iVar8 = *(int *)(param_1 + 2);
    puVar3 = (undefined2 *)(iVar8 + -0x1a);
    switch(iVar8) {
    case 0x1a:
    case 0x1b:
    case 0x1c:
    case 0x1d:
    case 0x1e:
    case 0x1f:
    case 0x20:
    case 0x21:
    case 0x22:
      iVar6 = (int)(short)((iVar8 + -0x1a) / 3);
      sVar5 = (short)((iVar8 + -0x1a) % 3);
      puVar9 = (undefined2 *)((int)(short)DAT_004f6bdc[iVar6 + 0x12] + (int)sVar5);
      puVar3 = (undefined2 *)(int)(short)DAT_004f6bdc[iVar6 + 0x15];
      if (((int)puVar9 < (int)puVar3) &&
         (puVar3 = (undefined2 *)(int)(short)DAT_004f6bdc[iVar6 + 0xf], puVar3 != puVar9)) {
        DAT_004f6bdc[iVar6 + 0xf] = DAT_004f6bdc[iVar6 + 0x12] + sVar5;
        uVar2 = 0xffffffff;
        pcVar7 = (char *)(((int)(short)DAT_004f6bdc[iVar6 + 0xf] + iVar6 * 0x400) * 9 + 0x30 +
                         (int)DAT_004f6bdc);
        do {
          pcVar10 = pcVar7;
          if (uVar2 == 0) break;
          uVar2 = uVar2 - 1;
          pcVar10 = pcVar7 + 1;
          cVar1 = *pcVar7;
          pcVar7 = pcVar10;
        } while (cVar1 != '\0');
        uVar2 = ~uVar2;
        pcVar7 = pcVar10 + -uVar2;
        pcVar10 = (char *)(iVar6 * 9 + 2 + (int)DAT_004f6bdc);
        for (uVar4 = uVar2 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
          *(undefined4 *)pcVar10 = *(undefined4 *)pcVar7;
          pcVar7 = pcVar7 + 4;
          pcVar10 = pcVar10 + 4;
        }
        for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
          *pcVar10 = *pcVar7;
          pcVar7 = pcVar7 + 1;
          pcVar10 = pcVar10 + 1;
        }
        xMarkIcon(3);
        xMarkIcon(iVar6 * 3 + 0x11);
        xMarkIcon(iVar6 * 3 + 0x12);
        xMarkIcon(iVar6 * 3 + 0x13);
        draw_shlddes(0);
        xcDisplay_xLegalFn();
        uVar2 = xcDisplay_xRefresh();
        return uVar2 & 0xffff0000;
      }
      break;
    case 0x24:
      ccSetupNewShield(CONCAT22((short)((uint)DAT_004f6bdc >> 0x10),*DAT_004f6bdc),DAT_004f6bdc + 1,
                       (int)DAT_004f6bdc + 0xb,DAT_004f6bdc + 10);
      uVar2 = xcDisplay_xCloseDialog();
      return uVar2 & 0xffff0000;
    case 0x25:
      uVar2 = xcDisplay_xCloseDialog();
      return uVar2 & 0xffff0000;
    }
  }
  else if (sVar5 == 8) {
    puVar3 = *(undefined2 **)(param_1 + 2);
    if ((7 < (int)puVar3) && ((int)puVar3 < 0xb)) {
      sVar5 = param_1[4];
      iVar8 = (int)(short)((short)puVar3 + -8);
      puVar3 = DAT_004f6bdc + iVar8;
      if ((puVar3[0x12] != sVar5) && (sVar5 < (short)puVar3[0x15])) {
        puVar3[0x12] = sVar5;
        xMarkIcon(iVar8 * 3 + 0x11);
        xMarkIcon(iVar8 * 3 + 0x12);
        xMarkIcon(iVar8 * 3 + 0x13);
        uVar2 = xcDisplay_xRefresh();
        return uVar2 & 0xffff0000;
      }
    }
  }
  else {
    if (sVar5 != 0xe) {
      return (uint)(ushort)(sVar5 >> 0xf) << 0x10;
    }
    xcDisplay_xGetViewObj(*(undefined4 *)(param_1 + 2));
    xcButton_xGetHelp(local_60,local_40);
    puVar3 = (undefined2 *)
             openHelp(local_60,local_40,*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8));
  }
  return (uint)puVar3 & 0xffff0000;
}

/* 0049d720 | shlddesLegal | decompiled */
void shlddesLegal(void)

{
  int iVar1;
  short sVar2;
  
  sVar2 = 0;
  do {
    iVar1 = (int)sVar2;
    sVar2 = sVar2 + 1;
    xSetButton(iVar1 + 0x1a,0);
  } while (sVar2 < 9);
  xSetButton(0x24,0);
  xSetButton(0x25,0);
  xcDisplay_xRefresh();
  return;
}

/* 0049d770 | shlddesCursor | decompiled */
void shlddesCursor(undefined4 param_1,undefined4 param_2)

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

/* 0049d880 | shlddesPrePost | decompiled */
void shlddesPrePost(short param_1)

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
  if (DAT_004f6bdc != 0) {
    xFreeMem(DAT_004f6bdc);
  }
  DAT_004f6bdc = 0;
  return;
}

/* 0049d8d0 | shlddesDraw | decompiled */
void shlddesDraw(int param_1,int param_2,int param_3)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  short sVar4;
  int iVar5;
  char acStack_50 [80];
  
  if (param_1 == 3) {
    sVar4 = 0;
    do {
      iVar2 = (int)sVar4;
      pcVar1 = (char *)(((int)*(short *)(DAT_004f6bdc + 0x1e + iVar2 * 2) + iVar2 * 0x400) * 9 +
                        0x6c30 + DAT_004f6bdc);
      if (*pcVar1 != '\0') {
        iVar3 = _stricmp(pcVar1,s_EMPTY_004f20c0);
        if (iVar3 != 0) {
          sprintf(acStack_50,&DAT_004f279c,
                  ((int)*(short *)(DAT_004f6bdc + 0x1e + iVar2 * 2) + iVar2 * 0x400) * 9 +
                  DAT_004f6bdc + 0x6c30);
          xSetBmapName(8,acStack_50,5);
          xLoadPic(8);
          xTransScr(8,1,1,0x1f,0x24,param_2,param_3);
          xUnloadPic(8);
        }
      }
      sVar4 = sVar4 + 1;
    } while (sVar4 < 3);
    return;
  }
  if (0x10 < param_1) {
    if (0x19 < param_1) {
      return;
    }
    iVar5 = (int)(short)((param_1 + -0x11) / 3);
    xFillRect_int_int_int_int_short(param_2,param_3,0x1f,0x24,0xc5);
    iVar3 = (int)(short)((param_1 + -0x11) % 3);
    iVar2 = (int)*(short *)(DAT_004f6bdc + 0x24 + iVar5 * 2);
    if (iVar3 + iVar2 < (int)*(short *)(DAT_004f6bdc + iVar5 * 2 + 0x2a)) {
      pcVar1 = (char *)((iVar5 * 0x400 + iVar3 + iVar2) * 9 + 0x6c30 + DAT_004f6bdc);
      if (*pcVar1 == '\0') {
        xDrawImageData(0x1a,param_2 + 1,param_3 + 10);
      }
      else {
        sprintf(acStack_50,&DAT_004f279c,pcVar1);
        xSetBmapName(8,acStack_50,5);
        xLoadPic(8);
        xTransScr(8,1,1,0x1f,0x24,param_2,param_3);
      }
      if (*(short *)(DAT_004f6bdc + 0x24 + iVar5 * 2) + iVar3 ==
          (int)*(short *)(DAT_004f6bdc + iVar5 * 2 + 0x1e)) {
        xDrawRect_int_int_int_int_short(param_2,param_3,0x1f,0x24,0x67);
      }
    }
  }
  return;
}

/* 0049dac0 | draw_shlddes | decompiled */
void draw_shlddes(void)

{
  short sVar1;
  short sVar2;
  short sVar3;
  undefined4 *puVar4;
  int iVar5;
  
  sVar1 = *DAT_004f6bdc;
  puVar4 = &DAT_0052efac + sVar1 * 0x7e;
  sVar3 = 0;
  xSetStrvColor(4,CONCAT22(sVar1 >> 0xf,*(undefined2 *)(&DAT_0052f096 + sVar1 * 0x1f8)),10,
                0xffffffff);
  xSetStrv(4,puVar4);
  do {
    iVar5 = sVar3 + 8;
    sVar1 = DAT_004f6bdc[sVar3 + 0x12];
    puVar4 = (undefined4 *)CONCAT22((short)((uint)puVar4 >> 0x10),sVar1);
    sVar2 = xGetScrollbar(iVar5);
    if (sVar2 != sVar1) {
      xSetScrollbar(iVar5,puVar4);
    }
    sVar3 = sVar3 + 1;
  } while (sVar3 < 3);
  xcDisplay_xRefresh();
  return;
}

/* 0049db50 | create_list | decompiled */
void create_list(void)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  short sVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  short sVar9;
  int iVar10;
  char *pcVar11;
  short *psVar12;
  char *pcVar13;
  char local_84;
  undefined1 local_83 [51];
  char local_50 [80];
  
  sVar9 = *DAT_004f6bdc;
  DAT_004f6bdc[0x17] = 0;
  DAT_004f6bdc[0x16] = DAT_004f6bdc[0x17];
  DAT_004f6bdc[0x15] = DAT_004f6bdc[0x16];
  uVar6 = 0xffffffff;
  pcVar3 = (char *)&DAT_004f20bc;
  do {
    pcVar11 = pcVar3;
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    pcVar11 = pcVar3 + 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar11;
  } while (cVar1 != '\0');
  uVar6 = ~uVar6;
  pcVar3 = pcVar11 + -uVar6;
  psVar12 = DAT_004f6bdc + 0x1218;
  for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
    *(undefined4 *)psVar12 = *(undefined4 *)pcVar3;
    pcVar3 = pcVar3 + 4;
    psVar12 = psVar12 + 2;
  }
  for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(char *)psVar12 = *pcVar3;
    pcVar3 = pcVar3 + 1;
    psVar12 = (short *)((int)psVar12 + 1);
  }
  uVar6 = 0xffffffff;
  pcVar3 = (char *)&DAT_004f20bc;
  do {
    pcVar11 = pcVar3;
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    pcVar11 = pcVar3 + 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar11;
  } while (cVar1 != '\0');
  uVar6 = ~uVar6;
  pcVar3 = pcVar11 + -uVar6;
  psVar12 = DAT_004f6bdc + 0x4818;
  for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
    *(undefined4 *)psVar12 = *(undefined4 *)pcVar3;
    pcVar3 = pcVar3 + 4;
    psVar12 = psVar12 + 2;
  }
  for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(char *)psVar12 = *pcVar3;
    pcVar3 = pcVar3 + 1;
    psVar12 = (short *)((int)psVar12 + 1);
  }
  iVar8 = (int)sVar9;
  iVar2 = _stricmp(&DAT_0052f055 + iVar8 * 0x1f8,s_EMPTY_004f20c0);
  if ((iVar2 == 0) || ((&DAT_0052f055)[iVar8 * 0x1f8] == '\0')) {
    DAT_004f6bdc[0x10] = 0;
  }
  DAT_004f6bdc[0x16] = DAT_004f6bdc[0x16] + 1;
  uVar6 = 0xffffffff;
  pcVar3 = (char *)&DAT_004f20bc;
  do {
    pcVar11 = pcVar3;
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    pcVar11 = pcVar3 + 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar11;
  } while (cVar1 != '\0');
  uVar6 = ~uVar6;
  pcVar3 = pcVar11 + -uVar6;
  psVar12 = DAT_004f6bdc + 0x2418;
  for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
    *(undefined4 *)psVar12 = *(undefined4 *)pcVar3;
    pcVar3 = pcVar3 + 4;
    psVar12 = psVar12 + 2;
  }
  for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(char *)psVar12 = *pcVar3;
    pcVar3 = pcVar3 + 1;
    psVar12 = (short *)((int)psVar12 + 1);
  }
  uVar6 = 0xffffffff;
  pcVar3 = (char *)&DAT_004f20bc;
  do {
    pcVar11 = pcVar3;
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    pcVar11 = pcVar3 + 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar11;
  } while (cVar1 != '\0');
  uVar6 = ~uVar6;
  pcVar3 = pcVar11 + -uVar6;
  psVar12 = DAT_004f6bdc + 0x5a18;
  for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
    *(undefined4 *)psVar12 = *(undefined4 *)pcVar3;
    pcVar3 = pcVar3 + 4;
    psVar12 = psVar12 + 2;
  }
  for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(char *)psVar12 = *pcVar3;
    pcVar3 = pcVar3 + 1;
    psVar12 = (short *)((int)psVar12 + 1);
  }
  iVar2 = _stricmp(&DAT_0052f05e + iVar8 * 0x1f8,s_EMPTY_004f20c0);
  if ((iVar2 == 0) || ((&DAT_0052f05e)[iVar8 * 0x1f8] == '\0')) {
    DAT_004f6bdc[0x11] = 0;
  }
  DAT_004f6bdc[0x17] = DAT_004f6bdc[0x17] + 1;
  pcVar3 = (char *)xFileFindFirst(s_SHIELD___SHI_004f6bf8);
  do {
    if (pcVar3 == (char *)0x0) {
      sVar9 = 0;
      do {
        iVar2 = DAT_004f6bdc[sVar9 + 0x15] + -3;
        if ((int)DAT_004f6bdc[sVar9 + 0x12] <= DAT_004f6bdc[sVar9 + 0x15] + -3) {
          iVar2 = (int)DAT_004f6bdc[sVar9 + 0x12];
        }
        DAT_004f6bdc[sVar9 + 0x12] = (short)iVar2;
        iVar2 = (int)sVar9;
        sVar5 = DAT_004f6bdc[iVar2 + 0x12];
        if (sVar5 < 1) {
          sVar5 = 0;
        }
        sVar9 = sVar9 + 1;
        DAT_004f6bdc[iVar2 + 0x12] = sVar5;
      } while (sVar9 < 3);
      return;
    }
    sprintf(local_50,s_SHIELD__s_004f6bec,pcVar3);
    uVar4 = xFileOpen(local_50,1);
    xFileRead(uVar4,&local_84,0x32);
    xFileClose(uVar4);
    iVar10 = (int)local_84;
    sVar9 = DAT_004f6bdc[iVar10 + 0x15];
    iVar2 = (iVar10 * 0x400 + (int)sVar9) * 9;
    uVar6 = 0xffffffff;
    pcVar11 = pcVar3;
    do {
      pcVar13 = pcVar11;
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      pcVar13 = pcVar11 + 1;
      cVar1 = *pcVar11;
      pcVar11 = pcVar13;
    } while (cVar1 != '\0');
    uVar6 = ~uVar6;
    pcVar11 = pcVar13 + -uVar6;
    pcVar13 = (char *)((int)DAT_004f6bdc + iVar2 + 0x30);
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar13 = *(undefined4 *)pcVar11;
      pcVar11 = pcVar11 + 4;
      pcVar13 = pcVar13 + 4;
    }
    for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pcVar13 = *pcVar11;
      pcVar11 = pcVar11 + 1;
      pcVar13 = pcVar13 + 1;
    }
    uVar6 = 0xffffffff;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    *(undefined1 *)((int)DAT_004f6bdc + ~uVar6 + 0x2b + (iVar10 * 0x400 + (int)sVar9) * 9) = 0;
    sprintf((char *)((int)DAT_004f6bdc + iVar2 + 0x6c30),&DAT_004f6be4,
            (int)(char)(&DAT_004f6be0)[local_84],local_83);
    iVar2 = _stricmp(&DAT_0052f04c + iVar10 * 9 + iVar8 * 0x1f8,
                     (char *)((int)DAT_004f6bdc + iVar2 + 0x30));
    if (iVar2 == 0) {
      DAT_004f6bdc[iVar10 + 0xf] = sVar9;
      DAT_004f6bdc[iVar10 + 0x12] = sVar9;
    }
    DAT_004f6bdc[iVar10 + 0x15] = DAT_004f6bdc[iVar10 + 0x15] + 1;
    pcVar3 = (char *)xFileFindNext();
  } while( true );
}

/* 0049de70 | initTalkingHead | decompiled */
void initTalkingHead(void)

{
  return;
}

/* 0049de80 | checkTalkingHead | decompiled */
undefined1 checkTalkingHead(void)

{
  return 0;
}

/* 0049de90 | openTalkingHead | decompiled */
void openTalkingHead(void)

{
  return;
}

/* 0049dea0 | openScnhero | decompiled */
void openScnhero(void)

{
  DAT_0056a244 = DAT_00530160;
  DAT_0056a240 = 0;
  xcDisplay_xOpenDialog
            (0x6c,scnheroEvent,scnheroLegal,scnheroCursor,scnheroPrePost,scnheroDraw,0xffffffff,
             0xffffffff,0xffffffff,1);
  draw_scnhero(1);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  return;
}

/* 0049df00 | scnheroEvent | decompiled */
uint scnheroEvent(short *param_1)

{
  int iVar1;
  uint uVar2;
  short sVar3;
  undefined1 auStack_60 [32];
  undefined1 auStack_40 [64];
  
  uVar2 = (int)*param_1 - 3;
  switch(*param_1) {
  case 3:
    iVar1 = *(int *)(param_1 + 2);
    uVar2 = iVar1 - 2;
    switch(iVar1) {
    case 2:
      uVar2 = xcDisplay_xCloseDialog();
      return uVar2 & 0xffff0000;
    case 0x13:
    case 0x14:
    case 0x15:
    case 0x16:
    case 0x17:
    case 0x18:
    case 0x19:
    case 0x1a:
      sVar3 = (short)iVar1 + -0x13;
      if (sVar3 != DAT_0056a244) {
        xMarkIcon(DAT_0056a244 + 0xb);
        xMarkIcon(sVar3 + 0xb);
        DAT_0056a244 = sVar3;
        draw_scnhero(1);
        xcDisplay_xLegalFn();
        uVar2 = xcDisplay_xRefresh();
        return uVar2 & 0xffff0000;
      }
      break;
    case 0x1b:
    case 0x1c:
    case 0x1d:
    case 0x1e:
      sVar3 = (short)iVar1 + -0x1b;
      if (sVar3 != DAT_0056a240) {
        DAT_0056a240 = sVar3;
        draw_scnhero(0);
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
  case 10:
    uVar2 = checkCountdown();
    return uVar2 & 0xffff0000;
  case 0xe:
    xcDisplay_xGetViewObj(*(undefined4 *)(param_1 + 2));
    xcButton_xGetHelp(auStack_60,auStack_40);
    uVar2 = openHelp(auStack_60,auStack_40,*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8)
                    );
  }
  return uVar2 & 0xffff0000;
}

/* 0049e0c0 | scnheroLegal | decompiled */
void scnheroLegal(void)

{
  int iVar1;
  short sVar2;
  undefined4 uVar3;
  
  sVar2 = 0;
  do {
    iVar1 = (int)sVar2;
    if (((&DAT_0052efa8)[iVar1 * 0x1f8] == '\0') || (DAT_0056a244 == sVar2)) {
      uVar3 = 2;
    }
    else {
      uVar3 = 0;
    }
    sVar2 = sVar2 + 1;
    xSetButton(iVar1 + 0x13,uVar3);
  } while (sVar2 < 8);
  sVar2 = 0;
  do {
    iVar1 = (int)sVar2;
    sVar2 = sVar2 + 1;
    xSetButton(iVar1 + 0x1b,0);
  } while (sVar2 < 4);
  xSetButton(2,0);
  xcDisplay_xRefresh();
  return;
}

/* 0049e130 | scnheroCursor | decompiled */
void scnheroCursor(undefined4 param_1,undefined4 param_2)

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

/* 0049e240 | scnheroPrePost | decompiled */
void scnheroPrePost(short param_1)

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

/* 0049e280 | scnheroDraw | decompiled */
void __fastcall
scnheroDraw(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  short sVar4;
  char local_50 [80];
  
  switch(param_3) {
  case 5:
  case 6:
    drawArmy(param_4,param_5,
             param_3 + 0xb + CONCAT22((short)((uint)param_2 >> 0x10),DAT_0056a240) * 2,DAT_0056a244,
             DAT_0056a244 + 0x22,0,0xffffffff,0,0,0,0,0,0);
    return;
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
    sVar4 = (short)param_3 + -0xb;
    xDrawImageData(sVar4 + 0x11,param_4 + 1,param_5 + 1);
    if (sVar4 == DAT_0056a244) {
      xDrawRect_int_int_int_int_short(param_4,param_5,0x21,0x26,0xf);
      return;
    }
    break;
  case 0x23:
    iVar2 = (int)DAT_0056a240 + DAT_0056a244 * 4;
    drawNumberBox(param_4,param_5,
                  CONCAT22((short)((uint)iVar2 >> 0x10),(ushort)(byte)(&DAT_0053d724)[iVar2 * 0x564]
                          ),0,0,1);
    return;
  case 0x24:
    iVar2 = (int)DAT_0056a240 + DAT_0056a244 * 4;
    drawNumberBox(param_4,param_5,
                  CONCAT22((short)((uint)iVar2 >> 0x10),(ushort)(byte)(&DAT_0053d726)[iVar2 * 0x564]
                          ),0,0,1);
    return;
  case 0x25:
    iVar2 = (int)DAT_0056a240 + DAT_0056a244 * 4;
    drawNumberBox(param_4,param_5,
                  CONCAT22((short)((uint)iVar2 >> 0x10),(ushort)(byte)(&DAT_0053d725)[iVar2 * 0x564]
                          ),0,0,1);
    return;
  case 0x26:
    iVar2 = (int)DAT_0056a240 + DAT_0056a244 * 4;
    drawNumberBox(param_4,param_5,
                  CONCAT22((short)((uint)iVar2 >> 0x10),(ushort)(byte)(&DAT_0053d727)[iVar2 * 0x564]
                          ),0,0,1);
    return;
  case 0x29:
    xDrawImageData(0xc1,param_4,param_5);
    xSetFont(1,0xf,10,0,0);
    iVar2 = param_5 + 2;
    uVar1 = xcText_xGet(0x193,0);
    xStringC(param_4 + 0xe,iVar2,uVar1);
    uVar1 = xcText_xGet(0x193,1);
    xStringL(param_4 + 0x21,iVar2,uVar1);
    uVar1 = xcText_xGet(0x193,2);
    xStringC(param_4 + 0xda,iVar2,uVar1);
    uVar1 = xcText_xGet(0x193,3);
    xStringC(param_4 + 0x106,iVar2,uVar1);
    sVar4 = 0;
    xSetFont(1,0xf,10,0,0);
    do {
      iVar3 = (int)sVar4;
      sprintf(local_50,&DAT_004f2090,iVar3 + 1);
      iVar2 = iVar3 * 0x13 + 0x15 + param_5;
      xStringC(param_4 + 0xe,iVar2,local_50);
      xStringL(param_4 + 0x21,iVar2,
               &DAT_0053d757 + iVar3 * 0x20 + ((int)DAT_0056a240 + DAT_0056a244 * 4) * 0x564);
      sprintf(local_50,&DAT_004f2090,
              (int)*(short *)(&DAT_0053da18 +
                             (((int)DAT_0056a240 + DAT_0056a244 * 4) * 0x2b2 + iVar3) * 2));
      xStringC(param_4 + 0xda,iVar2,local_50);
      sVar4 = sVar4 + 1;
      sprintf(local_50,&DAT_004f2090,
              (int)*(short *)(&DAT_0053da2e +
                             (((int)DAT_0056a240 + DAT_0056a244 * 4) * 0x2b2 + iVar3) * 2));
      xStringC(param_4 + 0x106,iVar2,local_50);
    } while (sVar4 < 10);
    return;
  case 0x2a:
    xDrawImageData(0xc2,param_4,param_5);
    sVar4 = 0;
    xSetFont(1,0xf,10,0,0);
    do {
      iVar2 = (int)sVar4;
      if (*(short *)(&DAT_0053da44 + ((int)DAT_0056a240 + DAT_0056a244 * 4) * 0x564 + iVar2 * 0x10)
          != 0) {
        getPowerName(&DAT_0053da44 + ((int)DAT_0056a240 + DAT_0056a244 * 4) * 0x564 + iVar2 * 0x10,1
                     ,local_50);
        iVar3 = iVar2 * 0x13 + 2 + param_5;
        xStringL(param_4 + 3,iVar3,local_50);
        sprintf(local_50,&DAT_004f2090,
                (int)*(short *)(&DAT_0053dae4 +
                               (((int)DAT_0056a240 + DAT_0056a244 * 4) * 0x2b2 + iVar2) * 2));
        xStringC(param_4 + 0xaf,iVar3,local_50);
      }
      sVar4 = sVar4 + 1;
    } while (sVar4 < 10);
  }
  return;
}

/* 0049e7b0 | draw_scnhero | decompiled */
void draw_scnhero(void)

{
  int iVar1;
  int iVar2;
  short sVar3;
  undefined4 uVar4;
  
  sVar3 = 0;
  do {
    iVar2 = (int)sVar3;
    iVar1 = iVar2 + 7;
    if (DAT_0056a240 == sVar3) {
      uVar4 = 0xf;
    }
    else {
      uVar4 = 0x56;
    }
    sVar3 = sVar3 + 1;
    xSetStrvColor(iVar1,uVar4,10,0xffffffff);
    xSetStrv(iVar1,&DAT_0053d648 + (iVar2 + DAT_0056a244 * 4) * 0x564);
  } while (sVar3 < 4);
  xMarkIcon(5);
  xMarkIcon(6);
  xMarkIcon(0x23);
  xMarkIcon(0x24);
  xMarkIcon(0x25);
  xMarkIcon(0x26);
  xMarkIcon(0x29);
  xMarkIcon(0x2a);
  return;
}

/* 0049e860 | openYesno | decompiled */
int openYesno(undefined4 param_1,int param_2,int param_3,int param_4,int param_5,code *param_6,
             char param_7,char param_8)

{
  short sVar1;
  int iVar2;
  
  DAT_004f6c08 = param_6;
  DAT_004f6c0c = param_7;
  DAT_004f6c10 = param_8;
  xcDisplay_xOpenDialog
            (0x60,yesnoEvent,yesnoLegal,yesnoCursor,yesnoPrePost,0,0xffffffff,0xffffffff,0xffffffff,
             0);
  xSetStrv(1,param_1);
  if (param_2 != 0) {
    xSetStrv(4,param_2);
  }
  if (param_3 != 0) {
    xSetStrv(5,param_3);
  }
  if (param_4 != 0) {
    xSetStrv(6,param_4);
  }
  if (param_5 != 0) {
    xSetStrv(7,param_5);
  }
  draw_yesno(1);
  iVar2 = 0;
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  if (DAT_004f6c10 != '\0') {
    sVar1 = xcSage_xMainLoop();
    iVar2 = (int)sVar1;
    if ((iVar2 == -2) && (DAT_004f6c08 != (code *)0x0)) {
      (*DAT_004f6c08)(1);
      return -2;
    }
    if ((iVar2 == -3) && ((DAT_004f6c0c != '\0' && (DAT_004f6c08 != (code *)0x0)))) {
      (*DAT_004f6c08)(0);
    }
  }
  return iVar2;
}

/* 0049e970 | yesnoEvent | decompiled */
undefined4 yesnoEvent(undefined2 *param_1)

{
  undefined1 auStack_60 [32];
  undefined1 auStack_40 [64];
  
  switch(*param_1) {
  case 3:
    if (*(int *)(param_1 + 2) == 2) {
      xcDisplay_xCloseDialog();
      if (DAT_004f6c10 != '\0') {
        return 0xfffe;
      }
      if (DAT_004f6c08 != (code *)0x0) {
        (*DAT_004f6c08)(1);
        return 0;
      }
    }
    else {
      if (*(int *)(param_1 + 2) != 3) {
        return 0;
      }
      xcDisplay_xCloseDialog();
      if (DAT_004f6c10 != '\0') {
        return 0xfffd;
      }
      if ((DAT_004f6c0c != '\0') && (DAT_004f6c08 != (code *)0x0)) {
        (*DAT_004f6c08)(0);
        return 0;
      }
    }
    break;
  case 5:
    if (*(int *)(param_1 + 2) == 0x13) {
      xScreenCapture();
      return 0;
    }
    break;
  case 10:
    checkCountdown();
    return 0;
  case 0xe:
    xcDisplay_xGetViewObj(*(undefined4 *)(param_1 + 2));
    xcButton_xGetHelp(auStack_60,auStack_40);
    openHelp(auStack_60,auStack_40,*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8));
  }
  return 0;
}

/* 0049eac0 | yesnoLegal | decompiled */
void yesnoLegal(void)

{
  xSetButton(2,0);
  xSetButton(3,0);
  xcDisplay_xRefresh();
  return;
}

/* 0049eaf0 | yesnoCursor | decompiled */
void yesnoCursor(undefined4 param_1,undefined4 param_2)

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

/* 0049ec00 | yesnoPrePost | decompiled */
void yesnoPrePost(short param_1)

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

/* 0049ec40 | draw_yesno | decompiled */
void draw_yesno(void)

{
  return;
}

/* 0049ec50 | openRptruin | decompiled */
void openRptruin(short param_1,short param_2)

{
  undefined2 extraout_var;
  short local_8;
  short local_6;
  short local_4;
  short local_2;
  
  DAT_0056a248 = 0xffff;
  if ((param_1 < 0) || (param_2 < 0)) {
    cMapDisplay_WhereIsMap(&local_6,&local_2,&local_8,&local_4,0,0);
    param_1 = local_6 + local_8 / 2;
    param_2 = (short)((int)local_4 / 2) + local_2;
  }
  DAT_0056a248 = getNearestRuinAt(param_1,param_2,1);
  cBigStratDisplay_Init(0,0,200,0xfa,0,1);
  cBigStratDisplay_SetMode(2,CONCAT22(extraout_var,DAT_0056a248));
  xcDisplay_xOpenDialog
            (0x40,rptruinEvent,rptruinLegal,rptruinCursor,rptruinPrePost,rptruinDraw,0xffffffff,
             0xffffffff,0xffffffff,1);
  draw_rptruin(1);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  return;
}

/* 0049ed50 | rptruinEvent | decompiled */
uint rptruinEvent(short *param_1)

{
  uint uVar1;
  undefined2 extraout_var;
  undefined2 local_64;
  undefined2 uStack_62;
  undefined2 local_60 [16];
  undefined1 local_40 [64];
  
  uVar1 = (int)*param_1 - 3;
  switch(*param_1) {
  case 3:
    uVar1 = *(uint *)(param_1 + 2);
    if (uVar1 == 3) {
      uVar1 = xcDisplay_xCloseDialog();
      return uVar1 & 0xffff0000;
    }
    if (uVar1 != 4) {
      return uVar1 & 0xffff0000;
    }
    uVar1 = openPoprpt(*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8),0);
    return uVar1 & 0xffff0000;
  case 4:
  case 0xb:
    if (*(int *)(param_1 + 2) == 9) {
      cStratDisplay_ConvertLocalXY
                (CONCAT22((short)((uint)&local_64 >> 0x10),param_1[10]),param_1[0xc],&uStack_62,
                 &local_64,0,0);
      uVar1 = getNearestRuinAt(CONCAT22(local_60[0],uStack_62),CONCAT22(uStack_62,local_64),1);
      if ((short)uVar1 != DAT_0056a248) {
        DAT_0056a248 = (short)uVar1;
        draw_rptruin(1);
        cBigStratDisplay_SetMode(2,CONCAT22(extraout_var,DAT_0056a248));
        xcDisplay_xLegalFn();
        uVar1 = xcDisplay_xRefresh();
        return uVar1 & 0xffff0000;
      }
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

/* 0049eee0 | rptruinLegal | decompiled */
void rptruinLegal(void)

{
  xSetButton(9,0);
  xSetButton(4,0);
  xSetButton(3,0);
  xcDisplay_xRefresh();
  return;
}

/* 0049ef10 | rptruinCursor | decompiled */
void rptruinCursor(undefined4 param_1,undefined4 param_2)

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

/* 0049f020 | rptruinPrePost | decompiled */
void rptruinPrePost(short param_1)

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

/* 0049f060 | rptruinDraw | decompiled */
void rptruinDraw(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (param_1 == 2) {
    cBigStratDisplay_Redraw(0,param_2,param_3);
    return;
  }
  if (param_1 != 6) {
    return;
  }
  if (-1 < DAT_0056a248) {
    xSetBmapName(0x51,&DAT_005530dc + (uint)(byte)(&DAT_00550d80)[DAT_0056a248 * 0xb8] * 10,10);
    xLoadPic(0x51);
    drawFrame128_ImageId(0x48,param_2,param_3);
  }
  return;
}

/* 0049f0e0 | draw_rptruin | decompiled */
void draw_rptruin(void)

{
  undefined4 uVar1;
  
  if (-1 < DAT_0056a248) {
    xSetStrv(5,&DAT_00550cf0 + DAT_0056a248 * 0xb8);
    xSetImageData(6,0x94);
    xSetDocString(8,&DAT_00550d00 + DAT_0056a248 * 0x2e);
    if ((&DAT_00550d81)[DAT_0056a248 * 0xb8] == '\0') {
      uVar1 = 0xa5;
    }
    else {
      uVar1 = 0xa4;
    }
    uVar1 = xcText_xGet(uVar1,0);
    xSetStrv(7,uVar1);
    xMarkIcon(6);
    xMarkIcon(2);
    return;
  }
  xSetStrv(5,&DAT_004f20bc);
  xSetImageData(6,0);
  xSetDocString(8,&DAT_004f20bc);
  xSetStrv(7,&DAT_004f20bc);
  return;
}

/* 0049f1d0 | setRandomMapAI | decompiled */
void setRandomMapAI(char param_1)

{
  if (param_1 != DAT_004f6c68) {
    DAT_004f6c68 = param_1;
    setRedoInitMovement();
    return;
  }
  return;
}

/* 0049f1f0 | setRedoInitMovement | decompiled */
void setRedoInitMovement(void)

{
  int iVar1;
  short sVar2;
  bool bVar3;
  
  DAT_004f6c60 = 0;
  sVar2 = 7;
  do {
    iVar1 = sVar2 * 0xe4;
    *(undefined2 *)(iVar1 + 0x57e3be) = 0xffff;
    *(undefined2 *)(iVar1 + 0x57e3c0) = 0xffff;
    *(undefined2 *)(iVar1 + 0x57e3c2) = 0xffff;
    *(undefined2 *)(iVar1 + 0x57e3c4) = 0xffff;
    bVar3 = sVar2 != 0;
    sVar2 = sVar2 + -1;
  } while (bVar3);
  return;
}

/* 0049f240 | getMovePath | decompiled */
undefined * getMovePath(short param_1)

{
  return &DAT_0057e2f6 + param_1 * 0xe4;
}

/* 0049f260 | doInitMapScan | decompiled */
void doInitMapScan(void)

{
  byte bVar1;
  char cVar2;
  ushort uVar3;
  int iVar4;
  byte bVar5;
  int iVar6;
  short sVar7;
  short sVar8;
  ushort *unaff_EDI;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  short local_12;
  short local_10;
  short local_e;
  ushort local_c;
  short local_a;
  int local_8;
  undefined4 local_4;
  
  sVar8 = 0;
  do {
    sVar7 = 0;
    do {
      iVar4 = (int)sVar7;
      sVar7 = sVar7 + 1;
      iVar4 = iVar4 + sVar8 * 0xa0;
      (&DAT_0056a2b8)[iVar4] = 0;
      (&DAT_0056f2b8)[iVar4] = 0;
      (&DAT_005742b8)[iVar4] = 0;
      (&DAT_005792b8)[iVar4] = 0;
    } while (sVar7 < 0xa0);
    sVar8 = sVar8 + 1;
  } while (sVar8 < 0x80);
  local_a = 0;
  if (0 < DAT_004fc278) {
    do {
      bVar1 = DAT_004fc27e;
      local_e = 0;
      if (0 < DAT_004fc27a) {
        local_4 = local_a * 0xa0;
        do {
          unaff_EDI = (ushort *)(&DAT_004fc2d0 + local_a * 10 + (local_e * 10 << (bVar1 & 0x1f)));
          sVar8 = (&DAT_0052e384)[(*unaff_EDI & 0x1f) * 0x2c];
          bVar5 = (byte)*(undefined2 *)(&DAT_0052e382 + (*unaff_EDI & 0x1f) * 0x58);
          if ((unaff_EDI[1] & 0x4000) != 0) {
            bVar5 = bVar5 + 1;
            if ((DAT_0052eddc != '\0') && ((sVar8 == 0 || (sVar8 == 3)))) {
              sVar8 = 2;
            }
            if ((DAT_0052eddd != '\0') && ((sVar8 == 0 || (sVar8 == 2)))) {
              sVar8 = 3;
            }
          }
          uVar3 = unaff_EDI[1] & 0x700;
          bVar10 = true;
          bVar11 = false;
          bVar12 = false;
          bVar9 = uVar3 == 0x100;
          if (bVar9) {
            bVar5 = 1;
          }
          if ((uVar3 == 0x300) && ((unaff_EDI[4] & 0x80) == 0)) {
            bVar5 = 1;
            bVar11 = true;
            if (sVar8 == 1) {
              sVar8 = 0;
              *unaff_EDI = *unaff_EDI & 0xffe0;
            }
          }
          iVar4 = local_4 + (int)local_e;
          (&DAT_005742b8)[iVar4] = bVar5;
          if (bVar9) {
            (&DAT_005742b8)[iVar4] = bVar5 | 0x20;
          }
          if (sVar8 == 2) {
            (&DAT_005742b8)[iVar4] = (&DAT_005742b8)[iVar4] | 0x80;
          }
          if (sVar8 == 3) {
            (&DAT_005742b8)[iVar4] = (&DAT_005742b8)[iVar4] | 0x40;
          }
          if (bVar11) {
            (&DAT_005742b8)[iVar4] = (&DAT_005742b8)[iVar4] | 0x10;
          }
          if ((sVar8 == 1) && (bVar12 = true, !bVar9)) {
            bVar10 = false;
          }
          if ((*unaff_EDI & 0x4000) != 0) {
            bVar10 = true;
            bVar12 = true;
          }
          if (bVar11) {
            bVar12 = false;
            bVar10 = true;
          }
          if (bVar12) {
            (&DAT_005792b8)[iVar4] = (&DAT_005792b8)[iVar4] | 0x80;
          }
          if (bVar10) {
            (&DAT_005792b8)[iVar4] = (&DAT_005792b8)[iVar4] | 0x40;
          }
          local_e = local_e + 1;
        } while (local_e < DAT_004fc27a);
      }
      local_a = local_a + 1;
    } while (local_a < DAT_004fc278);
  }
  local_a = 0;
  if (0 < DAT_004fc278) {
    do {
      sVar8 = 0;
      if (0 < DAT_004fc27a) {
        local_8 = local_a * 0xa0;
        do {
          iVar4 = sVar8 + local_8;
          local_c = (byte)(&DAT_005792b8)[iVar4] & 0x80;
          unaff_EDI = (ushort *)((uint)unaff_EDI & 0xffff0000);
          local_4 = CONCAT22(local_4._2_2_,(ushort)(byte)(&DAT_005792b8)[iVar4]) & 0xffff0040;
          do {
            local_10 = local_a;
            local_12 = sVar8;
            cVar2 = lordsCurmv0(&local_10,&local_12,unaff_EDI);
            if (cVar2 != '\0') {
              iVar6 = (int)local_12 + local_10 * 0xa0;
              bVar10 = ((&DAT_005742b8)[iVar6] & 0x20) != 0;
              bVar11 = ((&DAT_005742b8)[iVar6] & 0x10) != 0;
              bVar12 = DAT_004f6c68 != '\0';
              sVar7 = (&DAT_0052e384)
                      [(short)(*(ushort *)
                                (&DAT_004fc2d0 +
                                local_10 * 10 + (local_12 * 10 << (DAT_004fc27e & 0x1f))) & 0x1f) *
                       0x2c];
              if ((sVar7 != 5) || (bVar12 || (bVar11 || bVar10))) {
                bVar1 = (&DAT_004f6c58)[(short)unaff_EDI];
                (&DAT_0056f2b8)[iVar4] = (&DAT_0056f2b8)[iVar4] | bVar1;
                if (((bVar12 || (bVar11 || bVar10)) || (sVar7 != 4)) &&
                   (((local_c != 0 && (((&DAT_005792b8)[iVar6] & 0x80) != 0)) ||
                    (((short)local_4 != 0 && (((&DAT_005792b8)[iVar6] & 0x40) != 0)))))) {
                  (&DAT_0056a2b8)[iVar4] = (&DAT_0056a2b8)[iVar4] | bVar1;
                }
              }
            }
            sVar7 = (short)unaff_EDI + 1;
            unaff_EDI = (ushort *)CONCAT22((short)((uint)unaff_EDI >> 0x10),sVar7);
          } while (sVar7 < 8);
          sVar8 = sVar8 + 1;
        } while (sVar8 < DAT_004fc27a);
      }
      local_a = local_a + 1;
    } while (local_a < DAT_004fc278);
  }
  return;
}

/* 0049f600 | doMoveXY | decompiled */
void doMoveXY(short param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6,undefined2 param_7)

{
  int iVar1;
  
  iVar1 = param_1 * 0xe4;
  *(undefined2 *)(&DAT_0057e2e8 + iVar1) = param_2;
  *(undefined2 *)(&DAT_0057e2ea + iVar1) = param_3;
  *(undefined2 *)(&DAT_0057e2ec + iVar1) = param_4;
  *(undefined2 *)(&DAT_0057e2ee + iVar1) = param_5;
  *(undefined2 *)(&DAT_0057e2f0 + iVar1) = 10000;
  *(undefined2 *)(&DAT_0057e2f2 + iVar1) = param_6;
  *(undefined2 *)(&DAT_0057e2f4 + iVar1) = param_7;
  doStackMovePath(param_1,0);
  return;
}

/* 0049f680 | doBurst | decompiled */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void doBurst(short param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
            undefined2 param_5,undefined2 param_6)

{
  int iVar1;
  
  iVar1 = param_1 * 0xe4;
  *(undefined2 *)(&DAT_0057e2e8 + iVar1) = param_2;
  *(undefined2 *)(&DAT_0057e2ea + iVar1) = param_3;
  *(undefined2 *)(&DAT_0057e2ec + iVar1) = 0xffff;
  *(undefined2 *)(&DAT_0057e2ee + iVar1) = 0xffff;
  _DAT_004f6c18 = 0;
  *(undefined2 *)(&DAT_0057e2f0 + iVar1) = param_4;
  *(undefined2 *)(&DAT_0057e2f2 + iVar1) = param_5;
  *(undefined2 *)(&DAT_0057e2f4 + iVar1) = param_6;
  DAT_0057ea30 = 0xffff;
  doStackMovePath(param_1,1);
  DAT_0057ea30 = 0xffff;
  _DAT_004f6c18 = 4;
  return;
}

/* 0049f720 | doStackMovePath | decompiled */
undefined4 doStackMovePath(short param_1,short param_2)

{
  int iVar1;
  int iVar2;
  short sVar3;
  bool bVar4;
  short sVar5;
  short sVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined2 local_4;
  
  local_4 = 0;
  sVar5 = 1;
  bVar4 = false;
  uVar7 = (uint)param_1;
  iVar2 = uVar7 * 0xe4;
  uVar8 = CONCAT22((short)(uVar7 * 0x39 >> 0x10),*(short *)(&DAT_0057e2ec + iVar2));
  DAT_0057ea10 = (ushort)(*(short *)(&DAT_0057e2f4 + uVar7 * 0xe4) == 2);
  DAT_0057e2bc = param_1;
  sVar3 = *(short *)(&DAT_0057e2ee + iVar2);
  iVar1 = (sVar3 * 10 << (DAT_004fc27e & 0x1f)) + *(short *)(&DAT_0057e2ec + iVar2) * 10;
  if ((((byte)((ushort)*(undefined2 *)(&DAT_004fc2d2 + iVar1) >> 8) & 7) == 3) &&
     ((*(ushort *)(&DAT_004fc2d0 + iVar1) & 0x3c00) >> 10 != uVar7)) {
    DAT_0057ea2c = 0xffff;
    DAT_0057ea30 = 0xffff;
    War3move_assignTemporaryCityValues(uVar8,sVar3,0);
    bVar4 = true;
  }
  do {
    sVar6 = sVar5 + -1;
    if (sVar5 == 0) goto LAB_0049f887;
    if (param_2 == 0) {
      DAT_0057ea1c = 10000;
    }
    else {
      DAT_0057ea1c = *(short *)(&DAT_0057e2f0 + iVar2) + 10;
    }
    DAT_0056a2b4 = *(undefined2 *)(&DAT_0057e2e8 + iVar2);
    DAT_0056a2b0 = *(undefined2 *)(&DAT_0057e2ea + iVar2);
    DAT_0057ea34 = *(undefined2 *)(&DAT_0057e2ec + iVar2);
    DAT_0057ea38 = *(undefined2 *)(&DAT_0057e2ee + iVar2);
    DAT_0056a254 = DAT_0057ea10;
    generateGrid(1);
    sVar5 = sVar6;
  } while ((param_2 != 0) || (sVar6 = generatePath(), sVar6 != 1));
  local_4 = 1;
LAB_0049f887:
  if (bVar4) {
    War3move_assignTemporaryCityValues(uVar8,sVar3,1);
  }
  DAT_0057ea38 = 0xffff;
  DAT_0057ea34 = 0xffff;
  return CONCAT22(0xffff,local_4);
}

/* 0049f8c0 | War3move_assignTemporaryCityValues | decompiled */
void War3move_assignTemporaryCityValues(short param_1,short param_2,short param_3)

{
  int iVar1;
  ushort uVar2;
  byte bVar3;
  short sVar4;
  int iVar5;
  short sVar6;
  short local_e;
  
  if (param_3 == 0) {
    sVar4 = 0;
    local_e = param_1 + -1;
    if ((int)local_e <= param_1 + 1) {
      do {
        bVar3 = DAT_004fc27e;
        if ((int)(short)(param_2 + -1) <= param_2 + 1) {
          sVar6 = param_2 + -1;
          do {
            iVar1 = (sVar6 * 10 << (bVar3 & 0x1f)) + local_e * 10;
            if (((byte)((ushort)*(undefined2 *)(&DAT_004fc2d2 + iVar1) >> 8) & 7) == 3) {
              iVar5 = (int)sVar4;
              sVar4 = sVar4 + 1;
              (&DAT_0057ea08)[iVar5] = (*(ushort *)(&DAT_004fc2d0 + iVar1) & 0x3c00) >> 10;
            }
            sVar6 = sVar6 + 1;
          } while ((int)sVar6 <= param_2 + 1);
        }
        local_e = local_e + 1;
      } while ((int)local_e <= param_1 + 1);
    }
  }
  sVar4 = 0;
  local_e = param_1 + -1;
  if ((int)local_e <= param_1 + 1) {
    do {
      bVar3 = DAT_004fc27e;
      if ((int)(short)(param_2 + -1) <= param_2 + 1) {
        sVar6 = param_2 + -1;
        do {
          iVar1 = (sVar6 * 10 << (bVar3 & 0x1f)) + local_e * 10;
          if (((byte)((ushort)*(undefined2 *)(&DAT_004fc2d2 + iVar1) >> 8) & 7) == 3) {
            uVar2 = *(ushort *)(&DAT_004fc2d0 + iVar1);
            if (param_3 == 0) {
              *(ushort *)(&DAT_004fc2d0 + iVar1) = (DAT_0057e2bc << 10 ^ uVar2) & 0x3c00 ^ uVar2;
            }
            else {
              iVar5 = (int)sVar4;
              sVar4 = sVar4 + 1;
              *(ushort *)(&DAT_004fc2d0 + iVar1) =
                   ((&DAT_0057ea08)[iVar5] << 10 ^ uVar2) & 0x3c00 ^ uVar2;
            }
          }
          sVar6 = sVar6 + 1;
        } while ((int)sVar6 <= param_2 + 1);
      }
      local_e = local_e + 1;
    } while ((int)local_e <= param_1 + 1);
  }
  return;
}

/* 0049fa80 | generateGrid | decompiled */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void generateGrid(short param_1)

{
  short sVar1;
  undefined4 uVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  bool bVar6;
  
  sVar3 = 1;
  if (DAT_004f6c60 == 0) {
    doInitMapScan();
    DAT_004f6c60 = 1;
  }
  iVar5 = (int)DAT_0057e2bc;
  _DAT_0057ea18 = (ushort)((&DAT_0052f08a)[iVar5 * 0xfc] != -1);
  if ((((DAT_00534804._2_1_ & 0x10) == 0) || (_DAT_0057ea18 != 0)) || (DAT_004f6c64 != 0)) {
    DAT_0057ea14 = 0;
  }
  else {
    DAT_0057ea14 = 1;
  }
  DAT_0056a250 = 1 << ((byte)DAT_0057e2bc & 0x1f);
  if ((&DAT_004f6c50)[iVar5] == '\0') {
    uVar2 = xAllocMem(0xa000);
    *(undefined4 *)(&DAT_0057e2c8 + iVar5 * 4) = uVar2;
    if (*(int *)(&DAT_0057e2c8 + DAT_0057e2bc * 4) == 0) {
      return;
    }
    (&DAT_004f6c50)[DAT_0057e2bc] = 1;
  }
  DAT_0057ea20 = 0;
  DAT_0056a258 = *(int *)(&DAT_0057e2c8 + DAT_0057e2bc * 4);
  if (((DAT_0057ea30 == -1) || (DAT_0057ea30 != DAT_0056a2b4)) ||
     ((DAT_0057ea2c != DAT_0056a2b0 || (DAT_0057e2b8 != DAT_0056a254)))) {
    sVar4 = 0x7f;
    do {
      sVar1 = 0x9f;
      do {
        *(undefined2 *)(DAT_0056a258 + ((int)sVar1 + sVar4 * 0xa0) * 2) = 0;
        bVar6 = sVar1 != 0;
        sVar1 = sVar1 + -1;
      } while (bVar6);
      bVar6 = sVar4 != 0;
      sVar4 = sVar4 + -1;
    } while (bVar6);
    *(undefined2 *)(DAT_0056a258 + (DAT_0056a2b4 * 0xa0 + (int)DAT_0056a2b0) * 2) = 0xfff6;
  }
  else {
    sVar3 = DAT_0057e2c0 + 1;
    if ((param_1 == 1) &&
       (*(short *)(DAT_0056a258 + (DAT_0057ea34 * 0xa0 + (int)DAT_0057ea38) * 2) != 0)) {
      DAT_0057ea20 = 1;
    }
  }
  sVar4 = 8;
  DAT_0057ea30 = DAT_0056a2b4;
  DAT_0057ea2c = DAT_0056a2b0;
  DAT_0057e2b8 = DAT_0056a254;
  while ((DAT_0057ea20 == 0 || (bVar6 = sVar4 != 0, sVar4 = sVar4 + -1, bVar6))) {
    sVar1 = doScan(sVar3);
    if (sVar1 == 0) {
      return;
    }
    DAT_0057e2c0 = sVar3;
    sVar3 = sVar3 + 1;
  }
  return;
}

/* 0049fc90 | doScan | decompiled */
ushort doScan(short param_1)

{
  ushort uVar1;
  short sVar2;
  ushort uVar4;
  short sVar5;
  short sVar6;
  int iVar7;
  undefined2 uVar9;
  undefined4 uVar8;
  short sVar10;
  int iVar11;
  short sVar12;
  int iVar13;
  int iVar3;
  
  uVar4 = 0;
  iVar11 = (int)param_1;
  iVar13 = DAT_0056a2b4 - iVar11;
  if (iVar13 < 1) {
    iVar13 = 0;
  }
  iVar7 = DAT_0056a2b0 - iVar11;
  if (iVar7 < 1) {
    iVar7 = 0;
  }
  sVar5 = (short)iVar7;
  iVar7 = iVar11 + DAT_0056a2b4;
  if (DAT_004fc278 <= iVar7) {
    iVar7 = (int)DAT_004fc278;
  }
  iVar3 = DAT_0056a2b0 + iVar11;
  if (DAT_004fc27a <= iVar3) {
    iVar3 = (int)DAT_004fc27a;
  }
  sVar2 = (short)iVar3;
  param_1 = param_1 % 3;
  sVar12 = (short)iVar13;
  sVar6 = (short)iVar7;
  if (param_1 == 0) {
    if (sVar12 < sVar6) {
      do {
        iVar11 = CONCAT22((short)((uint)iVar11 >> 0x10),sVar5);
        sVar12 = (short)iVar13;
        if (sVar5 < sVar2) {
          do {
            sVar10 = (short)iVar11;
            if (*(short *)(DAT_0056a258 + ((int)sVar10 + sVar12 * 0xa0) * 2) < 0) {
              uVar1 = realScan(iVar13,iVar11);
              uVar4 = uVar4 | uVar1;
              if ((sVar12 == DAT_0057ea34) && (sVar10 == DAT_0057ea38)) {
                DAT_0057ea20 = 1;
              }
            }
            iVar11 = CONCAT22((short)((uint)iVar11 >> 0x10),sVar10 + 1);
          } while ((short)(sVar10 + 1) < sVar2);
        }
        iVar13 = CONCAT22((short)((uint)iVar13 >> 0x10),sVar12 + 1);
      } while ((short)(sVar12 + 1) < sVar6);
      return uVar4;
    }
  }
  else {
    uVar9 = (undefined2)((uint)iVar7 >> 0x10);
    if (param_1 == 1) {
      uVar8 = CONCAT22(uVar9,sVar6 + -1);
      if (sVar12 <= (short)(sVar6 + -1)) {
        do {
          iVar11 = CONCAT22((short)((uint)iVar11 >> 0x10),sVar2 + -1);
          sVar6 = (short)uVar8;
          if (sVar5 <= (short)(sVar2 + -1)) {
            do {
              sVar10 = (short)iVar11;
              if (*(short *)(DAT_0056a258 + ((int)sVar10 + sVar6 * 0xa0) * 2) < 0) {
                uVar1 = realScan(uVar8,iVar11);
                uVar4 = uVar4 | uVar1;
                if ((sVar6 == DAT_0057ea34) && (sVar10 == DAT_0057ea38)) {
                  DAT_0057ea20 = 1;
                }
              }
              iVar11 = CONCAT22((short)((uint)iVar11 >> 0x10),sVar10 + -1);
            } while (sVar5 <= (short)(sVar10 + -1));
          }
          uVar8 = CONCAT22((short)((uint)uVar8 >> 0x10),sVar6 + -1);
        } while (sVar12 <= (short)(sVar6 + -1));
        return uVar4;
      }
    }
    else if (param_1 == 2) {
      if (sVar12 < sVar6) {
        do {
          iVar11 = CONCAT22((short)((uint)iVar11 >> 0x10),sVar2 + -1);
          sVar12 = (short)iVar13;
          if (sVar5 <= (short)(sVar2 + -1)) {
            do {
              sVar10 = (short)iVar11;
              if (*(short *)(DAT_0056a258 + ((int)sVar10 + sVar12 * 0xa0) * 2) < 0) {
                uVar1 = realScan(iVar13,iVar11);
                uVar4 = uVar4 | uVar1;
                if ((sVar12 == DAT_0057ea34) && (sVar10 == DAT_0057ea38)) {
                  DAT_0057ea20 = 1;
                }
              }
              iVar11 = CONCAT22((short)((uint)iVar11 >> 0x10),sVar10 + -1);
            } while (sVar5 <= (short)(sVar10 + -1));
          }
          iVar13 = CONCAT22((short)((uint)iVar13 >> 0x10),sVar12 + 1);
        } while ((short)(sVar12 + 1) < sVar6);
        return uVar4;
      }
    }
    else {
      sVar6 = sVar6 + -1;
      uVar8 = CONCAT22(uVar9,sVar6);
      while (sVar12 <= sVar6) {
        iVar11 = CONCAT22((short)((uint)iVar11 >> 0x10),sVar5);
        sVar6 = (short)uVar8;
        if (sVar5 < sVar2) {
          do {
            sVar10 = (short)iVar11;
            if (*(short *)(DAT_0056a258 + ((int)sVar10 + sVar6 * 0xa0) * 2) < 0) {
              uVar1 = realScan(uVar8,iVar11);
              uVar4 = uVar4 | uVar1;
              if ((sVar6 == DAT_0057ea34) && (sVar10 == DAT_0057ea38)) {
                DAT_0057ea20 = 1;
              }
            }
            iVar11 = CONCAT22((short)((uint)iVar11 >> 0x10),sVar10 + 1);
          } while ((short)(sVar10 + 1) < sVar2);
        }
        sVar6 = sVar6 + -1;
        uVar8 = CONCAT22((short)((uint)uVar8 >> 0x10),sVar6);
      }
    }
  }
  return uVar4;
}

/* 0049ff10 | realScan | decompiled */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 realScan(short param_1,short param_2)

{
  int iVar1;
  byte bVar2;
  byte bVar3;
  short sVar4;
  ushort uVar5;
  short sVar6;
  int iVar7;
  byte bVar8;
  ushort uVar9;
  int iVar10;
  uint uVar11;
  short sVar12;
  short sVar13;
  short sVar14;
  short *psVar15;
  bool bVar16;
  
  if (DAT_0057ea10 == 0) {
    bVar8 = (&DAT_0056a2b8)[(int)param_2 + param_1 * 0xa0];
  }
  else {
    bVar8 = (&DAT_0056f2b8)[(int)param_2 + param_1 * 0xa0];
  }
  iVar1 = param_1 * 0xa0 + (int)param_2;
  psVar15 = (short *)(DAT_0056a258 + iVar1 * 2);
  *psVar15 = -*psVar15;
  sVar4 = *(short *)(DAT_0056a258 + iVar1 * 2);
  bVar2 = (&DAT_005792b8)[iVar1];
  sVar13 = 7;
  do {
    if (((&DAT_004f6c58)[sVar13] & bVar8) != 0) {
      iVar1 = sVar13 * 2;
      sVar14 = *(short *)(&DAT_004f6c38 + iVar1) + param_1;
      sVar12 = *(short *)(&DAT_004f6c20 + iVar1) + param_2;
      if ((DAT_0057ea14 != 0) &&
         ((DAT_0056a250 &
          (byte)(&DAT_004fc2d4)[sVar14 * 10 + (sVar12 * 10 << (DAT_004fc27e & 0x1f))]) == 0)) {
        sVar6 = gridCompletelyHidden(sVar14,sVar12);
        if (sVar6 != 0) goto LAB_004a0101;
      }
      iVar7 = sVar14 * 0xa0;
      iVar10 = (int)sVar12;
      iVar1 = iVar7 + iVar10;
      bVar3 = (&DAT_005742b8)[iVar10 + iVar7];
      if ((bVar3 & 0x10) != 0) {
        if ((uint)((*(ushort *)
                     (&DAT_004fc2d0 + sVar14 * 10 + (iVar10 * 10 << (DAT_004fc27e & 0x1f))) & 0x3c00
                   ) >> 10) != (int)DAT_0057e2bc) goto LAB_004a0101;
      }
      if (DAT_0057ea10 == 0) {
        uVar9 = bVar3 & 0xf;
        uVar5 = *(ushort *)(&DAT_0057e2f2 + DAT_0057e2bc * 0xe4);
        if (((uVar5 != 0) && (2 < uVar9)) &&
           ((((uVar5 & 1) != 0 && ((bVar3 & 0x40) != 0)) ||
            (((uVar5 & 2) != 0 && ((bVar3 & 0x80) != 0)))))) {
          uVar9 = 2;
        }
        if (((&DAT_005792b8)[iVar1] & 0xc0) != (bVar2 & 0xc0)) {
          uVar9 = uVar9 + _DAT_004f6c18;
        }
      }
      else {
        uVar9 = ((bVar3 & 0x30) == 0) + 1;
      }
      iVar7 = (int)sVar4 + (int)(short)uVar9;
      if (iVar7 <= DAT_0057ea1c) {
        psVar15 = (short *)(iVar1 * 2 + DAT_0056a258);
        sVar12 = *psVar15;
        if ((sVar12 == 0) ||
           (uVar11 = (int)sVar12 >> 0x1f, iVar7 < (int)(((int)sVar12 ^ uVar11) - uVar11))) {
          *psVar15 = -(uVar9 + sVar4);
        }
      }
    }
LAB_004a0101:
    bVar16 = sVar13 == 0;
    sVar13 = sVar13 + -1;
    if (bVar16) {
      return 1;
    }
  } while( true );
}

