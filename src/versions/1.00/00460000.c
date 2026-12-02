/* Ghidra decompiler listing, Darklords Rising 1.00. Function names and types may be inferred. See functions.tsv. */
/* 00460710 | checkQuestMessage | decompiled */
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
  
  sVar3 = DAT_00530160;
  iVar6 = (int)DAT_00530160;
  pcVar1 = &DAT_005572bc + iVar6;
  cVar2 = *pcVar1;
  if (cVar2 == '\0') {
    return 0;
  }
  if (cVar2 == '\x03') {
    *pcVar1 = '\0';
    if ((&DAT_0052f08a)[iVar6 * 0xfc] == -1) {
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
    if ((&DAT_0052f08a)[iVar6 * 0xfc] == -1) {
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
  if ((&DAT_0052f08a)[iVar6 * 0xfc] != -1) {
    compDoneSucessfulQuest(sVar3);
    ccCancelQuest(sVar3,1);
    return 1;
  }
  openRwdqst();
  ccCancelQuest(sVar3,1);
  return 1;
}

/* 00460800 | checkQuestBailOut | decompiled */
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
  if ((&DAT_005572bc)[iVar10] != '\0') {
    return 0;
  }
  iVar14 = iVar10 * 0x10;
  if ((&DAT_0055723c)[iVar14] == '\0') {
    return 0;
  }
  if ((&DAT_0055723d)[iVar14] != '\0') {
    return 0;
  }
  bVar2 = false;
  uVar13 = (undefined2)((uint)unaff_ESI >> 0x10);
  switch(*(short *)(&DAT_00557240 + iVar14) + -7) {
  case 0:
  case 1:
    uVar13 = (undefined2)((uint)(*(short *)(&DAT_00557242 + iVar14) * 0x25) >> 0x10);
    uVar12 = (ushort)(byte)(&DAT_00530349)[*(short *)(&DAT_00557242 + iVar14) * 0xde];
    break;
  case 2:
    uVar12 = 0xffff;
    if (((&DAT_0055509c)[*(short *)(&DAT_00557242 + iVar14) * 0xd8] & 3) == 1) {
      sVar11 = 1;
      if (1 < DAT_005482c8) {
        do {
          if (((((&DAT_005482da)[sVar11 * 0xe] & 0x4000) != 0) &&
              (((byte)(&DAT_005482d6)[sVar11 * 0xe] & 0x1f) == 0x10)) &&
             ((uint)(((&DAT_005482da)[sVar11 * 0xe] & 0x3f00) >> 8) ==
              (int)(short)(&DAT_0055509a)[*(short *)(&DAT_00557242 + iVar14) * 0x6c])) {
            uVar8 = CONCAT22(sVar11 >> 0xf,(&DAT_005482d6)[sVar11 * 0xe]) & 0xffff01e0;
            uVar13 = (undefined2)(uVar8 >> 0x10);
            uVar12 = (ushort)uVar8 >> 5;
            break;
          }
          sVar11 = sVar11 + 1;
        } while (sVar11 < DAT_005482c8);
      }
    }
    break;
  default:
    uVar12 = 0xffff;
    break;
  case 4:
    uVar12 = *(ushort *)(&DAT_00557244 + iVar14);
  }
  if ((short)uVar12 < 0) {
    return 0;
  }
  if ((&DAT_005572c4)[iVar10 * 0x38 + (int)(short)uVar12] == '\x01') {
    uVar4 = CONCAT22(uVar13,3);
    bVar2 = true;
  }
  else if ((&DAT_005572c4)[iVar10 * 0x38 + (int)(short)uVar12] == '\0') {
    uVar4 = CONCAT22(uVar13,4);
    bVar2 = true;
  }
  else {
    uVar4 = CONCAT22(uVar13,(undefined2)local_50[0]);
  }
  if (!bVar2) {
    return 0;
  }
  if ((&DAT_0052f08a)[iVar10 * 0xfc] != -1) {
    ccCancelQuest(CONCAT22((short)((uint)(iVar10 * 0x3f) >> 0x10),DAT_00530160),0);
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

/* 00460a50 | doQuestBailOut | decompiled */
void doQuestBailOut(char param_1)

{
  if (param_1 != '\0') {
    ccCancelQuest(DAT_00530160,0);
    continuePlayerSetup(0x26);
    return;
  }
  ccBailOutQuest(DAT_00530160);
  continuePlayerSetup(0x26);
  return;
}

/* 00460a90 | msgBailOutQuest | decompiled */
void msgBailOutQuest(short param_1)

{
  (&DAT_0055723d)[param_1 * 0x10] = 1;
  return;
}

/* 00460aa0 | getPossibleReward | decompiled */
undefined4
getPossibleReward(short param_1,undefined2 param_2,undefined4 *param_3,int param_4,short param_5)

{
  short *psVar1;
  short sVar2;
  short sVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  bool bVar14;
  char cVar15;
  undefined2 uVar16;
  short sVar17;
  short sVar18;
  undefined2 uVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  short sVar23;
  uint extraout_ECX;
  uint extraout_ECX_00;
  uint uVar24;
  uint extraout_ECX_01;
  uint extraout_ECX_02;
  uint extraout_ECX_03;
  uint extraout_ECX_04;
  bool bVar25;
  short asStackY_10200 [32732];
  undefined4 uVar26;
  undefined4 uVar27;
  short local_226;
  undefined4 local_21e;
  short local_21a;
  short local_218;
  undefined4 local_214;
  undefined4 local_210;
  uint local_208;
  short asStack_200 [256];
  
  local_21a = 0;
  bVar14 = false;
  local_21e = (uint)DAT_00530160;
  iVar20 = (int)(short)DAT_00530160;
  uVar16 = 1;
  bVar25 = (&DAT_0052f08a)[iVar20 * 0xfc] != -1;
  sVar2 = *(short *)(&DAT_005482cc + param_1 * 0x1c);
  psVar1 = (short *)(&DAT_005482ca + param_1 * 0x1c);
  sVar3 = *psVar1;
  uVar13 = *(undefined4 *)psVar1;
  uVar12 = *(undefined4 *)psVar1;
  uVar11 = *(undefined4 *)psVar1;
  uVar10 = *(undefined4 *)psVar1;
  uVar9 = *(undefined4 *)psVar1;
  uVar8 = *(undefined4 *)psVar1;
  uVar7 = *(undefined4 *)psVar1;
  uVar6 = *(undefined4 *)psVar1;
  uVar5 = *(undefined4 *)psVar1;
  uVar4 = *(undefined4 *)psVar1;
  uVar27 = *(undefined4 *)psVar1;
  uVar26 = *(undefined4 *)psVar1;
  local_214 = 1;
  local_210 = CONCAT22(param_2,2);
  switch(param_2) {
  case 0:
    do {
      sVar18 = local_21a + 1;
      if (99 < local_21a) break;
      uVar19 = xDice(1,6,0xffffffff);
      switch(uVar19) {
      case 0:
        if ((bVar25) && (sVar17 = xDice(1,4,0xffffffff), sVar17 != 0)) break;
        sVar17 = 0;
        if (0 < param_5) {
          do {
            if (*(short *)(param_4 + sVar17 * 2) == 1) break;
            sVar17 = sVar17 + 1;
          } while (sVar17 < param_5);
        }
        if (sVar17 < param_5) break;
        local_214 = CONCAT22(local_214._2_2_,1);
        switch(DAT_00560a8c) {
        case 0:
          uVar27 = 100;
          uVar26 = 100;
          break;
        case 1:
          uVar27 = 200;
          uVar26 = 200;
          break;
        case 2:
          uVar27 = 300;
          uVar26 = 300;
          break;
        case 3:
          uVar27 = 400;
          uVar26 = 400;
          break;
        case 4:
          uVar27 = 600;
          uVar26 = 600;
          break;
        default:
          goto switchD_0046170b_default;
        }
        uVar16 = xDice(1,uVar26,uVar27);
        goto switchD_0046170b_default;
      case 1:
        uVar24 = extraout_ECX_01;
        if ((bVar25) && (sVar17 = xDice(1,4,0xffffffff), uVar24 = extraout_ECX_02, sVar17 != 0))
        break;
        sVar17 = 0;
        if (0 < param_5) {
          do {
            uVar24 = (uint)sVar17;
            if (*(short *)(param_4 + uVar24 * 2) == 6) break;
            sVar17 = sVar17 + 1;
          } while (sVar17 < param_5);
        }
        if (sVar17 < param_5) break;
        switch(DAT_00560a8c) {
        case 0:
          local_21e = local_21e & 0xffff;
          break;
        case 1:
          local_21e = local_21e & 0xffff;
          break;
        case 2:
          local_21e = CONCAT22(1,(undefined2)local_21e);
          break;
        case 3:
        case 4:
          local_21e = CONCAT22(2,(undefined2)local_21e);
        }
        uVar24 = uVar24 & 0xffff0000;
        sVar17 = 0;
        if (0 < DAT_00554fea) {
          do {
            if ((((&DAT_0055509c)[sVar17 * 0xd8] & 3) == 0) &&
               ((byte)(&DAT_0055509e)[sVar17 * 0xd8] <= local_21e._2_2_)) {
              sVar23 = (short)uVar24;
              uVar24 = CONCAT22((short)(uVar24 >> 0x10),sVar23 + 1);
              asStack_200[sVar23] = sVar17;
            }
            sVar17 = sVar17 + 1;
          } while (sVar17 < DAT_00554fea);
        }
        if ((short)uVar24 < 1) break;
        sVar17 = xDice(1,uVar24,0xffffffff);
        local_214 = CONCAT22(asStack_200[sVar17],6);
        goto LAB_00461b5b;
      case 2:
        sVar17 = xDice(1,100,0);
        if (sVar17 < 0x4b) break;
        sVar17 = 0;
        if (0 < param_5) {
          do {
            if (*(short *)(param_4 + sVar17 * 2) == 2) break;
            sVar17 = sVar17 + 1;
          } while (sVar17 < param_5);
        }
        if ((sVar17 < param_5) || ((short)(&DAT_00534854)[iVar20] < 1)) break;
        switch(DAT_00560a8c) {
        case 0:
          uVar16 = 1;
          break;
        case 1:
          uVar16 = 1;
          break;
        case 2:
          uVar16 = 1;
          break;
        case 3:
          uVar26 = 2;
          goto LAB_004618c3;
        case 4:
          uVar26 = 3;
LAB_004618c3:
          uVar16 = xDice(1,uVar26,0);
        }
        local_210 = CONCAT22(local_210._2_2_,uVar16);
        local_214 = 0x80002;
        cVar15 = checkRoom(local_21e,uVar10,(uint)CONCAT12(bVar25,sVar2),uVar16);
        if (cVar15 != '\0') {
LAB_00461b5b:
          bVar14 = true;
        }
        break;
      case 3:
        sVar17 = xDice(1,100,0);
        if (sVar17 < 0x4b) break;
        sVar17 = 0;
        if (0 < param_5) {
          do {
            if (*(short *)(param_4 + sVar17 * 2) == 3) break;
            sVar17 = sVar17 + 1;
          } while (sVar17 < param_5);
        }
        if ((sVar17 < param_5) || ((short)(&DAT_00534842)[iVar20] < 1)) break;
        switch(DAT_00560a8c) {
        case 0:
          uVar16 = 1;
          goto switchD_00461961_default;
        case 1:
          uVar27 = 0;
          uVar26 = 2;
          break;
        case 2:
          uVar27 = 0;
          uVar26 = 3;
          break;
        case 3:
          uVar27 = 1;
          uVar26 = 3;
          break;
        case 4:
          uVar27 = 2;
          uVar26 = 4;
          break;
        default:
          goto switchD_00461961_default;
        }
        uVar16 = xDice(1,uVar26,uVar27);
switchD_00461961_default:
        local_210 = CONCAT22(local_210._2_2_,uVar16);
        local_214 = 0xc0003;
        cVar15 = checkRoom(local_21e,uVar11,(uint)CONCAT12(bVar25,sVar2),uVar16);
        if (cVar15 == '\0') break;
        goto LAB_00461b5b;
      case 4:
        if ((!bVar25) || (sVar17 = xDice(1,8,0xffffffff), sVar17 == 0)) {
          sVar17 = 0;
          if (0 < param_5) {
            do {
              if (*(short *)(param_4 + sVar17 * 2) == 4) break;
              sVar17 = sVar17 + 1;
            } while (sVar17 < param_5);
          }
          if ((param_5 <= sVar17) && ((DAT_0053480b & 0x10) != 0)) {
            local_226 = 0;
            sVar17 = 0;
            if (0 < DAT_00550cea) {
              do {
                iVar22 = sVar17 * 0xb8;
                if ((&DAT_00550d81)[iVar22] == '\0') {
                  local_208 = (uint)(byte)(&DAT_00550d87)[iVar22];
                  if (((local_208 & 1 << ((byte)local_21e & 0x1f)) == 0) &&
                     (((&DAT_00550d82)[iVar22] != '\x02' ||
                      (*(short *)(&DAT_0052f084 + iVar20 * 0x1f8) != 0)))) {
                    iVar22 = (int)local_226;
                    local_226 = local_226 + 1;
                    asStack_200[iVar22] = sVar17;
                  }
                }
                sVar17 = sVar17 + 1;
              } while (sVar17 < DAT_00550cea);
            }
            if (0 < local_226) {
              sVar17 = xDice(1,CONCAT22(sVar3,local_226),0xffffffff);
              local_214 = CONCAT22(asStack_200[sVar17],4);
              goto LAB_00461b5b;
            }
          }
        }
        break;
      case 5:
        if (((bVar25) && (sVar17 = xDice(1,8,0xffffffff), sVar17 != 0)) || (DAT_0055a344 != '\0'))
        break;
        sVar17 = 0;
        if (0 < param_5) {
          do {
            if (*(short *)(param_4 + sVar17 * 2) == 7) break;
            sVar17 = sVar17 + 1;
          } while (sVar17 < param_5);
        }
        if (sVar17 < param_5) break;
        switch(DAT_00560a8c) {
        case 0:
          uVar16 = 2;
          goto switchD_00461b1f_default;
        case 1:
          uVar27 = 2;
          uVar26 = 2;
          break;
        case 2:
          uVar27 = 3;
          uVar26 = 3;
          break;
        case 3:
          uVar27 = 4;
          uVar26 = 4;
          break;
        case 4:
          uVar27 = 5;
          uVar26 = 6;
          break;
        default:
          goto switchD_00461b1f_default;
        }
        uVar16 = xDice(1,uVar26,uVar27);
switchD_00461b1f_default:
        local_214 = CONCAT22(local_214._2_2_,7);
switchD_0046170b_default:
        local_210 = CONCAT22(local_210._2_2_,uVar16);
        goto LAB_00461b5b;
      }
      local_21a = sVar18;
    } while (!bVar14);
    if (99 < sVar18) {
      return 0;
    }
    break;
  case 1:
    do {
      sVar18 = local_21a + 1;
      if (99 < local_21a) break;
      uVar19 = xDice(1,7,0xffffffff);
      switch(uVar19) {
      case 0:
        if ((bVar25) && (sVar17 = xDice(1,4,0xffffffff), sVar17 != 0)) break;
        sVar17 = 0;
        if (0 < param_5) {
          do {
            if (*(short *)(param_4 + sVar17 * 2) == 1) break;
            sVar17 = sVar17 + 1;
          } while (sVar17 < param_5);
        }
        if (sVar17 < param_5) break;
        switch(DAT_00560a8c) {
        case 0:
          uVar27 = 300;
          uVar26 = 300;
          break;
        case 1:
          uVar27 = 500;
          uVar26 = 500;
          break;
        case 2:
          uVar27 = 700;
          uVar26 = 700;
          break;
        case 3:
          uVar27 = 900;
          uVar26 = 900;
          break;
        case 4:
          uVar27 = 0x44c;
          uVar26 = 0x44c;
          break;
        default:
          goto switchD_00461c18_default;
        }
        uVar16 = xDice(1,uVar26,uVar27);
switchD_00461c18_default:
        local_214 = CONCAT22(local_214._2_2_,1);
        local_210 = CONCAT22(local_210._2_2_,uVar16);
        goto LAB_004621d4;
      case 1:
        uVar24 = extraout_ECX_03;
        if ((!bVar25) || (sVar17 = xDice(1,4,0xffffffff), uVar24 = extraout_ECX_04, sVar17 == 0)) {
          sVar17 = 0;
          if (0 < param_5) {
            do {
              uVar24 = (uint)sVar17;
              if (*(short *)(param_4 + uVar24 * 2) == 6) break;
              sVar17 = sVar17 + 1;
            } while (sVar17 < param_5);
          }
          if (param_5 <= sVar17) {
            switch(DAT_00560a8c) {
            case 0:
              local_21e = CONCAT22(1,(undefined2)local_21e);
              break;
            case 1:
              local_21e = CONCAT22(2,(undefined2)local_21e);
              break;
            case 2:
              local_21e = CONCAT22(2,(undefined2)local_21e);
              break;
            case 3:
              local_21e = CONCAT22(3,(undefined2)local_21e);
              break;
            case 4:
              local_21e = CONCAT22(4,(undefined2)local_21e);
            }
            uVar24 = uVar24 & 0xffff0000;
            sVar17 = 0;
            if (0 < DAT_00554fea) {
              do {
                if ((((&DAT_0055509c)[sVar17 * 0xd8] & 3) == 0) &&
                   ((byte)(&DAT_0055509e)[sVar17 * 0xd8] <= local_21e._2_2_)) {
                  sVar23 = (short)uVar24;
                  uVar24 = CONCAT22((short)(uVar24 >> 0x10),sVar23 + 1);
                  asStack_200[sVar23] = sVar17;
                }
                sVar17 = sVar17 + 1;
              } while (sVar17 < DAT_00554fea);
            }
            if (0 < (short)uVar24) {
              sVar17 = xDice(1,uVar24,0xffffffff);
              local_214 = CONCAT22(asStack_200[sVar17],6);
              goto LAB_004621d4;
            }
          }
        }
        break;
      case 2:
        sVar17 = 0;
        if (0 < param_5) {
          do {
            if (*(short *)(param_4 + sVar17 * 2) == 2) break;
            sVar17 = sVar17 + 1;
          } while (sVar17 < param_5);
        }
        if ((sVar17 < param_5) || ((short)(&DAT_00534854)[iVar20] < 1)) break;
        switch(DAT_00560a8c) {
        case 0:
          uVar16 = xDice(1,2,0);
          local_218 = 1;
          goto switchD_00461db6_default;
        case 1:
          uVar16 = xDice(1,3,0);
          uVar26 = 2;
          break;
        case 2:
          uVar16 = xDice(1,4,0);
          uVar26 = 3;
          break;
        case 3:
          uVar16 = xDice(1,4,2);
          uVar26 = 3;
          break;
        case 4:
          uVar16 = xDice(1,6,2);
          uVar26 = 4;
          break;
        default:
          goto switchD_00461db6_default;
        }
        local_218 = xDice(1,uVar26,0);
switchD_00461db6_default:
        sVar17 = (&DAT_00534854)[iVar20];
        if (local_218 <= sVar17) {
          sVar17 = local_218;
        }
        local_214 = CONCAT22(sVar17 + 7,2);
        cVar15 = checkRoom(local_21e,uVar12,(uint)CONCAT12(bVar25,sVar2),uVar16);
        local_218 = sVar17;
joined_r0x00461f9d:
        local_210 = CONCAT22(local_210._2_2_,uVar16);
        if (cVar15 != '\0') goto LAB_004621d4;
        break;
      case 3:
        sVar17 = 0;
        if (0 < param_5) {
          do {
            if (*(short *)(param_4 + sVar17 * 2) == 3) break;
            sVar17 = sVar17 + 1;
          } while (sVar17 < param_5);
        }
        if ((sVar17 < param_5) || ((short)(&DAT_00534842)[iVar20] < 1)) break;
        switch(DAT_00560a8c) {
        case 0:
          local_218 = 1;
          uVar27 = 0;
          uVar26 = 2;
          break;
        case 1:
          local_218 = xDice(1,2,0);
          uVar27 = 0;
          uVar26 = 3;
          break;
        case 2:
          local_218 = xDice(1,3,0);
          uVar27 = 0;
          uVar26 = 4;
          break;
        case 3:
          local_218 = xDice(1,3,0);
          uVar27 = 1;
          uVar26 = 5;
          break;
        case 4:
          local_218 = xDice(1,2,1);
          uVar27 = 2;
          uVar26 = 6;
          break;
        default:
          goto switchD_00461ed6_default;
        }
        uVar16 = xDice(2,uVar26,uVar27);
switchD_00461ed6_default:
        sVar17 = (&DAT_00534842)[iVar20];
        if (local_218 <= sVar17) {
          sVar17 = local_218;
        }
        local_214 = CONCAT22(sVar17 + 0xb,3);
        cVar15 = checkRoom(local_21e,uVar13,(uint)CONCAT12(bVar25,sVar2),uVar16);
        local_218 = sVar17;
        goto joined_r0x00461f9d;
      case 4:
        if (!bVar25) {
          sVar17 = 0;
          if (0 < param_5) {
            do {
              if (*(short *)(param_4 + sVar17 * 2) == 4) break;
              sVar17 = sVar17 + 1;
            } while (sVar17 < param_5);
          }
          if ((param_5 <= sVar17) && ((DAT_0053480b & 0x10) != 0)) {
            local_226 = 0;
            sVar17 = 0;
            if (0 < DAT_00550cea) {
              do {
                iVar21 = (int)sVar17;
                iVar22 = iVar21 * 0xb8;
                if ((((&DAT_00550d81)[iVar22] == '\0') &&
                    ((1 << ((byte)local_21e & 0x1f) & (uint)(byte)(&DAT_00550d87)[iVar22]) == 0)) &&
                   (((&DAT_00550d82)[iVar22] != '\x02' ||
                    (*(short *)(&DAT_0052f084 + iVar20 * 0x1f8) != 0)))) {
                  uVar24 = (int)(short)(&DAT_00550cec)[iVar21 * 0x5c] - (int)sVar3 >> 0x1f;
                  iVar22 = ((int)(short)(&DAT_00550cec)[iVar21 * 0x5c] - (int)sVar3 ^ uVar24) -
                           uVar24;
                  uVar24 = (int)(short)(&DAT_00550cee)[iVar21 * 0x5c] - (int)sVar2 >> 0x1f;
                  iVar21 = ((int)(short)(&DAT_00550cee)[iVar21 * 0x5c] - (int)sVar2 ^ uVar24) -
                           uVar24;
                  if (iVar22 <= iVar21) {
                    iVar22 = iVar21;
                  }
                  if ((int)(short)iVar22 <= DAT_00560a8a * 3 + 0xe) {
                    asStack_200[local_226] = sVar17;
                    local_226 = local_226 + 1;
                  }
                }
                sVar17 = sVar17 + 1;
              } while (sVar17 < DAT_00550cea);
            }
            if (0 < local_226) {
              sVar17 = xDice(1,CONCAT22(sVar3,local_226),0xffffffff);
              local_214 = CONCAT22(asStack_200[sVar17],4);
              goto LAB_004621d4;
            }
          }
        }
        break;
      case 5:
        if (((bVar25) && (sVar17 = xDice(1,8,0xffffffff), sVar17 != 0)) || (DAT_0055a344 != '\0'))
        break;
        sVar17 = 0;
        if (0 < param_5) {
          do {
            if (*(short *)(param_4 + sVar17 * 2) == 5) break;
            sVar17 = sVar17 + 1;
          } while (sVar17 < param_5);
        }
        if (sVar17 < param_5) break;
        switch(DAT_00560a8c) {
        case 0:
          uVar16 = 1;
          break;
        case 1:
          uVar16 = 1;
          break;
        case 2:
          uVar16 = 1;
          break;
        case 3:
          uVar26 = 2;
          goto LAB_00462172;
        case 4:
          uVar26 = 3;
LAB_00462172:
          uVar16 = xDice(1,uVar26,0);
        }
        local_214 = CONCAT22(local_214._2_2_,5);
        local_210 = CONCAT22(local_210._2_2_,uVar16);
        goto LAB_004621d4;
      case 6:
        if ((bVar25) && (sVar17 = xDice(1,4,0xffffffff), sVar17 != 0)) break;
        sVar17 = 0;
        if (0 < param_5) {
          do {
            if (*(short *)(param_4 + sVar17 * 2) == 8) break;
            sVar17 = sVar17 + 1;
          } while (sVar17 < param_5);
        }
        if (sVar17 < param_5) break;
        local_214 = CONCAT22(local_214._2_2_,8);
        local_210 = CONCAT22(local_210._2_2_,1);
LAB_004621d4:
        bVar14 = true;
      }
      local_21a = sVar18;
    } while (!bVar14);
    if (99 < sVar18) {
      return 0;
    }
    break;
  case 2:
    do {
      sVar3 = local_21a + 1;
      if (99 < local_21a) break;
      uVar19 = xDice(1,6,0xffffffff);
      switch(uVar19) {
      case 0:
        if ((bVar25) && (sVar18 = xDice(1,8,0xffffffff), sVar18 != 0))
        goto switchD_00461151_default;
        sVar18 = 0;
        if (0 < param_5) {
          do {
            if (*(short *)(param_4 + sVar18 * 2) == 1) break;
            sVar18 = sVar18 + 1;
          } while (sVar18 < param_5);
        }
        if (sVar18 < param_5) goto switchD_00461151_default;
        switch(DAT_00560a8c) {
        case 0:
          uVar27 = 600;
          uVar26 = 600;
          break;
        case 1:
          uVar27 = 900;
          uVar26 = 900;
          break;
        case 2:
          uVar27 = 0x4b0;
          uVar26 = 0x4b0;
          break;
        case 3:
          uVar27 = 0x640;
          uVar26 = 0x640;
          break;
        case 4:
          uVar27 = 2000;
          uVar26 = 2000;
          break;
        default:
          goto switchD_004611a5_default;
        }
        uVar16 = xDice(1,uVar26,uVar27);
switchD_004611a5_default:
        local_214 = CONCAT22(local_214._2_2_,1);
        goto LAB_0046163e;
      case 1:
        uVar24 = extraout_ECX;
        if ((bVar25) && (sVar18 = xDice(1,4,0xffffffff), uVar24 = extraout_ECX_00, sVar18 != 0))
        goto switchD_00461151_default;
        sVar18 = 0;
        if (0 < param_5) {
          do {
            uVar24 = (uint)sVar18;
            if (*(short *)(param_4 + uVar24 * 2) == 6) break;
            sVar18 = sVar18 + 1;
          } while (sVar18 < param_5);
        }
        if (sVar18 < param_5) goto switchD_00461151_default;
        switch(DAT_00560a8c) {
        case 0:
          local_21e = local_21e & 0xffff;
          break;
        case 1:
          local_21e = CONCAT22(1,(undefined2)local_21e);
          break;
        case 2:
          local_21e = CONCAT22(2,(undefined2)local_21e);
          break;
        case 3:
          local_21e = CONCAT22(3,(undefined2)local_21e);
          break;
        case 4:
          local_21e = CONCAT22(4,(undefined2)local_21e);
        }
        uVar24 = uVar24 & 0xffff0000;
        sVar18 = 0;
        if (0 < DAT_00554fea) {
          do {
            if ((((&DAT_0055509c)[sVar18 * 0xd8] & 3) == 0) &&
               (local_21e._2_2_ <= (byte)(&DAT_0055509e)[sVar18 * 0xd8])) {
              sVar17 = (short)uVar24;
              uVar24 = CONCAT22((short)(uVar24 >> 0x10),sVar17 + 1);
              asStack_200[sVar17] = sVar18;
            }
            sVar18 = sVar18 + 1;
          } while (sVar18 < DAT_00554fea);
        }
        if ((short)uVar24 < 1) goto switchD_00461151_default;
        sVar18 = xDice(1,uVar24,0xffffffff);
        local_214 = CONCAT22(asStack_200[sVar18],6);
        goto LAB_00461643;
      case 2:
        sVar18 = 0;
        if (0 < param_5) {
          do {
            if (*(short *)(param_4 + sVar18 * 2) == 2) break;
            sVar18 = sVar18 + 1;
          } while (sVar18 < param_5);
        }
        if ((sVar18 < param_5) || ((short)(&DAT_00534854)[iVar20] < 1))
        goto switchD_00461151_default;
        switch(DAT_00560a8c) {
        case 0:
          uVar16 = xDice(1,2,1);
          uVar26 = 0;
          goto LAB_004613b2;
        case 1:
          uVar16 = xDice(1,4,1);
          uVar26 = 0;
          uVar27 = 5;
          break;
        case 2:
          uVar16 = xDice(1,4,3);
          uVar26 = 0;
          uVar27 = 6;
          break;
        case 3:
          uVar16 = xDice(1,6,3);
          uVar26 = 1;
          uVar27 = 5;
          break;
        case 4:
          uVar16 = xDice(1,6,5);
          uVar26 = 2;
LAB_004613b2:
          uVar27 = 4;
          break;
        default:
          goto switchD_0046133e_default;
        }
        local_218 = xDice(1,uVar27,uVar26);
switchD_0046133e_default:
        sVar18 = (&DAT_00534854)[iVar20];
        if (local_218 <= sVar18) {
          sVar18 = local_218;
        }
        local_210 = CONCAT22(local_210._2_2_,uVar16);
        local_214 = CONCAT22(sVar18 + 7,2);
        cVar15 = checkRoom(local_21e,uVar8,(uint)CONCAT12(bVar25,sVar2),uVar16);
        local_218 = sVar18;
        if (cVar15 == '\0') goto switchD_00461151_default;
        goto LAB_00461643;
      case 3:
        sVar18 = 0;
        if (0 < param_5) {
          do {
            if (*(short *)(param_4 + sVar18 * 2) == 3) break;
            sVar18 = sVar18 + 1;
          } while (sVar18 < param_5);
        }
        if ((sVar18 < param_5) || ((short)(&DAT_00534842)[iVar20] < 1))
        goto switchD_00461151_default;
        switch(DAT_00560a8c) {
        case 0:
          uVar16 = xDice(1,6,0);
          uVar26 = 2;
          break;
        case 1:
          uVar16 = xDice(2,6,0);
          uVar26 = 3;
          break;
        case 2:
          uVar16 = xDice(3,6,0);
          uVar26 = 4;
          break;
        case 3:
          uVar16 = xDice(3,6,3);
          uVar26 = 5;
          break;
        case 4:
          uVar16 = xDice(3,6,6);
          uVar26 = 6;
          break;
        default:
          goto switchD_00461459_default;
        }
        local_218 = xDice(1,uVar26,0);
switchD_00461459_default:
        sVar18 = (&DAT_00534842)[iVar20];
        if (local_218 <= sVar18) {
          sVar18 = local_218;
        }
        local_210 = CONCAT22(local_210._2_2_,uVar16);
        local_214 = CONCAT22(sVar18 + 0xb,3);
        cVar15 = checkRoom(local_21e,uVar9,(uint)CONCAT12(bVar25,sVar2),uVar16);
        local_218 = sVar18;
        if (cVar15 != '\0') goto LAB_00461643;
        goto switchD_00461151_default;
      case 4:
        if (((bVar25) && (sVar18 = xDice(1,4,0xffffffff), sVar18 != 0)) || (DAT_0055a344 != '\0'))
        goto switchD_00461151_default;
        sVar18 = 0;
        if (0 < param_5) {
          do {
            if (*(short *)(param_4 + sVar18 * 2) == 5) break;
            sVar18 = sVar18 + 1;
          } while (sVar18 < param_5);
        }
        if (sVar18 < param_5) goto switchD_00461151_default;
        switch(DAT_00560a8c) {
        case 0:
          uVar27 = 0;
          uVar26 = 2;
          break;
        case 1:
          uVar27 = 1;
          uVar26 = 2;
          break;
        case 2:
          uVar27 = 1;
          uVar26 = 3;
          break;
        case 3:
          uVar27 = 2;
          uVar26 = 3;
          break;
        case 4:
          uVar27 = 1;
          uVar26 = 4;
          break;
        default:
          goto switchD_00461589_default;
        }
        uVar16 = xDice(1,uVar26,uVar27);
switchD_00461589_default:
        local_214 = CONCAT22(local_214._2_2_,5);
        goto LAB_0046163e;
      case 5:
        if ((bVar25) && (sVar18 = xDice(1,4,0xffffffff), sVar18 != 0))
        goto switchD_00461151_default;
        sVar18 = 0;
        if (0 < param_5) {
          do {
            if (*(short *)(param_4 + sVar18 * 2) == 8) break;
            sVar18 = sVar18 + 1;
          } while (sVar18 < param_5);
        }
        if (sVar18 < param_5) goto switchD_00461151_default;
        break;
      default:
        goto switchD_00461151_default;
      }
      switch(DAT_00560a8c) {
      case 0:
        uVar16 = 1;
        break;
      case 1:
        uVar27 = 0;
        uVar26 = 2;
        goto LAB_0046162a;
      case 2:
        uVar16 = 2;
        break;
      case 3:
        uVar27 = 1;
        uVar26 = 2;
        goto LAB_0046162a;
      case 4:
        uVar27 = 2;
        uVar26 = 3;
LAB_0046162a:
        uVar16 = xDice(1,uVar26,uVar27);
      }
      local_214 = CONCAT22(local_214._2_2_,8);
LAB_0046163e:
      local_210 = CONCAT22(local_210._2_2_,uVar16);
LAB_00461643:
      bVar14 = true;
switchD_00461151_default:
      local_21a = sVar3;
    } while (!bVar14);
    if (99 < sVar3) {
      return 0;
    }
    break;
  case 3:
    do {
      sVar3 = local_21a + 1;
      if (99 < local_21a) break;
      uVar16 = xDice(1,7,0xffffffff);
      switch(uVar16) {
      case 0:
        sVar18 = 0;
        if (0 < param_5) {
          do {
            if (*(short *)(param_4 + sVar18 * 2) == 1) break;
            sVar18 = sVar18 + 1;
          } while (sVar18 < param_5);
        }
        if (param_5 <= sVar18) {
          local_214 = CONCAT22(local_214._2_2_,1);
          uVar16 = xDice(1,100,100);
          local_210 = CONCAT22(local_210._2_2_,uVar16);
LAB_00460cb4:
          bVar14 = true;
        }
        break;
      case 1:
      case 2:
      case 3:
        sVar18 = 0;
        if (0 < param_5) {
          do {
            if (*(short *)(param_4 + sVar18 * 2) == 2) break;
            sVar18 = sVar18 + 1;
          } while (sVar18 < param_5);
        }
        if ((param_5 <= sVar18) && (0 < (short)(&DAT_00534854)[iVar20])) {
          local_210 = CONCAT22(local_210._2_2_,1);
          local_214 = 0x80002;
          cVar15 = checkRoom(local_21e,uVar26,(uint)CONCAT12(bVar25,sVar2),1);
joined_r0x00460cb2:
          if (cVar15 != '\0') goto LAB_00460cb4;
        }
        break;
      case 4:
      case 5:
      case 6:
        sVar18 = 0;
        if (0 < param_5) {
          do {
            if (*(short *)(param_4 + sVar18 * 2) == 3) break;
            sVar18 = sVar18 + 1;
          } while (sVar18 < param_5);
        }
        if ((param_5 <= sVar18) && (0 < (short)(&DAT_00534842)[iVar20])) {
          uVar16 = xDice(1,3,0);
          local_210 = CONCAT22(local_210._2_2_,uVar16);
          local_214 = 0xc0003;
          cVar15 = checkRoom(local_21e,uVar27,(uint)CONCAT12(bVar25,sVar2),local_210);
          goto joined_r0x00460cb2;
        }
      }
      local_21a = sVar3;
    } while (!bVar14);
    if (99 < sVar3) {
      return 0;
    }
    break;
  case 4:
    do {
      sVar3 = local_21a + 1;
      if (99 < local_21a) break;
      uVar16 = xDice(1,8,0xffffffff);
      switch(uVar16) {
      case 0:
        sVar18 = 0;
        if (0 < param_5) {
          do {
            if (*(short *)(param_4 + sVar18 * 2) == 1) break;
            sVar18 = sVar18 + 1;
          } while (sVar18 < param_5);
        }
        if (param_5 <= sVar18) {
          local_214 = CONCAT22(local_214._2_2_,1);
          uVar27 = 800;
          uVar26 = 800;
LAB_00460ec2:
          uVar16 = xDice(1,uVar26,uVar27);
          local_210 = CONCAT22(local_210._2_2_,uVar16);
LAB_00460ed1:
          bVar14 = true;
        }
        break;
      case 1:
      case 2:
      case 3:
        sVar18 = 0;
        if (0 < param_5) {
          do {
            if (*(short *)(param_4 + sVar18 * 2) == 2) break;
            sVar18 = sVar18 + 1;
          } while (sVar18 < param_5);
        }
        if ((param_5 <= sVar18) && (0 < (short)(&DAT_00534854)[iVar20])) {
          sVar17 = xDice(1,4,0);
          sVar18 = (&DAT_00534854)[iVar20];
          if (sVar17 <= sVar18) {
            sVar18 = sVar17;
          }
          uVar16 = xDice(1,3,2);
          local_210 = CONCAT22(local_210._2_2_,uVar16);
          local_214 = CONCAT22(sVar18 + 7,2);
          cVar15 = checkRoom(local_21e,uVar4,(uint)CONCAT12(bVar25,sVar2),local_210);
joined_r0x00460e98:
          if (cVar15 != '\0') goto LAB_00460ed1;
        }
        break;
      case 4:
      case 5:
      case 6:
        sVar18 = 0;
        if (0 < param_5) {
          do {
            if (*(short *)(param_4 + sVar18 * 2) == 3) break;
            sVar18 = sVar18 + 1;
          } while (sVar18 < param_5);
        }
        if ((param_5 <= sVar18) && (0 < (short)(&DAT_00534842)[iVar20])) {
          sVar17 = xDice(1,4,0);
          sVar18 = (&DAT_00534842)[iVar20];
          if (sVar17 <= sVar18) {
            sVar18 = sVar17;
          }
          uVar16 = xDice(2,6,0);
          local_210 = CONCAT22(local_210._2_2_,uVar16);
          local_214 = CONCAT22(sVar18 + 0xb,3);
          cVar15 = checkRoom(local_21e,uVar5,(uint)CONCAT12(bVar25,sVar2),local_210);
          goto joined_r0x00460e98;
        }
        break;
      case 7:
        sVar18 = 0;
        if (0 < param_5) {
          do {
            if (*(short *)(param_4 + sVar18 * 2) == 5) break;
            sVar18 = sVar18 + 1;
          } while (sVar18 < param_5);
        }
        if (param_5 <= sVar18) {
          local_214 = CONCAT22(local_214._2_2_,5);
          uVar27 = 1;
          uVar26 = 2;
          goto LAB_00460ec2;
        }
      }
      local_21a = sVar3;
    } while (!bVar14);
    if (99 < sVar3) {
      return 0;
    }
    break;
  case 5:
    do {
      sVar3 = local_21a + 1;
      if (99 < local_21a) break;
      uVar16 = xDice(1,8,0xffffffff);
      switch(uVar16) {
      case 0:
        sVar18 = 0;
        if (0 < param_5) {
          do {
            if (*(short *)(param_4 + sVar18 * 2) == 1) break;
            sVar18 = sVar18 + 1;
          } while (sVar18 < param_5);
        }
        if (param_5 <= sVar18) {
          local_214 = CONCAT22(local_214._2_2_,1);
          uVar27 = 0x4b0;
          uVar26 = 0x4b0;
LAB_004610dc:
          uVar16 = xDice(1,uVar26,uVar27);
          local_210 = CONCAT22(local_210._2_2_,uVar16);
LAB_004610ea:
          bVar14 = true;
        }
        break;
      case 1:
      case 2:
      case 3:
        sVar18 = 0;
        if (0 < param_5) {
          do {
            if (*(short *)(param_4 + sVar18 * 2) == 2) break;
            sVar18 = sVar18 + 1;
          } while (sVar18 < param_5);
        }
        if ((param_5 <= sVar18) && (0 < (short)(&DAT_00534854)[iVar20])) {
          sVar17 = xDice(1,5,0);
          sVar18 = (&DAT_00534854)[iVar20];
          if (sVar17 <= sVar18) {
            sVar18 = sVar17;
          }
          uVar16 = xDice(1,4,2);
          local_210 = CONCAT22(local_210._2_2_,uVar16);
          local_214 = CONCAT22(sVar18 + 7,2);
          cVar15 = checkRoom(local_21e,uVar6,(uint)CONCAT12(bVar25,sVar2),local_210);
joined_r0x004610b0:
          if (cVar15 != '\0') goto LAB_004610ea;
        }
        break;
      case 4:
      case 5:
      case 6:
        sVar18 = 0;
        if (0 < param_5) {
          do {
            if (*(short *)(param_4 + sVar18 * 2) == 3) break;
            sVar18 = sVar18 + 1;
          } while (sVar18 < param_5);
        }
        if ((param_5 <= sVar18) && (0 < (short)(&DAT_00534842)[iVar20])) {
          sVar17 = xDice(1,6,0);
          sVar18 = (&DAT_00534842)[iVar20];
          if (sVar17 <= sVar18) {
            sVar18 = sVar17;
          }
          uVar16 = xDice(3,6,0);
          local_210 = CONCAT22(local_210._2_2_,uVar16);
          local_214 = CONCAT22(sVar18 + 0xb,3);
          cVar15 = checkRoom(local_21e,uVar7,(uint)CONCAT12(bVar25,sVar2),local_210);
          goto joined_r0x004610b0;
        }
        break;
      case 7:
        sVar18 = 0;
        if (0 < param_5) {
          do {
            if (*(short *)(param_4 + sVar18 * 2) == 5) break;
            sVar18 = sVar18 + 1;
          } while (sVar18 < param_5);
        }
        if (param_5 <= sVar18) {
          local_214 = CONCAT22(local_214._2_2_,5);
          uVar27 = 1;
          uVar26 = 3;
          goto LAB_004610dc;
        }
      }
      local_21a = sVar3;
    } while (!bVar14);
    if (99 < sVar3) {
      return 0;
    }
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = local_214;
    param_3[1] = local_210;
  }
  return 1;
}

/* 00462420 | getRewardShortName | decompiled */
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

/* 00462620 | checkTurnsSinceQuest | decompiled */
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
  if ((DAT_0053480b & 0x40) == 0) {
    return in_EAX & 0xffffff00;
  }
  uVar5 = (uint3)(in_EAX >> 8);
  if (DAT_00558bd6 != '\0') {
    return (uint)uVar5 << 8;
  }
  if (DAT_00558bd5 != '\0') {
    return (uint)uVar5 << 8;
  }
  uVar8 = (uint)param_1;
  uVar4 = uVar8 * 0x10;
  if ((&DAT_0055723c)[uVar4] != '\0') {
    (&DAT_005592cc)[uVar8] = 0;
    return ((uVar8 & 0xfffffff) >> 4) << 8;
  }
  sVar6 = 1;
  if (1 < DAT_005482c8) {
    do {
      iVar7 = (int)sVar6;
      uVar4 = iVar7 * 0x1c;
      if (((&DAT_005482da)[iVar7 * 0xe] & 0x4000) != 0) {
        uVar2 = (&DAT_005482d6)[iVar7 * 0xe];
        uVar4 = CONCAT31((int3)(CONCAT22((short)(uVar4 >> 0x10),uVar2) >> 8),(char)uVar2) &
                0xffffff1f;
        if (((char)uVar4 == '\x10') && (uVar4 = (uint)((uVar2 & 0x1e0) >> 5), uVar4 == uVar8)) {
          bVar3 = true;
          break;
        }
      }
      sVar6 = sVar6 + 1;
    } while (sVar6 < DAT_005482c8);
  }
  uVar5 = (uint3)(uVar4 >> 8);
  if (!bVar3) {
    (&DAT_005592cc)[uVar8] = 0;
    return (uint)uVar5 << 8;
  }
  cVar1 = (&DAT_005592cc)[uVar8];
  (&DAT_005592cc)[uVar8] = cVar1 + 1U;
  if (9 < (byte)(cVar1 + 1U)) {
    (&DAT_005572bc)[uVar8] = 3;
    (&DAT_005592cc)[uVar8] = 0;
    return CONCAT31(uVar5,1);
  }
  return (uint)uVar5 << 8;
}

/* 00462710 | checkRoom | decompiled */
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
    sVar4 = *(short *)(&DAT_004f5460 + uVar2) + param_2;
    sVar6 = *(short *)(&DAT_004f5478 + uVar2) + param_3;
    if ((((-1 < sVar4) && (-1 < sVar6)) && (sVar4 < DAT_004fc278)) && (sVar6 < DAT_004fc27a)) {
      uVar3 = *(ushort *)(&DAT_004fc2d0 + sVar4 * 10 + (sVar6 * 10 << (DAT_004fc27e & 0x1f)));
      sVar1 = (&DAT_0052e384)[(uVar3 & 0x1f) * 0x2c];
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
                         ((int)(&DAT_004fc2d0 + sVar4 * 10 + (sVar6 * 10 << (DAT_004fc27e & 0x1f)))
                         + 2) >> 8) & 7) == 3)) goto LAB_004627f4;
        sVar5 = sVar5 + 8;
      }
    }
LAB_004627f4:
    local_2 = local_2 + 1;
    if (8 < local_2) {
      return CONCAT31((int3)(CONCAT22((short)(uVar2 >> 0x10),param_4) >> 8),param_4 <= sVar5);
    }
  } while( true );
}

/* 00462820 | openRptprod | decompiled */
void openRptprod(void)

{
  DAT_00560e84 = 0;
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

/* 004628a0 | rptprodEvent | decompiled */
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
      iVar2 = (DAT_00558218 + -1) / 5 + 1;
      if (iVar2 < 2) {
        iVar2 = 1;
      }
      DAT_00560e84 = DAT_00560e84 + -1;
      if (DAT_00560e84 < 0) {
        DAT_00560e84 = (short)iVar2 + -1;
      }
      draw_rptprod(0);
      xcDisplay_xLegalFn();
      uVar1 = xcDisplay_xRefresh();
      return uVar1 & 0xffff0000;
    case 5:
      iVar2 = (DAT_00558218 + -1) / 5 + 1;
      if (iVar2 < 2) {
        iVar2 = 1;
      }
      DAT_00560e84 = (short)((DAT_00560e84 + 1) % (int)(short)iVar2);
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

/* 00462a60 | rptprodLegal | decompiled */
void rptprodLegal(void)

{
  undefined4 uVar1;
  
  if (DAT_00558218 < 2) {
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

/* 00462ac0 | rptprodCursor | decompiled */
void rptprodCursor(undefined4 param_1,undefined4 param_2)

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

/* 00462bd0 | rptprodPrePost | decompiled */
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

/* 00462c10 | rptprodDraw | decompiled */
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
    sVar1 = DAT_00560e84 * 5 + (short)param_1 + -9;
    if (DAT_00558218 <= sVar1) {
      xcDisplay_xRedrawBackdrop_int_int_int_int(param_2,param_3,0x32,0x32);
      return;
    }
    drawArmy(param_2,param_3,
             CONCAT22((short)((uint)(DAT_00530160 + 0x22) >> 0x10),
                      (short)(char)(&DAT_0055821e)[sVar1 * 4]),DAT_00530160,DAT_00530160 + 0x22,0,
             0xffffffff,0,0,0,0,0,0);
  }
  return;
}

/* 00462cc0 | draw_rptprod | decompiled */
void draw_rptprod(int param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  short sVar5;
  int iVar6;
  int iVar7;
  short sVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  
  iVar7 = (DAT_00558218 + -1) / 5 + 1;
  if (iVar7 < 2) {
    iVar7 = 1;
  }
  if (param_1 != 0) {
    xMarkIcon(3);
    iVar3 = (int)DAT_00558218;
    uVar4 = xcText_xGet(0xa7,DAT_00558218 != 1);
    xSetStrvf(5,uVar4,iVar3);
  }
  sVar8 = 0;
  do {
    iVar3 = (int)sVar8;
    sVar5 = DAT_00560e84 * 5 + sVar8;
    xMarkIcon(iVar3 + 9);
    if (sVar5 < DAT_00558218) {
      iVar6 = (int)sVar5;
      xSetStrvf(iVar3 + 0xe,&DAT_004f433c,iVar6 + 1);
      iVar1 = iVar6 * 4;
      if (((char)(&DAT_0055821f)[iVar6 * 4] < '\0') ||
         (sVar5 = (short)(char)(&DAT_0055821f)[iVar6 * 4], DAT_005302a2 <= sVar5)) {
        cVar2 = (&DAT_0055821c)[iVar1];
        uVar4 = 3;
      }
      else {
        cVar2 = (&DAT_0055821d)[iVar1];
        if (cVar2 != '\0') {
          if (cVar2 == '\x01') {
            puVar10 = &DAT_005302a8 + sVar5 * 0xde;
            puVar9 = &DAT_005302a8 + (char)(&DAT_0055821c)[iVar1] * 0xde;
            uVar4 = xcText_xGet(0xa8,1);
            xSetStrvf(iVar3 + 0x13,uVar4,puVar9,puVar10);
          }
          else if (cVar2 == '\x02') {
            puVar10 = &DAT_005302a8 + sVar5 * 0xde;
            puVar9 = &DAT_005302a8 + (char)(&DAT_0055821c)[iVar1] * 0xde;
            uVar4 = xcText_xGet(0xa8,2);
            xSetStrvf(iVar3 + 0x13,uVar4,puVar9,puVar10);
          }
          goto LAB_00462eb9;
        }
        cVar2 = (&DAT_0055821c)[iVar1];
        uVar4 = 0;
      }
      puVar10 = &DAT_005302a8 + cVar2 * 0xde;
      uVar4 = xcText_xGet(0xa8,uVar4);
      xSetStrvf(iVar3 + 0x13,uVar4,puVar10);
    }
    else {
      xSetStrv(iVar3 + 0xe,&DAT_004f20bc);
      xSetStrv(iVar3 + 0x13,&DAT_004f20bc);
    }
LAB_00462eb9:
    sVar8 = sVar8 + 1;
    if (4 < sVar8) {
      iVar7 = (int)(short)iVar7;
      iVar3 = DAT_00560e84 + 1;
      uVar4 = xcText_xGet(9,0);
      xSetStrvf(8,uVar4,iVar3,iVar7);
      return;
    }
  } while( true );
}

/* 00462ef0 | msgFightDropout | decompiled */
void msgFightDropout(short param_1)

{
  if ((param_1 == 0) && (DAT_004f5490 != '\0')) {
    DAT_004f5490 = '\0';
    DAT_00565838 = 0xffff;
  }
  return;
}

/* 00462f20 | doFight | decompiled */
undefined2 doFight(short param_1,undefined2 param_2,undefined4 param_3)

{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (((&DAT_0052f08a)[param_1 * 0xfc] != -1) || (bVar1 = true, param_1 != DAT_00530160)) {
    bVar1 = false;
  }
  invalidateUndo();
  cVar2 = isSquareLocked(param_2,param_3);
  if (cVar2 == '\0') {
    if (0 < *(short *)(&DAT_005658d6 + param_1 * 0x4f0)) {
      DAT_004f5490 = '\x01';
      DAT_004f5494 = '\0';
      ccFightRequest(param_1,param_2,param_3);
      while (DAT_004f5490 != '\0') {
        xcSage_xOneLoop((int)DAT_004f5494);
      }
      return DAT_00565838;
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

/* 00463060 | findAdvisorData | decompiled */
short findAdvisorData(short param_1,undefined2 param_2,undefined2 param_3)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  short sVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  short local_51c;
  undefined4 local_518 [326];
  
  iVar4 = (int)param_1;
  sVar5 = 0;
  puVar1 = (undefined4 *)(&DAT_00560f28 + iVar4 * 0x516);
  findFightData(param_1,CONCAT22((short)((uint)puVar1 >> 0x10),param_2),
                CONCAT22((short)((uint)(iVar4 * 0x103) >> 0x10),param_3),puVar1);
  local_51c = 10;
  do {
    puVar6 = puVar1;
    puVar7 = local_518;
    for (iVar3 = 0x145; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar7 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar7 = puVar7 + 1;
    }
    *(undefined2 *)puVar7 = *(undefined2 *)puVar6;
    fightDataReset(local_518);
    cVar2 = runFight(local_518,&DAT_005637d8 + iVar4 * 0x40c,1);
    if (cVar2 != '\0') {
      sVar5 = sVar5 + 1;
    }
    local_51c = local_51c + -1;
  } while (local_51c != 0);
  return sVar5;
}

/* 00463110 | findFightData | decompiled */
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
  
  bVar3 = DAT_004fc27e & 0x1f;
  iVar6 = (int)param_1;
  sVar5 = (&DAT_005658c0)[iVar6 * 0x278];
  if (sVar5 == 0) {
    return 0;
  }
  sVar4 = getCityAt(param_2,param_3);
  if ((&DAT_00530348)[sVar4 * 0xde] == '\0') {
    sVar4 = -1;
  }
  uVar8 = *(undefined2 *)(&DAT_004fc2d0 + param_2 * 10 + (param_3 * 10 << bVar3));
  *param_4 = (char)param_1;
  param_4[1] = ((byte)((ushort)uVar8 >> 8) & 0x3c) >> 2;
  sVar13 = sVar5 >> 0xf;
  uVar10 = CONCAT22(sVar13,*(undefined2 *)(&DAT_005482ca + sVar5 * 0x1c));
  *(undefined2 *)(param_4 + 8) = *(undefined2 *)(&DAT_005482ca + sVar5 * 0x1c);
  *(undefined2 *)(param_4 + 10) = *(undefined2 *)(&DAT_005482cc + sVar5 * 0x1c);
  *(short *)(param_4 + 4) = param_2;
  *(short *)(param_4 + 6) = param_3;
  *(short *)(param_4 + 2) = sVar4;
  if (sVar4 < 0) {
    local_60._2_1_ = countArmy(param_2,param_3,local_40);
    uVar8 = extraout_var_00;
    uVar9 = extraout_var_02;
  }
  else {
    sVar2 = (&DAT_005302a4)[sVar4 * 0x6f];
    sVar4 = (&DAT_005302a6)[sVar4 * 0x6f];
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
  sVar5 = (&DAT_005658d8)[iVar6 * 0x278];
  if (0 < sVar5) {
    cVar1 = *param_4;
    do {
      iVar7 = (int)sVar4;
      sVar4 = sVar4 + 1;
      iVar12 = cVar1 * 0x278 + iVar7;
      uVar14 = (undefined2)((uint)iVar12 >> 0x10);
      *(undefined2 *)((int)local_50 + iVar7 * 2) = *(undefined2 *)(&DAT_005658c4 + iVar12 * 2);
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
                     param_4 + iVar7 * 0x20 + 0xe,1);
      uVar8 = extraout_var_04;
    } while (sVar5 < param_4[0xc]);
  }
  iVar7 = iVar6 * 10;
  findFightBonus(CONCAT22(uVar8,(short)param_4[0xc]),local_50,param_2,param_3,&DAT_00560e88 + iVar7)
  ;
  param_4[0x50e] = '\0';
  sVar5 = 0;
  param_4[0x510] = '\0';
  param_4[0x512] = '\0';
  param_4[0x514] = '\0';
  if ('\0' < param_4[0xc]) {
    do {
      iVar12 = sVar5 * 0x20;
      sVar5 = sVar5 + 1;
      param_4[0x50e] = param_4[0x50e] + param_4[iVar12 + 0x1f];
      param_4[0x510] = param_4[0x510] + param_4[iVar12 + 0x1e];
      param_4[0x512] = param_4[0x512] + param_4[iVar12 + 0x28];
      param_4[0x514] = param_4[0x514] + param_4[iVar12 + 0x27];
    } while (sVar5 < param_4[0xc]);
  }
  sVar5 = 0;
  if ('\0' < param_4[0xd]) {
    do {
      iVar12 = (int)sVar5;
      sVar5 = sVar5 + 1;
      findFightStats(*(undefined4 *)((int)local_40 + iVar12 * 2),param_2,param_3,
                     param_4 + iVar12 * 0x20 + 0x10e,0);
    } while (sVar5 < param_4[0xd]);
  }
  findFightBonus(CONCAT22((short)((uint)iVar7 >> 0x10),(short)param_4[0xd]),local_40,param_2,param_3
                 ,&DAT_00560ed8 + iVar7);
  param_4[0x50f] = '\0';
  param_4[0x511] = '\0';
  param_4[0x513] = '\0';
  param_4[0x515] = '\0';
  if ('\0' < param_4[0xd]) {
    sVar5 = 0;
    do {
      sVar4 = sVar5 + 1;
      param_4[0x50f] = param_4[0x50f] + param_4[sVar5 * 0x20 + 0x11f];
      param_4[0x511] = param_4[0x511] + param_4[sVar5 * 0x20 + 0x11e];
      param_4[0x513] = param_4[0x513] + param_4[sVar5 * 0x20 + 0x128];
      param_4[0x515] = param_4[0x515] + param_4[sVar5 * 0x20 + 0x127];
      sVar5 = sVar4;
    } while (sVar4 < param_4[0xd]);
  }
  fightBonusMerge(&DAT_00560e88 + iVar7,&DAT_00560ed8 + iVar7,&DAT_00565880 + iVar6 * 6);
  applyFightBonus(param_4,&DAT_00565880 + iVar6 * 6);
  return 1;
}

/* 004634e0 | runFight | decompiled */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 runFight(int param_1,short *param_2,undefined1 param_3)

{
  char *pcVar1;
  char cVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  uint uVar6;
  ushort uVar7;
  ushort uVar8;
  short sVar9;
  int iVar10;
  undefined2 uVar11;
  short sVar12;
  short sVar13;
  short sVar14;
  bool bVar15;
  char local_2d;
  char local_2c;
  short local_2a;
  short local_28;
  short local_26;
  short local_24;
  short local_22;
  short local_20;
  short local_1e;
  short local_1c;
  short local_1a;
  ushort local_18;
  ushort local_16;
  ushort local_14;
  short local_12;
  short local_10;
  short local_e;
  short local_c;
  short local_a;
  undefined4 local_8;
  short local_4;
  
  local_10 = 0;
  local_c = 0;
  local_1c = 0;
  bVar5 = true;
  local_1a = 0;
  sVar14 = 0;
  _DAT_004f549a = DAT_00560abe;
  _DAT_004f549c = DAT_00560ac0;
  _DAT_004f549e = DAT_00560ac2;
  _DAT_004f54a0 = DAT_00560ac4;
  param_2[1] = *(short *)(param_1 + 2);
  *param_2 = 1;
  applyPoisonAndDisease
            (param_1,CONCAT31((int3)((uint)&local_26 >> 8),param_3),&local_2a,&local_28,&local_26);
  param_2[0x203] = local_2a;
  param_2[0x204] = local_28;
  param_2[0x205] = local_26;
  xDice(1,10,0);
  local_20 = (short)*(char *)(param_1 + 0xc);
  local_1e = (short)*(char *)(param_1 + 0xd);
LAB_004635c0:
  bVar4 = true;
LAB_004635c5:
  if (bVar4) {
    local_2d = '\0';
    local_2c = '\0';
    bVar4 = false;
  }
  if (local_20 < 1) {
    *param_2 = 0;
    *(undefined1 *)(sVar14 + 6 + (int)param_2) = 7;
LAB_00463dc6:
    iVar10 = (int)sVar14;
    param_2[2] = 0;
    if (((*param_2 == 1) && (-1 < param_2[1])) && (*(char *)(param_1 + 1) < '\b')) {
      recalcNumCities();
      sVar14 = (&DAT_0052ef98)[*(char *)(param_1 + 1)];
      if (sVar14 < 3) {
        sVar14 = 2;
      }
      iVar10 = (int)(&DAT_0052f08c)[*(char *)(param_1 + 1) * 0x7e] / (int)sVar14;
      param_2[2] = (short)iVar10;
    }
    return CONCAT31((int3)(CONCAT22((short)((uint)iVar10 >> 0x10),*param_2 + -1) >> 8),
                    (short)(*param_2 + -1) == 0);
  }
  if (local_1e < 1) {
    *param_2 = 1;
    *(undefined1 *)(sVar14 + 6 + (int)param_2) = 6;
    goto LAB_00463dc6;
  }
  if (local_1c == 0) {
    local_1c = 2;
    iVar10 = local_10 * 0x20 + param_1;
    local_12 = (short)*(char *)(iVar10 + 0x12);
    local_24 = *(char *)(iVar10 + 0x23) + 1;
    *(undefined1 *)(sVar14 + 6 + (int)param_2) = 2;
    local_2c = '\x01';
    sVar14 = sVar14 + 1;
  }
  if (local_1a == 0) {
    local_1a = 2;
    iVar10 = local_c * 0x20 + param_1;
    local_e = (short)*(char *)(iVar10 + 0x112);
    local_22 = *(char *)(iVar10 + 0x123) + 1;
    *(undefined1 *)(sVar14 + 6 + (int)param_2) = 3;
    local_2d = '\x01';
    sVar14 = sVar14 + 1;
  }
  sVar12 = 0;
  sVar13 = 0;
  if (((local_2d != '\0') || (local_2c != '\0')) &&
     (cVar2 = *(char *)(local_10 * 0x20 + 0x25 + param_1), cVar2 != '\0')) {
    sVar13 = cVar2 * DAT_00560ab6;
  }
  if (((local_2d != '\0') || (local_2c != '\0')) &&
     (cVar2 = *(char *)(local_c * 0x20 + 0x125 + param_1), cVar2 != '\0')) {
    sVar12 = cVar2 * DAT_00560ab6;
  }
  if (sVar12 < sVar13) {
    sVar13 = sVar13 - sVar12;
    sVar12 = 0;
  }
  else {
    if (sVar13 < sVar12) {
      sVar12 = sVar12 - sVar13;
    }
    else {
      sVar12 = 0;
    }
    sVar13 = 0;
  }
  uVar6 = local_8 >> 0x10;
  local_8 = local_8 & 0xffff0000;
  local_4 = 0;
  if ((local_2d != '\0') && (cVar2 = *(char *)(local_10 * 0x20 + 0x24 + param_1), cVar2 != '\0')) {
    local_4 = cVar2 * DAT_00560ab4;
  }
  if ((local_2c != '\0') && (cVar2 = *(char *)(local_c * 0x20 + 0x124 + param_1), cVar2 != '\0')) {
    local_8 = CONCAT22((short)uVar6,cVar2 * DAT_00560ab4);
  }
  sVar9 = (short)local_8;
  if ((short)local_8 < local_4) {
    local_8 = (uint)local_8._2_2_ << 0x10;
    local_4 = local_4 - sVar9;
  }
  else {
    if (local_4 < (short)local_8) {
      local_8 = CONCAT22(local_8._2_2_,(short)local_8 - local_4);
    }
    else {
      local_8 = (uint)local_8._2_2_ << 0x10;
    }
    local_4 = 0;
  }
  if (sVar13 == 0) {
    if (sVar12 != 0) {
      iVar10 = param_1 + local_10 * 0x20;
      sVar13 = *(char *)(iVar10 + 0x29) * DAT_00560ab6;
      sVar9 = xDice(1,100,0);
      if (sVar9 <= (short)(sVar12 - sVar13)) {
        *(char *)(iVar10 + 0x11) = *(char *)(iVar10 + 0x11) / '\x02';
        *(undefined1 *)(sVar14 + 6 + (int)param_2) = 0x10;
        goto LAB_00463842;
      }
    }
  }
  else {
    iVar10 = param_1 + local_c * 0x20;
    sVar12 = *(char *)(iVar10 + 0x129) * DAT_00560ab6;
    sVar9 = xDice(1,100,0);
    if (sVar9 <= (short)(sVar13 - sVar12)) {
      *(char *)(iVar10 + 0x111) = *(char *)(iVar10 + 0x111) / '\x02';
      *(undefined1 *)(sVar14 + 6 + (int)param_2) = 0xd;
LAB_00463842:
      sVar14 = sVar14 + 1;
    }
  }
  if (local_4 == 0) {
    if ((short)local_8 != 0) {
      iVar10 = param_1 + local_10 * 0x20;
      sVar13 = (short)local_8 - *(char *)(iVar10 + 0x29) * DAT_00560ab4;
      sVar12 = xDice(1,100,0);
      if (sVar12 <= sVar13) {
        *(char *)(iVar10 + 0x12) = *(char *)(iVar10 + 0x12) / '\x02';
        local_12 = local_12 / 2;
        iVar10 = (int)sVar14;
        sVar14 = sVar14 + 1;
        *(undefined1 *)(iVar10 + 6 + (int)param_2) = 0xf;
        goto LAB_00463d26;
      }
    }
  }
  else {
    sVar12 = xDice(1,100,0);
    if (sVar12 <= local_4) {
      pcVar1 = (char *)(local_c * 0x20 + 0x112 + param_1);
      *pcVar1 = *pcVar1 / '\x02';
      local_e = local_e / 2;
      iVar10 = (int)sVar14;
      sVar14 = sVar14 + 1;
      *(undefined1 *)(iVar10 + 6 + (int)param_2) = 0xc;
      goto LAB_00463d26;
    }
  }
  local_8 = local_10 * 0x20 + param_1;
  uVar11 = (undefined2)(local_8 >> 0x10);
  if (*(char *)(local_8 + 0x20) == '\0') {
    sVar12 = xDice(1,CONCAT22(uVar11,(ushort)((byte)DAT_00534808 >> 3)),0);
    local_16 = 1;
    if (*(char *)(local_8 + 0x11) < sVar12) {
LAB_004639ad:
      local_16 = 0;
    }
  }
  else {
    sVar12 = xDice(1,CONCAT22(uVar11,(ushort)((byte)DAT_00534808 >> 3)),0);
    local_16 = (ushort)(sVar12 <= *(char *)(local_8 + 0x11));
    if (local_16 == 0) {
      sVar12 = xDice(1,CONCAT22(*(char *)(local_8 + 0x20) >> 7,
                                *(undefined2 *)(&DAT_004f5498 + *(char *)(local_8 + 0x20) * 2)),0);
      local_16 = 1;
      if (*(char *)(local_8 + 0x11) < sVar12) goto LAB_004639ad;
    }
  }
  iVar10 = param_1 + local_c * 0x20;
  uVar11 = (undefined2)((uint)(local_c * 0x20) >> 0x10);
  if (*(char *)(iVar10 + 0x120) == '\0') {
    sVar12 = xDice(1,CONCAT22(uVar11,(ushort)((byte)DAT_00534808 >> 3)),0);
    bVar3 = true;
    if (*(char *)(iVar10 + 0x111) < sVar12) {
LAB_00463a50:
      bVar3 = false;
    }
  }
  else {
    sVar12 = xDice(1,CONCAT22(uVar11,(ushort)((byte)DAT_00534808 >> 3)),0);
    bVar3 = sVar12 <= *(char *)(iVar10 + 0x111);
    if (!bVar3) {
      sVar12 = xDice(1,CONCAT22(*(char *)(iVar10 + 0x120) >> 7,
                                *(undefined2 *)(&DAT_004f5498 + *(char *)(iVar10 + 0x120) * 2)),0);
      bVar3 = true;
      if (*(char *)(iVar10 + 0x111) < sVar12) goto LAB_00463a50;
    }
  }
  sVar12 = 0;
  local_a = 0;
  if (*(char *)(local_8 + 0x22) != '\0') {
    sVar12 = *(char *)(local_8 + 0x22) * DAT_00560ab2;
    *(undefined1 *)(local_8 + 0x22) = 0;
  }
  if (*(char *)(iVar10 + 0x122) != '\0') {
    local_a = *(char *)(iVar10 + 0x122) * DAT_00560ab2;
    *(undefined1 *)(iVar10 + 0x122) = 0;
  }
  if (local_a < sVar12) {
    sVar12 = sVar12 - local_a;
    local_a = 0;
  }
  else {
    if (sVar12 < local_a) {
      local_a = local_a - sVar12;
    }
    else {
      local_a = 0;
    }
    sVar12 = 0;
  }
  cVar2 = *(char *)(local_8 + 0x21);
  if (cVar2 != '\0') {
    *(char *)(local_8 + 0x21) = cVar2 + -1;
  }
  local_14 = (ushort)(cVar2 != '\0');
  uVar8 = local_14;
  bVar15 = *(char *)(iVar10 + 0x121) != '\0';
  if (bVar15) {
    *(char *)(iVar10 + 0x121) = *(char *)(iVar10 + 0x121) + -1;
  }
  local_18 = (ushort)bVar15;
  uVar7 = local_18;
  if (local_18 < local_14) {
    local_18 = 0;
    local_14 = local_14 - uVar7;
  }
  else if (local_14 < local_18) {
    local_14 = 0;
    local_18 = local_18 - uVar8;
  }
  else if (local_14 != 0) goto LAB_004635c5;
  if (sVar12 == 0) {
    if (local_a == 0) {
      if (local_14 == 0) {
        if (local_18 != 0) goto code_r0x00463c1e;
        if (local_16 == 0) {
LAB_00463cc4:
          if (bVar3) {
            sVar12 = local_22;
            if ((1 < local_22) && (*(char *)(local_8 + 0x18) != '\0')) {
              sVar12 = 1;
            }
            sVar13 = sVar12;
            if (0 < sVar12) {
              do {
                if (0 < local_12) {
                  iVar10 = (int)sVar14;
                  sVar14 = sVar14 + 1;
                  *(undefined1 *)(iVar10 + 6 + (int)param_2) = 1;
                  local_12 = local_12 + -1;
                }
                sVar13 = sVar13 + -1;
              } while (sVar13 != 0);
            }
            if ((1 < sVar12) && (local_12 < 1)) {
              *(undefined1 *)(sVar14 + 6 + (int)param_2) = 0x11;
LAB_00463d1f:
              sVar14 = sVar14 + 1;
            }
          }
        }
        else if (bVar3) {
          if (local_16 == 0) goto LAB_00463cc4;
        }
        else {
          sVar12 = local_24;
          if ((1 < local_24) && (*(char *)(iVar10 + 0x118) != '\0')) {
            sVar12 = 1;
          }
          sVar13 = sVar12;
          if (0 < sVar12) {
            do {
              if (0 < local_e) {
                iVar10 = (int)sVar14;
                sVar14 = sVar14 + 1;
                *(undefined1 *)(iVar10 + 6 + (int)param_2) = 0;
                local_e = local_e + -1;
              }
              sVar13 = sVar13 + -1;
            } while (sVar13 != 0);
          }
          if ((1 < sVar12) && (local_e < 1)) {
            *(undefined1 *)(sVar14 + 6 + (int)param_2) = 0xe;
            goto LAB_00463d1f;
          }
        }
        bVar5 = true;
        goto LAB_00463d26;
      }
      bVar5 = false;
      if (((local_16 != 0) && (!bVar3)) && (*(char *)(iVar10 + 0x112) < '\x04')) {
        local_e = 0;
        *(undefined1 *)(sVar14 + 6 + (int)param_2) = 8;
        sVar14 = sVar14 + 1;
        goto LAB_00463d26;
      }
    }
    else {
      bVar5 = false;
      sVar12 = xDice(1,100,0);
      if (sVar12 <= local_a) {
        local_12 = 0;
        *(undefined1 *)(sVar14 + 6 + (int)param_2) = 0xb;
        sVar14 = sVar14 + 1;
        goto LAB_00463d26;
      }
    }
  }
  else {
    if (*(char *)(iVar10 + 0x11d) != '\0') {
      sVar12 = sVar12 - *(char *)(iVar10 + 0x129) * DAT_00560ab2;
    }
    bVar5 = false;
    sVar13 = xDice(1,100,0);
    if (sVar13 <= sVar12) {
      local_e = 0;
      *(undefined1 *)(sVar14 + 6 + (int)param_2) = 10;
      sVar14 = sVar14 + 1;
      goto LAB_00463d26;
    }
  }
  goto LAB_004635c5;
code_r0x00463c1e:
  bVar5 = false;
  if (((local_16 != 0) || (!bVar3)) || ('\x03' < *(char *)(local_8 + 0x12))) goto LAB_004635c5;
  local_12 = 0;
  *(undefined1 *)(sVar14 + 6 + (int)param_2) = 9;
  sVar14 = sVar14 + 1;
LAB_00463d26:
  if (local_12 < 1) {
    if (bVar5) {
      iVar10 = (int)sVar14;
      sVar14 = sVar14 + 1;
      *(undefined1 *)(iVar10 + 6 + (int)param_2) = 4;
    }
    local_20 = local_20 + -1;
    local_1c = 0;
    *(undefined1 *)(local_10 * 0x20 + 0x14 + param_1) = 0;
    local_10 = local_10 + 1;
  }
  if (local_e < 1) {
    if (bVar5) {
      iVar10 = (int)sVar14;
      sVar14 = sVar14 + 1;
      *(undefined1 *)(iVar10 + 6 + (int)param_2) = 5;
    }
    local_1e = local_1e + -1;
    local_1a = 0;
    *(undefined1 *)(local_c * 0x20 + 0x114 + param_1) = 0;
    local_c = local_c + 1;
  }
  goto LAB_004635c0;
}

/* 00463e40 | applyFightResults | decompiled */
void applyFightResults(char *param_1,short *param_2)

{
  bool bVar1;
  bool bVar2;
  byte bVar3;
  char cVar4;
  ushort uVar5;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 extraout_var;
  undefined2 uVar9;
  undefined2 extraout_var_00;
  int iVar6;
  undefined2 extraout_var_01;
  undefined2 extraout_var_02;
  undefined2 extraout_var_03;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int extraout_ECX;
  int extraout_ECX_00;
  int extraout_ECX_01;
  int iVar13;
  undefined2 extraout_var_04;
  undefined2 extraout_var_05;
  undefined2 extraout_var_06;
  undefined2 extraout_var_07;
  undefined2 extraout_var_08;
  undefined2 extraout_var_09;
  undefined2 extraout_var_10;
  undefined2 extraout_var_11;
  short sVar14;
  short sVar15;
  undefined2 extraout_var_12;
  undefined2 extraout_var_13;
  undefined2 extraout_var_14;
  char *pcVar16;
  undefined2 extraout_var_15;
  undefined2 uVar17;
  undefined2 extraout_var_16;
  undefined2 extraout_var_17;
  undefined2 extraout_var_18;
  byte *pbVar18;
  short sVar19;
  short *psVar20;
  char *pcVar21;
  ushort *puVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined4 local_6e;
  undefined4 uStack_68;
  ushort local_28 [20];
  
  bVar1 = false;
  bVar2 = false;
  updateFrpt(param_1,param_2);
  cVar4 = param_1[1];
  if (*param_2 == 1) {
    cVar4 = *param_1;
  }
  sVar19 = (short)cVar4;
  uVar7 = (undefined2)((uint)param_2 >> 0x10);
  if (*(short *)(param_1 + 2) < 0) {
    uVar24 = CONCAT22(uVar7,*(undefined2 *)(param_1 + 6));
    uVar23 = CONCAT22(extraout_var_03,*(undefined2 *)(param_1 + 4));
  }
  else {
    iVar10 = (int)*(short *)(param_1 + 2);
    msgNotifyCombat(CONCAT22((short)((uint)(iVar10 * 0xde) >> 0x10),(&DAT_005302a4)[iVar10 * 0x6f]),
                    CONCAT22((short)((uint)(iVar10 * 0x25) >> 0x10),(&DAT_005302a6)[iVar10 * 0x6f]),
                    sVar19);
    iVar10 = (int)*(short *)(param_1 + 2);
    msgNotifyCombat(CONCAT22((short)((uint)(iVar10 * 0xde) >> 0x10),
                             (&DAT_005302a4)[iVar10 * 0x6f] + 1),
                    CONCAT22(*(short *)(param_1 + 2) >> 0xf,(&DAT_005302a6)[iVar10 * 0x6f]),sVar19);
    iVar10 = (int)*(short *)(param_1 + 2);
    msgNotifyCombat(CONCAT22((short)((uint)(iVar10 * 0xde) >> 0x10),(&DAT_005302a4)[iVar10 * 0x6f]),
                    CONCAT22((short)((uint)(iVar10 * 0x25) >> 0x10),
                             (&DAT_005302a6)[iVar10 * 0x6f] + 1),sVar19);
    iVar10 = (int)*(short *)(param_1 + 2);
    uVar8 = (undefined2)((uint)(iVar10 * 0x25) >> 0x10);
    uVar24 = CONCAT22(uVar8,(&DAT_005302a6)[iVar10 * 0x6f] + 1);
    uVar23 = CONCAT22(uVar8,(&DAT_005302a4)[iVar10 * 0x6f] + 1);
  }
  msgNotifyCombat(uVar23,uVar24,sVar19);
  local_6e = 0xffff;
  sVar14 = 0;
  sVar19 = *(short *)(&DAT_005658c2 + *param_1 * 0x4f0);
  cVar4 = param_1[0xd];
  if ('\0' < cVar4) {
    do {
      if ((((byte)(&DAT_005482d6)[*(short *)(param_1 + sVar14 * 0x20 + 0x10e) * 0xe] & 0x1f) == 0x10
          ) && (param_1[sVar14 * 0x20 + 0x114] != '\0')) {
        iVar10 = (int)local_6e._2_2_;
        local_6e = CONCAT22(local_6e._2_2_ + 1,(undefined2)local_6e);
        *(short *)((int)&uStack_68 + iVar10 * 2) = *(short *)(param_1 + sVar14 * 0x20 + 0x10e);
      }
      sVar14 = sVar14 + 1;
    } while (sVar14 < cVar4);
  }
  if (sVar19 == 0) {
    uVar11 = 0xffffffff;
    pcVar16 = (char *)&DAT_004f20bc;
    do {
      pcVar21 = pcVar16;
      if (uVar11 == 0) break;
      uVar11 = uVar11 - 1;
      pcVar21 = pcVar16 + 1;
      cVar4 = *pcVar16;
      pcVar16 = pcVar21;
    } while (cVar4 != '\0');
    uVar11 = ~uVar11;
    pcVar16 = pcVar21 + -uVar11;
    puVar22 = local_28;
    for (uVar12 = uVar11 >> 2; uVar12 != 0; uVar12 = uVar12 - 1) {
      *(undefined4 *)puVar22 = *(undefined4 *)pcVar16;
      pcVar16 = pcVar16 + 4;
      puVar22 = puVar22 + 2;
    }
    for (uVar11 = uVar11 & 3; uVar11 != 0; uVar11 = uVar11 - 1) {
      *(char *)puVar22 = *pcVar16;
      pcVar16 = pcVar16 + 1;
      puVar22 = (ushort *)((int)puVar22 + 1);
    }
  }
  else {
    uVar11 = 0xffffffff;
    pcVar16 = &DAT_0054f02c + (uint)(((&DAT_005482da)[sVar19 * 0xe] & 0x3f00) >> 8) * 0xb8;
    do {
      pcVar21 = pcVar16;
      if (uVar11 == 0) break;
      uVar11 = uVar11 - 1;
      pcVar21 = pcVar16 + 1;
      cVar4 = *pcVar16;
      pcVar16 = pcVar21;
    } while (cVar4 != '\0');
    uVar11 = ~uVar11;
    pcVar16 = pcVar21 + -uVar11;
    puVar22 = local_28;
    for (uVar12 = uVar11 >> 2; uVar12 != 0; uVar12 = uVar12 - 1) {
      *(undefined4 *)puVar22 = *(undefined4 *)pcVar16;
      pcVar16 = pcVar16 + 4;
      puVar22 = puVar22 + 2;
    }
    for (uVar11 = uVar11 & 3; uVar11 != 0; uVar11 = uVar11 - 1) {
      *(char *)puVar22 = *pcVar16;
      pcVar16 = pcVar16 + 1;
      puVar22 = (ushort *)((int)puVar22 + 1);
    }
    local_6e = CONCAT22(local_6e._2_2_,
                        *(undefined2 *)
                         (&DAT_0054f0e0 +
                         (uint)(((&DAT_005482da)[sVar19 * 0xe] & 0x3f00) >> 8) * 0xb8));
  }
  iVar10 = 0;
  uVar8 = 0;
  if ((param_1[1] < '\b') && (sVar14 = 0, '\0' < param_1[0xd])) {
    do {
      uVar8 = (undefined2)((uint)iVar10 >> 0x10);
      if (bVar1) break;
      puVar22 = (ushort *)(int)param_1[1];
      sVar15 = 0;
      if (0 < (short)(&DAT_005658d8)[(int)puVar22 * 0x278]) {
        do {
          if (bVar1) break;
          iVar10 = (int)sVar15 + (int)puVar22 * 0x278;
          if (*(short *)(&DAT_005658c4 + iVar10 * 2) == *(short *)(param_1 + sVar14 * 0x20 + 0x10e))
          {
            bVar1 = true;
          }
          sVar15 = sVar15 + 1;
        } while (sVar15 < (short)(&DAT_005658d8)[(int)puVar22 * 0x278]);
      }
      uVar8 = (undefined2)((uint)iVar10 >> 0x10);
      sVar14 = sVar14 + 1;
    } while (sVar14 < param_1[0xd]);
  }
  sVar14 = 0;
  if ('\0' < param_1[0xc]) {
    do {
      puVar22 = (ushort *)(param_1 + sVar14 * 0x20);
      if ((char)puVar22[10] == '\0') {
        cVar4 = (char)puVar22[8];
        uVar8 = (undefined2)((uint)(sVar14 * 0x20) >> 0x10);
        if (cVar4 == '\x10') {
          addKills(1,(short)param_1[1],CONCAT22(uVar8,(short)*param_1),1);
          sVar15 = (short)*param_1;
          uVar24 = 1;
        }
        else if ((cVar4 < '\b') || ('\v' < cVar4)) {
          addKills(0,(short)param_1[1],CONCAT22(uVar8,(short)*param_1),1);
          sVar15 = (short)*param_1;
          uVar24 = 0;
        }
        else {
          addKills(2,(short)param_1[1],CONCAT22(uVar8,(short)*param_1),1);
          sVar15 = (short)*param_1;
          uVar24 = 2;
        }
        addKills(uVar24,sVar15,sVar15,1);
        if (*(char *)((int)puVar22 + 0x13) != '\0') {
          addKills(3,(short)param_1[1],(short)*param_1,1);
          addKills(3,(short)*param_1,(short)*param_1,1);
        }
        sVar15 = 0;
        if (0 < local_6e._2_2_) {
          do {
            cVar4 = checkQuests(2,*(undefined4 *)((int)&uStack_68 + sVar15 * 2),0,0,puVar22[7],0);
            if (cVar4 != '\0') {
              bVar2 = true;
            }
            sVar15 = sVar15 + 1;
          } while (sVar15 < local_6e._2_2_);
        }
        msgDelArmy(puVar22[7],0);
        iVar10 = extraout_ECX;
        if ((sVar19 != 0) &&
           (cVar4 = checkQuests(0,0,0,0,0,0), iVar10 = extraout_ECX_00, cVar4 != '\0')) {
          bVar2 = true;
        }
      }
      else {
        iVar10 = (int)(short)puVar22[7];
        *(ushort *)(&DAT_005482dc + iVar10 * 0x1c) =
             *(ushort *)(&DAT_005482dc + iVar10 * 0x1c) & 0xbfff;
      }
      uVar8 = (undefined2)((uint)iVar10 >> 0x10);
      sVar14 = sVar14 + 1;
    } while (sVar14 < param_1[0xc]);
  }
  sVar14 = 0;
  if ('\0' < param_1[0xd]) {
    do {
      puVar22 = (ushort *)(param_1 + sVar14 * 0x20);
      if ((char)puVar22[0x8a] == '\0') {
        cVar4 = (char)puVar22[0x88];
        uVar8 = (undefined2)((uint)(sVar14 * 0x20) >> 0x10);
        if (cVar4 == '\x10') {
          addKills(1,(short)*param_1,CONCAT22(uVar8,(short)param_1[1]),1);
          sVar15 = (short)param_1[1];
          uVar24 = 1;
        }
        else if ((cVar4 < '\b') || ('\v' < cVar4)) {
          addKills(0,(short)*param_1,CONCAT22(uVar8,(short)param_1[1]),1);
          sVar15 = (short)param_1[1];
          uVar24 = 0;
        }
        else {
          addKills(2,(short)*param_1,CONCAT22(uVar8,(short)param_1[1]),1);
          sVar15 = (short)param_1[1];
          uVar24 = 2;
        }
        addKills(uVar24,sVar15,sVar15,1);
        if (*(char *)((int)puVar22 + 0x113) != '\0') {
          addKills(3,(short)*param_1,(short)param_1[1],1);
          addKills(3,(short)param_1[1],(short)param_1[1],1);
        }
        if ((sVar19 != 0) &&
           (cVar4 = checkQuests(2,CONCAT22((short)uStack_68,sVar19),0,0,puVar22[0x87],0),
           cVar4 != '\0')) {
          bVar2 = true;
        }
        msgDelArmy(puVar22[0x87],0);
        iVar10 = extraout_ECX_01;
      }
      else {
        iVar10 = (int)(short)puVar22[0x87];
        *(ushort *)(&DAT_005482dc + iVar10 * 0x1c) =
             *(ushort *)(&DAT_005482dc + iVar10 * 0x1c) & 0xbfff;
      }
      uVar8 = (undefined2)((uint)iVar10 >> 0x10);
      sVar14 = sVar14 + 1;
    } while (sVar14 < param_1[0xd]);
  }
  if (*param_2 != 1) {
    addKills(4,CONCAT22(uVar8,(short)param_1[1]),CONCAT22(uVar7,(short)*param_1),1);
    addKills(4,(short)param_1[1],(short)param_1[1],1);
    addKills(5,(short)*param_1,(short)param_1[1],1);
    sVar19 = 0;
    addKills(5,(short)*param_1,(short)*param_1,1);
    if ('\0' < param_1[0xd]) {
      do {
        if ((param_1 + sVar19 * 0x20)[0x114] != '\0') {
          sVar14 = *(short *)(param_1 + sVar19 * 0x20 + 0x10e);
          uVar11 = CONCAT31((int3)(CONCAT22((short)((uint)(sVar14 * 7) >> 0x10),
                                            (&DAT_005482d6)[sVar14 * 0xe]) >> 8),
                            (char)(&DAT_005482d6)[sVar14 * 0xe]) & 0xffffff1f;
          if ((char)uVar11 == '\x10') {
            msgAddHeroXP(sVar14,CONCAT22((short)(uVar11 >> 0x10),DAT_00560a7c));
          }
        }
        sVar19 = sVar19 + 1;
      } while (sVar19 < param_1[0xd]);
    }
    if (('\a' < param_1[1]) && (-1 < *(short *)(param_1 + 2))) {
      activateNeutralCity(*(short *)(param_1 + 2));
    }
    msgDeselect((short)*param_1);
    goto LAB_00464dad;
  }
  addKills(4,CONCAT22(uVar8,(short)*param_1),CONCAT22(uVar7,(short)param_1[1]),1);
  addKills(4,(short)*param_1,(short)*param_1,1);
  addKills(5,(short)param_1[1],(short)*param_1,1);
  addKills(5,(short)param_1[1],(short)param_1[1],1);
  sVar19 = 0;
  uVar8 = extraout_var_12;
  if ('\0' < param_1[0xc]) {
    uVar8 = 0xffff;
    do {
      if (param_1[sVar19 * 0x20 + 0x14] != '\0') {
        *(undefined2 *)(&DAT_005482ca + *(short *)(param_1 + sVar19 * 0x20 + 0xe) * 0x1c) =
             *(undefined2 *)(param_1 + 4);
        *(undefined2 *)(&DAT_005482cc + *(short *)(param_1 + sVar19 * 0x20 + 0xe) * 0x1c) =
             *(undefined2 *)(param_1 + 6);
        puVar22 = (ushort *)(*(short *)(param_1 + sVar19 * 0x20 + 0xe) * 7);
        *(undefined2 *)(&DAT_005482ce + *(short *)(param_1 + sVar19 * 0x20 + 0xe) * 7) = 0xffff;
        *(undefined2 *)((int)&DAT_005482ce + *(short *)(param_1 + sVar19 * 0x20 + 0xe) * 0x1c + 2) =
             0xffff;
      }
      sVar19 = sVar19 + 1;
    } while (sVar19 < param_1[0xc]);
  }
  sVar19 = (short)param_1[0xc];
  do {
    sVar14 = sVar19 + -1;
    if (sVar19 == 0) goto LAB_004644f3;
    sVar19 = sVar14;
  } while ((param_1[sVar14 * 0x20 + 0x14] == '\0') ||
          (((byte)(&DAT_005482d6)[*(short *)(param_1 + sVar14 * 0x20 + 0xe) * 0xe] & 0x1f) != 0x10))
  ;
  uVar8 = DAT_00560a7a;
  if (-1 < param_2[1]) {
    uVar8 = DAT_00560a78;
  }
  msgAddHeroXP(CONCAT22((short)((uint)(sVar14 * 0x20) >> 0x10),
                        *(undefined2 *)(param_1 + sVar14 * 0x20 + 0xe)),CONCAT22(uVar7,uVar8));
  uVar8 = extraout_var_13;
LAB_004644f3:
  bVar3 = DAT_004fc27e;
  uStack_68._0_2_ = param_2[1];
  iVar10 = CONCAT22(uVar7,(short)uStack_68);
  if ((short)uStack_68 < 0) {
    uStack_68 = (ushort *)
                (&DAT_004fc2d0 +
                *(short *)(param_1 + 4) * 10 +
                (*(short *)(param_1 + 6) * 10 << (DAT_004fc27e & 0x1f)));
    if ((((&DAT_0052e384)[(*uStack_68 & 0x1f) * 0x2c] != 1) ||
        (((byte)(uStack_68[1] >> 8) & 7) == 1)) && (sVar19 = 0, '\0' < param_1[0xc])) {
      do {
        puVar22 = (ushort *)(param_1 + sVar19 * 0x20);
        if ((char)puVar22[10] != '\0') {
          uVar5 = *(ushort *)(&DAT_005482dc + (short)puVar22[7] * 0x1c);
          if ((uVar5 & 8) != 0) {
            *(ushort *)(&DAT_005482dc + (short)puVar22[7] * 0x1c) = uVar5 & 0xfff7;
            puVar22 = &DAT_005482d8 + (short)puVar22[7] * 0xe;
            iVar10 = (int)(short)(((int)*(short *)(&DAT_005658d4 + *param_1 * 0x4f0) *
                                  (int)(short)((*puVar22 & 0x7f00) >> 8)) /
                                 (int)(uint)(byte)(&DAT_005357e7)[*param_1 * 0xfc0]) -
                     (int)DAT_004f3bf0;
            if (iVar10 < 1) {
              iVar10 = 0;
            }
            *puVar22 = ((short)iVar10 << 8 ^ *puVar22) & 0x7f00 ^ *puVar22;
          }
        }
        sVar19 = sVar19 + 1;
      } while (sVar19 < param_1[0xc]);
    }
    pbVar18 = (byte *)(*(short *)(param_1 + 8) * 5);
    uVar5 = *(ushort *)
             (&DAT_004fc2d0 +
             *(short *)(param_1 + 8) * 10 + (*(short *)(param_1 + 10) * 10 << (bVar3 & 0x1f)));
    if ((uVar5 & 0x4000) == 0) {
      sVar19 = 0;
      if (((byte)(*(ushort *)
                   ((int)(&DAT_004fc2d0 +
                         *(short *)(param_1 + 8) * 10 +
                         (*(short *)(param_1 + 10) * 10 << (bVar3 & 0x1f))) + 2) >> 8) & 7) != 1) {
        sVar19 = (&DAT_0052e384)[(uVar5 & 0x1f) * 0x2c];
      }
    }
    else {
      sVar19 = 0;
    }
    if ((*uStack_68 & 0x4000) == 0) {
      if (((byte)(uStack_68[1] >> 8) & 7) == 1) {
        sVar14 = 0;
      }
      else {
        sVar14 = (&DAT_0052e384)[(*uStack_68 & 0x1f) * 0x2c];
      }
    }
    else {
      sVar14 = 0;
    }
    if (((sVar14 == 1) && (sVar19 != 1)) &&
       ((*(short *)(&DAT_005658dc + *param_1 * 0x4f0) != 2 && (sVar19 = 0, '\0' < param_1[0xc])))) {
      do {
        puVar22 = (ushort *)(param_1 + sVar19 * 0x20);
        if ((char)puVar22[10] != '\0') {
          if (((&DAT_005482dc)[(short)puVar22[7] * 0x1c] & 8) == 0) {
            if ((char)puVar22[8] == '\x10') {
              sVar14 = findHeroFly(puVar22[7]);
              if (sVar14 == 0) {
LAB_00464ade:
                (&DAT_005482dc)[(short)puVar22[7] * 0x1c] =
                     (&DAT_005482dc)[(short)puVar22[7] * 0x1c] | 8;
                puVar22 = &DAT_005482d8 + (short)puVar22[7] * 0xe;
                uVar5 = *puVar22;
                pbVar18 = (byte *)(int)*(short *)(&DAT_005658d4 + *param_1 * 0x4f0);
                iVar10 = (int)(short)((int)((uint)(byte)(&DAT_005357e7)[*param_1 * 0xfc0] *
                                           (int)(short)((uVar5 & 0x7f00) >> 8)) / (int)pbVar18) -
                         (int)DAT_004f3bf0;
                if (iVar10 < 1) {
                  iVar10 = 0;
                }
                *puVar22 = ((short)iVar10 << 8 ^ uVar5) & 0x7f00 ^ uVar5;
              }
            }
            else if ((&DAT_00534968)[(*param_1 * 0x10 + (int)(char)puVar22[8]) * 0xfc] != '\x04')
            goto LAB_00464ade;
          }
        }
        sVar19 = sVar19 + 1;
      } while (sVar19 < param_1[0xc]);
    }
  }
  else {
    if (((byte)DAT_00534808 & 1) != 0) {
      uVar8 = (undefined2)((uint)((short)uStack_68 * 9) >> 0x10);
      iVar10 = (short)uStack_68 * 0xde;
      iVar13 = (byte)(&DAT_00530348)[iVar10] - 1;
      if (iVar13 < 2) {
        iVar13 = 1;
      }
      (&DAT_00530348)[iVar10] = (char)iVar13;
    }
    uVar9 = (undefined2)((uint)iVar10 >> 0x10);
    if (param_1[1] < '\b') {
      msgAdjustGold((short)param_1[1],CONCAT22(uVar7,-param_2[2]));
      msgAdjustGold(CONCAT22(param_2[2] >> 0xf,(short)*param_1),(int)param_2[2] / 2);
      uVar8 = extraout_var_14;
      uVar9 = extraout_var;
    }
    sVar19 = 0;
    if ('\0' < param_1[0xc]) {
      do {
        iVar10 = sVar19 * 0x20;
        pcVar16 = param_1 + iVar10;
        if (pcVar16[0x14] != '\0') {
          uVar5 = *(ushort *)(&DAT_005482dc + *(short *)(pcVar16 + 0xe) * 0x1c);
          iVar10 = CONCAT22((short)((uint)(*(short *)(pcVar16 + 0xe) * 7) >> 0x10),uVar5);
          if ((uVar5 & 8) != 0) {
            *(ushort *)(&DAT_005482dc + *(short *)(pcVar16 + 0xe) * 0x1c) = uVar5 & 0xfff7;
            psVar20 = (short *)(pcVar16 + 0xe);
            uVar5 = (&DAT_005482d8)[*psVar20 * 0xe];
            pcVar16 = (char *)(int)DAT_004f3bf0;
            iVar10 = (int)(short)(((int)*(short *)(&DAT_005658d4 + *param_1 * 0x4f0) *
                                  (int)(short)((uVar5 & 0x7f00) >> 8)) /
                                 (int)(uint)(byte)(&DAT_005357e7)[*param_1 * 0xfc0]) - (int)pcVar16;
            if (iVar10 < 1) {
              iVar10 = 0;
            }
            uVar11 = CONCAT22((short)((uint)iVar10 >> 0x10),(short)iVar10 << 8 ^ uVar5) & 0xffff7f00
            ;
            uVar5 = (ushort)uVar11 ^ uVar5;
            iVar10 = CONCAT22((short)(uVar11 >> 0x10),uVar5);
            (&DAT_005482d8)[*psVar20 * 0xe] = uVar5;
          }
        }
        uVar8 = (undefined2)((uint)pcVar16 >> 0x10);
        sVar19 = sVar19 + 1;
        uVar9 = (undefined2)((uint)iVar10 >> 0x10);
      } while (sVar19 < param_1[0xc]);
    }
    setNewCityOwner(CONCAT22(uVar8,param_2[1]),CONCAT22(uVar9,(short)*param_1));
    if ((&DAT_0052f08a)[*param_1 * 0xfc] == -1) {
      (&DAT_0053037d)[(short)uStack_68 * 0xde] = 1;
    }
    iVar13 = (int)(short)uStack_68;
    sVar19 = 0;
    (&DAT_0053037f)[iVar13 * 0xde] = 0;
    iVar10 = iVar13 * 0xde;
    (&DAT_00530380)[iVar10] = 0;
    msgNotifyCityWon(CONCAT22(uStack_68._2_2_,(short)uStack_68));
    msgCityProduction(CONCAT22(uStack_68._2_2_,(short)uStack_68),0xffffffff);
    msgCityVector(CONCAT22(uStack_68._2_2_,(short)uStack_68),0xffffffff);
    uVar9 = extraout_var_00;
    uVar8 = extraout_var_04;
    uVar17 = extraout_var_15;
    if (0 < DAT_005302a2) {
      do {
        iVar6 = (int)sVar19;
        uVar9 = (undefined2)((uint)(iVar6 * 0x25) >> 0x10);
        uVar8 = (undefined2)((uint)(iVar6 * 0x6f) >> 0x10);
        uVar17 = (undefined2)((uint)(iVar6 * 9) >> 0x10);
        if ((char)(&DAT_0053037e)[iVar6 * 0xde] == (short)uStack_68) {
          msgCityVector(sVar19,0xffffffff);
          uVar17 = extraout_var_16;
          uVar9 = extraout_var_01;
          uVar8 = extraout_var_05;
        }
        sVar19 = sVar19 + 1;
      } while (sVar19 < DAT_005302a2);
    }
    if (*param_1 == DAT_00558f98) {
      pbVar18 = &DAT_00530348 + iVar10;
      clearFog(CONCAT22(uVar17,(&DAT_005302a4)[iVar13 * 0x6f]),
               CONCAT22(uVar8,(&DAT_005302a6)[iVar13 * 0x6f]),CONCAT22(uVar9,*pbVar18 + 2));
      clearFog((&DAT_005302a4)[iVar13 * 0x6f] + 1,
               CONCAT22(extraout_var_06,(&DAT_005302a6)[iVar13 * 0x6f]),*pbVar18 + 2);
      clearFog(CONCAT22(extraout_var_07,(&DAT_005302a4)[iVar13 * 0x6f]),
               (&DAT_005302a6)[iVar13 * 0x6f] + 1,*pbVar18 + 2);
      clearFog((&DAT_005302a4)[iVar13 * 0x6f] + 1,(&DAT_005302a6)[iVar13 * 0x6f] + 1,*pbVar18 + 2);
      uVar9 = extraout_var_02;
      uVar8 = extraout_var_08;
      uVar17 = extraout_var_17;
    }
    pbVar18 = &DAT_00530348 + iVar10;
    puVar22 = &DAT_005302a6 + iVar13 * 0x6f;
    psVar20 = &DAT_005302a4 + iVar13 * 0x6f;
    updateSeen(CONCAT22(uVar17,*psVar20),CONCAT22(uVar8,*puVar22),CONCAT22(uVar9,*pbVar18 + 2),
               CONCAT22(uVar9,(short)*param_1),1);
    updateSeen(*psVar20 + 1,CONCAT22(extraout_var_09,*puVar22),*pbVar18 + 2,
               CONCAT22(extraout_var_09,(short)*param_1),1);
    updateSeen(CONCAT22(extraout_var_10,*psVar20),*puVar22 + 1,*pbVar18 + 2,
               CONCAT22(extraout_var_10,(short)*param_1),1);
    updateSeen(*psVar20 + 1,*puVar22 + 1,*pbVar18 + 2,(short)*param_1,1);
    recalcMap();
    setRedoInitMovement();
    uStack_68 = (ushort *)CONCAT22(uStack_68._2_2_,(short)uStack_68);
    if ((DAT_005592ca == 4) &&
       (uStack_68 = (ushort *)CONCAT22(uStack_68._2_2_,(short)uStack_68),
       DAT_0055a35a == (short)uStack_68)) {
      DAT_0055a356 = 1;
      DAT_0055a358 = (short)*param_1;
      uStack_68 = (ushort *)CONCAT22(uStack_68._2_2_,(short)uStack_68);
    }
  }
  msgSelectForce((short)*param_1,
                 CONCAT22((short)((uint)(param_1[0xc] * 0x20) >> 0x10),
                          *(undefined2 *)(param_1 + param_1[0xc] * 0x20 + -0x12)),0,0,1,1);
  uVar11 = CONCAT22(extraout_var_11,param_2[1]);
  if ((param_2[1] < 0) || (param_1[0xd] < '\x03')) {
    if ('\x03' < param_1[0xd]) {
      sVar19 = *(short *)(param_1 + 6);
      uVar24 = CONCAT22((short)((uint)puVar22 >> 0x10),*(short *)(param_1 + 4));
      uVar11 = CONCAT22(extraout_var_11,
                        *(undefined2 *)
                         (&DAT_004fc2d2 +
                         *(short *)(param_1 + 4) * 10 + (sVar19 * 10 << (DAT_004fc27e & 0x1f)))) &
               0xffff00ff;
      cVar4 = *param_1;
      uVar23 = 1;
      goto LAB_00464c14;
    }
  }
  else {
    sVar19 = *(short *)(param_1 + 6);
    uVar24 = CONCAT22((short)((uint)pbVar18 >> 0x10),*(undefined2 *)(param_1 + 4));
    cVar4 = *param_1;
    uVar23 = 2;
LAB_00464c14:
    addEventRecord(uVar23,(short)cVar4,uVar11,local_28,uVar24,sVar19,local_6e);
  }
  psVar20 = (short *)(param_1 + 6);
  uVar5 = param_2[1];
  if ((short)uVar5 < 0) {
    sVar19 = *psVar20;
    sVar14 = *(short *)(param_1 + 4);
    cVar4 = *param_1;
    uVar5 = *(ushort *)(&DAT_004fc2d2 + sVar14 * 10 + (sVar19 * 10 << (DAT_004fc27e & 0x1f))) & 0xff
    ;
    uVar24 = 1;
  }
  else {
    sVar19 = *psVar20;
    sVar14 = *(short *)(param_1 + 4);
    cVar4 = *param_1;
    uVar24 = 2;
  }
  cMessageArea_AddMessage(uVar24,(short)cVar4,uVar5,local_28,sVar14,CONCAT22(uVar7,sVar19));
  checkMedals(param_1,param_2);
  iVar10 = *param_1 * 0x4f0;
  if (*(short *)(&DAT_005658c2 + iVar10) != 0) {
    checkQuests(5,CONCAT22((short)((uint)iVar10 >> 0x10),*(short *)(&DAT_005658c2 + iVar10)),
                CONCAT22(extraout_var_18,*(undefined2 *)(param_1 + 4)),
                CONCAT22(*param_1 >> 7,*psVar20),0,1);
  }
LAB_00464dad:
  if (bVar1) {
    msgCommandDeselect((short)param_1[1]);
    checkStackDialog();
  }
  recalcMap();
  if ((bVar2) && ((&DAT_0052f08a)[*param_1 * 0xfc] != -1)) {
    checkQuestMessage();
  }
  return;
}

/* 00464e00 | fightDataReset | decompiled */
void fightDataReset(int param_1)

{
  int iVar1;
  short sVar2;
  
  sVar2 = 0;
  if ('\0' < *(char *)(param_1 + 0xc)) {
    do {
      iVar1 = (int)sVar2;
      sVar2 = sVar2 + 1;
      *(undefined1 *)(iVar1 * 0x20 + 0x14 + param_1) = 1;
    } while (sVar2 < *(char *)(param_1 + 0xc));
  }
  sVar2 = 0;
  if ('\0' < *(char *)(param_1 + 0xd)) {
    do {
      iVar1 = (int)sVar2;
      sVar2 = sVar2 + 1;
      *(undefined1 *)(iVar1 * 0x20 + 0x114 + param_1) = 1;
    } while (sVar2 < *(char *)(param_1 + 0xd));
  }
  return;
}

/* 00464e50 | sortFightGroup | decompiled */
void sortFightGroup(short param_1,short *param_2,short param_3,short param_4)

{
  short *psVar1;
  short sVar2;
  short sVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  uint3 uVar7;
  char cVar8;
  int iVar9;
  int iVar10;
  ushort uVar11;
  short sVar12;
  short sVar13;
  int iVar14;
  short local_14;
  undefined1 local_12 [2];
  short sStack_10;
  
  if (1 < param_1) {
    local_12 = (undefined1  [2])(((&DAT_005482d6)[*param_2 * 0xe] & 0x1e0) >> 5);
    iVar9 = GetDispPri((uint3)(ushort)local_12);
    local_14 = 1;
    sVar12 = local_14;
    uVar7 = (uint3)(ushort)local_12;
    if (1 < param_1) {
      do {
        for (; _local_12 = uVar7, 0 < sVar12; sVar12 = sVar12 + -1) {
          iVar14 = (int)param_2[sVar12 + -1];
          psVar1 = param_2 + sVar12;
          sVar13 = *psVar1;
          sVar2 = *(short *)(iVar9 + ((ushort)(&DAT_005482d6)[iVar14 * 0xe] & 0x1f) * 2);
          iVar10 = (int)sVar13;
          uVar11 = (&DAT_005482d6)[iVar10 * 0xe] & 0x1f;
          sVar3 = *(short *)(iVar9 + (uint)uVar11 * 2);
          if (sVar2 <= sVar3) {
            if (sVar2 == sVar3) {
              sStack_10._0_1_ = (byte)*(undefined2 *)(&DAT_005482dc + iVar14 * 0x1c);
              _local_12 = CONCAT12((byte)sStack_10,local_12) & 0x7ffff;
              if (((byte)*(undefined2 *)(&DAT_005482dc + iVar10 * 0x1c) & 7) < (byte)sStack_10)
              goto LAB_0046500a;
            }
            if (((((sVar2 != sVar3) || (uVar11 != 0x10)) ||
                 ((&DAT_0055723c)[(short)local_12 * 0x10] == '\0')) ||
                (*(short *)(&DAT_0055723e + (short)local_12 * 0x10) != psVar1[-1])) &&
               ((((sVar2 != sVar3 || (uVar11 != 0x10)) ||
                 (((&DAT_0055723c)[(short)local_12 * 0x10] != '\0' &&
                  (*(short *)(&DAT_0055723e + (short)local_12 * 0x10) == sVar13)))) ||
                (*(short *)(&DAT_0054f03c +
                           (uint)(((&DAT_005482da)[iVar14 * 0xe] & 0x3f00) >> 8) * 0xb8) <=
                 *(short *)(&DAT_0054f03c +
                           (uint)(((&DAT_005482da)[iVar10 * 0xe] & 0x3f00) >> 8) * 0xb8))))) break;
          }
LAB_0046500a:
          *psVar1 = psVar1[-1];
          psVar1[-1] = sVar13;
          uVar7 = _local_12;
        }
        sVar12 = local_14 + 1;
        uVar7 = _local_12;
        local_14 = sVar12;
      } while (sVar12 < param_1);
    }
    bVar4 = false;
    bVar6 = false;
    cVar8 = '\0';
    sVar12 = param_1;
    do {
      sVar13 = sVar12 + -1;
      if (sVar12 == 0) {
        sStack_10 = 0;
        sVar13 = sStack_10;
        goto LAB_00465093;
      }
      sVar12 = sVar13;
    } while (((byte)(&DAT_005482d6)[param_2[sVar13] * 0xe] & 0x1f) != 0x10);
    bVar4 = true;
    cVar8 = findHeroFly(CONCAT22(sVar13 >> 0xf,param_2[sVar13]));
LAB_00465093:
    do {
      sStack_10 = param_1 + -1;
      if (param_1 == 0) {
        sStack_10 = 0;
        goto LAB_004650ed;
      }
      param_1 = sStack_10;
    } while ((0xf < ((&DAT_005482d6)[param_2[sStack_10] * 0xe] & 0x1f)) ||
            ((&DAT_00534968)
             [((short)local_12 * 0x10 + (uint)((&DAT_005482d6)[param_2[sStack_10] * 0xe] & 0x1f)) *
              0xfc] != '\x04'));
    bVar6 = true;
LAB_004650ed:
    if ((param_3 == -1) || (param_4 == -1)) {
      param_3 = *(short *)(&DAT_005482ca + *param_2 * 0x1c);
      param_4 = *(short *)(&DAT_005482cc + *param_2 * 0x1c);
    }
    if (((*(byte *)((int)(&DAT_004fc2d0 + param_3 * 10 + (param_4 * 10 << (DAT_004fc27e & 0x1f))) +
                   3) & 7) == 0) &&
       (((&DAT_0052e384)
         [(*(ushort *)(&DAT_004fc2d0 + param_3 * 10 + (param_4 * 10 << (DAT_004fc27e & 0x1f))) &
          0x1f) * 0x2c] == 1 ||
        ((&DAT_0052e384)
         [(*(ushort *)(&DAT_004fc2d0 + param_3 * 10 + (param_4 * 10 << (DAT_004fc27e & 0x1f))) &
          0x1f) * 0x2c] == 4)))) {
      bVar5 = true;
    }
    else {
      bVar5 = false;
    }
    if ((((bVar4) && (cVar8 == '\0')) && (bVar5)) && (bVar6)) {
      sVar12 = param_2[sStack_10];
      while (sStack_10 = sStack_10 + 1, sStack_10 <= sVar13) {
        (param_2 + sStack_10)[-1] = param_2[sStack_10];
      }
      param_2[sVar13] = sVar12;
    }
  }
  return;
}

/* 004651d0 | findFightStats | decompiled */
void findFightStats(undefined4 param_1,short param_2,short param_3,ushort *param_4,char param_5)

{
  ushort *puVar1;
  char cVar2;
  ushort uVar3;
  undefined2 uVar4;
  bool bVar5;
  short sVar6;
  byte bVar7;
  char cVar8;
  short sVar9;
  ushort uVar10;
  short sVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  byte bVar18;
  short sVar19;
  char *pcVar20;
  ushort uVar21;
  short sVar22;
  char *pcVar23;
  short local_90;
  short local_8e;
  char local_8c;
  short local_8a;
  short local_88;
  char local_86;
  char local_84;
  char local_82;
  short local_80;
  short local_7e;
  short local_7c;
  short local_7a;
  ushort *local_70;
  byte local_6c;
  undefined4 local_68;
  char local_58 [12];
  char local_4c [12];
  ushort local_40 [32];
  
  bVar5 = false;
  puVar1 = (ushort *)(&DAT_004fc2d0 + param_2 * 10 + (param_3 * 10 << (DAT_004fc27e & 0x1f)));
  *param_4 = (ushort)param_1;
  iVar12 = (int)(short)(ushort)param_1;
  iVar13 = iVar12 * 0x1c;
  bVar7 = (byte)(&DAT_005482d6)[iVar12 * 0xe] & 0x1f;
  *(byte *)(param_4 + 1) = bVar7;
  sVar9 = (short)(char)bVar7;
  uVar21 = local_40[0];
  if (sVar9 == 0x10) {
    bVar7 = (&DAT_0054f02a)[(uint)(((&DAT_005482da)[iVar12 * 0xe] & 0x3f00) >> 8) * 0xb8];
    *(undefined1 *)(param_4 + 1) = 0x10;
    *(byte *)((int)param_4 + 7) =
         (((&DAT_0054f02a)[(uint)(((&DAT_005482da)[iVar12 * 0xe] & 0x3f00) >> 8) * 0xb8] & 0x20) >>
         5) + (bVar7 >> 6) * '\x02';
    uVar21 = (ushort)(bVar7 >> 6);
  }
  uVar10 = ((&DAT_005482d6)[iVar12 * 0xe] & 0x1e0) >> 5;
  bVar18 = (byte)((ushort)(&DAT_005482d6)[iVar12 * 0xe] >> 9) & 0xf;
  *(byte *)((int)param_4 + 3) = bVar18;
  bVar7 = (byte)((ushort)(&DAT_005482d6)[iVar12 * 0xe] >> 0xd);
  local_40[0] = CONCAT11(local_40[0]._1_1_,bVar7);
  *(byte *)(param_4 + 2) = bVar7;
  uVar3 = *(ushort *)(&DAT_005482dc + iVar13);
  *(undefined1 *)(param_4 + 3) = 1;
  *(undefined1 *)(param_4 + 5) = 0;
  *(byte *)((int)param_4 + 5) = (byte)(uVar3 >> 3) & 1;
  if ((uVar3 >> 3 & 1) != 0) {
    local_68 = (uint)(byte)(&DAT_005357e8)[(short)uVar10 * 0xfc0];
    if (local_68 <= (uint)(int)(char)bVar7) {
      *(undefined *)(param_4 + 2) = (&DAT_005357e8)[(short)uVar10 * 0xfc0];
    }
    if ((byte)(&DAT_005357e6)[(short)uVar10 * 0xfc0] <= bVar18) {
      *(undefined *)((int)param_4 + 3) = (&DAT_005357e6)[(short)uVar10 * 0xfc0];
    }
  }
  *(byte *)(param_4 + 0xf) = (byte)((ushort)*(undefined2 *)(&DAT_005482dc + iVar13) >> 0xd) & 1;
  *(byte *)(param_4 + 0xe) = (byte)((ushort)*(undefined2 *)(&DAT_005482dc + iVar13) >> 0xb) & 1;
  *(byte *)((int)param_4 + 0x1d) =
       (byte)((ushort)*(undefined2 *)(&DAT_005482dc + iVar13) >> 0xc) & 1;
  *(byte *)((int)param_4 + 0x1f) = (byte)((ushort)*(undefined2 *)(&DAT_005482dc + iVar13) >> 0xf);
  uVar4 = *(undefined2 *)(&DAT_005482dc + iVar13);
  *(undefined1 *)((int)param_4 + 0xb) = 0;
  local_8c = '\0';
  *(undefined1 *)(param_4 + 6) = 0;
  local_8e = 0;
  *(undefined1 *)((int)param_4 + 0xd) = 0;
  local_6c = (byte)uVar4 & 7;
  *(undefined1 *)((int)param_4 + 0xf) = 0;
  *(undefined1 *)(param_4 + 7) = 1;
  local_80 = 0;
  local_7a = 0;
  local_90._0_1_ = '\0';
  local_8a._0_1_ = '\0';
  local_7e = 0;
  local_7c = 0;
  local_86 = '\0';
  local_88._0_1_ = '\0';
  local_82 = '\0';
  local_84 = '\0';
  if (sVar9 == 0x10) {
    local_7c = getBestSpellPower(param_1,param_2,param_3,0x1a);
    sVar11 = getBestItemPower(param_1,param_2,param_3,0x1a);
    local_7c = local_7c + sVar11;
    cVar8 = getHeroPower(param_1,0x1a,&local_68);
    if (cVar8 != '\0') {
      local_7c = local_7c + local_68._2_2_;
    }
    local_7e = getBestSpellPower(param_1,param_2,param_3,0x1b);
    sVar11 = getBestItemPower(param_1,param_2,param_3,0x1b);
    local_7e = local_7e + sVar11;
    cVar8 = getHeroPower(param_1,0x1b,&local_68);
    if (cVar8 != '\0') {
      local_7e = local_7e + local_68._2_2_;
    }
    local_7a = getBestSpellPower(param_1,param_2,param_3,0x28);
    sVar11 = getBestItemPower(param_1,param_2,param_3,0x28);
    local_7a = local_7a + sVar11;
    cVar8 = getHeroPower(param_1,0x28,&local_68);
    if (cVar8 != '\0') {
      local_7a = local_7a + local_68._2_2_;
    }
    local_90._0_1_ = getBestSpellPower(param_1,param_2,param_3,0x1e);
    cVar8 = getBestItemPower(param_1,param_2,param_3,0x1e);
    local_90._0_1_ = (char)local_90 + cVar8;
    cVar8 = getHeroPower(param_1,0x1e,&local_68);
    if (cVar8 != '\0') {
      local_90._0_1_ = (char)local_90 + (char)(local_68 >> 0x10);
    }
    local_8a._0_1_ = getBestSpellPower(param_1,param_2,param_3,0x1c);
    cVar8 = getBestItemPower(param_1,param_2,param_3,0x1c);
    local_8a._0_1_ = (char)local_8a + cVar8;
    cVar8 = getHeroPower(param_1,0x1c,&local_68);
    if (cVar8 != '\0') {
      local_8a._0_1_ = (char)local_8a + (char)(local_68 >> 0x10);
    }
    local_88._0_1_ = getBestSpellPower(param_1,param_2,param_3,0x21);
    cVar8 = getBestItemPower(param_1,param_2,param_3,0x21);
    local_88._0_1_ = (char)local_88 + cVar8;
    cVar8 = getHeroPower(param_1,0x21,&local_68);
    if (cVar8 != '\0') {
      local_88._0_1_ = (char)local_88 + (char)(local_68 >> 0x10);
    }
    local_86 = getBestSpellPower(param_1,param_2,param_3,0x20);
    cVar8 = getBestItemPower(param_1,param_2,param_3,0x20);
    local_86 = local_86 + cVar8;
    cVar8 = getHeroPower(param_1,0x20,&local_68);
    if (cVar8 != '\0') {
      local_86 = local_86 + (char)(local_68 >> 0x10);
    }
    local_84 = getBestSpellPower(param_1,param_2,param_3,0x26);
    cVar8 = getBestItemPower(param_1,param_2,param_3,0x26);
    local_84 = local_84 + cVar8;
    cVar8 = getHeroPower(param_1,0x26,&local_68);
    if (cVar8 != '\0') {
      local_84 = local_84 + (char)(local_68 >> 0x10);
    }
    local_82 = getBestSpellPower(param_1,param_2,param_3,0x27);
    cVar8 = getBestItemPower(param_1,param_2,param_3,0x27);
    local_82 = local_82 + cVar8;
    cVar8 = getHeroPower(param_1,0x27,&local_68);
    if (cVar8 != '\0') {
      local_82 = local_82 + (char)(local_68 >> 0x10);
    }
    local_80 = getBestSpellPower(param_1,param_2,param_3,0x29);
    sVar11 = getBestItemPower(param_1,param_2,param_3,0x29);
    local_80 = local_80 + sVar11;
    cVar8 = getHeroPower(param_1,0x29,&local_68);
    if (cVar8 != '\0') {
      local_80 = local_80 + local_68._2_2_;
    }
    sVar11 = findHeroFly(param_1);
    if (sVar11 != 0) {
LAB_004658a0:
      *(undefined1 *)(param_4 + 5) = 1;
    }
  }
  else {
    iVar14 = ((int)sVar9 + (short)uVar10 * 0x10) * 0xfc;
    sVar11 = *(short *)(&DAT_0053496e + iVar14);
    if (sVar11 == 0x1a) {
      local_7c = *(short *)(&DAT_00534970 + iVar14);
    }
    if (sVar11 == 0x1b) {
      local_7e = *(short *)(&DAT_00534970 + iVar14);
    }
    if (sVar11 == 0x28) {
      local_7a = *(short *)(&DAT_00534970 + iVar14);
    }
    if (sVar11 == 0x1e) {
      local_90._0_1_ = (char)*(undefined2 *)(&DAT_00534970 + iVar14);
    }
    if (sVar11 == 0x1c) {
      local_8a._0_1_ = (char)*(undefined2 *)(&DAT_00534970 + iVar14);
    }
    if (sVar11 == 0x21) {
      local_88._0_1_ = (char)*(undefined2 *)(&DAT_00534970 + iVar14);
    }
    if (sVar11 == 0x20) {
      local_86 = (char)*(undefined2 *)(&DAT_00534970 + iVar14);
    }
    if (sVar11 == 0x26) {
      local_84 = (char)*(undefined2 *)(&DAT_00534970 + iVar14);
    }
    if (sVar11 == 0x27) {
      local_82 = (char)*(undefined2 *)(&DAT_00534970 + iVar14);
    }
    if (sVar11 == 0x29) {
      local_80 = *(short *)(&DAT_00534970 + iVar14);
    }
    if ((&DAT_00534968)[iVar14] == '\x04') goto LAB_004658a0;
  }
  if (local_80 != 0) {
    *(undefined1 *)((int)param_4 + 0xf) = 1;
  }
  *(byte *)(param_4 + 9) = local_6c;
  *(undefined1 *)(param_4 + 8) = (undefined1)local_7e;
  *(undefined1 *)((int)param_4 + 0x11) = (undefined1)local_7c;
  *(undefined1 *)(param_4 + 0xd) = (undefined1)local_7a;
  *(char *)((int)param_4 + 0x13) = (char)local_90;
  *(char *)(param_4 + 10) = (char)local_8a;
  *(char *)((int)param_4 + 0x19) = (char)local_88;
  *(char *)((int)param_4 + 0x15) = local_86;
  *(char *)((int)param_4 + 0x17) = local_84;
  *(char *)(param_4 + 0xb) = local_82;
  *(undefined1 *)((int)param_4 + 0x1b) = (undefined1)local_80;
  if ((((char)param_4[2] < '\x02') || (local_7e != 0)) ||
     ((*(ushort *)(&DAT_005482dc + iVar13) & 0x3000) != 0)) {
    *(undefined1 *)((int)param_4 + 0xb) = 1;
  }
  if (((*(char *)((int)param_4 + 3) < '\x02') || (local_7c != 0)) ||
     ((*(ushort *)(&DAT_005482dc + iVar13) & 0x2800) != 0)) {
    *(undefined1 *)(param_4 + 6) = 1;
  }
  if (((((byte)(&DAT_005482da)[iVar12 * 0xe] & 0x7f) < 9) || (local_7a != 0)) ||
     ((*(ushort *)(&DAT_005482dc + iVar13) & 0xa000) != 0)) {
    *(undefined1 *)((int)param_4 + 0xd) = 1;
  }
  if ((*(ushort *)(&DAT_005482dc + iVar13) & 0x2007) != 0) {
    *(undefined1 *)(param_4 + 7) = 0;
  }
  iVar13 = (int)(short)uVar10;
  if (sVar9 == 0x10) {
    iVar14 = ((int)(short)uVar21 + iVar13 * 4) * 0x564;
    cVar8 = (&DAT_0053d755)[iVar14];
    uVar16 = 0xffffffff;
    pcVar20 = &DAT_0053d74c + iVar14;
    do {
      pcVar23 = pcVar20;
      if (uVar16 == 0) break;
      uVar16 = uVar16 - 1;
      pcVar23 = pcVar20 + 1;
      cVar2 = *pcVar20;
      pcVar20 = pcVar23;
    } while (cVar2 != '\0');
    uVar16 = ~uVar16;
    pcVar20 = pcVar23 + -uVar16;
    pcVar23 = local_58;
    for (uVar17 = uVar16 >> 2; uVar17 != 0; uVar17 = uVar17 - 1) {
      *(undefined4 *)pcVar23 = *(undefined4 *)pcVar20;
      pcVar20 = pcVar20 + 4;
      pcVar23 = pcVar23 + 4;
    }
  }
  else {
    iVar14 = (int)sVar9 + iVar13 * 0x10;
    cVar8 = (&DAT_00534967)[iVar14 * 0xfc];
    uVar16 = 0xffffffff;
    pcVar20 = &DAT_0053495e + iVar14 * 0xfc;
    do {
      pcVar23 = pcVar20;
      if (uVar16 == 0) break;
      uVar16 = uVar16 - 1;
      pcVar23 = pcVar20 + 1;
      cVar2 = *pcVar20;
      pcVar20 = pcVar23;
    } while (cVar2 != '\0');
    uVar16 = ~uVar16;
    pcVar20 = pcVar23 + -uVar16;
    pcVar23 = local_58;
    for (uVar17 = uVar16 >> 2; uVar17 != 0; uVar17 = uVar17 - 1) {
      *(undefined4 *)pcVar23 = *(undefined4 *)pcVar20;
      pcVar20 = pcVar20 + 4;
      pcVar23 = pcVar23 + 4;
    }
  }
  for (uVar16 = uVar16 & 3; uVar16 != 0; uVar16 = uVar16 - 1) {
    *pcVar23 = *pcVar20;
    pcVar20 = pcVar20 + 1;
    pcVar23 = pcVar23 + 1;
  }
  sVar11 = (&DAT_0052e384)[(*puVar1 & 0x1f) * 0x2c];
  iVar14 = (*puVar1 & 0x1f) * 0x58;
  if ((local_58[0] != '\0') && (cVar8 != '\0')) {
    iVar15 = _stricmp(local_58,&DAT_004f54e0);
    if ((iVar15 == 0) || (iVar15 = _stricmp(local_58,s_FIELD_004f54d8), iVar15 == 0)) {
      if (((((byte)(puVar1[1] >> 8) & 7) != 3) && (sVar11 != 1)) && ((puVar1[1] & 0x4000) == 0))
      goto LAB_00465bfe;
    }
    else {
      iVar15 = _stricmp(local_58,&DAT_004f54d0);
      if (iVar15 == 0) {
        if (((byte)(puVar1[1] >> 8) & 7) == 3) goto LAB_00465bfe;
      }
      else {
        iVar15 = _stricmp(local_58,s_WOODS_004f35f0);
        if ((iVar15 == 0) || (iVar15 = _stricmp(local_58,s_FOREST_004f35e8), iVar15 == 0)) {
          if ((*(byte *)((int)puVar1 + 3) & 0x40) != 0) goto LAB_00465bfe;
        }
        else {
          iVar15 = _stricmp(local_58,&DAT_0052e370 + iVar14);
          if ((iVar15 == 0) || (iVar14 = _stricmp(local_58,&DAT_0052e379 + iVar14), iVar14 == 0)) {
            bVar5 = true;
          }
          if ((((!bVar5) && ((*(byte *)((int)puVar1 + 3) & 0x40) != 0)) &&
              (iVar14 = _stricmp(local_58,&DAT_0052ec08 + (puVar1[3] & 7) * 0x58), iVar14 == 0)) ||
             (iVar14 = _stricmp(local_58,&DAT_0052ec11 + (puVar1[3] & 7) * 0x58), iVar14 == 0)) {
LAB_00465bfe:
            bVar5 = true;
          }
        }
      }
    }
  }
  if (bVar5) {
    local_8c = cVar8;
  }
  local_90 = 0;
  if (sVar9 == 0x10) {
    cVar8 = getBestSpellPower(param_1,param_2,param_3,8);
    local_8c = local_8c + cVar8;
    local_90 = getBestSpellPower(param_1,param_2,param_3,0xe);
  }
  if (param_5 != '\0') {
    local_88 = (&DAT_005658d8)[iVar13 * 0x278];
    local_70 = (ushort *)(&DAT_005658c4 + iVar13 * 0x4f0);
    goto LAB_00465d79;
  }
  sVar11 = getCityAt(param_2,param_3);
  if (sVar11 < 0) {
LAB_00465d5d:
    local_88 = countArmy(param_2,param_3,local_40);
  }
  else {
    iVar14 = (int)sVar11;
    if ((&DAT_00530348)[iVar14 * 0xde] == '\0') goto LAB_00465d5d;
    sVar11 = countArmy(CONCAT22((short)((uint)(iVar14 * 9) >> 0x10),(&DAT_005302a4)[iVar14 * 0x6f]),
                       CONCAT22((short)((uint)(iVar14 * 0x6f) >> 0x10),
                                (&DAT_005302a6)[iVar14 * 0x6f]),local_40);
    sVar22 = countArmy((&DAT_005302a4)[iVar14 * 0x6f] + 1,(&DAT_005302a6)[iVar14 * 0x6f],
                       local_40 + sVar11);
    sVar11 = sVar11 + sVar22;
    sVar22 = countArmy(CONCAT22(sVar11 >> 0xf,(&DAT_005302a4)[iVar14 * 0x6f]),
                       (&DAT_005302a6)[iVar14 * 0x6f] + 1,local_40 + sVar11);
    local_88 = countArmy((&DAT_005302a4)[iVar14 * 0x6f] + 1,(&DAT_005302a6)[iVar14 * 0x6f] + 1,
                         local_40 + (short)(sVar11 + sVar22));
    local_88 = sVar11 + sVar22 + local_88;
  }
  local_70 = local_40;
LAB_00465d79:
  if ((uVar10 < 8) && (local_8a = 0, 0 < local_88)) {
    do {
      uVar21 = local_70[local_8a];
      if (((byte)(&DAT_005482d6)[(short)uVar21 * 0xe] & 0x1f) == 0x10) {
        sVar11 = 0;
        sVar22 = 0;
        do {
          iVar14 = (int)sVar22;
          if ((*(char *)((int)&DAT_005574a8 + iVar14 * 0x56) != '\0') &&
             (*(ushort *)((int)&DAT_005574a8 + iVar14 * 0x56 + 2) == uVar21)) {
            sVar19 = 0;
            do {
              sVar6 = sVar11;
              if (((&DAT_005574be)[iVar14 * 0x2b + sVar19 * 8] == 0x12) &&
                 (sVar6 = (&DAT_005574c0)[iVar14 * 0x2b + sVar19 * 8],
                 (short)(&DAT_005574c0)[iVar14 * 0x2b + sVar19 * 8] <= sVar11)) {
                sVar6 = sVar11;
              }
              sVar11 = sVar6;
              sVar19 = sVar19 + 1;
            } while (sVar19 < 4);
          }
          sVar22 = sVar22 + 1;
        } while (sVar22 < 0x28);
        if (local_90 <= sVar11) {
          local_90 = sVar11;
        }
        local_8e = local_8e + local_90;
        sVar11 = findHeroFly(CONCAT22((short)((uint)local_70 >> 0x10),uVar21));
        if (sVar11 == 2) {
          *(undefined1 *)(param_4 + 5) = 1;
        }
      }
      local_8a = local_8a + 1;
    } while (local_8a < local_88);
  }
  sVar11 = 0;
  if (sVar9 == 0x10) {
    cVar8 = getTotalItemPower(param_1,8);
    local_8c = local_8c + cVar8;
    sVar11 = getTotalItemPower(param_1,0xe);
  }
  if ((uVar10 < 8) && (local_8a = 0, 0 < local_88)) {
    do {
      if (((byte)(&DAT_005482d6)[(short)local_70[local_8a] * 0xe] & 0x1f) == 0x10) {
        sVar22 = 0;
        sVar9 = 0;
        if (0 < DAT_00554fea) {
          do {
            iVar14 = (int)sVar9;
            if ((((&DAT_0055509c)[iVar14 * 0xd8] & 3) == 1) &&
               ((uint)(((&DAT_005482da)[(short)local_70[local_8a] * 0xe] & 0x3f00) >> 8) ==
                (int)(short)(&DAT_0055509a)[iVar14 * 0x6c])) {
              sVar19 = 0;
              do {
                sVar6 = sVar22;
                if (((&DAT_005550a4)[iVar14 * 0x6c + sVar19 * 8] == 0x12) &&
                   (sVar6 = (&DAT_005550a6)[iVar14 * 0x6c + sVar19 * 8],
                   (short)(&DAT_005550a6)[iVar14 * 0x6c + sVar19 * 8] <= sVar22)) {
                  sVar6 = sVar22;
                }
                sVar22 = sVar6;
                sVar19 = sVar19 + 1;
              } while (sVar19 < 2);
            }
            sVar9 = sVar9 + 1;
          } while (sVar9 < DAT_00554fea);
        }
        if (sVar11 <= sVar22) {
          sVar11 = sVar22;
        }
        local_8e = local_8e + sVar11;
      }
      local_8a = local_8a + 1;
    } while (local_8a < local_88);
  }
  *(char *)((int)param_4 + 3) = *(char *)((int)param_4 + 3) + local_8c;
  *(char *)(param_4 + 2) = (char)param_4[2] + (char)local_8e;
  if (((&DAT_005482d6)[iVar12 * 0xe] & 0x1f) < 0x10) {
    iVar12 = ((int)(short)((&DAT_005482d6)[iVar12 * 0xe] & 0x1f) + iVar13 * 0x10) * 0xfc;
    if (*(short *)(&DAT_0053496e + iVar12) == 0x25) {
      sVar9 = *(short *)(&DAT_00534970 + iVar12);
      uVar16 = 0xffffffff;
      pcVar20 = &DAT_00534918 + iVar12;
      do {
        pcVar23 = pcVar20;
        if (uVar16 == 0) break;
        uVar16 = uVar16 - 1;
        pcVar23 = pcVar20 + 1;
        cVar8 = *pcVar20;
        pcVar20 = pcVar23;
      } while (cVar8 != '\0');
      uVar16 = ~uVar16;
      pcVar20 = pcVar23 + -uVar16;
      pcVar23 = local_4c;
      for (uVar17 = uVar16 >> 2; uVar17 != 0; uVar17 = uVar17 - 1) {
        *(undefined4 *)pcVar23 = *(undefined4 *)pcVar20;
        pcVar20 = pcVar20 + 4;
        pcVar23 = pcVar23 + 4;
      }
      sVar11 = 0;
      for (uVar16 = uVar16 & 3; uVar16 != 0; uVar16 = uVar16 - 1) {
        *pcVar23 = *pcVar20;
        pcVar20 = pcVar20 + 1;
        pcVar23 = pcVar23 + 1;
      }
      sVar22 = 0;
      if (0 < local_88) {
        do {
          if (((ushort)param_1 != local_70[sVar22]) &&
             (iVar12 = _stricmp(local_4c,&DAT_00534918 +
                                         (((ushort)(&DAT_005482d6)[(short)local_70[sVar22] * 0xe] &
                                          0x1f) + iVar13 * 0x10) * 0xfc), iVar12 == 0)) {
            sVar11 = sVar11 + 1;
          }
          sVar22 = sVar22 + 1;
        } while (sVar22 < local_88);
      }
      if (sVar9 < sVar11) {
        sVar11 = sVar9;
      }
      *(char *)((int)param_4 + 3) = *(char *)((int)param_4 + 3) + (char)sVar11;
    }
  }
  return;
}

/* 004660b0 | findFightBonus | decompiled */
void findFightBonus(short param_1,short *param_2,undefined2 param_3,undefined2 param_4,char *param_5
                   )

{
  short *psVar1;
  int iVar2;
  ushort uVar3;
  char cVar4;
  ushort uVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  short local_2e;
  short local_2c;
  short local_2a;
  short local_28;
  short local_26;
  short local_24;
  short local_22;
  short local_20;
  short local_1e;
  short local_1c;
  short local_1a;
  short local_18;
  short local_16;
  short local_10;
  short local_c;
  
  local_2e = 0;
  local_2a = 0;
  local_26 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_c = 0;
  local_2c = 0;
  local_28 = 0;
  local_22 = 0;
  local_1e = 0;
  local_1a = 0;
  local_16 = 0;
  cVar4 = '\0';
  param_5[1] = '\0';
  param_5[2] = '\0';
  param_5[3] = '\0';
  param_5[4] = '\0';
  param_5[5] = '\0';
  param_5[7] = '\0';
  param_5[8] = '\0';
  param_5[6] = '\0';
  param_5[9] = '\0';
  *param_5 = '\0';
  if (-1 < param_1) {
    uVar5 = ((&DAT_005482d6)[*param_2 * 0xe] & 0x1e0) >> 5;
    sVar6 = getCityAt(param_3,param_4);
    if (((-1 < sVar6) && ((byte)(&DAT_00530349)[sVar6 * 0xde] == uVar5)) &&
       ((&DAT_00530348)[sVar6 * 0xde] != '\0')) {
      cVar4 = (&DAT_00530348)[sVar6 * 0xde];
    }
    local_10 = 0;
    if (0 < param_1) {
      do {
        psVar1 = param_2 + local_10;
        if (((&DAT_005482d6)[*psVar1 * 0xe] & 0x1f) == 0x10) {
          uVar3 = (&DAT_005482da)[*psVar1 * 0xe];
          sVar6 = 0;
          do {
            iVar2 = sVar6 * 0x10 + (uint)((uVar3 & 0x3f00) >> 8) * 0xb8;
            switch(*(undefined2 *)(&DAT_0054f02a + iVar2 + 0x14)) {
            case 1:
              sVar7 = *(short *)(&DAT_0054f02a + iVar2 + 0x16);
              if (sVar7 <= *param_5) {
                sVar7 = (short)*param_5;
              }
              *param_5 = (char)sVar7;
              break;
            case 2:
              sVar7 = *(short *)(&DAT_0054f02a + iVar2 + 0x16);
              sVar8 = (short)param_5[1];
              if (param_5[1] <= sVar7) {
                sVar8 = sVar7;
              }
              param_5[1] = (char)sVar8;
              break;
            case 3:
              sVar7 = *(short *)(&DAT_0054f02a + iVar2 + 0x16);
              sVar8 = (short)param_5[2];
              if (param_5[2] <= sVar7) {
                sVar8 = sVar7;
              }
              param_5[2] = (char)sVar8;
              break;
            case 4:
              sVar7 = *(short *)(&DAT_0054f02a + iVar2 + 0x16);
              sVar8 = (short)param_5[3];
              if (param_5[3] <= sVar7) {
                sVar8 = sVar7;
              }
              param_5[3] = (char)sVar8;
              break;
            case 5:
              sVar7 = *(short *)(&DAT_0054f02a + iVar2 + 0x16);
              sVar8 = (short)param_5[5];
              if (param_5[5] <= sVar7) {
                sVar8 = sVar7;
              }
              param_5[5] = (char)sVar8;
              break;
            case 6:
              sVar7 = *(short *)(&DAT_0054f02a + iVar2 + 0x16);
              sVar8 = (short)param_5[4];
              if (param_5[4] <= sVar7) {
                sVar8 = sVar7;
              }
              param_5[4] = (char)sVar8;
            }
            sVar6 = sVar6 + 1;
          } while (sVar6 < 10);
          sVar6 = getBestItemPower(*psVar1,param_3,param_4,1);
          if (local_c <= sVar6) {
            local_c = getBestItemPower(*psVar1,param_3,param_4,1);
          }
          sVar6 = getBestItemPower(*psVar1,param_3,param_4,2);
          if (local_2c <= sVar6) {
            local_2c = getBestItemPower(*psVar1,param_3,param_4,2);
          }
          sVar6 = getBestItemPower(*psVar1,param_3,param_4,3);
          if (local_28 <= sVar6) {
            local_28 = getBestItemPower(*psVar1,param_3,param_4,3);
          }
          sVar6 = getBestItemPower(*psVar1,param_3,param_4,4);
          if (local_22 <= sVar6) {
            local_22 = getBestItemPower(*psVar1,param_3,param_4,4);
          }
          sVar6 = getBestItemPower(*psVar1,param_3,param_4,6);
          if (local_1e <= sVar6) {
            local_1e = getBestItemPower(*psVar1,param_3,param_4,6);
          }
          sVar6 = getBestItemPower(*psVar1,param_3,param_4,5);
          if (local_1a <= sVar6) {
            local_1a = getBestItemPower(*psVar1,param_3,param_4,5);
          }
          sVar6 = getBestItemPower(*psVar1,param_3,param_4,0x1f);
          if (local_16 <= sVar6) {
            local_16 = getBestItemPower(*psVar1,param_3,param_4,0x1f);
          }
          sVar6 = getBestSpellPower(*psVar1,param_3,param_4,1);
          if (local_2e <= sVar6) {
            local_2e = getBestSpellPower(*psVar1,param_3,param_4,1);
          }
          sVar6 = getBestSpellPower(*psVar1,param_3,param_4,2);
          if (local_2a <= sVar6) {
            local_2a = getBestSpellPower(*psVar1,param_3,param_4,2);
          }
          sVar6 = getBestSpellPower(*psVar1,param_3,param_4,3);
          if (local_26 <= sVar6) {
            local_26 = getBestSpellPower(*psVar1,param_3,param_4,3);
          }
          sVar6 = getBestSpellPower(*psVar1,param_3,param_4,4);
          if (local_24 <= sVar6) {
            local_24 = getBestSpellPower(*psVar1,param_3,param_4,4);
          }
          sVar6 = getBestSpellPower(*psVar1,param_3,param_4,6);
          if (local_20 <= sVar6) {
            local_20 = getBestSpellPower(*psVar1,param_3,param_4,6);
          }
          sVar6 = getBestSpellPower(*psVar1,param_3,param_4,5);
          if (local_1c <= sVar6) {
            local_1c = getBestSpellPower(*psVar1,param_3,param_4,5);
          }
          sVar6 = getBestSpellPower(*psVar1,param_3,param_4,0x1f);
          if (local_18 <= sVar6) {
            local_18 = getBestSpellPower(*psVar1,param_3,param_4,0x1f);
          }
        }
        else {
          iVar2 = ((short)uVar5 * 0x10 + (int)(short)((&DAT_005482d6)[*psVar1 * 0xe] & 0x1f)) * 0xfc
          ;
          switch(*(undefined2 *)(&DAT_0053496e + iVar2)) {
          case 1:
            sVar6 = *(short *)(&DAT_00534970 + iVar2);
            if (*(short *)(&DAT_00534970 + iVar2) <= (short)*param_5) {
              sVar6 = (short)*param_5;
            }
            *param_5 = (char)sVar6;
            break;
          case 2:
            sVar6 = *(short *)(&DAT_00534970 + iVar2);
            if (*(short *)(&DAT_00534970 + iVar2) <= (short)param_5[1]) {
              sVar6 = (short)param_5[1];
            }
            param_5[1] = (char)sVar6;
            break;
          case 3:
            sVar6 = *(short *)(&DAT_00534970 + iVar2);
            if (*(short *)(&DAT_00534970 + iVar2) <= (short)param_5[2]) {
              sVar6 = (short)param_5[2];
            }
            param_5[2] = (char)sVar6;
            break;
          case 4:
            sVar6 = *(short *)(&DAT_00534970 + iVar2);
            if (*(short *)(&DAT_00534970 + iVar2) <= (short)param_5[3]) {
              sVar6 = (short)param_5[3];
            }
            param_5[3] = (char)sVar6;
            break;
          case 5:
            sVar6 = *(short *)(&DAT_00534970 + iVar2);
            if (*(short *)(&DAT_00534970 + iVar2) <= (short)param_5[5]) {
              sVar6 = (short)param_5[5];
            }
            param_5[5] = (char)sVar6;
            break;
          case 6:
            sVar6 = *(short *)(&DAT_00534970 + iVar2);
            if (*(short *)(&DAT_00534970 + iVar2) <= (short)param_5[4]) {
              sVar6 = (short)param_5[4];
            }
            param_5[4] = (char)sVar6;
          }
        }
        local_10 = local_10 + 1;
      } while (local_10 < param_1);
    }
    local_2e._0_1_ = *param_5 + (char)local_c + (char)local_2e;
    *param_5 = (char)local_2e;
    local_2a._0_1_ = param_5[1] + (char)local_2c + (char)local_2a;
    param_5[1] = (char)local_2a;
    local_26._0_1_ = param_5[2] + (char)local_28 + (char)local_26;
    param_5[2] = (char)local_26;
    local_22._0_1_ = param_5[3] + (char)local_24 + (char)local_22;
    local_1e._0_1_ = param_5[4] + (char)local_20 + cVar4 + (char)local_1e;
    local_1a._0_1_ = param_5[5] + (char)local_1c + (char)local_1a;
    param_5[3] = (char)local_22;
    param_5[4] = (char)local_1e;
    local_16._0_1_ = param_5[9] + (char)local_18 + (char)local_16;
    param_5[5] = (char)local_1a;
    param_5[9] = (char)local_16;
    cVar4 = (char)DAT_00560aa4;
    if ((char)local_2e <= (char)DAT_00560aa4) {
      cVar4 = (char)local_2e;
    }
    if (cVar4 < '\x01') {
      cVar4 = '\0';
    }
    *param_5 = cVar4;
    cVar4 = (char)DAT_00560aa4;
    if ((char)local_2a <= (char)DAT_00560aa4) {
      cVar4 = (char)local_2a;
    }
    if (cVar4 < '\x01') {
      cVar4 = '\0';
    }
    param_5[1] = cVar4;
    cVar4 = (char)DAT_00560aa0;
    if ((char)local_26 <= (char)DAT_00560aa0) {
      cVar4 = (char)local_26;
    }
    if (cVar4 < '\x01') {
      cVar4 = '\0';
    }
    param_5[2] = cVar4;
    cVar4 = (char)DAT_00560aa0;
    if ((char)local_22 <= (char)DAT_00560aa0) {
      cVar4 = (char)local_22;
    }
    if (cVar4 < '\x01') {
      cVar4 = '\0';
    }
    param_5[3] = cVar4;
    cVar4 = (char)DAT_00560aa8;
    if ((char)local_1e <= (char)DAT_00560aa8) {
      cVar4 = (char)local_1e;
    }
    if (cVar4 < '\x01') {
      cVar4 = '\0';
    }
    param_5[4] = cVar4;
    cVar4 = (char)DAT_00560aa8;
    if ((char)local_1a <= (char)DAT_00560aa8) {
      cVar4 = (char)local_1a;
    }
    if (cVar4 < '\x01') {
      cVar4 = '\0';
    }
    param_5[5] = cVar4;
    cVar4 = param_5[7];
    if ((char)DAT_00558be4 <= param_5[7]) {
      cVar4 = (char)DAT_00558be4;
    }
    if (cVar4 < '\x01') {
      cVar4 = '\0';
    }
    param_5[7] = cVar4;
    cVar4 = param_5[8];
    if ((char)DAT_00558be4 <= param_5[8]) {
      cVar4 = (char)DAT_00558be4;
    }
    if (cVar4 < '\x01') {
      cVar4 = '\0';
    }
    param_5[8] = cVar4;
    if ('\x03' < (char)local_16) {
      local_16._0_1_ = '\x04';
    }
    if ((char)local_16 < '\x01') {
      local_16._0_1_ = '\0';
    }
    param_5[9] = (char)local_16;
  }
  return;
}

/* 004667c0 | fightBonusMerge | decompiled */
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
  
  iVar5 = (int)DAT_00560a9e;
  iVar7 = (int)DAT_00560aa6;
  iVar6 = (int)DAT_00560aa2;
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
  if (DAT_00560a9c <= sVar3) {
    sVar3 = DAT_00560a9c;
  }
  cVar1 = (char)sVar3;
  *param_3 = cVar1;
  sVar3 = (short)cVar1;
  if (cVar1 <= DAT_00560a9a) {
    sVar3 = DAT_00560a9a;
  }
  *param_3 = (char)sVar3;
  if (DAT_00560a9c <= sVar2) {
    sVar2 = DAT_00560a9c;
  }
  cVar1 = (char)sVar2;
  param_3[1] = cVar1;
  sVar2 = (short)cVar1;
  if (cVar1 <= DAT_00560a9a) {
    sVar2 = DAT_00560a9a;
  }
  param_3[1] = (char)sVar2;
  param_3[2] = param_1[6];
  param_3[3] = param_2[6];
  param_3[4] = param_1[9];
  param_3[5] = param_2[9];
  return;
}

/* 00466920 | applyFightBonus | decompiled */
void applyFightBonus(int param_1,char *param_2)

{
  char cVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  short sVar5;
  
  iVar4 = ((byte)DAT_00534808 >> 3) + 0x11;
  if (DAT_00560a9c + 10 <= iVar4) {
    iVar4 = DAT_00560a9c + 10;
  }
  sVar5 = 0;
  sVar3 = (short)iVar4;
  if ('\0' < *(char *)(param_1 + 0xc)) {
    do {
      iVar4 = sVar5 * 0x20 + param_1;
      cVar1 = *(char *)(iVar4 + 0x11) + *param_2;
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
      if ('\x03' < cVar1) {
        cVar1 = '\x04';
      }
      if (cVar1 < '\x02') {
        cVar1 = '\x01';
      }
      *(char *)(iVar4 + 0x12) = cVar1;
      cVar1 = *(char *)(iVar4 + 0x20) + param_2[4];
      *(char *)(iVar4 + 0x20) = cVar1;
      if ('\x03' < cVar1) {
        cVar1 = '\x04';
      }
      if (cVar1 < '\x01') {
        cVar1 = '\0';
      }
      sVar5 = sVar5 + 1;
      *(char *)(iVar4 + 0x20) = cVar1;
      *(undefined1 *)(iVar4 + 0x16) = *(undefined1 *)(iVar4 + 0x11);
      *(undefined1 *)(iVar4 + 0x17) = *(undefined1 *)(iVar4 + 0x12);
    } while (sVar5 < *(char *)(param_1 + 0xc));
  }
  sVar5 = 0;
  if ('\0' < *(char *)(param_1 + 0xd)) {
    do {
      iVar4 = sVar5 * 0x20 + param_1;
      cVar1 = *(char *)(iVar4 + 0x111) + param_2[1];
      *(char *)(iVar4 + 0x111) = cVar1;
      sVar2 = (short)cVar1;
      if (sVar3 <= cVar1) {
        sVar2 = sVar3;
      }
      if (sVar2 < 2) {
        sVar2 = 1;
      }
      *(char *)(iVar4 + 0x111) = (char)sVar2;
      cVar1 = *(char *)(iVar4 + 0x112) + param_2[3];
      *(char *)(iVar4 + 0x112) = cVar1;
      if ('\x03' < cVar1) {
        cVar1 = '\x04';
      }
      if (cVar1 < '\x02') {
        cVar1 = '\x01';
      }
      *(char *)(iVar4 + 0x112) = cVar1;
      cVar1 = *(char *)(iVar4 + 0x120) + param_2[5];
      *(char *)(iVar4 + 0x120) = cVar1;
      if ('\x03' < cVar1) {
        cVar1 = '\x04';
      }
      if (cVar1 < '\x01') {
        cVar1 = '\0';
      }
      sVar5 = sVar5 + 1;
      *(char *)(iVar4 + 0x120) = cVar1;
      *(undefined1 *)(iVar4 + 0x116) = *(undefined1 *)(iVar4 + 0x111);
      *(undefined1 *)(iVar4 + 0x117) = *(undefined1 *)(iVar4 + 0x112);
    } while (sVar5 < *(char *)(param_1 + 0xd));
  }
  return;
}

/* 00466a80 | msgFightRequest | decompiled */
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
  DAT_004f656c = 1;
  *(short *)(&DAT_00565840 + iVar5 * 8) = param_2;
  *(short *)(&DAT_00565842 + iVar5 * 8) = param_3;
  *(undefined4 *)(&DAT_004f54b0 + iVar5 * 4) = param_4;
  *(short *)(&DAT_00565844 + iVar5 * 8) = sVar3;
  sVar4 = xCommMyNumber();
  if (sVar4 == 0) {
    *(undefined1 *)((int)&DAT_004f54a8 + iVar5) = 1;
    *(undefined2 *)(&DAT_00565840 + iVar5 * 8) = 0xffff;
    bVar1 = DAT_004fc27e;
    *(undefined2 *)(&DAT_00565842 + iVar5 * 8) = 0xffff;
    if (((*(ushort *)(&DAT_004fc2d0 + param_2 * 10 + (param_3 * 10 << (bVar1 & 0x1f))) & 0x3c00) >>
         10 != param_1) &&
       (((short)*(ushort *)(&DAT_004fc2d0 + param_2 * 10 + (param_3 * 10 << (bVar1 & 0x1f))) < 0 ||
        (-1 < sVar3)))) {
      cVar2 = isSquareLocked(param_2,param_3);
      if ((cVar2 == '\0') && (sVar4 = *(short *)(&DAT_005658d6 + iVar5 * 0x4f0), 0 < sVar4)) {
        *(undefined1 *)((int)&DAT_004f54a8 + iVar5) = 1;
        *(short *)(&DAT_00565840 + iVar5 * 8) = param_2;
        *(short *)(&DAT_00565842 + iVar5 * 8) = param_3;
        *(short *)(&DAT_00565844 + iVar5 * 8) = sVar3;
        if (1 < sVar4) {
          sVar4 = 2;
        }
        *(short *)(&DAT_00565846 + iVar5 * 8) = sVar4;
        if (-1 < sVar3) {
          local_8 = (&DAT_005302a4)[sVar3 * 0x6f];
          local_10 = (&DAT_005302a6)[sVar3 * 0x6f];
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

/* 00466c30 | msgFightDone | decompiled */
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
    sVar1 = *(short *)(&DAT_00565844 + iVar2);
    if (sVar1 < 0) {
      unlockSquare(CONCAT22((short)((uint)iVar2 >> 0x10),*(undefined2 *)(&DAT_00565840 + iVar2)),
                   CONCAT22(param_1 >> 0xf,*(undefined2 *)(&DAT_00565842 + iVar2)));
    }
    else {
      local_8 = (&DAT_005302a4)[sVar1 * 0x6f];
      local_10 = (&DAT_005302a6)[sVar1 * 0x6f];
      local_6 = local_8 + 1;
      local_c = local_10 + 1;
      local_e = local_10;
      local_a = local_c;
      local_4 = local_8;
      local_2 = local_6;
      unlockSquares(4,&local_8,&local_10);
    }
  }
  if (DAT_00530160 == param_1) {
    DAT_004f5490 = 0;
    iVar2 = xcDisplay_xGetCurrentView();
    uVar3 = extraout_var;
    if (iVar2 == 10) {
      cStratDisplay_ForceMode(0x16,0xffffffff);
      if (((DAT_005592c4 == '\x01') && (DAT_004fb771 == '\0')) && ((DAT_00534804._2_1_ & 0x30) != 0)
         ) {
        _DAT_004fa698 = 1;
      }
      cStratDisplay_Redraw(1,0xffffffff,0xffffffff);
      uVar3 = extraout_var_00;
    }
    iVar2 = (int)param_1;
    requestCentre(param_1,CONCAT22((short)((uint)(iVar2 * 8) >> 0x10),
                                   *(undefined2 *)(&DAT_00565840 + iVar2 * 8)),
                  CONCAT22(uVar3,*(undefined2 *)(&DAT_00565842 + iVar2 * 8)),0);
    if ((&DAT_005658c0)[iVar2 * 0x278] == 0) {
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

/* 00466dc0 | msgFightActual | decompiled */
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
  puVar1 = &DAT_00560f28 + iVar6 * 0x516;
  puVar2 = (undefined2 *)(&DAT_005637d8 + iVar6 * 0x40c);
  if (((short)param_2 < 0) || ((short)param_3 < 0)) {
    if (param_1 == DAT_00530160) {
      DAT_004f5490 = 0;
      DAT_00565838 = 0xffff;
    }
  }
  else {
    xSeedDice(*(undefined4 *)(&DAT_004f54b0 + iVar6 * 4));
    findFightData(param_1,param_2,param_3,puVar1);
    fightDataReset(puVar1);
    runFight(puVar1,puVar2,0);
    applyFightResults(puVar1,puVar2);
    if (param_1 == DAT_00530160) {
      DAT_00565838 = *puVar2;
      DAT_004f5494 = 1;
      openCombat(param_1,puVar1,puVar2,&DAT_00560e88 + iVar6 * 10,&DAT_00560ed8 + iVar6 * 10,
                 &DAT_00565880 + iVar6 * 6);
      return;
    }
    _DAT_004fa694 = 1;
    cStratDisplay_SetMode(0x16,0xffffffff);
    iVar5 = xcDisplay_xGetCurrentView();
    if (iVar5 == 10) {
      if (((DAT_005592c4 == '\x01') && (DAT_004fb771 == '\0')) && ((DAT_00534804._2_1_ & 0x30) != 0)
         ) {
        _DAT_004fa698 = 1;
      }
      cStratDisplay_Redraw(1,0xffffffff,0xffffffff);
    }
    requestCentre(param_1,param_2,param_3,0);
    bVar3 = false;
    if ((&DAT_0052f08a)[iVar6 * 0xfc] != -1) {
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

/* 00466f70 | initFightManager | decompiled */
void initFightManager(void)

{
  DAT_004f54a8 = 0;
  DAT_004f54ac = 0;
  return;
}

/* 00466f90 | fightManager | decompiled */
undefined2 fightManager(short param_1,undefined2 *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = (int)param_1;
  if (*(char *)((int)&DAT_004f54a8 + iVar2) == '\0') {
    return 0;
  }
  iVar1 = iVar2 * 8;
  if ((*(short *)(&DAT_00565840 + iVar1) < 0) && (*(short *)(&DAT_00565842 + iVar1) < 0)) {
    *param_2 = 8;
    *(char *)(param_2 + 1) = (char)param_1;
    return 1;
  }
  *param_2 = 6;
  *(undefined *)((int)param_2 + 3) = (&DAT_00565846)[iVar1];
  param_2[2] = *(undefined2 *)(&DAT_00565840 + iVar1);
  param_2[3] = *(undefined2 *)(&DAT_00565842 + iVar1);
  param_2[4] = *(undefined2 *)(&DAT_00565844 + iVar1);
  *(char *)(param_2 + 1) = (char)param_1;
  *(undefined1 *)((int)&DAT_004f54a8 + iVar2) = 0;
  return 1;
}

/* 00467020 | msgNotifyCityWon | decompiled */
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

/* 00467070 | msgNotifyCombat | decompiled */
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

/* 004670e0 | findArmyStats | decompiled */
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
  char local_3c [2];
  char local_3a;
  char local_38;
  char local_36;
  char local_35;
  undefined1 local_30 [16];
  undefined1 local_20 [3];
  undefined1 local_1d;
  undefined1 local_1c;
  
  iVar4 = (int)param_1;
  uVar1 = (&DAT_005482d6)[iVar4 * 0xe];
  uVar2 = *(undefined2 *)(&DAT_005482ca + iVar4 * 0x1c);
  uVar3 = *(undefined2 *)(&DAT_005482cc + iVar4 * 0x1c);
  *param_3 = param_1;
  *(byte *)(param_3 + 1) = (byte)(&DAT_005482d6)[iVar4 * 0xe] & 0x1f;
  *(byte *)((int)param_3 + 5) = (byte)((ushort)(&DAT_005482d8)[iVar4 * 0xe] >> 8) & 0x7f;
  *(byte *)(param_3 + 3) = (byte)(&DAT_005482da)[iVar4 * 0xe] & 0x7f;
  *(byte *)((int)param_3 + 7) = (byte)((ushort)(&DAT_005482d8)[iVar4 * 0xe] >> 4) & 0xf;
  *(byte *)(param_3 + 4) = (byte)((ushort)(&DAT_005482d8)[iVar4 * 0xe] >> 1) & 7;
  findFightStats(param_1,uVar2,uVar3,local_20,param_2);
  *(undefined1 *)((int)param_3 + 3) = local_1d;
  *(undefined1 *)(param_3 + 2) = local_1c;
  if ((char)param_2 == '\0') {
    uVar7 = countArmy(uVar2,uVar3,local_30);
    puVar8 = local_30;
  }
  else {
    iVar4 = (int)(short)((uVar1 & 0x1e0) >> 5);
    puVar8 = &DAT_005658c4 + iVar4 * 0x4f0;
    uVar7 = (uint)(ushort)(&DAT_005658d8)[iVar4 * 0x278];
  }
  findFightBonus(uVar7,puVar8,uVar2,uVar3,local_3c);
  iVar4 = (int)local_3a + (int)local_38 + (int)local_35 + (int)local_3c[0];
  if (DAT_00558be4 <= iVar4) {
    iVar4 = (int)DAT_00558be4;
  }
  cVar5 = (char)iVar4 + *(char *)((int)param_3 + 3);
  local_36 = (char)param_3[2] + local_36;
  *(char *)((int)param_3 + 3) = cVar5;
  *(char *)(param_3 + 2) = local_36;
  iVar6 = (int)cVar5;
  iVar4 = DAT_00558be4 + iVar6;
  if (iVar6 <= DAT_00558be4 + iVar6) {
    iVar4 = iVar6;
  }
  if (iVar4 <= iVar6 + -3) {
    iVar4 = iVar6 + -3;
  }
  cVar5 = (char)iVar4;
  *(char *)((int)param_3 + 3) = cVar5;
  uVar7 = ((byte)DAT_00534808 >> 3) + 0x11;
  if ((int)((int)DAT_00560a9c + 10U) <= (int)uVar7) {
    uVar7 = (int)DAT_00560a9c + 10U;
  }
  if ((short)cVar5 <= (short)uVar7) {
    uVar7 = (uint)(ushort)(short)cVar5;
  }
  if ((short)uVar7 < 2) {
    uVar7 = 1;
  }
  *(char *)((int)param_3 + 3) = (char)uVar7;
  if ('\x03' < local_36) {
    local_36 = '\x04';
  }
  if (local_36 < '\x02') {
    local_36 = '\x01';
  }
  *(char *)(param_3 + 2) = local_36;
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

/* 004672a0 | setNewCityOwner | decompiled */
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
  sVar3 = (&DAT_005302a4)[iVar5 * 0x6f];
  iVar1 = iVar5 * 0xde;
  sVar4 = (&DAT_005302a6)[iVar5 * 0x6f];
  (&DAT_00530349)[iVar1] = (undefined1)param_2;
  iVar8 = sVar4 * 10;
  uVar7 = (short)param_2 << 10;
  iVar5 = sVar3 * 10;
  puVar2 = (ushort *)(&DAT_004fc2d0 + iVar5 + (iVar8 << (DAT_004fc27e & 0x1f)));
  *puVar2 = (*puVar2 ^ uVar7) & 0x3c00 ^ *puVar2;
  puVar2[1] = puVar2[1] & 0xfbff | 0x300;
  uVar6 = ((ushort)(byte)(&DAT_00530349)[iVar1] << 3 ^ puVar2[4]) & 0x78 ^ puVar2[4];
  puVar2[4] = uVar6;
  uVar6 = uVar6 & 0xfff8;
  puVar2[4] = uVar6;
  uVar6 = ((ushort)((&DAT_00530348)[iVar1] == '\0') * 0x80 ^ uVar6) & 0x80 ^ uVar6;
  puVar2[4] = uVar6;
  uVar6 = ((ushort)(byte)(&DAT_00530348)[iVar1] << 8 ^ uVar6) & 0x300 ^ uVar6;
  puVar2[4] = uVar6;
  puVar2[4] = ((ushort)(byte)(&DAT_0053034a)[iVar1] << 10 ^ uVar6) & 0xc00 ^ uVar6;
  puVar2 = (ushort *)(&DAT_004fc2da + iVar5 + (iVar8 << (DAT_004fc27e & 0x1f)));
  *puVar2 = (*puVar2 ^ uVar7) & 0x3c00 ^ *puVar2;
  puVar2[1] = puVar2[1] & 0xfbff | 0x300;
  uVar6 = ((ushort)(byte)(&DAT_00530349)[iVar1] << 3 ^ puVar2[4]) & 0x78 ^ puVar2[4];
  puVar2[4] = uVar6;
  uVar6 = uVar6 & 0xfff9 | 1;
  puVar2[4] = uVar6;
  uVar6 = ((ushort)((&DAT_00530348)[iVar1] == '\0') * 0x80 ^ uVar6) & 0x80 ^ uVar6;
  puVar2[4] = uVar6;
  uVar6 = ((ushort)(byte)(&DAT_00530348)[iVar1] << 8 ^ uVar6) & 0x300 ^ uVar6;
  puVar2[4] = uVar6;
  puVar2[4] = ((ushort)(byte)(&DAT_0053034a)[iVar1] << 10 ^ uVar6) & 0xc00 ^ uVar6;
  iVar8 = (sVar4 * 5 + 5) * 2;
  puVar2 = (ushort *)(&DAT_004fc2d0 + iVar5 + (iVar8 << (DAT_004fc27e & 0x1f)));
  *puVar2 = (*puVar2 ^ uVar7) & 0x3c00 ^ *puVar2;
  puVar2[1] = puVar2[1] & 0xfbff | 0x300;
  uVar6 = ((ushort)(byte)(&DAT_00530349)[iVar1] << 3 ^ puVar2[4]) & 0x78 ^ puVar2[4];
  puVar2[4] = uVar6;
  uVar6 = uVar6 & 0xfffa | 2;
  puVar2[4] = uVar6;
  uVar6 = ((ushort)((&DAT_00530348)[iVar1] == '\0') * 0x80 ^ uVar6) & 0x80 ^ uVar6;
  puVar2[4] = uVar6;
  uVar6 = ((ushort)(byte)(&DAT_00530348)[iVar1] << 8 ^ uVar6) & 0x300 ^ uVar6;
  puVar2[4] = uVar6;
  puVar2[4] = ((ushort)(byte)(&DAT_0053034a)[iVar1] << 10 ^ uVar6) & 0xc00 ^ uVar6;
  iVar8 = iVar8 << (DAT_004fc27e & 0x1f);
  puVar2 = (ushort *)(&DAT_004fc2da + iVar5 + iVar8);
  puVar2[1] = *(ushort *)(&DAT_004fc2dc + iVar5 + iVar8) & 0xfbff | 0x300;
  *puVar2 = (*puVar2 ^ uVar7) & 0x3c00 ^ *puVar2;
  uVar6 = ((ushort)(byte)(&DAT_00530349)[iVar1] << 3 ^ puVar2[4]) & 0x78 ^ puVar2[4];
  puVar2[4] = uVar6;
  uVar6 = uVar6 & 0xfffb | 3;
  puVar2[4] = uVar6;
  uVar6 = ((ushort)((&DAT_00530348)[iVar1] == '\0') * 0x80 ^ uVar6) & 0x80 ^ uVar6;
  puVar2[4] = uVar6;
  uVar6 = ((ushort)(byte)(&DAT_00530348)[iVar1] << 8 ^ uVar6) & 0x300 ^ uVar6;
  puVar2[4] = uVar6;
  puVar2[4] = ((ushort)(byte)(&DAT_0053034a)[iVar1] << 10 ^ uVar6) & 0xc00 ^ uVar6;
  setCityProdForSide(param_1,param_2);
  return;
}

/* 004675e0 | getCombatBonus | decompiled */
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
  puStack_c = &LAB_0046784a;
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
  if (((param_1 == (char *)0x0) || (*param_1 == '\0')) || (param_2 == 0)) goto LAB_0046782e;
  if (param_4 == '\0') {
    iVar3 = _stricmp(param_1,&DAT_004f54d0);
    if (iVar3 == 0) {
      iVar3 = (int)param_2;
      pcVar2 = (char *)xcText_xGet(0x100,0);
      sprintf(param_3,pcVar2,iVar3);
      goto LAB_0046782e;
    }
    iVar3 = _stricmp(param_1,s_FIELD_004f54d8);
    pcVar6 = sprintf_exref;
    if (iVar3 == 0) {
      iVar3 = (int)param_2;
      pcVar2 = (char *)xcText_xGet(0x102,0);
      sprintf(param_3,pcVar2,iVar3);
      goto LAB_0046782e;
    }
    sprintf(local_8c,s__s_STT_004f54e8,param_1);
    iVar3 = xcFile_xOpen_char_Ptr_short_long(local_8c,1,0xd);
    if (iVar3 == 0) goto LAB_0046782e;
    iVar3 = xcFile_xRead(local_3c,0x29);
    if (iVar3 == 0x29) {
      puVar9 = local_33;
      uVar8 = 0x104;
      goto LAB_00467812;
    }
  }
  else {
    iVar3 = _stricmp(param_1,&DAT_004f54d0);
    if (iVar3 == 0) {
      iVar3 = (int)param_2;
      pcVar2 = (char *)xcText_xGet(0xff,0);
      sprintf(param_3,pcVar2,iVar3);
      goto LAB_0046782e;
    }
    iVar3 = _stricmp(param_1,s_FIELD_004f54d8);
    pcVar6 = sprintf_exref;
    if (iVar3 == 0) {
      iVar3 = (int)param_2;
      pcVar2 = (char *)xcText_xGet(0x101,0);
      sprintf(param_3,pcVar2,iVar3);
      goto LAB_0046782e;
    }
    sprintf(local_8c,s__s_STT_004f54e8,param_1);
    iVar3 = xcFile_xOpen_char_Ptr_short_long(local_8c,1,0xd);
    if (iVar3 == 0) goto LAB_0046782e;
    iVar3 = xcFile_xRead(local_3c,0x29);
    if (iVar3 == 0x29) {
      puVar9 = local_23;
      uVar8 = 0x103;
LAB_00467812:
      iVar3 = (int)param_2;
      uVar8 = xcText_xGet(uVar8,0);
      (*pcVar6)(param_3,uVar8,iVar3,puVar9);
    }
  }
  xcFile_xClose();
LAB_0046782e:
  local_8 = 0xffffffff;
  compiler_unwind_getCombatBonus_xcFile_dtor_state0();
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 00467854 | compiler_unwind_getCombatBonus_xcFile_dtor_state0 | decompiled */
void compiler_unwind_getCombatBonus_xcFile_dtor_state0(void)

{
  xcFile_dtor();
  return;
}

/* 00467860 | applyPoisonAndDisease | decompiled */
void applyPoisonAndDisease(char *param_1,char param_2,short *param_3,short *param_4,short *param_5)

{
  char cVar1;
  ushort uVar2;
  bool bVar3;
  short sVar4;
  short sVar5;
  ushort uVar6;
  int iVar7;
  short sVar8;
  
  bVar3 = false;
  *param_3 = 0;
  *param_4 = 0;
  *param_5 = 0;
  if (param_1[0x50e] != '\0') {
    sVar8 = 0;
    sVar4 = param_1[0x50e] * DAT_00560aac;
    if ('\0' < param_1[0xd]) {
      do {
        if (param_1[sVar8 * 0x20 + 0x11a] == '\0') {
          sVar5 = xDice(1,100,0);
          if (sVar5 < sVar4) {
            cVar1 = param_1[sVar8 * 0x20 + 0x111];
            param_1[sVar8 * 0x20 + 0x111] = cVar1 + -1;
            if ((char)(cVar1 + -1) < '\x01') {
              param_1[sVar8 * 0x20 + 0x111] = '\x01';
            }
            cVar1 = param_1[sVar8 * 0x20 + 0x116];
            param_1[sVar8 * 0x20 + 0x116] = cVar1 + -1;
            if ((char)(cVar1 + -1) < '\x01') {
              param_1[sVar8 * 0x20 + 0x116] = '\x01';
            }
            param_1[sVar8 * 0x20 + 0x12a] = '\x01';
            if (param_2 == '\0') {
              bVar3 = true;
              uVar2 = (&DAT_005482d6)[*(short *)(param_1 + sVar8 * 0x20 + 0x10e) * 0xe];
              (&DAT_005482d6)[*(short *)(param_1 + sVar8 * 0x20 + 0x10e) * 0xe] =
                   (uVar2 - 0x200 ^ uVar2) & 0x1e00 ^ uVar2;
              (&DAT_005482dd)[*(short *)(param_1 + sVar8 * 0x20 + 0x10e) * 0x1c] =
                   (&DAT_005482dd)[*(short *)(param_1 + sVar8 * 0x20 + 0x10e) * 0x1c] | 8;
              *param_3 = *param_3 + 1;
            }
          }
        }
        sVar8 = sVar8 + 1;
      } while (sVar8 < param_1[0xd]);
    }
  }
  if (param_1[0x510] != '\0') {
    sVar4 = param_1[0x510] * DAT_00560aaa;
    sVar8 = 0;
    if ('\0' < param_1[0xd]) {
      do {
        if (param_1[sVar8 * 0x20 + 0x119] == '\0') {
          sVar5 = xDice(1,100,0);
          if (sVar5 < sVar4) {
            cVar1 = param_1[sVar8 * 0x20 + 0x112];
            param_1[sVar8 * 0x20 + 0x112] = cVar1 + -1;
            if ((char)(cVar1 + -1) < '\x01') {
              param_1[sVar8 * 0x20 + 0x112] = '\x01';
            }
            cVar1 = param_1[sVar8 * 0x20 + 0x117];
            param_1[sVar8 * 0x20 + 0x117] = cVar1 + -1;
            if ((char)(cVar1 + -1) < '\x01') {
              param_1[sVar8 * 0x20 + 0x117] = '\x01';
            }
            param_1[sVar8 * 0x20 + 299] = '\x01';
            if (param_2 == '\0') {
              bVar3 = true;
              (&DAT_005482d6)[*(short *)(param_1 + sVar8 * 0x20 + 0x10e) * 0xe] =
                   (&DAT_005482d6)[*(short *)(param_1 + sVar8 * 0x20 + 0x10e) * 0xe] + -0x2000;
              (&DAT_005482dd)[*(short *)(param_1 + sVar8 * 0x20 + 0x10e) * 0x1c] =
                   (&DAT_005482dd)[*(short *)(param_1 + sVar8 * 0x20 + 0x10e) * 0x1c] | 0x10;
              *param_4 = *param_4 + 1;
            }
          }
        }
        sVar8 = sVar8 + 1;
      } while (sVar8 < param_1[0xd]);
    }
  }
  if (param_1[0x512] != '\0') {
    sVar4 = param_1[0x512] * DAT_00560aae;
    sVar8 = 0;
    if ('\0' < param_1[0xd]) {
      do {
        if (param_1[sVar8 * 0x20 + 0x11b] == '\0') {
          sVar5 = xDice(1,100,0);
          if ((sVar5 < sVar4) && (param_1[sVar8 * 0x20 + 0x12d] = '\x01', param_2 == '\0')) {
            uVar2 = (&DAT_005482da)[*(short *)(param_1 + sVar8 * 0x20 + 0x10e) * 0xe];
            uVar6 = (uVar2 & 0x7f) - 5;
            if ((short)uVar6 < 5) {
              uVar6 = 4;
            }
            bVar3 = true;
            (&DAT_005482da)[*(short *)(param_1 + sVar8 * 0x20 + 0x10e) * 0xe] =
                 (uVar6 & 0xff ^ uVar2) & 0x7f ^ uVar2;
            (&DAT_005482d8)[*(short *)(param_1 + sVar8 * 0x20 + 0x10e) * 0xe] =
                 (&DAT_005482d8)[*(short *)(param_1 + sVar8 * 0x20 + 0x10e) * 0xe] & 0x80ff;
            (&DAT_005482dd)[*(short *)(param_1 + sVar8 * 0x20 + 0x10e) * 0x1c] =
                 (&DAT_005482dd)[*(short *)(param_1 + sVar8 * 0x20 + 0x10e) * 0x1c] | 0x80;
            *param_5 = *param_5 + 1;
          }
        }
        sVar8 = sVar8 + 1;
      } while (sVar8 < param_1[0xd]);
    }
  }
  if (param_1[0x50f] != '\0') {
    sVar4 = param_1[0x50f] * DAT_00560aac;
    sVar8 = 0;
    if ('\0' < param_1[0xc]) {
      do {
        if (param_1[sVar8 * 0x20 + 0x1a] == '\0') {
          sVar5 = xDice(1,100,0);
          if (sVar5 < sVar4) {
            param_1[sVar8 * 0x20 + 0x2a] = '\x01';
            cVar1 = param_1[sVar8 * 0x20 + 0x11];
            param_1[sVar8 * 0x20 + 0x11] = cVar1 + -1;
            if ((char)(cVar1 + -1) < '\x01') {
              param_1[sVar8 * 0x20 + 0x11] = '\x01';
            }
            cVar1 = param_1[sVar8 * 0x20 + 0x16];
            param_1[sVar8 * 0x20 + 0x16] = cVar1 + -1;
            if ((char)(cVar1 + -1) < '\x01') {
              param_1[sVar8 * 0x20 + 0x16] = '\x01';
            }
            if (param_2 == '\0') {
              bVar3 = true;
              uVar2 = (&DAT_005482d6)[*(short *)(param_1 + sVar8 * 0x20 + 0xe) * 0xe];
              (&DAT_005482d6)[*(short *)(param_1 + sVar8 * 0x20 + 0xe) * 0xe] =
                   (uVar2 - 0x200 ^ uVar2) & 0x1e00 ^ uVar2;
              (&DAT_005482dd)[*(short *)(param_1 + sVar8 * 0x20 + 0xe) * 0x1c] =
                   (&DAT_005482dd)[*(short *)(param_1 + sVar8 * 0x20 + 0xe) * 0x1c] | 8;
            }
          }
        }
        sVar8 = sVar8 + 1;
      } while (sVar8 < param_1[0xc]);
    }
  }
  if (param_1[0x511] != '\0') {
    sVar8 = param_1[0x511] * DAT_00560aaa;
    sVar4 = 0;
    if ('\0' < param_1[0xc]) {
      do {
        if (param_1[sVar4 * 0x20 + 0x19] == '\0') {
          sVar5 = xDice(1,100,0);
          if (sVar5 < sVar8) {
            cVar1 = param_1[sVar4 * 0x20 + 0x12];
            param_1[sVar4 * 0x20 + 0x12] = cVar1 + -1;
            if ((char)(cVar1 + -1) < '\x01') {
              param_1[sVar4 * 0x20 + 0x12] = '\x01';
            }
            cVar1 = param_1[sVar4 * 0x20 + 0x17];
            param_1[sVar4 * 0x20 + 0x17] = cVar1 + -1;
            if ((char)(cVar1 + -1) < '\x01') {
              param_1[sVar4 * 0x20 + 0x17] = '\x01';
            }
            param_1[sVar4 * 0x20 + 0x2b] = '\x01';
            if (param_2 == '\0') {
              bVar3 = true;
              (&DAT_005482d6)[*(short *)(param_1 + sVar4 * 0x20 + 0xe) * 0xe] =
                   (&DAT_005482d6)[*(short *)(param_1 + sVar4 * 0x20 + 0xe) * 0xe] + -0x2000;
              (&DAT_005482dd)[*(short *)(param_1 + sVar4 * 0x20 + 0xe) * 0x1c] =
                   (&DAT_005482dd)[*(short *)(param_1 + sVar4 * 0x20 + 0xe) * 0x1c] | 0x10;
            }
          }
        }
        sVar4 = sVar4 + 1;
      } while (sVar4 < param_1[0xc]);
    }
  }
  if (param_1[0x513] != '\0') {
    sVar8 = param_1[0x513] * DAT_00560aae;
    sVar4 = 0;
    if ('\0' < param_1[0xc]) {
      do {
        if (param_1[sVar4 * 0x20 + 0x1b] == '\0') {
          sVar5 = xDice(1,100,0);
          if ((sVar5 < sVar8) && (param_1[sVar4 * 0x20 + 0x2d] = '\x01', param_2 == '\0')) {
            uVar2 = (&DAT_005482da)[*(short *)(param_1 + sVar4 * 0x20 + 0xe) * 0xe];
            uVar6 = (uVar2 & 0x7f) - 5;
            if ((short)uVar6 < 5) {
              uVar6 = 4;
            }
            bVar3 = true;
            (&DAT_005482da)[*(short *)(param_1 + sVar4 * 0x20 + 0xe) * 0xe] =
                 (uVar6 & 0xff ^ uVar2) & 0x7f ^ uVar2;
            (&DAT_005482d8)[*(short *)(param_1 + sVar4 * 0x20 + 0xe) * 0xe] =
                 (&DAT_005482d8)[*(short *)(param_1 + sVar4 * 0x20 + 0xe) * 0xe] & 0x80ff;
            (&DAT_005482dd)[*(short *)(param_1 + sVar4 * 0x20 + 0xe) * 0x1c] =
                 (&DAT_005482dd)[*(short *)(param_1 + sVar4 * 0x20 + 0xe) * 0x1c] | 0x80;
          }
        }
        sVar4 = sVar4 + 1;
      } while (sVar4 < param_1[0xc]);
    }
  }
  if (param_1[0x514] != '\0') {
    sVar8 = param_1[0x514] * DAT_00560ab0;
    sVar4 = 0;
    if ('\0' < param_1[0xd]) {
      do {
        if (param_1[sVar4 * 0x20 + 0x11c] == '\0') {
          sVar5 = xDice(1,100,0);
          if (sVar5 < sVar8) {
            if (param_1[sVar4 * 0x20 + 300] != '\0') {
              param_1[sVar4 * 0x20 + 300] = '\0';
              cVar1 = param_1[sVar4 * 0x20 + 0x111];
              param_1[sVar4 * 0x20 + 0x111] = cVar1 + -1;
              if ((char)(cVar1 + -1) < '\x01') {
                param_1[sVar4 * 0x20 + 0x111] = '\x01';
              }
              cVar1 = param_1[sVar4 * 0x20 + 0x116];
              param_1[sVar4 * 0x20 + 0x116] = cVar1 + -1;
              if ((char)(cVar1 + -1) < '\x01') {
                param_1[sVar4 * 0x20 + 0x116] = '\x01';
              }
            }
            if (param_1[sVar4 * 0x20 + 0x120] != '\0') {
              param_1[sVar4 * 0x20 + 0x120] = '\0';
            }
            if (param_2 == '\0') {
              uVar2 = *(ushort *)(&DAT_005482dc + *(short *)(param_1 + sVar4 * 0x20 + 0x10e) * 0x1c)
              ;
              if ((uVar2 & 0x2000) != 0) {
                *(ushort *)(&DAT_005482dc + *(short *)(param_1 + sVar4 * 0x20 + 0x10e) * 0x1c) =
                     uVar2 & 0xdfff;
                uVar2 = (&DAT_005482d6)[*(short *)(param_1 + sVar4 * 0x20 + 0x10e) * 0xe];
                iVar7 = ((uVar2 & 0x1e00) >> 9) - 1;
                if (iVar7 < 2) {
                  iVar7 = 1;
                }
                (&DAT_005482d6)[*(short *)(param_1 + sVar4 * 0x20 + 0x10e) * 0xe] =
                     ((short)iVar7 << 9 ^ uVar2) & 0x1e00 ^ uVar2;
              }
              uVar2 = *(ushort *)(&DAT_005482dc + *(short *)(param_1 + sVar4 * 0x20 + 0x10e) * 0x1c)
              ;
              if ((uVar2 & 7) != 0) {
                *(ushort *)(&DAT_005482dc + *(short *)(param_1 + sVar4 * 0x20 + 0x10e) * 0x1c) =
                     uVar2 & 0xfff8;
              }
              bVar3 = true;
            }
          }
        }
        sVar4 = sVar4 + 1;
      } while (sVar4 < param_1[0xd]);
    }
  }
  if (param_1[0x515] != '\0') {
    sVar8 = param_1[0x515] * DAT_00560ab0;
    sVar4 = 0;
    if ('\0' < param_1[0xc]) {
      do {
        if (param_1[sVar4 * 0x20 + 0x1c] == '\0') {
          sVar5 = xDice(1,100,0);
          if (sVar5 < sVar8) {
            if (param_1[sVar4 * 0x20 + 0x2c] != '\0') {
              param_1[sVar4 * 0x20 + 0x2c] = '\0';
              cVar1 = param_1[sVar4 * 0x20 + 0x11];
              param_1[sVar4 * 0x20 + 0x11] = cVar1 + -1;
              if ((char)(cVar1 + -1) < '\x01') {
                param_1[sVar4 * 0x20 + 0x11] = '\x01';
              }
              cVar1 = param_1[sVar4 * 0x20 + 0x16];
              param_1[sVar4 * 0x20 + 0x16] = cVar1 + -1;
              if ((char)(cVar1 + -1) < '\x01') {
                param_1[sVar4 * 0x20 + 0x16] = '\x01';
              }
            }
            if (param_1[sVar4 * 0x20 + 0x20] != '\0') {
              param_1[sVar4 * 0x20 + 0x20] = '\0';
            }
            if (param_2 == '\0') {
              uVar2 = *(ushort *)(&DAT_005482dc + *(short *)(param_1 + sVar4 * 0x20 + 0xe) * 0x1c);
              if ((uVar2 & 0x2000) != 0) {
                *(ushort *)(&DAT_005482dc + *(short *)(param_1 + sVar4 * 0x20 + 0xe) * 0x1c) =
                     uVar2 & 0xdfff;
                uVar2 = (&DAT_005482d6)[*(short *)(param_1 + sVar4 * 0x20 + 0xe) * 0xe];
                iVar7 = ((uVar2 & 0x1e00) >> 9) - 1;
                if (iVar7 < 2) {
                  iVar7 = 1;
                }
                (&DAT_005482d6)[*(short *)(param_1 + sVar4 * 0x20 + 0xe) * 0xe] =
                     ((short)iVar7 << 9 ^ uVar2) & 0x1e00 ^ uVar2;
              }
              uVar2 = *(ushort *)(&DAT_005482dc + *(short *)(param_1 + sVar4 * 0x20 + 0xe) * 0x1c);
              if ((uVar2 & 7) != 0) {
                *(ushort *)(&DAT_005482dc + *(short *)(param_1 + sVar4 * 0x20 + 0xe) * 0x1c) =
                     uVar2 & 0xfff8;
              }
              bVar3 = true;
            }
          }
        }
        sVar4 = sVar4 + 1;
      } while (sVar4 < param_1[0xc]);
    }
  }
  if (((bVar3) && (param_2 == '\0')) && ((*param_1 == DAT_00530160 || (param_1[1] == DAT_00530160)))
     ) {
    playFX(0x13,0xffffffff);
  }
  return;
}

/* 00468060 | checkChangeTime | decompiled */
undefined4 checkChangeTime(void)

{
  short sVar1;
  
  if ((DAT_00534804._3_1_ & 0xf8) != 0) {
    sVar1 = cTurn_GetCurrentTurn();
    if (sVar1 % 10 == 0) {
      sVar1 = xCommMyNumber();
      if ((sVar1 == 0) && ((&DAT_0052f08a)[DAT_00530160 * 0xfc] == -1)) {
        openChgtime();
        return 1;
      }
    }
  }
  return 0;
}

/* 004680b0 | openChgtime | decompiled */
void openChgtime(void)

{
  xcDisplay_xOpenDialog
            (0x74,chgtimeEvent,chgtimeLegal,chgtimeCursor,chgtimePrePost,chgtimeDraw,0xffffffff,
             0xffffffff,0xffffffff,0);
  xSetScrollbar(5,DAT_00534804._3_1_ >> 3);
  draw_chgtime(1);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  return;
}

/* 00468120 | chgtimeEvent | decompiled */
uint chgtimeEvent(short *param_1)

{
  uint uVar1;
  undefined1 local_60 [32];
  undefined1 local_40 [64];
  
  uVar1 = (int)*param_1 - 3;
  switch(*param_1) {
  case 3:
    if (*(int *)(param_1 + 2) == 2) {
      ccChangeTimeLimit(CONCAT22((short)(uVar1 >> 0x10),(ushort)(DAT_00534804._3_1_ >> 3)));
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
    DAT_00534804._3_1_ = DAT_00534804._3_1_ & 7 ^ (char)*(undefined4 *)(param_1 + 4) << 3;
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

/* 00468250 | chgtimeLegal | decompiled */
void chgtimeLegal(void)

{
  xSetButton(2,0);
  xcDisplay_xRefresh();
  return;
}

/* 00468270 | chgtimeCursor | decompiled */
void chgtimeCursor(undefined4 param_1,undefined4 param_2)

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

/* 00468380 | chgtimePrePost | decompiled */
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

/* 004683c0 | chgtimeDraw | decompiled */
void chgtimeDraw(void)

{
  return;
}

/* 004683d0 | draw_chgtime | decompiled */
void draw_chgtime(void)

{
  byte bVar1;
  short sVar2;
  undefined4 uVar3;
  int iVar4;
  ushort uVar5;
  
  bVar1 = DAT_00534804._3_1_ >> 3;
  sVar2 = cTurn_GetCurrentTurn();
  iVar4 = (int)sVar2;
  uVar3 = xcText_xGet(0x15e,0);
  xSetStrvf(3,uVar3,iVar4);
  uVar3 = xcText_xGet(0x15e,1);
  xSetStrv(4,uVar3);
  if (bVar1 == 0) {
    uVar3 = xcText_xGet(0x15f,0);
    xSetStrv(6,uVar3);
    return;
  }
  uVar5 = (ushort)bVar1;
  if (uVar5 == 1) {
    uVar3 = xcText_xGet(0x15f,1);
    xSetStrv(6,uVar3);
    return;
  }
  if (uVar5 == 2) {
    uVar3 = xcText_xGet(0x15f,2);
    xSetStrv(6,uVar3);
    return;
  }
  if ((bVar1 & 1) != 0) {
    iVar4 = (int)(short)((uint)(int)(short)uVar5 / 2);
    uVar3 = xcText_xGet(0x15f,4);
    xSetStrvf(6,uVar3,iVar4);
    return;
  }
  iVar4 = (int)(short)((uint)(int)(short)uVar5 / 2);
  uVar3 = xcText_xGet(0x15f,3);
  xSetStrvf(6,uVar3,iVar4);
  return;
}

/* 004684f0 | msgChangeTimeLimit | decompiled */
void msgChangeTimeLimit(char param_1)

{
  DAT_00534804._3_1_ = DAT_00534804._3_1_ & 7 ^ param_1 << 3;
  return;
}

/* 00468510 | openRptdeed | decompiled */
void openRptdeed(void)

{
  undefined2 extraout_var;
  
  DAT_004f2874 = 1;
  DAT_005658b0 = 0;
  DAT_005658b4 = 0;
  DAT_005658b8 = getEventHistory();
  if (DAT_005658b8 != 0) {
    DAT_004f2878 = DAT_005658b8;
    cBigStratDisplay_Init(0,0,200,0xfa,0,1);
    cBigStratDisplay_SetMode(0x12,CONCAT22(extraout_var,DAT_005658b0));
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

/* 004685c0 | rptdeedEvent | decompiled */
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
      iVar2 = (DAT_005658b0 + 1) % (int)DAT_005658b4;
      DAT_005658b0 = (short)iVar2;
      cBigStratDisplay_SetMode(0x12,iVar2);
      xMarkIcon(3);
      draw_rptdeed(1);
      xcDisplay_xLegalFn();
      uVar1 = xcDisplay_xRefresh();
      return uVar1 & 0xffff0000;
    }
    DAT_005658b0 = DAT_005658b0 + -1;
    if (DAT_005658b0 < 0) {
      DAT_005658b0 = DAT_005658b4 + -1;
    }
    cBigStratDisplay_SetMode(0x12,DAT_005658b0);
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

/* 00468760 | rptdeedLegal | decompiled */
void rptdeedLegal(void)

{
  undefined4 uVar1;
  
  if (DAT_005658b4 < 2) {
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

/* 004687b0 | rptdeedCursor | decompiled */
void rptdeedCursor(undefined4 param_1,undefined4 param_2)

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

/* 004688c0 | rptdeedPrePost | decompiled */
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
  if (DAT_005658b8 != 0) {
    xFreeMem(DAT_005658b8);
    return;
  }
  return;
}

/* 00468910 | rptdeedDraw | decompiled */
void rptdeedDraw(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (param_1 == 3) {
    cBigStratDisplay_Redraw(0,param_2,param_3);
  }
  return;
}

/* 00468930 | draw_rptdeed | decompiled */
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
  short sVar14;
  short *psVar15;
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
    DAT_005658b4 = 0;
    do {
      if ((&DAT_005583ac)[((int)sVar13 + DAT_00530160 * 5) * 0x18] != '\0') {
        DAT_005658b4 = DAT_005658b4 + 1;
      }
      sVar13 = sVar13 + 1;
    } while (sVar13 < 5);
    psVar15 = DAT_005658b8;
    sVar13 = sVar3;
    if (0 < sVar3) {
      do {
        sVar14 = 0;
        if (0 < psVar15[1]) {
          do {
            if (((psVar15 + sVar14 * 0xe + 3)[1] == DAT_00530160) &&
               (psVar15[sVar14 * 0xe + 3] == 0xe)) {
              DAT_005658b4 = DAT_005658b4 + 1;
            }
            sVar14 = sVar14 + 1;
          } while (sVar14 < psVar15[1]);
        }
        sVar13 = sVar13 + -1;
        psVar15 = (short *)((int)psVar15 + (int)*psVar15);
      } while (sVar13 != 0);
    }
  }
  if (DAT_005658b4 == 0) {
    return;
  }
  iVar4 = (int)DAT_005658b4;
  iVar5 = DAT_005658b0 + 1;
  uVar6 = xcText_xGet(0x15,0);
  xSetStrvf(5,uVar6,iVar5,iVar4);
  sVar14 = 0;
  local_ae = -2;
  sVar13 = 0;
  do {
    if ((&DAT_005583ac)[((int)sVar13 + DAT_00530160 * 5) * 0x18] != '\0') {
      if (DAT_005658b0 == sVar14) {
        uVar11 = 0xffffffff;
        pcVar10 = &DAT_005583ad + (DAT_00530160 * 5 + (int)sVar13) * 0x18;
        goto code_r0x00468a72;
      }
      sVar14 = sVar14 + 1;
    }
    sVar13 = sVar13 + 1;
  } while (sVar13 < 5);
  goto LAB_00468aa8;
  while( true ) {
    uVar11 = uVar11 - 1;
    pcVar8 = pcVar10 + 1;
    cVar1 = *pcVar10;
    pcVar10 = pcVar8;
    if (cVar1 == '\0') break;
code_r0x00468a72:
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
  local_ae = *(short *)(&DAT_005583be + (DAT_00530160 * 5 + (int)sVar13) * 0x18);
LAB_00468aa8:
  if ((local_ae != -2) || (local_a4 = 0, psVar15 = DAT_005658b8, sVar3 < 1)) {
LAB_00468b81:
    xSetStrv(4,local_4c);
    piVar7 = (int *)xcDisplay_xGetViewObj(8);
    if (piVar7 != (int *)0x0) {
      xcListboxTxt_xSetWidth(0x41);
      sVar13 = 0;
      (**(code **)(*piVar7 + 8))();
      xcListbox_xSetTop(0);
      do {
        iVar4 = (DAT_00530160 * 5 + (int)sVar13) * 0x18;
        if ((((&DAT_005583ac)[iVar4] != '\0') && (*(short *)(&DAT_005583be + iVar4) == local_ae)) &&
           (iVar4 = _stricmp(&DAT_005583ad + iVar4,local_4c), iVar4 == 0)) {
          iVar4 = (DAT_00530160 * 5 + (int)sVar13) * 0x18;
          sVar14 = getCityAt(CONCAT22((short)((uint)iVar4 >> 0x10),
                                      *(undefined2 *)(&DAT_005583c0 + iVar4)),
                             CONCAT22(extraout_var,*(undefined2 *)(&DAT_005583c2 + iVar4)));
          if (sVar14 < 0) {
            pcVar10 = local_4c;
            pcVar8 = (char *)xcText_xGet(0xc0,0);
            sprintf(acStack_9c,pcVar8,pcVar10);
          }
          else {
            pcVar10 = local_4c;
            puVar19 = &DAT_005302a8 + sVar14 * 0xde;
            pcVar8 = (char *)xcText_xGet(0xc0,1);
            sprintf(acStack_9c,pcVar8,pcVar10,puVar19);
          }
          xcListboxTxt_xAddData(acStack_9c);
        }
        sVar13 = sVar13 + 1;
      } while (sVar13 < 5);
      psStack_a0 = DAT_005658b8;
      local_a4 = sVar3;
      if (0 < sVar3) {
        do {
          sVar3 = 0;
          if (0 < psStack_a0[1]) {
            do {
              psVar15 = psStack_a0 + sVar3 * 0xe + 3;
              if (psVar15[0xd] != local_ae) goto LAB_00469046;
              psVar16 = psVar15 + 3;
              iVar4 = _stricmp((char *)psVar16,local_4c);
              if (iVar4 != 0) goto LAB_00469046;
              psVar17 = psVar16;
              switch(*psVar15) {
              case 0:
                pcVar10 = (char *)xcText_xGet(0xb2,0);
                sprintf(acStack_9c,pcVar10);
                break;
              case 1:
                getArea(CONCAT22(extraout_var_00,psVar15[2]),asStack_24);
                psVar17 = asStack_24;
                if ((char)*psVar16 == '\0') {
                  uVar18 = 0;
                  uVar6 = 0xb3;
                  goto LAB_00469023;
                }
                pcVar10 = (char *)xcText_xGet(0xb3,1);
                sprintf(acStack_9c,pcVar10,psVar16);
                break;
              case 2:
                if (psVar15 != (short *)0xfffffffa) {
                  puVar19 = &DAT_005302a8 + psVar15[2] * 0xde;
                  pcVar10 = (char *)xcText_xGet(0xb4,1);
                  sprintf(acStack_9c,pcVar10,psVar16,puVar19);
                  break;
                }
                psVar17 = (short *)(&DAT_005302a8 + sRamfffffffe * 0xde);
                pcVar10 = (char *)xcText_xGet(0xb4,0);
                goto LAB_00469033;
              case 3:
                puVar19 = &DAT_005302a8 + psVar15[2] * 0xde;
                pcVar10 = (char *)xcText_xGet(0xb5,0);
                sprintf(acStack_9c,pcVar10,psVar16,puVar19);
                break;
              case 4:
                uVar18 = 0;
                uVar6 = 0xb6;
                goto LAB_00469023;
              case 5:
                iVar4 = (int)psVar15[2];
                if (psVar15[2] == 1) {
                  pcVar10 = (char *)xcText_xGet(0xb7,0);
                  sprintf(acStack_9c,pcVar10,psVar16,iVar4);
                }
                else {
                  pcVar10 = (char *)xcText_xGet(0xb7,1);
                  sprintf(acStack_9c,pcVar10);
                }
                break;
              case 6:
                uVar6 = goldString((int)psVar15[2]);
                pcVar10 = (char *)xcText_xGet(0xb8,0);
                sprintf(acStack_9c,pcVar10,psVar16,uVar6);
                break;
              case 7:
                uVar18 = 0;
                uVar6 = 0xb9;
                goto LAB_00469023;
              case 8:
                iVar4 = (int)psVar15[2];
                if (psVar15[2] == 1) {
                  pcVar10 = (char *)xcText_xGet(0xba,0);
                  sprintf(acStack_9c,pcVar10,psVar16,iVar4);
                }
                else {
                  pcVar10 = (char *)xcText_xGet(0xba,1);
                  sprintf(acStack_9c,pcVar10);
                }
                break;
              case 9:
                puVar9 = &DAT_00554fec + psVar15[2] * 0xd8;
                pcVar10 = (char *)xcText_xGet(0xbb,0);
                sprintf(acStack_9c,pcVar10,psVar16,puVar9);
                break;
              case 10:
                iVar4 = psVar15[2] + 1;
                pcVar10 = (char *)xcText_xGet(0xbc,0);
                sprintf(acStack_9c,pcVar10,psVar16,iVar4);
                break;
              case 0xe:
                sVar13 = getCityAt(CONCAT22(extraout_var_00,psVar15[0xb]),
                                   CONCAT22(*psVar15 >> 0xf,psVar15[0xc]));
                if (sVar13 < 0) {
                  uVar18 = 0;
                  uVar6 = 0xc0;
                  goto LAB_00469023;
                }
                puVar19 = &DAT_005302a8 + sVar13 * 0xde;
                pcVar10 = (char *)xcText_xGet(0xc0,1);
                sprintf(acStack_9c,pcVar10,psVar16,puVar19);
                break;
              case 0xf:
                if (psVar15[2] == 0) {
                  uVar18 = 0;
                  uVar6 = 0xc1;
                }
                else {
                  uVar18 = 1;
                  uVar6 = 0xc1;
                }
                goto LAB_00469023;
              case 0x10:
                uVar18 = 0;
                uVar6 = 0xc2;
LAB_00469023:
                pcVar10 = (char *)xcText_xGet(uVar6,uVar18);
LAB_00469033:
                sprintf(acStack_9c,pcVar10,psVar17);
              }
              xcListboxTxt_xAddData(acStack_9c);
LAB_00469046:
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
LAB_00468acd:
  if (local_ae == -2) {
    sVar13 = 0;
    if (0 < psVar15[1]) {
      do {
        if ((psVar15[sVar13 * 0xe + 4] == DAT_00530160) && (psVar15[sVar13 * 0xe + 3] == 0xe)) {
          if (DAT_005658b0 == sVar14) {
            uVar11 = 0xffffffff;
            psVar16 = psVar15 + sVar13 * 0xe + 6;
            goto code_r0x00468b3d;
          }
          sVar14 = sVar14 + 1;
        }
        sVar13 = sVar13 + 1;
      } while (sVar13 < psVar15[1]);
    }
    goto LAB_00468b60;
  }
  goto LAB_00468b81;
  while( true ) {
    uVar11 = uVar11 - 1;
    psVar17 = (short *)((int)psVar16 + 1);
    sVar2 = *psVar16;
    psVar16 = psVar17;
    if ((char)sVar2 == '\0') break;
code_r0x00468b3d:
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
  local_ae = psVar15[sVar13 * 0xe + 0x10];
LAB_00468b60:
  local_a4 = local_a4 + 1;
  psVar15 = (short *)((int)psVar15 + (int)*psVar15);
  if (sVar3 <= local_a4) goto LAB_00468b81;
  goto LAB_00468acd;
}

/* 004690c0 | msgAddArmy | decompiled */
undefined1 * msgAddArmy(char param_1)

{
  undefined1 *puVar1;
  short sVar2;
  
  puVar1 = (undefined1 *)0x0;
  sVar2 = 1;
  do {
    if (((&DAT_005482da)[sVar2 * 0xe] & 0x4000) == 0) {
      puVar1 = &DAT_005482ca + sVar2 * 0x1c;
      break;
    }
    sVar2 = sVar2 + 1;
  } while (sVar2 < 1000);
  if (puVar1 != (undefined1 *)0x0) {
    if (DAT_005482c8 <= sVar2) {
      DAT_005482c8 = sVar2 + 1;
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

/* 00469150 | clearArmyFlags | decompiled */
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
  *(undefined1 *)(param_1 + 0x14) = 0;
  *(ushort *)(param_1 + 0x12) = uVar1 & 0xc7f8;
  *(undefined1 *)(param_1 + 0x15) = 0;
  *(undefined1 *)(param_1 + 0x16) = 0;
  *(ushort *)(param_1 + 0x12) = uVar1 & 0x47f8;
  *(ushort *)(param_1 + 0x10) = uVar2 & 0x7f7f;
  *(ushort *)(param_1 + 0x12) = uVar1 & 0x47f0;
  uVar1 = *(ushort *)(param_1 + 0x1a);
  *(ushort *)(param_1 + 0x1a) = uVar1 & 0xfffe;
  *(ushort *)(param_1 + 0x1a) = uVar1 & 0xfffc;
  *(ushort *)(param_1 + 0x1a) = uVar1 & 0xc3fc;
  return;
}

/* 004691f0 | msgDelArmy | decompiled */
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
      if ((&DAT_0055a2a4)[(int)(short)unaff_EDI + sVar13 * 10] == param_1) {
        (&DAT_0055a2a4)[(int)(short)unaff_EDI + sVar13 * 10] = 0;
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
  uVar5 = CONCAT22(uVar9,(&DAT_005482d6)[iVar14 * 0xe]) & 0xffff01e0;
  uVar20 = (ushort)uVar5 >> 5;
  iVar4 = iVar14;
  if (uVar20 < 8) {
    iVar4 = 0;
    if (0 < (short)(&DAT_005658d8)[(short)uVar20 * 0x278]) {
      sVar13 = 0;
      do {
        if (*(short *)(&DAT_005658c4 + ((int)sVar13 + (short)uVar20 * 0x278) * 2) == param_1) {
          iVar10 = 1;
          break;
        }
        sVar13 = sVar13 + 1;
      } while (sVar13 < (short)(&DAT_005658d8)[(short)uVar20 * 0x278]);
      bVar21 = iVar10 != 0;
      iVar10 = 0;
      if (bVar21) {
        iVar4 = msgCommandDeselect(CONCAT22((short)(uVar5 >> 0x10),uVar20));
        iVar10 = extraout_ECX;
      }
    }
  }
  uVar9 = (&DAT_005482d6)[iVar14 * 0xe];
  uVar12 = (undefined2)((uint)iVar10 >> 0x10);
  uVar5 = CONCAT31((int3)(CONCAT22((short)((uint)iVar4 >> 0x10),uVar9) >> 8),(char)uVar9) &
          0xffffff1f;
  if ((char)uVar5 == '\x10') {
    if (param_2 == '\0') {
      uVar5 = CONCAT22((short)(uVar5 >> 0x10),(&DAT_005482da)[iVar14 * 0xe]) & 0xffff3f00;
      iVar4 = (uVar5 >> 8 & 0xff) * 0xb8;
      puVar17 = (undefined2 *)(&DAT_005482ca + iVar15);
      uVar18 = (undefined2)((uint)puVar17 >> 0x10);
      uVar6 = CONCAT22(uVar18,*puVar17);
      uVar11 = CONCAT22(uVar12,uVar9) & 0xffff01e0;
      uVar7 = CONCAT31((int3)((uint)uVar6 >> 8),(&DAT_0054f02a)[iVar4]) & 0xffffff20;
      addEventRecord(0xf,CONCAT22((short)(uVar11 >> 0x10),(ushort)uVar11 >> 5),
                     CONCAT22((short)(uVar7 >> 0x10),(ushort)(byte)((byte)uVar7 >> 5)),
                     &DAT_0054f02c + iVar4,uVar6,
                     CONCAT22(uVar18,*(undefined2 *)(&DAT_005482cc + iVar15)),
                     CONCAT22((short)(uVar5 >> 0x10),*(undefined2 *)(&DAT_0054f0e0 + iVar4)));
      uVar5 = CONCAT22(extraout_var,(&DAT_005482da)[iVar14 * 0xe]) & 0xffff3f00;
      uVar8 = CONCAT22((short)(uVar5 >> 0x10),*(undefined2 *)(&DAT_005482cc + iVar15));
      iVar10 = (uVar5 >> 8 & 0xff) * 0xb8;
      uVar6 = CONCAT22((short)((uint)(&DAT_0054f02c + iVar4) >> 0x10),*puVar17);
      puVar24 = &DAT_0054f02c + iVar10;
      uVar5 = CONCAT31((int3)((uint)puVar24 >> 8),(&DAT_0054f02a)[iVar10]) & 0xffffff20;
      uVar9 = (undefined2)(uVar5 >> 0x10);
      uVar23 = CONCAT22(uVar9,(ushort)(byte)((byte)uVar5 >> 5));
      uVar5 = CONCAT22(uVar9,(&DAT_005482d6)[iVar14 * 0xe]) & 0xffff01e0;
      uVar5 = CONCAT22((short)(uVar5 >> 0x10),(ushort)uVar5 >> 5);
      uVar22 = 0xf;
    }
    else {
      puVar17 = (undefined2 *)(&DAT_005482ca + iVar15);
      iVar10 = (uint)(((&DAT_005482da)[iVar14 * 0xe] & 0x3f00) >> 8) * 0xb8;
      uVar18 = (undefined2)((uint)puVar17 >> 0x10);
      uVar5 = CONCAT22(uVar12,uVar9) & 0xffff01e0;
      addEventRecord(0x10,CONCAT22((short)(uVar5 >> 0x10),(ushort)uVar5 >> 5),0,
                     &DAT_0054f02c + iVar10,CONCAT22(uVar18,*puVar17),
                     CONCAT22(uVar18,*(undefined2 *)(&DAT_005482cc + iVar15)),
                     *(undefined2 *)(&DAT_0054f0e0 + iVar10));
      uVar8 = CONCAT22(uVar18,*(undefined2 *)(&DAT_005482cc + iVar15));
      uVar6 = CONCAT22(uVar18,*puVar17);
      puVar24 = &DAT_0054f02c + (uint)(((&DAT_005482da)[iVar14 * 0xe] & 0x3f00) >> 8) * 0xb8;
      uVar23 = 0;
      uVar5 = (uint)(((&DAT_005482d6)[iVar14 * 0xe] & 0x1e0) >> 5);
      uVar22 = 0x18;
    }
    local_4 = &DAT_005482da + iVar14 * 0xe;
    local_8 = (short *)(&DAT_005482cc + iVar15);
    local_c = (short *)(&DAT_005482ca + iVar15);
    cMessageArea_AddMessage(uVar22,uVar5,uVar23,puVar24,uVar6,uVar8);
    (&DAT_0054f02a)[(uint)((*local_4 & 0x3f00) >> 8) * 0xb8] =
         (&DAT_0054f02a)[(uint)((*local_4 & 0x3f00) >> 8) * 0xb8] & 0xef;
    msgForceSpellExpiry(param_1);
    local_12 = 0;
    if (0 < DAT_00554fea) {
      do {
        iVar4 = (int)local_12;
        bVar1 = (&DAT_0055509c)[iVar4 * 0xd8];
        iVar10 = iVar4 * 0xd8;
        if (((bVar1 & 3) == 1) &&
           ((uint)((*local_4 & 0x3f00) >> 8) == (int)(short)(&DAT_0055509a)[iVar4 * 0x6c])) {
          uVar20 = *(ushort *)
                    (&DAT_004fc2d0 + *local_c * 10 + (*local_8 * 10 << (DAT_004fc27e & 0x1f)));
          if (((&DAT_0052e384)[(uVar20 & 0x1f) * 0x2c] == 1) &&
             ((((byte)(*(ushort *)
                        ((int)(&DAT_004fc2d0 +
                              *local_c * 10 + (*local_8 * 10 << (DAT_004fc27e & 0x1f))) + 2) >> 8) &
               7) != 1 && ((uVar20 & 0x4000) == 0)))) {
            (&DAT_0055509c)[iVar10] = bVar1 & 0xfc;
            (&DAT_00555096)[iVar4 * 0x6c] = 0xffff;
            (&DAT_00555098)[iVar4 * 0x6c] = 0xffff;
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
                sVar13 = sVar13 + *(short *)(&DAT_004f54f0 + sVar2 * 2) * sVar3;
                sVar19 = sVar19 + *(short *)(&DAT_004f5500 + sVar2 * 2) * sVar3;
                if ((((sVar13 < 0) || (DAT_004fc278 + -1 < (int)sVar13)) || (sVar19 < 0)) ||
                   (DAT_004fc27a + -1 < (int)sVar19)) {
                  sVar13 = *local_c;
                  sVar19 = *local_8;
                }
                else {
                  sVar2 = (&DAT_0052e384)
                          [(*(ushort *)
                             (&DAT_004fc2d0 + sVar13 * 10 + (sVar19 * 10 << (DAT_004fc27e & 0x1f)))
                           & 0x1f) * 0x2c];
                  if (((sVar2 != 1) && (sVar2 != 5)) && (sVar2 != 4)) {
                    (&DAT_0055509c)[iVar10] = (&DAT_0055509c)[iVar10] | 3;
                    (&DAT_00555096)[iVar4 * 0x6c] = sVar13;
                    bVar21 = true;
                    (&DAT_00555098)[iVar4 * 0x6c] = sVar19;
                  }
                }
              } while (!bVar21);
            }
          }
          else {
            (&DAT_0055509c)[iVar10] = bVar1 | 3;
            (&DAT_00555096)[iVar4 * 0x6c] = *local_c;
            (&DAT_00555098)[iVar4 * 0x6c] = *local_8;
          }
        }
        local_12 = local_12 + 1;
      } while (local_12 < DAT_00554fea);
    }
    checkQuests(0,0,0,0,0,1);
  }
  clearArmyFlags(&DAT_005482ca + iVar15);
  (&DAT_005482da)[iVar14 * 0xe] = (&DAT_005482da)[iVar14 * 0xe] & 0xbfff;
  *(undefined2 *)(&DAT_005482ca + iVar15) = 0xffff;
  *(undefined2 *)(&DAT_005482cc + iVar15) = 0xffff;
  (&DAT_005482d6)[iVar14 * 0xe] = (&DAT_005482d6)[iVar14 * 0xe] & 0xff1f | 0x100;
  return;
}

/* 00469740 | findArmy | decompiled */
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
  
  sVar7 = -1;
  sVar8 = 0;
  uVar3 = countArmy(param_1,param_2,&DAT_00568040);
  sVar2 = (short)uVar3;
  *param_3 = sVar2;
  if (sVar2 < 1) {
    return uVar3 & 0xffff0000;
  }
  iVar4 = (short)(((&DAT_005482d6)[DAT_00568040 * 0xe] & 0x1e0) >> 5) * 0xfc;
  sVar6 = 0;
  do {
    sVar5 = sVar6 + 1;
    asStack_24[sVar6] = (&DAT_0052f172)[iVar4 + sVar6];
    sVar6 = sVar5;
  } while (sVar5 < 0x11);
  sVar6 = 0;
  if (0 < sVar2) {
    do {
      sVar5 = (&DAT_00568040)[sVar6];
      sVar1 = asStack_24[(ushort)(&DAT_005482d6)[sVar5 * 0xe] & 0x1f];
      iVar4 = CONCAT22((short)((uint)(sVar5 * 7) >> 0x10),sVar1);
      if (sVar7 < sVar1) {
        sVar7 = sVar1;
        sVar8 = sVar5;
      }
      sVar6 = sVar6 + 1;
    } while (sVar6 < sVar2);
  }
  return CONCAT22((short)((uint)iVar4 >> 0x10),sVar8);
}

/* 00469820 | findUnusedGroup | decompiled */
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
  if (DAT_005482c8 != 0) {
    sVar2 = DAT_005482c8;
    do {
      sVar2 = sVar2 + -1;
      iVar1 = sVar2 * 0x1c;
      if (((uint)(((&DAT_005482d6)[sVar2 * 0xe] & 0x1e0) >> 5) == (int)param_1) &&
         (-1 < *(short *)(&DAT_005482ca + iVar1))) {
        acStack_100[(byte)(&DAT_005482d2)[iVar1]] = '\x01';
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

/* 004698d0 | msgTidyGroups | decompiled */
void msgTidyGroups(short param_1)

{
  short sVar1;
  short sVar2;
  int iVar3;
  undefined4 *puVar4;
  char acStack_100 [2];
  undefined4 local_fe [63];
  
  puVar4 = local_fe;
  for (iVar3 = 0x3f; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  *(undefined1 *)puVar4 = 0;
  if (DAT_005482c8 != 0) {
    sVar1 = DAT_005482c8;
    do {
      sVar1 = sVar1 + -1;
      iVar3 = (int)sVar1;
      if (((((uint)(((&DAT_005482d6)[iVar3 * 0xe] & 0x1e0) >> 5) == (int)param_1) &&
           (((&DAT_005482da)[iVar3 * 0xe] & 0x4000) != 0)) &&
          (-1 < *(short *)(&DAT_005482ca + iVar3 * 0x1c))) &&
         (1 < (byte)(&DAT_005482d2)[iVar3 * 0x1c])) {
        acStack_100[(byte)(&DAT_005482d2)[iVar3 * 0x1c]] =
             acStack_100[(byte)(&DAT_005482d2)[iVar3 * 0x1c]] + '\x01';
      }
    } while (sVar1 != 0);
  }
  sVar1 = 2;
  do {
    if ((acStack_100[sVar1] == '\x01') && (DAT_005482c8 != 0)) {
      sVar2 = DAT_005482c8;
      do {
        sVar2 = sVar2 + -1;
        iVar3 = sVar2 * 0x1c;
        if ((((uint)(((&DAT_005482d6)[sVar2 * 0xe] & 0x1e0) >> 5) == (int)param_1) &&
            (-1 < *(short *)(&DAT_005482ca + iVar3))) &&
           (((*(byte *)((int)&DAT_005482da + iVar3 + 1) & 0x40) != 0 &&
            ((uint)(byte)(&DAT_005482d2)[iVar3] == (int)sVar1)))) {
          (&DAT_005482d2)[iVar3] = 0;
        }
      } while (sVar2 != 0);
    }
    sVar1 = sVar1 + 1;
  } while (sVar1 < 0xff);
  return;
}

/* 004699f0 | armySoundTrigger | decompiled */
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
  ushort uVar9;
  int iVar8;
  int iVar10;
  char *pcVar11;
  char *pcVar12;
  char local_50 [80];
  
  uVar4 = ((&DAT_005482d6)[param_1 * 0xe] & 0x1e0) >> 5;
  uVar7 = (&DAT_005482d6)[param_1 * 0xe] & 0x1f;
  uVar9 = (ushort)((uint)unaff_EBX >> 0x10);
  if (uVar7 == 0x10) {
    iVar8 = (uint)uVar9 << 0x10;
    iVar3 = ((int)(short)(ushort)((byte)(&DAT_0054f02a)
                                        [(short)(((&DAT_005482da)[param_1 * 0xe] & 0x3f00) >> 8) *
                                         0xb8] >> 6) + (short)uVar4 * 4) * 0x564;
    while (sVar2 = (short)iVar8, (&DAT_0053dba4)[iVar3 + sVar2] != param_2) {
      iVar8 = CONCAT22((short)((uint)iVar8 >> 0x10),sVar2 + 1);
      if (3 < (short)(sVar2 + 1)) {
        return;
      }
    }
    iVar10 = (int)sVar2;
    sVar2 = xDice(1,CONCAT22(sVar2 >> 0xf,(short)*(char *)(iVar10 + 0x53dba8 + iVar3)),0xffffffff);
    sprintf(local_50,s__s_d_d_004f5510,&DAT_0053d708 + iVar3,iVar10,(int)sVar2);
    iVar3 = xcMultimediaList_xGetMultimedia(iVar10 + 0x1e);
    if ((iVar3 != 0) && (*(int *)(iVar3 + 0x11c) == 0)) {
      uVar5 = 0xffffffff;
      pcVar11 = local_50;
      do {
        pcVar12 = pcVar11;
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        pcVar12 = pcVar11 + 1;
        cVar1 = *pcVar11;
        pcVar11 = pcVar12;
      } while (cVar1 != '\0');
      uVar5 = ~uVar5;
      pcVar11 = pcVar12 + -uVar5;
      pcVar12 = (char *)(iVar3 + 8);
      for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)pcVar12 = *(undefined4 *)pcVar11;
        pcVar11 = pcVar11 + 4;
        pcVar12 = pcVar12 + 4;
      }
      for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *pcVar12 = *pcVar11;
        pcVar11 = pcVar11 + 1;
        pcVar12 = pcVar12 + 1;
      }
      *(undefined4 *)(iVar3 + 0x108) = 4;
      playFX(9,iVar8);
      return;
    }
  }
  else {
    iVar8 = (uint)uVar9 << 0x10;
    iVar3 = ((short)uVar4 * 0x10 + (int)(short)uVar7) * 0xfc;
    while (sVar2 = (short)iVar8, (&DAT_00534980)[iVar3 + sVar2] != param_2) {
      iVar8 = CONCAT22((short)((uint)iVar8 >> 0x10),sVar2 + 1);
      if (1 < (short)(sVar2 + 1)) {
        return;
      }
    }
    iVar10 = (int)sVar2;
    sVar2 = xDice(1,CONCAT22(sVar2 >> 0xf,(short)*(char *)(iVar10 + 0x534982 + iVar3)),0xffffffff);
    sprintf(local_50,s__s_d_d_004f5510,&DAT_00534918 + iVar3,iVar10,(int)sVar2);
    iVar3 = xcMultimediaList_xGetMultimedia(iVar10 + 0x1e);
    if ((iVar3 != 0) && (*(int *)(iVar3 + 0x11c) == 0)) {
      uVar5 = 0xffffffff;
      pcVar11 = local_50;
      do {
        pcVar12 = pcVar11;
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        pcVar12 = pcVar11 + 1;
        cVar1 = *pcVar11;
        pcVar11 = pcVar12;
      } while (cVar1 != '\0');
      uVar5 = ~uVar5;
      pcVar11 = pcVar12 + -uVar5;
      pcVar12 = (char *)(iVar3 + 8);
      for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)pcVar12 = *(undefined4 *)pcVar11;
        pcVar11 = pcVar11 + 4;
        pcVar12 = pcVar12 + 4;
      }
      for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *pcVar12 = *pcVar11;
        pcVar11 = pcVar11 + 1;
        pcVar12 = pcVar12 + 1;
      }
      *(undefined4 *)(iVar3 + 0x108) = 2;
      playFX(9,iVar8);
    }
  }
  return;
}

/* 00469c00 | doDisband | decompiled */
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
  if ((&DAT_005658c0)[iVar2 * 0x278] != 0) {
    sVar1 = *(short *)(&DAT_005658c2 + iVar2 * 0x4f0);
    iVar3 = (int)(short)(&DAT_005658d8)[iVar2 * 0x278];
    if ((&DAT_005658d8)[iVar2 * 0x278] == 1) {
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

/* 00469ce0 | doActualDisband | decompiled */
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
    sVar1 = (&DAT_005658d8)[(short)uVar2 * 0x278];
    if (0 < sVar1) {
      do {
        iVar3 = (int)sVar4;
        sVar4 = sVar4 + 1;
        *(undefined2 *)((int)auStack_60 + iVar3 * 2) =
             *(undefined2 *)(&DAT_005658c4 + ((short)uVar2 * 0x278 + iVar3) * 2);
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

/* 00469db0 | msgDisband | decompiled */
void msgDisband(short param_1)

{
  if (((byte)(&DAT_005482d6)[param_1 * 0xe] & 0x1f) == 0x10) {
    (&DAT_0052f06c)[(uint)(((&DAT_005482d6)[param_1 * 0xe] & 0x1e0) >> 5) * 0x1f8] = 1;
  }
  msgDelArmy(param_1,1);
  recalcMap();
  return;
}

/* 00469e00 | openFtorder | decompiled */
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
  
  DAT_00568078 = 0;
  sVar4 = 0;
  iVar5 = (int)DAT_00530160;
  DAT_00568050 = 0xffff;
  sVar7 = 0;
  do {
    if ((&DAT_00534918)[(iVar5 * 0x10 + (int)sVar7) * 0xfc] != '\0') {
      (&DAT_00568058)[sVar4] = sVar7;
      local_20[sVar4] = (&DAT_0052f172)[(int)sVar7 + iVar5 * 0xfc];
      sVar4 = sVar4 + 1;
    }
    sVar7 = sVar7 + 1;
  } while (sVar7 < 0xf);
  sVar7 = 1;
  sVar6 = sVar7;
  DAT_0056807c = sVar4;
  if (1 < sVar4) {
joined_r0x00469e81:
    do {
      if (0 < sVar7) {
        sVar1 = local_20[sVar7];
        if (sVar1 < local_20[sVar7 + -1]) {
          local_20[sVar7] = local_20[sVar7 + -1];
          uVar2 = (&DAT_00568058)[sVar7];
          uVar3 = (&DAT_00568056)[sVar7];
          local_20[sVar7 + -1] = sVar1;
          (&DAT_00568058)[sVar7] = uVar3;
          (&DAT_00568056)[sVar7] = uVar2;
          sVar7 = sVar7 + -1;
          goto joined_r0x00469e81;
        }
      }
      sVar7 = sVar6 + 1;
      sVar6 = sVar7;
    } while (sVar7 < sVar4);
  }
  for (; sVar4 < 0xf; sVar4 = sVar4 + 1) {
    (&DAT_00568058)[sVar4] = 0xffff;
  }
  xcDisplay_xOpenDialog
            (0x68,ftorderEvent,ftorderLegal,ftorderCursor,ftorderPrePost,ftorderDraw,0xffffffff,
             0xffffffff,0xffffffff,0);
  draw_ftorder(1);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  return;
}

/* 00469f50 | ftorderEvent | decompiled */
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
      if (0 < DAT_0056807c) {
        do {
          if (-1 < (short)(&DAT_00568058)[sVar4]) {
            asStack_80[(short)(&DAT_00568058)[sVar4]] = sVar4;
          }
          sVar4 = sVar4 + 1;
        } while (sVar4 < DAT_0056807c);
      }
      uVar2 = ccFightOrder(DAT_00530160,asStack_80);
      break;
    case 3:
      uVar2 = xcDisplay_xCloseDialog();
      break;
    case 6:
      if (0 < DAT_00568050) {
        iVar3 = (int)DAT_00568050;
        DAT_00568050 = DAT_00568050 + -1;
        DAT_00568078 = '\x01';
        uVar1 = (&DAT_00568058)[iVar3];
        (&DAT_00568058)[iVar3] = (&DAT_00568056)[iVar3];
        (&DAT_00568056)[iVar3] = uVar1;
        draw_ftorder(0);
        xcDisplay_xLegalFn();
        uVar2 = xcDisplay_xRefresh();
      }
      break;
    case 7:
      uVar2 = (uint)DAT_00568050;
      if ((int)uVar2 < DAT_0056807c + -1) {
        uVar1 = (&DAT_00568058)[uVar2];
        DAT_00568078 = '\x01';
        (&DAT_00568058)[uVar2] = (&DAT_0056805a)[uVar2];
        (&DAT_0056805a)[uVar2] = uVar1;
        DAT_00568050 = DAT_00568050 + 1;
        draw_ftorder(0);
        xcDisplay_xLegalFn();
        uVar2 = xcDisplay_xRefresh();
      }
      break;
    case 0xc:
      defaultTypeOrder(CONCAT22((short)(uVar2 >> 0x10),DAT_00530160));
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
    if ((-1 < sVar4) && (sVar4 < DAT_0056807c)) {
      if ((*(byte *)(param_1 + 4) & 1) == 0) {
        if (-1 < DAT_00568050) {
          if (sVar4 == DAT_00568050) {
            DAT_00568078 = '\0';
            DAT_00568050 = -1;
            draw_ftorder(0);
            xcDisplay_xLegalFn();
            uVar2 = xcDisplay_xRefresh();
            break;
          }
          if ((-1 < DAT_00568050) && (DAT_00568078 == '\0')) {
            iVar3 = (int)DAT_00568050;
            DAT_00568050 = -1;
            uVar1 = (&DAT_00568058)[iVar3];
            (&DAT_00568058)[iVar3] = (&DAT_00568058)[sVar4];
            (&DAT_00568058)[sVar4] = uVar1;
            draw_ftorder(0);
            xcDisplay_xLegalFn();
            uVar2 = xcDisplay_xRefresh();
            break;
          }
        }
        DAT_00568078 = '\0';
        DAT_00568050 = sVar4;
        draw_ftorder(0);
        xcDisplay_xLegalFn();
        uVar2 = xcDisplay_xRefresh();
      }
      else {
        uVar2 = popupArmy_SideType(*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8),
                                   DAT_00530160,CONCAT22(sVar4 >> 0xf,(&DAT_00568058)[sVar4]));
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

/* 0046a310 | ftorderLegal | decompiled */
void ftorderLegal(void)

{
  undefined4 uVar1;
  
  if ((DAT_00568050 < 0) || (DAT_0056807c + -1 <= (int)DAT_00568050)) {
    uVar1 = 2;
  }
  else {
    uVar1 = 0;
  }
  xSetButton(7,uVar1);
  if (DAT_00568050 < 1) {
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

/* 0046a390 | ftorderCursor | decompiled */
void ftorderCursor(undefined4 param_1,undefined4 param_2)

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

/* 0046a4a0 | ftorderPrePost | decompiled */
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

/* 0046a4e0 | ftorderDraw | decompiled */
void ftorderDraw(int param_1,short param_2,short param_3)

{
  short sVar1;
  short sVar2;
  int iVar3;
  undefined2 uVar4;
  int iVar5;
  short sVar6;
  
  if ((param_1 == 8) && (sVar6 = 0, 0 < DAT_0056807c)) {
    do {
      sVar1 = sVar6 % 5;
      sVar2 = sVar6 / 5;
      if (sVar6 == DAT_00568050) {
        iVar3 = DAT_00530160 + 0x2b;
      }
      else {
        iVar3 = DAT_00530160 + 0x22;
      }
      iVar5 = (int)sVar6;
      sVar6 = sVar6 + 1;
      uVar4 = (undefined2)((uint)iVar3 >> 0x10);
      drawArmy(sVar1 * 0x32 + param_2,sVar2 * 0x32 + param_3,CONCAT22(uVar4,(&DAT_00568058)[iVar5]),
               CONCAT22(uVar4,DAT_00530160),iVar3,0,0xffffffff,0,0,0,0,0,0);
    } while (sVar6 < DAT_0056807c);
  }
  return;
}

/* 0046a590 | draw_ftorder | decompiled */
void draw_ftorder(void)

{
  xMarkIcon(8);
  return;
}

/* 0046a5a0 | msgFightOrder | decompiled */
void msgFightOrder(short param_1,int param_2)

{
  int iVar1;
  short sVar2;
  
  sVar2 = 0;
  do {
    iVar1 = (int)sVar2;
    sVar2 = sVar2 + 1;
    (&DAT_0052f172)[iVar1 + param_1 * 0xfc] = *(undefined2 *)(param_2 + iVar1 * 2);
  } while (sVar2 < 0xf);
  return;
}

/* 0046a5e0 | defaultTypeOrder | decompiled */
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
    local_22[sVar3 + 1] = (&DAT_00568058)[sVar3];
    sVar3 = sVar4;
  } while (sVar4 < 0xf);
  local_22[0] = 1;
  if (1 < DAT_0056807c) {
    do {
      if (0 < local_22[0]) {
        sVar3 = local_22[0];
        do {
          iVar1 = ((int)local_22[sVar3] + param_1 * 0x10) * 0xfc;
          sVar4 = local_22[sVar3 + 1];
          iVar2 = ((int)sVar4 + param_1 * 0x10) * 0xfc;
          if ((((byte)(&DAT_00534925)[iVar1] <= (byte)(&DAT_00534925)[iVar2]) &&
              (((&DAT_00534925)[iVar1] != (&DAT_00534925)[iVar2] ||
               ((byte)(&DAT_00534922)[iVar1] <= (byte)(&DAT_00534922)[iVar2])))) &&
             (((&DAT_00534925)[iVar1] != (&DAT_00534925)[iVar2] ||
              (((&DAT_00534922)[iVar1] != (&DAT_00534922)[iVar2] ||
               ((byte)(&DAT_00534924)[iVar1] <= (byte)(&DAT_00534924)[iVar2])))))) break;
          sVar5 = sVar3 + -1;
          local_22[sVar3 + 1] = local_22[sVar3];
          local_22[sVar3] = sVar4;
          sVar3 = sVar5;
        } while (0 < sVar5);
      }
      local_22[0] = local_22[0] + 1;
    } while (local_22[0] < DAT_0056807c);
  }
  sVar3 = 0;
  if (0 < DAT_0056807c) {
    do {
      sVar4 = sVar3 + 1;
      (&DAT_00568058)[sVar3] = local_22[sVar3 + 1];
      sVar3 = sVar4;
    } while (sVar4 < DAT_0056807c);
  }
  return;
}

/* 0046a710 | defaultFightOrder | decompiled */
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
    if ((&DAT_00534918)[((short)param_1 * 0x10 + (int)sVar7) * 0xfc] != '\0') {
      (&DAT_00568058)[sVar4] = sVar7;
      local_20[sVar4] = (&DAT_0052f172)[(int)sVar7 + (short)param_1 * 0xfc];
      sVar4 = sVar4 + 1;
    }
    sVar7 = sVar7 + 1;
  } while (sVar7 < 0xf);
  sVar7 = 1;
  sVar6 = sVar7;
  DAT_0056807c = sVar4;
  if (1 < sVar4) {
joined_r0x0046a77f:
    do {
      if (0 < sVar7) {
        sVar1 = local_20[sVar7];
        if (sVar1 < local_20[sVar7 + -1]) {
          local_20[sVar7] = local_20[sVar7 + -1];
          uVar2 = (&DAT_00568058)[sVar7];
          uVar3 = (&DAT_00568056)[sVar7];
          local_20[sVar7 + -1] = sVar1;
          (&DAT_00568058)[sVar7] = uVar3;
          (&DAT_00568056)[sVar7] = uVar2;
          sVar7 = sVar7 + -1;
          goto joined_r0x0046a77f;
        }
      }
      sVar7 = sVar6 + 1;
      sVar6 = sVar7;
    } while (sVar7 < sVar4);
  }
  for (; sVar4 < 0xf; sVar4 = sVar4 + 1) {
    (&DAT_00568058)[sVar4] = 0xffff;
  }
  defaultTypeOrder(param_1);
  sVar4 = 0;
  do {
    iVar5 = (int)sVar4;
    sVar4 = sVar4 + 1;
    local_20[iVar5] = 0;
  } while (sVar4 < 0xf);
  sVar4 = 0;
  if (0 < DAT_0056807c) {
    do {
      if (-1 < (short)(&DAT_00568058)[sVar4]) {
        local_20[(short)(&DAT_00568058)[sVar4]] = sVar4;
      }
      sVar4 = sVar4 + 1;
    } while (sVar4 < DAT_0056807c);
  }
  msgFightOrder(param_1,local_20);
  return;
}

/* 0046a860 | openVectmap | decompiled */
void openVectmap(void)

{
  short sVar1;
  int iVar2;
  undefined2 extraout_var;
  undefined4 local_10;
  undefined4 local_c;
  tagPOINT local_8;
  
  DAT_00568084 = 0;
  DAT_00568088 = 0;
  sVar1 = (&DAT_005658c0)[DAT_00530160 * 0x278];
  if (sVar1 != 0) {
    iVar2 = sVar1 * 0x1c;
    DAT_00568080 = getCityAt(CONCAT22((short)((uint)iVar2 >> 0x10),
                                      *(undefined2 *)(&DAT_005482ca + iVar2)),
                             CONCAT22(sVar1 >> 0xf,*(undefined2 *)(&DAT_005482cc + iVar2)));
    if (-1 < DAT_00568080) {
      GetCursorPos(&local_8);
      local_c = 0xffffffff;
      local_10 = 0xffffffff;
      if ((-1 < (short)local_8.x) && (-1 < (short)local_8.y)) {
        xGetDialogCentreCoords(0x77,(int)(short)local_8.x,(int)(short)local_8.y,&local_c,&local_10);
      }
      cBigStratDisplay_Init(0,0,200,0xfa,0,1);
      cBigStratDisplay_SetMode(0x17,CONCAT22(extraout_var,DAT_00568080));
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

/* 0046a9a0 | vectmapEvent | decompiled */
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
  short asStack_60 [16];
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
                (CONCAT22((short)((uint)&sStack_62 >> 0x10),param_1[10]),param_1[0xc],&local_64,
                 &sStack_62,0,0);
      sVar1 = getNearestCityAt(CONCAT22(sStack_62,local_64),CONCAT22(asStack_60[0],sStack_62),
                               CONCAT22(extraout_var,DAT_00530160),1);
      asStack_60[0] =
           getNearestCityAt(CONCAT22(sStack_62,local_64),CONCAT22(asStack_60[0],sStack_62),9,1);
      local_40[0] = (int)local_64;
      uVar2 = (short)(&DAT_005302a4)[sVar1 * 0x6f] - local_40[0] >> 0x1f;
      iVar3 = ((short)(&DAT_005302a4)[sVar1 * 0x6f] - local_40[0] ^ uVar2) - uVar2;
      uVar2 = (int)(short)(&DAT_005302a6)[sVar1 * 0x6f] - (int)sStack_62;
      uVar7 = (int)uVar2 >> 0x1f;
      iVar4 = (uVar2 ^ uVar7) - uVar7;
      if (iVar3 <= iVar4) {
        iVar3 = iVar4;
      }
      uVar2 = (short)(&DAT_005302a4)[asStack_60[0] * 0x6f] - local_40[0] >> 0x1f;
      iVar4 = ((short)(&DAT_005302a4)[asStack_60[0] * 0x6f] - local_40[0] ^ uVar2) - uVar2;
      uVar2 = (int)(short)(&DAT_005302a6)[asStack_60[0] * 0x6f] - (int)sStack_62;
      uVar7 = (int)uVar2 >> 0x1f;
      iVar5 = (uVar2 ^ uVar7) - uVar7;
      if (iVar4 <= iVar5) {
        iVar4 = iVar5;
      }
      if (((short)iVar4 <= (short)((short)iVar3 / 2)) || (0xf < (short)iVar3)) {
        sVar1 = asStack_60[0];
      }
      xcDisplay_xCloseDialog();
      if (sVar1 == DAT_00568080) {
        uVar8 = 0x14;
        uVar6 = xcText_xGet(0x1c4,0);
        writeScreenMessage(uVar6,uVar8);
        uVar8 = 0x14;
        uVar6 = xcText_xGet(0x1c4,1);
        uVar2 = writeScreenMessage(uVar6,uVar8);
        return uVar2 & 0xffff0000;
      }
      if ((&DAT_00530348)[sVar1 * 0xde] == '\0') {
        uVar8 = 0x14;
        uVar6 = xcText_xGet(0x1c5,0);
        writeScreenMessage(uVar6,uVar8);
        uVar8 = 0x14;
        uVar6 = xcText_xGet(0x1c5,1);
        uVar2 = writeScreenMessage(uVar6,uVar8);
        return uVar2 & 0xffff0000;
      }
      if ((byte)(&DAT_00530349)[sVar1 * 0xde] != DAT_00530160) {
        uVar8 = 0x14;
        uVar6 = xcText_xGet(0x1c6,0);
        writeScreenMessage(uVar6,uVar8);
        uVar8 = 0x14;
        uVar6 = xcText_xGet(0x1c6,1);
        uVar2 = writeScreenMessage(uVar6,uVar8);
        return uVar2 & 0xffff0000;
      }
      if ((-1 < sVar1) && ((byte)(&DAT_00530349)[sVar1 * 0xde] == DAT_00530160)) {
        ccVectorGroupToCity((int)(short)DAT_00530160,sVar1);
        uVar8 = 0x14;
        uVar6 = xcText_xGet(0x1c2,0);
        uVar2 = writeScreenMessage(uVar6,uVar8);
        return uVar2 & 0xffff0000;
      }
      uVar8 = 0x14;
      uVar6 = xcText_xGet(0x1c3,0);
      uVar2 = writeScreenMessage(uVar6,uVar8);
      return uVar2 & 0xffff0000;
    }
    break;
  case 0xe:
    xcDisplay_xGetViewObj(*(undefined4 *)(param_1 + 2));
    xcButton_xGetHelp(asStack_60,local_40);
    uVar2 = openHelp(asStack_60,local_40,*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8));
  }
  return uVar2 & 0xffff0000;
}

/* 0046ad00 | vectmapLegal | decompiled */
void vectmapLegal(void)

{
  xSetButton(5,0);
  xSetButton(2,0);
  xcDisplay_xRefresh();
  return;
}

/* 0046ad30 | vectmapCursor | decompiled */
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
  iVar6 = xcViewObj_xContains_int_int(param_1,param_2);
  if (iVar6 != 0) {
    iVar4 = 5;
  }
  if (iVar4 == 0) {
    xSetStrv(6,&DAT_004f20bc);
    xcDisplay_xRefresh();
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
  if (iVar4 != 5) {
    xSetStrv(6,&DAT_004f20bc);
    xcDisplay_xRefresh();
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
  iVar4 = *(int *)(iVar5 + 8);
  if (*(int *)(iVar5 + 0x10) <= *(int *)(iVar5 + 8)) {
    iVar4 = *(int *)(iVar5 + 0x10);
  }
  iVar6 = *(int *)(iVar5 + 0x14);
  if (*(int *)(iVar5 + 0xc) <= *(int *)(iVar5 + 0x14)) {
    iVar6 = *(int *)(iVar5 + 0xc);
  }
  cStratDisplay_ConvertLocalXY
            ((short)param_1 - (short)iVar4,(short)param_2 - (short)iVar6,&sStack_6,&local_8,0,0);
  sVar2 = getNearestCityAt(CONCAT22(local_4,sStack_6),CONCAT22(sStack_6,local_8),
                           CONCAT22(extraout_var,DAT_00530160),1);
  sVar3 = getNearestCityAt(CONCAT22(local_4,sStack_6),CONCAT22(sStack_6,local_8),9,1);
  sStack_2 = local_8 >> 0xf;
  uVar8 = (int)(short)(&DAT_005302a6)[sVar2 * 0x6f] - (int)local_8 >> 0x1f;
  iVar4 = ((int)(short)(&DAT_005302a6)[sVar2 * 0x6f] - (int)local_8 ^ uVar8) - uVar8;
  uVar8 = (int)(short)(&DAT_005302a4)[sVar2 * 0x6f] - (int)sStack_6;
  uVar9 = (int)uVar8 >> 0x1f;
  iVar5 = (uVar8 ^ uVar9) - uVar9;
  if (iVar4 <= iVar5) {
    iVar4 = iVar5;
  }
  uVar8 = (int)(short)(&DAT_005302a6)[sVar3 * 0x6f] - (int)local_8 >> 0x1f;
  iVar5 = ((int)(short)(&DAT_005302a6)[sVar3 * 0x6f] - (int)local_8 ^ uVar8) - uVar8;
  uVar8 = (int)(short)(&DAT_005302a4)[sVar3 * 0x6f] - (int)sStack_6;
  uVar9 = (int)uVar8 >> 0x1f;
  iVar6 = (uVar8 ^ uVar9) - uVar9;
  if (iVar5 <= iVar6) {
    iVar5 = iVar6;
  }
  iVar6 = (int)(short)iVar4 / 2;
  if (((short)iVar5 <= (short)iVar6) || (0xf < (short)iVar4)) {
    sVar2 = sVar3;
  }
  sVar3 = getVectoringDistance(CONCAT22((short)((uint)iVar6 >> 0x10),DAT_00568080),sVar2);
  if (DAT_00568080 == sVar2) {
    sVar3 = 0;
  }
  iVar4 = sVar2 * 0xde;
  if ((byte)(&DAT_00530349)[iVar4] != DAT_00530160) {
    sVar3 = -0x29a;
  }
  iVar5 = (int)sVar3;
  if (iVar5 < -4) {
    if (iVar5 == -5) {
      sVar2 = 5;
      if (DAT_004f4444 != '\0') goto LAB_0046b1e2;
      uVar7 = 0x29;
      sVar2 = 5;
    }
    else {
      if (iVar5 != -0x29a) goto switchD_0046b103_default;
      sVar2 = -1;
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
        goto LAB_0046b1e2;
      }
      uVar7 = 1;
      sVar2 = -1;
    }
  }
  else {
    switch(iVar5) {
    case -4:
      sVar2 = 4;
      if (DAT_004f4444 != '\0') goto LAB_0046b1e2;
      uVar7 = 0x28;
      sVar2 = 4;
      break;
    case -3:
      sVar2 = 3;
      if (DAT_004f4444 != '\0') goto LAB_0046b1e2;
      uVar7 = 0x27;
      sVar2 = 3;
      break;
    case -2:
      sVar2 = 2;
      if (DAT_004f4444 != '\0') goto LAB_0046b1e2;
      uVar7 = 0x26;
      sVar2 = 2;
      break;
    case -1:
      sVar2 = 1;
      if (DAT_004f4444 != '\0') goto LAB_0046b1e2;
      uVar7 = 0x25;
      sVar2 = 1;
      break;
    default:
switchD_0046b103_default:
      sVar2 = 0;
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
        goto LAB_0046b1e2;
      }
      uVar7 = 1;
      sVar2 = 0;
    }
  }
  xcAnimCursor_xSetType(uVar7);
LAB_0046b1e2:
  if (sVar2 == 0) {
    puVar10 = &DAT_005302a8 + iVar4;
    uVar7 = xcText_xGet(0x1c7,2);
    xSetStrvf(6,uVar7,puVar10);
  }
  else if (sVar2 == -1) {
    xSetStrv(6,&DAT_004f2124);
  }
  else {
    iVar5 = (int)sVar2;
    puVar10 = &DAT_005302a8 + iVar4;
    uVar7 = xcText_xGet(0x1c7,sVar2 != 1);
    xSetStrvf(6,uVar7,puVar10,iVar5);
  }
  xcDisplay_xRefresh();
  return;
}

/* 0046b320 | vectmapPrePost | decompiled */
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
    if (DAT_00568084 == '\0') {
      if ((byte)(&DAT_00530349)[DAT_00568080 * 0xde] != DAT_00530160) {
        xcDisplay_xCloseDialog();
      }
    }
    else {
      notifyVectorMapCityCapture(DAT_00568088);
    }
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
    return;
  }
  return;
}

/* 0046b3a0 | vectmapDraw | decompiled */
void vectmapDraw(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (param_1 == 3) {
    cBigStratDisplay_Redraw(0,param_2,param_3);
  }
  return;
}

/* 0046b3c0 | draw_vectmap | decompiled */
void draw_vectmap(void)

{
  return;
}

/* 0046b3d0 | notifyVectorMapCityCapture | decompiled */
void notifyVectorMapCityCapture(short param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  DAT_00568084 = 1;
  DAT_00568088 = param_1;
  iVar1 = xcDisplay_xGetCurrentView();
  if (((iVar1 == 0x7c) && (DAT_00568080 == param_1)) &&
     ((byte)(&DAT_00530349)[DAT_00568080 * 0xde] != DAT_00530160)) {
    DAT_00568084 = 0;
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

/* 0046b470 | openSetup | decompiled */
void openSetup(void)

{
  int iVar1;
  undefined4 uVar2;
  short sVar3;
  undefined4 uVar4;
  
  sVar3 = 0;
  DAT_004f55d4 = 0;
  do {
    iVar1 = (int)sVar3;
    sVar3 = sVar3 + 1;
    (&DAT_005680b0)[iVar1 * 0x13] = 0;
    (&DAT_005680b2)[iVar1 * 0x26] = 0;
  } while (sVar3 < 8);
  initSetupFlags();
  DAT_004f55c8 = 0;
  DAT_004f55cc = 0;
  DAT_004f55d0 = 1;
  load_sides();
  DAT_005592ca = 0;
  DAT_0055a344 = 0;
  DAT_005592c6 = 0;
  DAT_0055a345._0_1_ = 0;
  DAT_005592c8 = 0;
  if (DAT_004f9138 == 800) {
    xSetViewData(0x8e,800,600);
    uVar4 = 0x3c;
    uVar2 = 0x50;
  }
  else {
    if (DAT_004f9138 != 0x400) goto LAB_0046b539;
    xSetViewData(0x8f,0x400,0x300);
    uVar4 = 0x90;
    uVar2 = 0xc0;
  }
  xSetViewModOffset(uVar2,uVar4);
LAB_0046b539:
  xcDisplay_xOpenScreen(2,setupEvent,setupLegal,setupCursor,setupPrePost,setupDraw,0xffffffff);
  DAT_004f55e0 = 1;
  load_options();
  draw_setup(1);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  uVar2 = xCommMyNumber();
  ccInSetup(uVar2);
  return;
}

/* 0046b5a0 | initSetupFlags | decompiled */
void initSetupFlags(void)

{
  DAT_005681c0 = 0;
  DAT_005681e8 = 0;
  DAT_005681ec = 0;
  return;
}

/* 0046b5c0 | setupEvent | decompiled */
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
      sVar12 = (&DAT_0052f08a)[(short)(sVar10 + -1) * 0xfc] + 1;
      if (3 < sVar12) {
        sVar12 = 0;
        sVar13 = 0;
        do {
          iVar9 = sVar12 * 0x1f8;
          if ((((&DAT_0052efa8)[iVar9] != '\0') && ((&DAT_0052f08a)[sVar12 * 0xfc] == -1)) &&
             (uVar1 = xCommMyNumber(), uVar1 == (byte)(&DAT_0052efab)[iVar9])) {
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
      if (DAT_004f7620 == '\0') {
        uVar3 = openSidchos(uVar8);
        return uVar3 & 0xffff0000;
      }
      iVar9 = (int)(short)(sVar10 + -9);
      uVar15 = 0xf;
      puVar14 = &DAT_0052efac + iVar9 * 0x7e;
      uVar4 = xcText_xGet(0x1a5,2);
      uVar5 = xcText_xGet(0x1a5,1);
      uVar6 = xcText_xGet(0x1a5,0);
      iVar7 = openString(uVar6,uVar5,uVar4,puVar14,uVar15);
      uVar3 = 0;
      if (iVar7 != 0) {
        sVar10 = xCommMyNumber();
        uVar3 = (uint)(byte)(&DAT_0052efab)[iVar9 * 0x1f8];
        if (((int)sVar10 == uVar3) || ((&DAT_0052f08a)[iVar9 * 0xfc] != -1)) {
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
      if ((sVar10 == 0) && (DAT_005681c0 == '\0')) {
        uVar3 = openOptions();
        return uVar3 & 0xffff0000;
      }
      uVar3 = openViewopt();
      return uVar3 & 0xffff0000;
    case 0x4f:
      uVar3 = ccSetupVictoryConditions((DAT_005592ca + 1) % 7);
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
    uVar3 = ccSetupDuration(DAT_005592c6,*(undefined4 *)(param_1 + 4));
    return uVar3 & 0xffff0000;
  case 10:
    updateAnimation();
    DAT_004f55e4 = DAT_004f55e4 + 1;
    uVar3 = DAT_004f55e4 / 0x1e;
    if (((DAT_004f55e4 % 0x1e == 0) && (DAT_004f55d4 == '\0')) && (DAT_004f55e0 != '\0')) {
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
    if ((&DAT_0052f068)[sVar10 * 0x7e] != 0) {
      uVar3 = openSidePersonalityDetails
                        (*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8),
                         CONCAT22((short)((uint)iVar9 >> 0x10),sVar10),
                         (&DAT_0052f068)[sVar10 * 0x7e]);
      return uVar3 & 0xffff0000;
    }
    break;
  case 0x11:
    if (*(int *)(param_1 + 2) == 0x40) {
      DAT_00534804._3_1_ =
           DAT_00534804._3_1_ ^ ((byte)*(undefined4 *)(param_1 + 4) ^ DAT_00534804._3_1_) & 1;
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
      uVar3 = ccSetupDuration(0,CONCAT22(uVar11,DAT_005592c8));
      return uVar3 & 0xffff0000;
    case 0x4c:
      uVar3 = ccSetupDuration(1,CONCAT22(uVar11,DAT_005592c8));
    }
  }
  return uVar3 & 0xffff0000;
}

/* 0046bc80 | setupLegal | decompiled */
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
  bVar8 = DAT_004f55d0 != '\0';
  sVar1 = 0;
  do {
    if ((DAT_005681c0 == '\0') && (DAT_004f55d4 != '\0')) {
      iVar5 = (int)sVar1;
      iVar4 = iVar5 * 0x1f8;
      if ((&DAT_0052efa8)[iVar4] == '\0') {
        iVar6 = iVar5 + 0x11;
        xSetButton(iVar5 + 9,2);
        xSetButton(iVar5 + 1,2);
        xSetButton(iVar5 + 0x59,2);
        uVar9 = 2;
      }
      else if ((((&DAT_0052f08a)[iVar5 * 0xfc] == -1) &&
               (uVar2 = xCommMyNumber(), uVar2 != (byte)(&DAT_0052efab)[iVar4])) ||
              ((!bVar8 && ((!bVar7 && ((&DAT_0052f08a)[iVar5 * 0xfc] != -1)))))) {
        iVar6 = iVar5 + 0x11;
        xSetButton(iVar5 + 9,2);
        xSetButton(iVar5 + 1,2);
        xSetButton(iVar5 + 0x59,2);
        uVar9 = 2;
      }
      else {
        sVar3 = xCommPlayerNumber();
        if (((sVar3 < 2) || (bVar7)) ||
           (((&DAT_0052f08a)[iVar5 * 0xfc] == -1 &&
            (uVar2 = xCommMyNumber(), uVar2 == (byte)(&DAT_0052efab)[iVar4])))) {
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
        if (DAT_004f7624 == '\0') {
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
  if ((DAT_005681c0 == '\0') && (DAT_004f55d4 != '\0')) {
    sVar1 = xCommPlayerNumber();
    if (sVar1 < 2) {
      sVar1 = 0;
      bVar7 = false;
      do {
        if (((&DAT_0052efa8)[sVar1 * 0x1f8] != '\0') && ((&DAT_0052f08a)[sVar1 * 0xfc] != 3))
        goto LAB_0046beeb;
        sVar1 = sVar1 + 1;
      } while (sVar1 < 8);
    }
    else {
      sVar1 = 0;
      bVar7 = false;
      do {
        iVar4 = sVar1 * 0x1f8;
        if ((((&DAT_0052efa8)[iVar4] != '\0') && ((&DAT_0052f08a)[sVar1 * 0xfc] == -1)) &&
           (uVar2 = xCommMyNumber(), uVar2 == (byte)(&DAT_0052efab)[iVar4])) goto LAB_0046beeb;
        sVar1 = sVar1 + 1;
      } while (sVar1 < 8);
    }
    goto LAB_0046bef0;
  }
LAB_0046befb:
  uVar9 = 2;
LAB_0046befd:
  xSetButton(0x45,uVar9);
  sVar1 = xCommMyNumber();
  if (((sVar1 == 0) && (DAT_005681c0 == '\0')) && (DAT_004f55d4 != '\0')) {
    uVar9 = 0;
  }
  else {
    uVar9 = 2;
  }
  xSetButton(0x46,uVar9);
  if (((DAT_005681c0 == '\0') && (sVar1 = xCommMyNumber(), sVar1 == 0)) && (DAT_004f55d4 != '\0')) {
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
  if (DAT_004f55d4 == '\0') {
    uVar9 = 2;
  }
  else {
    uVar9 = 0;
  }
  xSetButton(0x47,uVar9);
  sVar1 = xCommPlayerNumber();
  if ((sVar1 < 2) && (DAT_004f55d4 != '\0')) {
    uVar9 = 0;
  }
  else {
    uVar9 = 2;
  }
  xSetButton(0x40,uVar9);
  sVar1 = xCommPlayerNumber();
  if ((1 < sVar1) && (DAT_004f55d4 != '\0')) {
    xSetButton(0x50,0);
  }
  xcDisplay_xRefresh();
  return;
LAB_0046beeb:
  bVar7 = true;
LAB_0046bef0:
  if (bVar7) {
    uVar9 = 0;
    goto LAB_0046befd;
  }
  goto LAB_0046befb;
}

/* 0046c0c0 | setupCursor | decompiled */
void setupCursor(undefined4 param_1,undefined4 param_2)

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

/* 0046c1d0 | setupPrePost | decompiled */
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
  puStack_c = &LAB_0046c27d;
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
      (&DAT_005681c8)[iVar2] = uVar1;
      sprintf(acStack_64,s_PICTS_LTRANS_d_004f57c0,iVar2);
      xcBmap_xInit_long_char_Ptr_long_int_int_int_long(0,acStack_64,0,0,0xffffffff,0xffffffff,0);
      xcBmap_xLoad(0);
    } while (sVar3 < 8);
    break;
  case 2:
    DAT_004f55c4 = 1;
    break;
  case 3:
    DAT_004f55c4 = 0;
    DAT_004f55d4 = 0;
    DAT_004f55d8 = 0;
    DAT_004f55dc = 0;
    break;
  case 4:
    sVar3 = 0;
    do {
      xcBmap_xUnload();
      iVar2 = (&DAT_005681c8)[sVar3];
      if (iVar2 != 0) {
        xcBmap_dtor();
        Ordinal_731(iVar2);
      }
      sVar3 = sVar3 + 1;
    } while (sVar3 < 8);
    break;
  case 6:
    if (DAT_004f5590 != '\0') {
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
      DAT_004f5590 = '\0';
      draw_setup(0);
    }
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
  }
  *unaff_FS_OFFSET = uStack_10;
  return;
}

/* 0046c380 | setupDraw | decompiled */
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
  if ((&DAT_0052efa9)[iVar1] == '\0') {
    sVar3 = 0x78;
    goto LAB_0046c433;
  }
  if ((&DAT_0052f08a)[iVar4 * 0xfc] == -1) {
    uVar2 = xCommMyNumber();
    if (uVar2 == (byte)(&DAT_0052efab)[iVar1]) {
      sVar3 = 0xf0;
      goto LAB_0046c433;
    }
    if (((&DAT_0052f08a)[iVar4 * 0xfc] == -1) &&
       (uVar2 = xCommMyNumber(), uVar2 != (byte)(&DAT_0052efab)[iVar1])) {
      sVar3 = 0x118;
      goto LAB_0046c433;
    }
  }
  sVar3 = (&DAT_0052f08a)[iVar4 * 0xfc];
  if (sVar3 == 0) {
    sVar3 = 0;
  }
  else if (sVar3 == 1) {
    sVar3 = 0x28;
  }
  else {
    sVar3 = (-(ushort)(sVar3 == 2) & 0xffd8) + 0x78;
  }
LAB_0046c433:
  xcBmap_xBlitScr((int)sVar3,0,0x28,0x28,param_2,param_3);
  if ((&DAT_00558f9a)[iVar4 * 0x20] != '\0') {
    xDrawImageData(0x9b,param_2,param_3);
  }
  return;
}

/* 0046c480 | draw_setup | decompiled */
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
    uVar7 = xcText_xGet(0x1a6,0);
    xcButtonGt_xSetText(uVar7);
  }
  if ((DAT_005681c0 != '\0') && (iVar6 = xcDisplay_xGetViewObj(0x47), iVar6 != 0)) {
    uVar7 = xcText_xGet(0x1a6,0);
    xcButtonGt_xSetText(uVar7);
  }
  getScenarioName(local_50);
  if ((DAT_00558bec != '\0') || (local_50[0] == '\0')) {
    pcVar8 = (char *)xcText_xGet(0x1a7,0);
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
    if ((&DAT_0052efa8)[iVar6] == '\0') {
      uVar7 = xcText_xGet(0x1a8,0);
      xSetStrv(iVar12 + 0x31,uVar7);
      if (param_1 != 0) {
        xSetImageData(iVar12 + 0x19,0x10);
      }
      xSetImageData(iVar12 + 0x21,0);
      xSetStrv(iVar12 + 0x51,&DAT_004f20bc);
    }
    else {
      uVar10 = 0xffffffff;
      pcVar8 = (char *)(&DAT_0052efac + iVar12 * 0x7e);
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
      if ((&DAT_0052f08a)[iVar12 * 0xfc] == -1) {
        uVar5 = xCommMyNumber();
        if (uVar5 != (byte)(&DAT_0052efab)[iVar6]) {
          if ((&DAT_0052f08a)[iVar12 * 0xfc] == -1) {
            uVar5 = xCommMyNumber();
            if (uVar5 != (byte)(&DAT_0052efab)[iVar6]) {
              if ((*(char *)((int)&DAT_005681e8 + (uint)(byte)(&DAT_0052efab)[iVar6]) == '\0') ||
                 (sVar3 = xCommPlayerNumber(), sVar3 < 2)) {
                uVar15 = 1;
                uVar7 = 0x1aa;
              }
              else {
                uVar15 = 0;
                uVar7 = 0x1a9;
              }
              uVar7 = xcText_xGet(uVar7,uVar15);
              xSetStrv(iVar12 + 0x29,uVar7);
              if (param_1 != 0) {
                uVar7 = 0xf;
                goto LAB_0046c7fe;
              }
              goto LAB_0046c80a;
            }
          }
          goto LAB_0046c72b;
        }
        if ((*(char *)((int)&DAT_005681e8 + (uint)(byte)(&DAT_0052efab)[iVar6]) == '\0') ||
           (sVar3 = xCommPlayerNumber(), sVar3 < 2)) {
          uVar7 = 0x1aa;
        }
        else {
          uVar7 = 0x1a9;
        }
        uVar7 = xcText_xGet(uVar7,0);
        xSetStrv(iVar12 + 0x29,uVar7);
        if (param_1 != 0) {
          uVar7 = 10;
          goto LAB_0046c7fe;
        }
      }
      else {
LAB_0046c72b:
        sVar3 = (&DAT_0052f08a)[iVar12 * 0xfc];
        if (sVar3 == 0) {
          uVar7 = xcText_xGet(0x1aa,2);
          xSetStrv(iVar12 + 0x29,uVar7);
          if (param_1 != 0) {
            uVar7 = 0xb;
LAB_0046c7fe:
            xSetImageData(iVar12 + 0x19,uVar7);
          }
        }
        else if (sVar3 == 1) {
          uVar7 = xcText_xGet(0x1aa,3);
          xSetStrv(iVar12 + 0x29,uVar7);
          if (param_1 != 0) {
            uVar7 = 0xc;
            goto LAB_0046c7fe;
          }
        }
        else if (sVar3 == 2) {
          uVar7 = xcText_xGet(0x1aa,4);
          xSetStrv(iVar12 + 0x29,uVar7);
          if (param_1 != 0) {
            uVar7 = 0xd;
            goto LAB_0046c7fe;
          }
        }
        else if (sVar3 == 3) {
          uVar7 = xcText_xGet(0x1aa,5);
          xSetStrv(iVar12 + 0x29,uVar7);
          if (param_1 != 0) {
            uVar7 = 0xe;
            goto LAB_0046c7fe;
          }
        }
      }
LAB_0046c80a:
      xSetImageData(iVar12 + 0x21,iVar12 + 0x11);
      if ((&DAT_0052f068)[iVar12 * 0x7e] == 0) {
        uVar7 = xcText_xGet(0x30,0);
        xSetStrv(iVar12 + 0x51,uVar7);
      }
      else {
        sVar3 = sumSidePersonalityTraitPoints((&DAT_0052f068)[iVar12 * 0x7e]);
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
    goto LAB_0046c8ae;
  }
  xSetRadioGroup(uVar7);
LAB_0046c8ae:
  switch(DAT_005592ca) {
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
    goto switchD_0046c8bd_default;
  }
  uVar7 = xcText_xGet(0x1ab,uVar7);
  xSetStrv(0x4e,uVar7);
switchD_0046c8bd_default:
  if (DAT_005592c6 == 0) {
    uVar7 = 0x4b;
LAB_0046c910:
    xSetRadioGroup(uVar7);
  }
  else if (DAT_005592c6 == 1) {
    uVar7 = 0x4c;
    goto LAB_0046c910;
  }
  sVar3 = xGetScrollbar(0x4a);
  if (sVar3 != DAT_005592c8) {
    xSetScrollbar(0x4a,DAT_005592c8);
  }
  if (DAT_005592c8 == 0) {
    uVar7 = xcText_xGet(0x1ac,0);
    xSetStrv(0x49,uVar7);
  }
  else {
    if (DAT_005592c6 == 1) {
      iVar6 = DAT_005592c8 * 10;
      uVar7 = 1;
    }
    else {
      if (DAT_005592c8 == 1) {
        uVar7 = xcText_xGet(0x1ac,2);
        xSetStrv(0x49,uVar7);
        goto LAB_0046c9cb;
      }
      iVar6 = (int)DAT_005592c8;
      uVar7 = 3;
    }
    uVar7 = xcText_xGet(0x1ac,uVar7);
    xSetStrvf(0x49,uVar7,iVar6);
  }
LAB_0046c9cb:
  bVar2 = DAT_00534804._3_1_ >> 3;
  uVar13 = (ushort)bVar2;
  uVar5 = xGetScrollbar(0x44);
  if (uVar5 != uVar13) {
    xSetScrollbar(0x44,uVar13);
  }
  if (bVar2 == 0) {
    uVar7 = xcText_xGet(0x1ad,0);
    xSetStrv(0x43,uVar7);
  }
  else if (uVar13 == 1) {
    uVar7 = xcText_xGet(0x1ad,1);
    xSetStrv(0x43,uVar7);
  }
  else if (uVar13 == 2) {
    uVar7 = xcText_xGet(0x1ad,2);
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
    uVar7 = xcText_xGet(0x1ad,uVar7);
    xSetStrvf(0x43,uVar7,iVar6);
  }
  xSetCheckbox(0x40,DAT_00534804._3_1_ & 1);
  xcDisplay_xRefresh();
  return;
}

/* 0046cb00 | load_sides | decompiled */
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
  puStack_c = &LAB_0046cea5;
  uStack_10 = (undefined2)*unaff_FS_OFFSET;
  uStack_e = (undefined2)((uint)*unaff_FS_OFFSET >> 0x10);
  *unaff_FS_OFFSET = &uStack_10;
  xcFile_ctor_char_Ptr_short_long(s_SIDES_DAT_004f57d0,1,1);
  local_8 = 0;
  iVar5 = xcFile_xOpen_void();
  if (iVar5 == 0) {
LAB_0046cb4b:
    local_8 = 0xffffffff;
    compiler_unwind_load_sides_xcFile_dtor_state0();
    uVar6 = 0;
  }
  else {
    xUnloadPic(7);
    local_12 = 0;
    do {
      uVar7 = xcFile_xRead(&local_1d8,0x1c4);
      if (uVar7 < 0x1c4) goto LAB_0046cb4b;
      iVar11 = (int)local_12;
      (&DAT_0052efa8)[iVar11 * 0x1f8] = local_1d8;
      iVar5 = iVar11 * 0x1f8;
      if (local_12 < 8) {
        (&DAT_00558f9a)[iVar11 * 0x20] = 0;
      }
      if (local_1d8 == '\0') {
        (&DAT_0052efa9)[iVar5] = 0;
      }
      else {
        uVar7 = 0xffffffff;
        (&DAT_0052efa9)[iVar5] = 1;
        (&DAT_0052efaa)[iVar5] = 1;
        (&DAT_0052efab)[iVar5] = 0;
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
        pcVar14 = (char *)(&DAT_0052efac + iVar11 * 0x7e);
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
        pcVar14 = &DAT_0052efcc + iVar5;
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
        pcVar14 = &DAT_0052f04c + iVar5;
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
        pcVar14 = &DAT_0052f055 + iVar5;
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
        pcVar14 = &DAT_0052f05e + iVar5;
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
        pcVar14 = &DAT_0052f195 + iVar5;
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
        puVar13 = (undefined4 *)(&DAT_0052f09e + iVar5);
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
        pcVar14 = &DAT_0052f077 + iVar5;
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
        *(undefined2 *)(&DAT_0052f080 + iVar5) = local_10a;
        *(undefined2 *)(&DAT_0052f082 + iVar5) = 0xffff;
        *(undefined2 *)(&DAT_0052f084 + iVar5) = local_106;
        *(undefined2 *)(&DAT_0052f086 + iVar5) = local_104;
        *(undefined2 *)(&DAT_0052f088 + iVar5) = local_102;
        (&DAT_0052f08a)[iVar11 * 0xfc] = local_100;
        (&DAT_0052f08c)[iVar11 * 0x7e] = local_fc;
        (&DAT_0052f090)[iVar5] = local_f8;
        (&DAT_0052f091)[iVar5] = local_f7;
        uVar2 = *(undefined2 *)(&DAT_004f5598 + iVar11 * 2);
        (&DAT_0052f092)[iVar5] = local_f6;
        wVar3 = u__004f55b0[iVar11];
        (&DAT_0052f093)[iVar5] = 0;
        (&DAT_0052f094)[iVar5] = 0;
        *(undefined2 *)(&DAT_0052f096 + iVar5) = uVar2;
        *(wchar_t *)(&DAT_0052f098 + iVar5) = wVar3;
        (&DAT_0052f09a)[iVar11 * 0xfc] = 0xffff;
        (&DAT_0052f09c)[iVar11 * 0xfc] = 0xffff;
        (&DAT_0052f19e)[iVar11 * 0xfc] = 0;
        (&DAT_0052f068)[iVar11 * 0x7e] = 0;
        buildShield(CONCAT22(uStack_10,local_12));
        sVar4 = xCommPlayerNumber();
        cVar1 = DAT_004f3c18;
        if (1 < sVar4) {
          (&DAT_0052f08a)[iVar11 * 0xfc] = 2;
        }
        if ((((char)DAT_004f4418 != '\0') && (cVar1 == '\0')) &&
           ((&DAT_0052f08a)[iVar11 * 0xfc] != -1)) {
          (&DAT_0052f08a)[iVar11 * 0xfc] = 0;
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
        pcVar14 = (char *)(&DAT_0052efac + iVar11 * 0x7e);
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

/* 0046ceaf | compiler_unwind_load_sides_xcFile_dtor_state0 | decompiled */
void compiler_unwind_load_sides_xcFile_dtor_state0(void)

{
  xcFile_dtor();
  return;
}

/* 0046cec0 | msgSetupPGS | decompiled */
void msgSetupPGS(short param_1,undefined2 *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  char *pcVar7;
  undefined4 *puVar8;
  char *pcVar9;
  
  iVar6 = (int)param_1;
  iVar2 = iVar6 * 0x1f8;
  pcVar7 = (char *)(param_2 + 7);
  puVar8 = (undefined4 *)(&DAT_0052f09e + iVar6 * 0x1f8);
  for (iVar3 = 0x35; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar8 = *(undefined4 *)pcVar7;
    pcVar7 = pcVar7 + 4;
    puVar8 = puVar8 + 1;
  }
  *(undefined2 *)(&DAT_0052f080 + iVar2) = *param_2;
  (&DAT_0052f090)[iVar2] = *(undefined1 *)(param_2 + 1);
  (&DAT_0052f091)[iVar2] = *(undefined1 *)((int)param_2 + 3);
  (&DAT_0052f08c)[iVar6 * 0x7e] = *(undefined4 *)(param_2 + 2);
  *(undefined2 *)(&DAT_0052f084 + iVar2) = param_2[4];
  *(undefined2 *)(&DAT_0052f086 + iVar2) = param_2[5];
  uVar4 = 0xffffffff;
  *(undefined2 *)(&DAT_0052f088 + iVar2) = param_2[6];
  pcVar7 = (char *)(param_2 + 7);
  do {
    pcVar9 = pcVar7;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar9 = pcVar7 + 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar9;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  pcVar7 = pcVar9 + -uVar4;
  pcVar9 = &DAT_00558f9a + iVar6 * 0x20;
  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)pcVar9 = *(undefined4 *)pcVar7;
    pcVar7 = pcVar7 + 4;
    pcVar9 = pcVar9 + 4;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar9 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    pcVar9 = pcVar9 + 1;
  }
  iVar2 = xcDisplay_xGetCurrentView();
  if (iVar2 == 7) {
    xMarkIcon(iVar6 + 0x19);
    draw_setup(0);
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
    return;
  }
  DAT_004f5590 = 1;
  return;
}

/* 0046cfb0 | msgSetupName | decompiled */
void msgSetupName(short param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  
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
  pcVar6 = (char *)(&DAT_0052efac + param_1 * 0x7e);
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
  iVar2 = xcDisplay_xGetCurrentView();
  if (iVar2 == 7) {
    draw_setup(0);
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
    return;
  }
  DAT_004f5590 = 1;
  return;
}

/* 0046d030 | msgSetupLevel | decompiled */
void msgSetupLevel(short param_1,undefined4 param_2,short param_3)

{
  short sVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar3 = (int)(short)param_2;
  uVar4 = 0xffff;
  sVar2 = (&DAT_0052f08a)[iVar3 * 0xfc];
  if (param_3 == sVar2) {
    return;
  }
  (&DAT_0052f08a)[iVar3 * 0xfc] = param_3;
  (&DAT_0052efab)[iVar3 * 0x1f8] = (char)param_1;
  iVar3 = xcDisplay_xGetCurrentView();
  if (iVar3 != 7) {
    DAT_004f5590 = 1;
    return;
  }
  if ((sVar2 == 0) && (param_3 == 1)) {
    uVar4 = 0;
    goto LAB_0046d195;
  }
  if ((sVar2 == 1) && (param_3 == 2)) {
    uVar4 = 1;
    goto LAB_0046d195;
  }
  if ((sVar2 == 2) && (param_3 == 3)) {
    uVar4 = 2;
    goto LAB_0046d195;
  }
  if (sVar2 == 3) {
    if ((param_3 == -1) && (sVar1 = xCommMyNumber(), sVar1 == param_1)) {
      uVar4 = 3;
      goto LAB_0046d195;
    }
    if ((param_3 == -1) && (sVar1 = xCommMyNumber(), sVar1 != param_1)) {
      uVar4 = 4;
      goto LAB_0046d195;
    }
  }
  if ((sVar2 == 3) && (param_3 == 0)) {
    uVar4 = 5;
    goto LAB_0046d195;
  }
  if (sVar2 == -1) {
    if ((param_3 == 0) && (sVar2 = xCommMyNumber(), sVar2 == param_1)) {
      uVar4 = 6;
      goto LAB_0046d195;
    }
    if (param_3 == 0) {
      sVar2 = xCommMyNumber();
      if (sVar2 != param_1) {
        uVar4 = 7;
        goto LAB_0046d195;
      }
      goto LAB_0046d146;
    }
  }
  else {
LAB_0046d146:
    if (param_3 == 0) {
      uVar4 = 0xd;
      goto LAB_0046d195;
    }
  }
  if (param_3 == 1) {
    uVar4 = 8;
  }
  else if (param_3 == 2) {
    uVar4 = 9;
  }
  else if (param_3 == 3) {
    uVar4 = 10;
  }
  else if (param_3 == -1) {
    sVar2 = xCommMyNumber();
    if (sVar2 == param_1) {
      uVar4 = 0xb;
    }
    else {
      uVar4 = 0xc;
    }
  }
LAB_0046d195:
  runAnimation(param_2,uVar4);
  draw_setup(0);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  return;
}

/* 0046d1e0 | msgSetupEnhance | decompiled */
void msgSetupEnhance(short param_1,undefined1 param_2)

{
  int iVar1;
  
  (&DAT_0052f093)[param_1 * 0x1f8] = param_2;
  iVar1 = xcDisplay_xGetCurrentView();
  if (iVar1 == 7) {
    draw_setup(0);
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
    return;
  }
  DAT_004f5590 = 1;
  return;
}

/* 0046d230 | msgSetupNewShield | decompiled */
void msgSetupNewShield(short param_1,char *param_2,char *param_3,char *param_4)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  
  uVar3 = 0xffffffff;
  iVar2 = param_1 * 0x1f8;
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
  pcVar6 = &DAT_0052f04c + iVar2;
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
  do {
    pcVar5 = param_3;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar5 = param_3 + 1;
    cVar1 = *param_3;
    param_3 = pcVar5;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  pcVar5 = pcVar5 + -uVar3;
  pcVar6 = &DAT_0052f055 + iVar2;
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
  do {
    pcVar5 = param_4;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar5 = param_4 + 1;
    cVar1 = *param_4;
    param_4 = pcVar5;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  pcVar5 = pcVar5 + -uVar3;
  pcVar6 = &DAT_0052f05e + iVar2;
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
  buildShield(param_1);
  iVar2 = xcDisplay_xGetCurrentView();
  if (iVar2 == 7) {
    xMarkIcon(param_1 + 0x21);
    draw_setup(0);
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
    return;
  }
  DAT_004f5590 = 1;
  return;
}

/* 0046d320 | msgSetupVictoryConditions | decompiled */
void msgSetupVictoryConditions(undefined2 param_1)

{
  int iVar1;
  
  DAT_005592ca = param_1;
  iVar1 = xcDisplay_xGetCurrentView();
  if (iVar1 == 7) {
    draw_setup(0);
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
    return;
  }
  DAT_004f5590 = 1;
  return;
}

/* 0046d360 | msgSetupDuration | decompiled */
void msgSetupDuration(undefined2 param_1,undefined2 param_2)

{
  int iVar1;
  
  DAT_005592c6 = param_1;
  DAT_005592c8 = param_2;
  iVar1 = xcDisplay_xGetCurrentView();
  if (iVar1 == 7) {
    draw_setup(0);
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
    return;
  }
  DAT_004f5590 = 1;
  return;
}

/* 0046d3b0 | msgSetupDropout | decompiled */
void msgSetupDropout(short param_1)

{
  short sVar1;
  int iVar2;
  short sVar3;
  
  if (DAT_004f55c4 != '\0') {
    sVar1 = xCommPlayerNumber();
    sVar3 = param_1;
    if (param_1 < sVar1) {
      do {
        iVar2 = (int)sVar3;
        sVar3 = sVar3 + 1;
        *(undefined1 *)((int)&DAT_005681e8 + iVar2) =
             *(undefined1 *)((int)&DAT_005681e8 + iVar2 + 1);
        sVar1 = xCommPlayerNumber();
      } while (sVar3 < sVar1);
    }
    if (param_1 == 0) {
      xcDisplay_xLegalFn();
      xcDisplay_xRefresh();
    }
    sVar3 = xCommPlayerNumber();
    msgSetupBegin(sVar3 + 1);
  }
  return;
}

/* 0046d420 | msgSetupBegin | decompiled */
void msgSetupBegin(short param_1)

{
  bool bVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  short sVar5;
  
  if ((DAT_00534804._3_1_ & 1) == 0) {
    if (-1 < param_1) {
      *(undefined1 *)((int)&DAT_005681e8 + (int)param_1) = 1;
    }
    sVar2 = xCommMyNumber();
    if (sVar2 == param_1) {
      DAT_005681c0 = 1;
      sVar2 = xCommPlayerNumber();
      if (1 < sVar2) {
        uVar4 = xcText_xGet(0x1ae,0);
        xSetStrv(0x41,uVar4);
      }
    }
    iVar3 = xcDisplay_xGetCurrentView();
    if (iVar3 == 7) {
      draw_setup(0);
    }
    sVar5 = 0;
    bVar1 = true;
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
    sVar2 = xCommPlayerNumber();
    if (0 < sVar2) {
      do {
        if (*(char *)((int)&DAT_005681e8 + (int)sVar5) == '\0') {
          bVar1 = false;
        }
        sVar5 = sVar5 + 1;
        sVar2 = xCommPlayerNumber();
      } while (sVar5 < sVar2);
    }
    if (bVar1) {
      xcDisplay_xCloseAllDialogs();
      if (DAT_0055a344 == '\0') {
        save_options();
      }
      assignPregeneratedSidesToComputerPlayers();
      matchComputerPersonalityPointTotals();
      sVar2 = xCommPlayerNumber();
      if ((1 < sVar2) && (DAT_004f55c8 == '\0')) {
        sVar2 = xCommMyNumber();
        if (sVar2 == 0) {
          openNetsave();
        }
        DAT_004f55c8 = 1;
        return;
      }
      if ((DAT_004f55cc == '\0') &&
         (((DAT_00534808._1_1_ & 0x38) == 0x18 && ((DAT_00534808._1_1_ & 0x40) != 0)))) {
        DAT_004f55cc = 1;
        openChscaps();
        return;
      }
      iVar3 = loadScenario();
      if (iVar3 == 0) {
        DAT_005681c0 = 0;
        xcDisplay_xLegalFn();
        xcDisplay_xRefresh();
      }
    }
  }
  else {
    assignPregeneratedSidesToComputerPlayers();
    matchComputerPersonalityPointTotals();
    iVar3 = openEmail();
    if (iVar3 == -2) {
      if (((DAT_004f55cc == '\0') && ((DAT_00534808._1_1_ & 0x38) == 0x18)) &&
         ((DAT_00534808._1_1_ & 0x40) != 0)) {
        DAT_004f55cc = 1;
        openChscaps();
        return;
      }
      iVar3 = loadScenario();
      if (iVar3 == 0) {
        xcDisplay_xLegalFn();
        xcDisplay_xRefresh();
        return;
      }
    }
  }
  return;
}

/* 0046d5e0 | msgSetupReturn | decompiled */
void msgSetupReturn(void)

{
  xcDisplay_xCloseAllDialogs();
  openStartup();
  return;
}

/* 0046d5f0 | msgSetupOptions | decompiled */
void msgSetupOptions(undefined4 *param_1)

{
  byte bVar1;
  short sVar2;
  int iVar3;
  undefined4 *puVar4;
  
  puVar4 = &DAT_00534804;
  for (iVar3 = 10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = *param_1;
    param_1 = param_1 + 1;
    puVar4 = puVar4 + 1;
  }
  *(undefined2 *)puVar4 = *(undefined2 *)param_1;
  sVar2 = xCommPlayerNumber();
  if (1 < sVar2) {
    DAT_00534804._3_1_ = DAT_00534804._3_1_ & 0xfd;
  }
  sVar2 = xCommPlayerNumber();
  bVar1 = DAT_00534808._1_1_;
  if (1 < sVar2) {
    DAT_00534804._2_1_ = DAT_00534804._2_1_ & 0xfe;
  }
  if ((DAT_004f31e8 != '\0') &&
     (DAT_00534808._1_1_ = DAT_00534808._1_1_ & 199, DAT_004f31e8 != '\0')) {
    DAT_00534808._1_1_ = bVar1 & 0xc0;
  }
  msgNotifyViewopt();
  iVar3 = xcDisplay_xGetCurrentView();
  if (iVar3 == 7) {
    draw_setup(0);
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
    return;
  }
  DAT_004f5590 = 1;
  return;
}

/* 0046d690 | msgSetupOptionId | decompiled */
void msgSetupOptionId(undefined4 param_1)

{
  short sVar1;
  int iVar2;
  
  set_options(param_1);
  sVar1 = xCommPlayerNumber();
  if (1 < sVar1) {
    DAT_00534804._3_1_ = DAT_00534804._3_1_ & 0xfd;
  }
  sVar1 = xCommPlayerNumber();
  if (1 < sVar1) {
    DAT_00534804._2_1_ = DAT_00534804._2_1_ & 0xfe;
  }
  msgNotifyViewopt();
  iVar2 = xcDisplay_xGetCurrentView();
  if (iVar2 == 7) {
    draw_setup(0);
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
    return;
  }
  DAT_004f5590 = 1;
  return;
}

/* 0046d700 | msgSetupTimeLimit | decompiled */
void msgSetupTimeLimit(char param_1)

{
  int iVar1;
  
  DAT_00534804._3_1_ = DAT_00534804._3_1_ & 7 ^ param_1 << 3;
  iVar1 = xcDisplay_xGetCurrentView();
  if (iVar1 == 7) {
    draw_setup(0);
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
    return;
  }
  DAT_004f5590 = 1;
  return;
}

/* 0046d750 | load_options | decompiled */
void load_options(void)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_0046d95c;
  *unaff_FS_OFFSET = &local_10;
  sVar1 = xCommPlayerNumber();
  if (1 < sVar1) {
    xcFile_ctor_void();
    local_8 = 0;
    sVar1 = xCommMyNumber();
    if (sVar1 == 0) {
      iVar2 = xcFile_xOpen_char_Ptr_short_long(s_DATA_OPTIONS_NET_004f5810,1,0);
      if (iVar2 == 0) {
        set_options(1);
      }
      else {
        uVar3 = xcFile_xRead(&DAT_00534804,0x2a);
        if (uVar3 < 0x2a) {
          xcFile_xClose();
          set_options(1);
        }
        else {
          xcFile_xClose();
          if (DAT_004f31e8 != '\0') {
            DAT_00534808._1_1_ = DAT_00534808._1_1_ & 199;
          }
        }
      }
      ccSetupOptions(&DAT_00534804);
      iVar2 = xcFile_xOpen_char_Ptr_short_long(s_DATA_OPT101_NET_004f5800,1,0);
      if (iVar2 != 0) {
        xcFile_xRead(&DAT_004f3bf0,0x18);
        xcFile_xClose();
      }
      cc101Additions(&DAT_004f3bf0);
    }
    local_8 = 0xffffffff;
    compiler_unwind_load_options_xcFile_dtor_state0();
    goto LAB_0046d93d;
  }
  iVar2 = xFileExists(s_DATA_OPTIONS_DAT_004f57ec);
  if (iVar2 == 0) {
    set_options(0);
    goto LAB_0046d93d;
  }
  xcFile_ctor_void();
  local_8 = 1;
  iVar2 = xcFile_xOpen_char_Ptr_short_long(s_DATA_OPTIONS_DAT_004f57ec,1,0);
  if (iVar2 == 0) {
LAB_0046d8dd:
    set_options(0);
    xSetRadioGroup(0x3b);
  }
  else {
    uVar3 = xcFile_xRead(&DAT_00534804,0x2a);
    if (uVar3 < 0x2a) goto LAB_0046d8dd;
  }
  xcFile_xClose();
  iVar2 = xcFile_xOpen_char_Ptr_short_long(s_DATA_OPT101_DAT_004f57dc,1,0);
  if (iVar2 != 0) {
    xcFile_xRead(&DAT_004f3bf0,0x18);
  }
  xcFile_xClose();
  local_8 = 0xffffffff;
  compiler_unwind_load_options_xcFile_dtor_state1();
LAB_0046d93d:
  sVar1 = xCommPlayerNumber();
  if (1 < sVar1) {
    DAT_00534804._3_1_ = DAT_00534804._3_1_ & 0xfe;
  }
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 0046d871 | compiler_unwind_load_options_xcFile_dtor_state0 | decompiled */
void compiler_unwind_load_options_xcFile_dtor_state0(void)

{
  xcFile_dtor();
  return;
}

/* 0046d966 | compiler_unwind_load_options_xcFile_dtor_state1 | decompiled */
void compiler_unwind_load_options_xcFile_dtor_state1(void)

{
  xcFile_dtor();
  return;
}

/* 0046d980 | save_options | decompiled */
void save_options(void)

{
  short sVar1;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_0046dad5;
  *unaff_FS_OFFSET = &local_10;
  xcFile_ctor_void();
  local_8 = 0;
  sVar1 = xCommPlayerNumber();
  if (sVar1 == 1) {
    iVar2 = xcFile_xOpen_char_Ptr_short_long(s_DATA_OPTIONS_DAT_004f57ec,2,0);
    if (iVar2 == 0) {
      local_8 = 0xffffffff;
      compiler_unwind_save_options_xcFile_dtor_state0();
      *unaff_FS_OFFSET = local_10;
      return;
    }
  }
  else {
    iVar2 = xcFile_xOpen_char_Ptr_short_long(s_DATA_OPTIONS_NET_004f5810,2,0);
    if (iVar2 == 0) {
      local_8 = 0xffffffff;
      compiler_unwind_save_options_xcFile_dtor_state0();
      *unaff_FS_OFFSET = local_10;
      return;
    }
  }
  xcFile_xWrite(&DAT_00534804,0x2a);
  xcFile_xClose();
  sVar1 = xCommPlayerNumber();
  if (sVar1 == 1) {
    iVar2 = xcFile_xOpen_char_Ptr_short_long(s_DATA_OPT101_DAT_004f57dc,2,0);
    if (iVar2 == 0) {
      local_8 = 0xffffffff;
      compiler_unwind_save_options_xcFile_dtor_state0();
      *unaff_FS_OFFSET = local_10;
      return;
    }
  }
  else {
    iVar2 = xcFile_xOpen_char_Ptr_short_long(s_DATA_OPT101_NET_004f5800,2,0);
    if (iVar2 == 0) {
      local_8 = 0xffffffff;
      compiler_unwind_save_options_xcFile_dtor_state0();
      *unaff_FS_OFFSET = local_10;
      return;
    }
  }
  xcFile_xWrite(&DAT_004f3bf0,0x18);
  xcFile_xClose();
  local_8 = 0xffffffff;
  compiler_unwind_save_options_xcFile_dtor_state0();
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 0046dadf | compiler_unwind_save_options_xcFile_dtor_state0 | decompiled */
void compiler_unwind_save_options_xcFile_dtor_state0(void)

{
  xcFile_dtor();
  return;
}

/* 0046daf0 | set_options | decompiled */
void set_options(short param_1)

{
  int iVar1;
  undefined2 *puVar2;
  int iVar3;
  short sVar4;
  
  DAT_00534804._0_1_ = (undefined1)param_1;
  iVar1 = param_1 * 0x58;
  puVar2 = (undefined2 *)(&DAT_004f55e8 + iVar1);
  DAT_00534804._2_1_ = DAT_00534804._2_1_ ^ ((byte)*puVar2 ^ DAT_00534804._2_1_) & 1;
  DAT_00534804._2_1_ =
       DAT_00534804._2_1_ ^
       ((char)*(undefined2 *)(&DAT_004f55ea + iVar1) * '\x02' ^ DAT_00534804._2_1_) & 2;
  DAT_00534804._2_1_ =
       DAT_00534804._2_1_ ^
       ((char)*(undefined2 *)(&DAT_004f55ec + iVar1) << 2 ^ DAT_00534804._2_1_) & 4;
  DAT_00534804._2_1_ =
       DAT_00534804._2_1_ ^
       ((char)*(undefined2 *)(&DAT_004f55ee + iVar1) << 4 ^ DAT_00534804._2_1_) & 0x10;
  DAT_00534804._2_1_ =
       DAT_00534804._2_1_ ^
       ((char)*(undefined2 *)(&DAT_004f55f0 + iVar1) << 5 ^ DAT_00534804._2_1_) & 0x20;
  DAT_00534804._3_1_ =
       DAT_00534804._3_1_ ^
       ((char)*(undefined2 *)(&DAT_004f55f2 + iVar1) * '\x02' ^ DAT_00534804._3_1_) & 2;
  DAT_00534808._0_1_ =
       (byte)DAT_00534808 ^ ((byte)*(undefined2 *)(&DAT_004f55f4 + iVar1) ^ (byte)DAT_00534808) & 1;
  DAT_00534808._0_1_ = (byte)DAT_00534808 & 7 ^ (char)*(undefined2 *)(&DAT_004f55f6 + iVar1) << 3;
  DAT_00534808._1_1_ =
       DAT_00534808._1_1_ ^ ((byte)*(undefined2 *)(&DAT_004f55f8 + iVar1) ^ DAT_00534808._1_1_) & 7;
  DAT_00534808._1_1_ =
       DAT_00534808._1_1_ ^
       ((char)*(undefined2 *)(&DAT_004f55fa + iVar1) << 3 ^ DAT_00534808._1_1_) & 0x38;
  DAT_0053480a = DAT_0053480a ^ ((byte)*(undefined2 *)(&DAT_004f55fc + iVar1) ^ DAT_0053480a) & 1;
  DAT_0053480a = DAT_0053480a ^
                 ((char)*(undefined2 *)(&DAT_004f55fe + iVar1) * '\x02' ^ DAT_0053480a) & 6;
  DAT_0053480b = DAT_0053480b ^
                 ((char)*(undefined2 *)(&DAT_004f5600 + iVar1) * '\x02' ^ DAT_0053480b) & 6;
  DAT_0053480b = DAT_0053480b ^
                 ((char)*(undefined2 *)(&DAT_004f5602 + iVar1) << 3 ^ DAT_0053480b) & 8;
  DAT_0053480b = DAT_0053480b ^
                 ((char)*(undefined2 *)(&DAT_004f5604 + iVar1) << 4 ^ DAT_0053480b) & 0x10;
  DAT_0053480b = DAT_0053480b ^
                 ((char)*(undefined2 *)(&DAT_004f5606 + iVar1) << 5 ^ DAT_0053480b) & 0x20;
  DAT_0053480b = DAT_0053480b ^
                 ((char)*(undefined2 *)(&DAT_004f5608 + iVar1) << 6 ^ DAT_0053480b) & 0x40;
  DAT_0053480b = DAT_0053480b & 0x7f ^ (char)*(undefined2 *)(&DAT_004f560a + iVar1) << 7;
  DAT_0053480c = DAT_0053480c ^ ((byte)*(undefined2 *)(&DAT_004f560c + iVar1) ^ DAT_0053480c) & 1;
  DAT_00534808._1_1_ = DAT_00534808._1_1_ & 0xbf;
  sVar4 = 0;
  DAT_0053480c = DAT_0053480c ^
                 ((char)*(undefined2 *)(&DAT_004f560e + iVar1) * '\x02' ^ DAT_0053480c) & 2;
  do {
    iVar3 = (int)sVar4;
    sVar4 = sVar4 + 1;
    (&DAT_0053480d)[iVar3] = (&DAT_004f5610)[iVar3 * 2 + iVar1];
    (&DAT_00534815)[iVar3] = *(undefined1 *)(puVar2 + iVar3 + 0x1c);
    (&DAT_0053481e)[iVar3] = puVar2[iVar3 + 0x24];
  } while (sVar4 < 8);
  sVar4 = xCommPlayerNumber();
  if (1 < sVar4) {
    DAT_00534804._3_1_ = DAT_00534804._3_1_ & 0xfd;
  }
  sVar4 = xCommPlayerNumber();
  if (1 < sVar4) {
    DAT_00534804._2_1_ = DAT_00534804._2_1_ & 0xfe;
  }
  return;
}

/* 0046dd10 | match_options | decompiled */
short match_options(void)

{
  int iVar1;
  int iVar2;
  short sVar3;
  
  sVar3 = 0;
  while ((((((((iVar2 = (int)sVar3, iVar1 = iVar2 * 0x58,
               (&DAT_004f55e8)[iVar1] != (DAT_00534804._2_1_ & 1) ||
               ((DAT_00534804._2_1_ & 2) >> 1 != (&DAT_004f55ea)[iVar1])) ||
              ((DAT_00534804._2_1_ & 4) >> 2 != (&DAT_004f55ec)[iVar1])) ||
             (((DAT_00534804._2_1_ & 0x10) >> 4 != (&DAT_004f55ee)[iVar1] ||
              ((DAT_00534804._2_1_ & 0x20) >> 5 != (&DAT_004f55f0)[iVar1])))) ||
            (((DAT_00534804._3_1_ & 2) >> 1 != (&DAT_004f55f2)[iVar1] ||
             (((&DAT_004f55f4)[iVar1] != ((byte)DAT_00534808 & 1) ||
              ((&DAT_004f55f6)[iVar1] != (byte)DAT_00534808 >> 3)))))) ||
           ((&DAT_004f55f8)[iVar1] != (DAT_00534808._1_1_ & 7))) ||
          (((((DAT_00534808._1_1_ & 0x38) >> 3 != (&DAT_004f55fa)[iVar1] ||
             ((&DAT_004f55fc)[iVar1] != (DAT_0053480a & 1))) ||
            ((DAT_0053480a & 6) >> 1 != (&DAT_004f55fe)[iVar1])) ||
           ((((DAT_0053480b & 6) >> 1 != (&DAT_004f5600)[iVar1] ||
             ((DAT_0053480b & 8) >> 3 != (&DAT_004f5602)[iVar1])) ||
            (((DAT_0053480b & 0x10) >> 4 != (&DAT_004f5604)[iVar1] ||
             (((DAT_0053480b & 0x20) >> 5 != (&DAT_004f5606)[iVar1] ||
              ((DAT_0053480b & 0x40) >> 6 != (&DAT_004f5608)[iVar1])))))))))) ||
         (((((&DAT_004f560a)[iVar1] != DAT_0053480b >> 7 ||
            ((((&DAT_004f560c)[iVar1] != (DAT_0053480c & 1) ||
              ((DAT_0053480c & 2) >> 1 != (&DAT_004f560e)[iVar1])) ||
             ((&DAT_004f5610)[iVar1] != DAT_0053480d)))) ||
           ((((&DAT_004f5620)[iVar1] != DAT_00534815 ||
             ((&DAT_004f5630)[iVar2 * 0x2c] != DAT_0053481e)) ||
            ((((&DAT_004f5612)[iVar1] != DAT_0053480e ||
              (((&DAT_004f5622)[iVar1] != DAT_00534816 ||
               ((&DAT_004f5632)[iVar2 * 0x2c] != DAT_00534820)))) ||
             ((&DAT_004f5614)[iVar1] != DAT_0053480f)))))) ||
          ((((((((&DAT_004f5624)[iVar1] != DAT_00534817 ||
                ((&DAT_004f5634)[iVar2 * 0x2c] != DAT_00534822)) ||
               ((&DAT_004f5616)[iVar1] != DAT_00534810)) ||
              (((&DAT_004f5626)[iVar1] != DAT_00534818 ||
               ((&DAT_004f5636)[iVar2 * 0x2c] != DAT_00534824)))) ||
             ((&DAT_004f5618)[iVar1] != DAT_00534811)) ||
            ((((((&DAT_004f5628)[iVar1] != DAT_00534819 ||
                ((&DAT_004f5638)[iVar2 * 0x2c] != DAT_00534826)) ||
               (((&DAT_004f561a)[iVar1] != DAT_00534812 ||
                ((((&DAT_004f562a)[iVar1] != DAT_0053481a ||
                  ((&DAT_004f563a)[iVar2 * 0x2c] != DAT_00534828)) ||
                 ((&DAT_004f561c)[iVar1] != DAT_00534813)))))) ||
              (((&DAT_004f562c)[iVar1] != DAT_0053481b ||
               ((&DAT_004f563c)[iVar2 * 0x2c] != DAT_0053482a)))) ||
             ((&DAT_004f561e)[iVar1] != DAT_00534814)))) ||
           ((((&DAT_004f562e)[iVar1] != DAT_0053481c ||
             ((&DAT_004f563e)[iVar2 * 0x2c] != DAT_0053482c)) || ((DAT_00534808._1_1_ & 0x40) != 0))
           ))))))) {
    sVar3 = sVar3 + 1;
    if (4 < sVar3) {
      return -1;
    }
  }
  return sVar3;
}

/* 0046e040 | runAnimation | decompiled */
void runAnimation(short param_1,byte param_2)

{
  short sVar1;
  short sVar2;
  
  sVar1 = (&DAT_005680b0)[param_1 * 0x13];
  sVar2 = 0xf;
  if (sVar1 < 0x10) {
    (&DAT_005680b0)[param_1 * 0x13] = sVar1 + 1;
    sVar2 = sVar1;
  }
  *(ushort *)(&DAT_00568090 + (param_1 * 0x13 + (int)sVar2) * 2) = (ushort)param_2;
  return;
}

/* 0046e090 | updateAnimation | decompiled */
void updateAnimation(void)

{
  short sVar1;
  int iVar2;
  int iVar3;
  short sVar4;
  short sVar5;
  
  sVar5 = 0;
  do {
    iVar2 = (int)sVar5;
    if ((0 < (short)(&DAT_005680b0)[iVar2 * 0x13]) && ((&DAT_005680b2)[iVar2 * 0x26] == '\0')) {
      (&DAT_005680b2)[iVar2 * 0x26] = 1;
      (&DAT_005680b4)[iVar2 * 0x13] = 0xffff;
    }
    sVar5 = sVar5 + 1;
  } while (sVar5 < 8);
  sVar5 = 0;
  do {
    iVar2 = (int)sVar5;
    if ((&DAT_005680b2)[iVar2 * 0x26] != '\0') {
      sVar4 = (&DAT_005680b4)[iVar2 * 0x13];
      if (sVar4 < 7) {
LAB_0046e173:
        (&DAT_005680b4)[iVar2 * 0x13] = sVar4 + 2;
      }
      else {
        if ((short)(&DAT_005680b0)[iVar2 * 0x13] < 2) {
          (&DAT_005680b2)[iVar2 * 0x26] = 0;
          (&DAT_005680b0)[iVar2 * 0x13] = 0;
          goto LAB_0046e187;
        }
        if ((sVar4 < 7) || (sVar1 = (&DAT_005680b0)[iVar2 * 0x13], sVar1 < 2)) goto LAB_0046e173;
        sVar4 = 0;
        if (sVar1 != 1 && -1 < sVar1 + -1) {
          do {
            iVar3 = (int)sVar4;
            sVar4 = sVar4 + 1;
            iVar3 = (iVar3 + iVar2 * 0x13) * 2;
            *(undefined2 *)(&DAT_00568090 + iVar3) = *(undefined2 *)(iVar3 + 0x568092);
          } while ((int)sVar4 < (short)(&DAT_005680b0)[iVar2 * 0x13] + -1);
        }
        (&DAT_005680b0)[iVar2 * 0x13] = (&DAT_005680b0)[iVar2 * 0x13] + -1;
        (&DAT_005680b4)[iVar2 * 0x13] = 1;
      }
      drawAnimation_short(sVar5);
    }
LAB_0046e187:
    sVar5 = sVar5 + 1;
    if (7 < sVar5) {
      return;
    }
  } while( true );
}

/* 0046e1a0 | drawAnimation_short | decompiled */
void drawAnimation_short(short param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  short sVar5;
  int iVar6;
  
  iVar6 = (int)param_1;
  iVar2 = xcDisplay_xGetViewObj(iVar6 + 0x19);
  if (iVar2 != 0) {
    iVar4 = *(int *)(iVar2 + 8);
    if (*(int *)(iVar2 + 0x10) <= *(int *)(iVar2 + 8)) {
      iVar4 = *(int *)(iVar2 + 0x10);
    }
    iVar3 = *(int *)(iVar2 + 0x14);
    if (*(int *)(iVar2 + 0xc) <= *(int *)(iVar2 + 0x14)) {
      iVar3 = *(int *)(iVar2 + 0xc);
    }
    sVar5 = *(short *)(&DAT_00568090 + iVar6 * 0x26);
    if ((sVar5 < 0) || (7 < sVar5)) {
      if (sVar5 < 8) {
        return;
      }
      if (0xd < sVar5) {
        return;
      }
      sVar5 = sVar5 + -8;
      sVar1 = 0x118;
    }
    else {
      sVar1 = (&DAT_005680b4)[iVar6 * 0x13] * 0x28;
    }
    xcBmap_xBlitScr((int)(short)(sVar5 * 0x28),(int)sVar1,0x28,0x28,(int)(short)iVar4,
                    (int)(short)iVar3);
    if ((&DAT_00558f9a)[iVar6 * 0x20] != '\0') {
      xDrawImageData(0x9b,(int)(short)iVar4,(int)(short)iVar3);
    }
  }
  return;
}

/* 0046e260 | msgInSetup | decompiled */
void msgInSetup(short param_1)

{
  bool bVar1;
  int iVar2;
  short sVar3;
  short sVar4;
  
  if ((DAT_004f55d4 != '\0') && (DAT_004f55e0 == '\0')) {
    sVar3 = 0;
    do {
      iVar2 = (int)sVar3;
      sVar3 = sVar3 + 1;
      xMarkIcon(iVar2 + 0x19);
    } while (sVar3 < 8);
    draw_setup(0);
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
    return;
  }
  if (-1 < param_1) {
    *(undefined1 *)((int)&DAT_004f55d8 + (int)param_1) = 1;
  }
  sVar4 = 0;
  sVar3 = xCommPlayerNumber();
  bVar1 = true;
  if (0 < sVar3) {
    do {
      if (*(char *)((int)&DAT_004f55d8 + (int)sVar4) == '\0') {
        bVar1 = false;
        break;
      }
      sVar4 = sVar4 + 1;
      sVar3 = xCommPlayerNumber();
    } while (sVar4 < sVar3);
  }
  if ((bVar1) && (sVar3 = xCommMyNumber(), sVar3 == 0)) {
    ccAllInSetup();
  }
  return;
}

/* 0046e310 | msgAllInSetup | decompiled */
void msgAllInSetup(void)

{
  short sVar1;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  int iVar2;
  byte bVar3;
  undefined2 extraout_var_02;
  
  DAT_004f55d4 = 1;
  DAT_004f55e0 = 0;
  sVar1 = xCommMyNumber();
  if (sVar1 == 0) {
    if (DAT_00560958 == '\0') goto LAB_0046e539;
    ccSetupVictoryConditions(DAT_005609a0);
    xcTimer_xWait(1,0,1);
    ccSetupTimeLimit(CONCAT22(extraout_var,DAT_005609a2));
    xcTimer_xWait(1,0,1);
    ccSetupDuration(CONCAT22(extraout_var_02,DAT_005609a4),CONCAT22(extraout_var_00,DAT_005609a6));
    xcTimer_xWait(1,0,1);
    if (DAT_0056098e < 0) {
      DAT_00534804._2_1_ = DAT_00534804._2_1_ ^ (DAT_00560990 << 4 ^ DAT_00534804._2_1_) & 0x10;
      DAT_00534804._2_1_ = DAT_00534804._2_1_ ^ (DAT_00560991 << 5 ^ DAT_00534804._2_1_) & 0x20;
      bVar3 = DAT_0053480b & 0x7f ^ DAT_00560992 << 7;
      DAT_0053480b = bVar3 ^ (DAT_00560993 << 3 ^ bVar3) & 8;
      DAT_0053480b = DAT_0053480b ^ (DAT_00560994 << 4 ^ DAT_0053480b) & 0x10;
      DAT_0053480b = DAT_0053480b ^ (DAT_00560995 << 5 ^ DAT_0053480b) & 0x20;
      DAT_00534804._2_1_ = DAT_00534804._2_1_ ^ (DAT_00560996 * '\x02' ^ DAT_00534804._2_1_) & 2;
      DAT_00534804._2_1_ = DAT_00534804._2_1_ ^ (DAT_00560997 << 2 ^ DAT_00534804._2_1_) & 4;
      DAT_0053480a = DAT_0053480a ^ (DAT_00560998 * '\x02' ^ DAT_0053480a) & 6;
      DAT_0053480a = DAT_0053480a ^ (DAT_0053480a ^ DAT_00560999) & 1;
      DAT_0053480c = DAT_0053480c ^ (DAT_0053480c ^ DAT_0056099a) & 1;
      DAT_0053480c = DAT_0053480c ^ (DAT_0056099b * '\x02' ^ DAT_0053480c) & 2;
      DAT_00534808._1_1_ = DAT_00534808._1_1_ & 0xbf;
      DAT_0053480b = DAT_0053480b ^ (DAT_0056099c << 6 ^ DAT_0053480b) & 0x40;
      DAT_0053480b = DAT_0053480b ^ ((char)DAT_0056099e * '\x02' ^ DAT_0053480b) & 6;
      ccSetupOptions(&DAT_00534804);
    }
    else {
      ccSetupOptionId(CONCAT22(extraout_var_01,DAT_0056098e));
    }
  }
  if ((DAT_00560958 != '\0') && (-1 < DAT_005609cc)) {
    ccSetupLevel(DAT_005609cc,0xffffffff);
    DAT_005609cc = -1;
    sVar1 = xCommMyNumber();
    DAT_004f55d0 = sVar1 == 0;
  }
LAB_0046e539:
  sVar1 = 0;
  do {
    iVar2 = (int)sVar1;
    sVar1 = sVar1 + 1;
    xMarkIcon(iVar2 + 0x19);
  } while (sVar1 < 8);
  draw_setup(0);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  return;
}

/* 0046e580 | msgInSetupDropout | decompiled */
void msgInSetupDropout(short param_1)

{
  short sVar1;
  
  if ((DAT_004f55c4 != '\0') && (sVar1 = param_1, DAT_004f55e0 != '\0')) {
    for (; sVar1 < 7; sVar1 = sVar1 + 1) {
      *(undefined1 *)((int)&DAT_004f55d8 + (int)sVar1) =
           *(undefined1 *)((int)&DAT_004f55d8 + sVar1 + 1);
    }
    *(undefined1 *)((int)&DAT_004f55d8 + (int)sVar1) = 0;
    if (param_1 == 0) {
      xcDisplay_xLegalFn();
      xcDisplay_xRefresh();
    }
    msgInSetup(0xffffffff);
  }
  return;
}

/* 0046e5f0 | refreshOrDeferSetupAfterTraitChange | decompiled */
void refreshOrDeferSetupAfterTraitChange(void)

{
  int iVar1;
  
  iVar1 = xcDisplay_xGetCurrentView();
  if (iVar1 == 7) {
    draw_setup(0);
    return;
  }
  DAT_004f5590 = 1;
  return;
}

/* 0046e620 | assignPregeneratedSidesToComputerPlayers | decompiled */
void assignPregeneratedSidesToComputerPlayers(void)

{
  char *pcVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  short sVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  char *pcVar9;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_208 [502];
  short local_12;
  undefined2 uStack_10;
  undefined2 uStack_e;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0046e79f;
  uStack_10 = (undefined2)*unaff_FS_OFFSET;
  uStack_e = (undefined2)((uint)*unaff_FS_OFFSET >> 0x10);
  *unaff_FS_OFFSET = &uStack_10;
  sVar5 = 0;
  bVar3 = false;
  while( true ) {
    iVar4 = (int)sVar5;
    if ((((&DAT_0052efa8)[iVar4 * 0x1f8] != '\0') && ((&DAT_0052f08a)[iVar4 * 0xfc] == -1)) &&
       ((&DAT_00558f9a)[iVar4 * 0x20] != '\0')) break;
    sVar5 = sVar5 + 1;
    if (7 < sVar5) {
LAB_0046e682:
      if (bVar3) {
        local_12 = 0;
        do {
          iVar4 = (int)local_12;
          if ((((&DAT_0052efa8)[iVar4 * 0x1f8] != '\0') && ((&DAT_0052f08a)[iVar4 * 0xfc] == 2)) &&
             (pcVar1 = &DAT_00558f9a + iVar4 * 0x20, *pcVar1 == '\0')) {
            uVar6 = 0xffffffff;
            pcVar8 = (&PTR_s_Sirian_PGS_004f57a0)[iVar4];
            do {
              pcVar9 = pcVar8;
              if (uVar6 == 0) break;
              uVar6 = uVar6 - 1;
              pcVar9 = pcVar8 + 1;
              cVar2 = *pcVar8;
              pcVar8 = pcVar9;
            } while (cVar2 != '\0');
            uVar6 = ~uVar6;
            pcVar8 = pcVar9 + -uVar6;
            pcVar9 = pcVar1;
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
            xMarkIcon(iVar4 + 0x19);
            xcDisplay_xRefresh();
            xcFile_ctor_void();
            local_8 = 0;
            iVar4 = xcFile_xOpen_char_Ptr_short_long(pcVar1,1,0x14);
            if (iVar4 != 0) {
              xcFile_xRead(local_208,0xe4);
              xcFile_xClose();
              msgSetupPGS(CONCAT22(uStack_10,local_12),local_208);
            }
            xcTimer_xWait(10,0,1);
            local_8 = 0xffffffff;
            compiler_assignPregeneratedSidesToComputerPlayers_destroy_local_xcFile();
          }
          local_12 = local_12 + 1;
        } while (local_12 < 8);
      }
      *unaff_FS_OFFSET = CONCAT22(uStack_e,uStack_10);
      return;
    }
  }
  bVar3 = true;
  goto LAB_0046e682;
}

/* 0046e7a9 | compiler_assignPregeneratedSidesToComputerPlayers_destroy_local_xcFile | decompiled */
void compiler_assignPregeneratedSidesToComputerPlayers_destroy_local_xcFile(void)

{
  xcFile_dtor();
  return;
}

/* 0046e7c0 | matchComputerPersonalityPointTotals | decompiled */
void matchComputerPersonalityPointTotals(void)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint unaff_ESI;
  uint uVar5;
  uint unaff_EDI;
  uint uVar6;
  ushort uVar7;
  
  if (DAT_004f762c != '\0') {
    uVar5 = unaff_ESI & 0xffff0000;
    uVar6 = unaff_EDI & 0xffff0000;
    do {
      iVar2 = (int)(short)uVar6;
      if (((&DAT_0052efa8)[iVar2 * 0x1f8] != '\0') && ((&DAT_0052f08a)[iVar2 * 0xfc] != 3)) {
        sVar1 = sumSidePersonalityTraitPoints((&DAT_0052f068)[iVar2 * 0x7e]);
        if ((short)uVar5 < sVar1) {
          uVar5 = CONCAT22((short)(uVar5 >> 0x10),sVar1);
        }
      }
      uVar7 = (ushort)(uVar6 >> 0x10);
      sVar1 = (short)uVar6 + 1;
      uVar6 = CONCAT22(uVar7,sVar1);
    } while (sVar1 < 8);
    if (0 < (short)uVar5) {
      iVar2 = (uint)uVar7 << 0x10;
      do {
        iVar4 = (int)(short)iVar2;
        if ((((&DAT_0052efa8)[iVar4 * 0x1f8] != '\0') && ((&DAT_0052f08a)[iVar4 * 0xfc] != 3)) &&
           ((&DAT_0052f08a)[iVar4 * 0xfc] == 2)) {
          sVar1 = sumSidePersonalityTraitPoints((&DAT_0052f068)[iVar4 * 0x7e]);
          if (sVar1 < (short)uVar5) {
            uVar3 = selectPersonalityMaskForPointTotal(uVar5);
            applySidePersonalityTraitMask(iVar2,uVar3);
            xcTimer_xWait(10,0,1);
          }
        }
        sVar1 = (short)iVar2 + 1;
        iVar2 = CONCAT22((short)((uint)iVar2 >> 0x10),sVar1);
      } while (sVar1 < 8);
    }
  }
  return;
}

/* 0046e890 | initMapMatrix | decompiled */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void initMapMatrix(void)

{
  short sVar1;
  undefined2 extraout_var;
  int iVar2;
  undefined2 extraout_var_00;
  undefined4 unaff_ESI;
  undefined4 uVar3;
  short sVar4;
  short sVar5;
  undefined4 unaff_EDI;
  ushort uVar7;
  int iVar6;
  
  _DAT_0055d29a = 0;
  _DAT_0055d29c = 0;
  uVar3 = CONCAT22((short)((uint)unaff_ESI >> 0x10),0x4f);
  DAT_0055d298 = 1;
  setNoHiddenEffect(1);
  do {
    sVar5 = (short)uVar3;
    unaff_EDI = CONCAT22((short)((uint)unaff_EDI >> 0x10),0xb);
    do {
      sVar4 = (short)unaff_EDI;
      (&DAT_0055d2ee)[((int)sVar4 + sVar5 * 0xc) * 0xe] = 0x50;
      uVar7 = (ushort)((uint)unaff_EDI >> 0x10);
      unaff_EDI = CONCAT22(uVar7,sVar4 + -1);
    } while (sVar4 != 0);
    uVar3 = CONCAT22((short)((uint)uVar3 >> 0x10),sVar5 + -1);
  } while (sVar5 != 0);
  iVar6 = (uint)uVar7 << 0x10;
  if (0 < DAT_005302a2) {
    do {
      iVar2 = (int)(short)iVar6;
      sVar5 = (&DAT_005302a4)[iVar2 * 0x6f];
      sVar4 = (&DAT_005302a6)[iVar2 * 0x6f];
      uVar3 = CONCAT22((short)((uint)uVar3 >> 0x10),sVar4);
      clearTempLinks();
      assignTemporaryCityValues(sVar5,uVar3,0);
      doBurst(CONCAT22(extraout_var,DAT_004f5838),sVar5,uVar3,0x32,0,1);
      sVar1 = buildConnectCities(iVar6,0);
      if (sVar1 < 3) {
        sprintf(&DAT_0055d1d8,s_Extended__2d_Check_City__2d___2d_004f583c,(int)DAT_005302a2,iVar2,
                (int)sVar5,(int)sVar4,&DAT_005302a8 + iVar2 * 0xde);
        setupPrintMatrix(1,&DAT_0055d1d8);
        printWaitOrEvent(2000);
        doBurst(CONCAT22(extraout_var_00,DAT_004f5838),sVar5,uVar3,100,0,1);
        buildConnectCities(iVar6,0);
      }
      doBurst(DAT_004f5838,sVar5,uVar3,0x32,0,2);
      buildConnectCities(iVar6,3);
      assignTemporaryCityValues(sVar5,uVar3,1);
      evaluateTempLinks();
      buildLinksForCity(iVar6);
      sVar5 = (short)iVar6 + 1;
      iVar6 = CONCAT22((short)((uint)iVar6 >> 0x10),sVar5);
    } while (sVar5 < DAT_005302a2);
  }
  printLinksToDebug();
  checkLinkUpForAllCities();
  setupPrintMatrix(0,&DAT_004f20bc);
  allocateInitialClaimCities();
  initPlayerData();
  Aimatrix_initRuins();
  setNoHiddenEffect(0);
  return;
}

/* 0046ea70 | printLinksToDebug | decompiled */
void printLinksToDebug(void)

{
  return;
}

/* 0046ea80 | buildConnectCities | decompiled */
undefined4 buildConnectCities(short param_1,short param_2)

{
  short sVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar7;
  undefined4 uVar6;
  undefined1 uVar8;
  short sVar9;
  undefined1 local_e [2];
  undefined1 local_c [2];
  undefined1 local_a [2];
  undefined1 local_8 [2];
  short local_6;
  short local_4;
  short local_2;
  
  iVar5 = (int)param_1;
  sVar9 = 0;
  local_4 = 0;
  sVar1 = (&DAT_005302a4)[iVar5 * 0x6f];
  local_2 = (&DAT_005302a6)[iVar5 * 0x6f];
  uVar7 = (undefined2)((uint)(iVar5 * 0xde) >> 0x10);
  iVar5 = CONCAT22(uVar7,local_2);
  if (0 < DAT_005302a2) {
    do {
      if (param_1 != sVar9) {
        sVar2 = (&DAT_005302a4)[sVar9 * 0x6f];
        sVar3 = (&DAT_005302a6)[sVar9 * 0x6f];
        uVar6 = getTempLinkIndex(sVar9);
        local_6 = (short)uVar6;
        iVar5 = CONCAT22((short)((uint)uVar6 >> 0x10),DAT_004f5838);
        if (local_6 != -1) {
          iVar5 = lowestMpAroundCity(sVar9,local_c,local_a,local_e,local_8,iVar5);
          if ((short)iVar5 != 0) {
            if (sVar1 < sVar2) {
LAB_0046eb40:
              if (local_2 < sVar3) {
                if (sVar2 <= sVar1) goto LAB_0046eb64;
                if (sVar3 <= local_2) goto LAB_0046eb5f;
                uVar8 = 2;
              }
              else {
                uVar8 = 1;
              }
            }
            else if (local_2 < sVar3) {
              if (sVar1 < sVar2) goto LAB_0046eb40;
LAB_0046eb5f:
              if (sVar2 <= sVar1) {
LAB_0046eb64:
                uVar8 = 3;
                if (local_2 < sVar3) goto LAB_0046eb73;
              }
              uVar8 = 4;
            }
            else {
              uVar8 = 0;
            }
LAB_0046eb73:
            local_4 = local_4 + 1;
            iVar4 = local_6 * 0xe;
            iVar5 = param_2 * 3 + iVar4;
            (&DAT_005681f8)[iVar4] = (char)sVar9;
            (&DAT_005681f9)[iVar4] = uVar8;
            (&DAT_005681fa)[iVar5] = local_c[0];
            (&DAT_005681fb)[iVar5] = local_a[0];
            (&DAT_005681fc)[iVar5] = local_8[0];
          }
        }
      }
      uVar7 = (undefined2)((uint)iVar5 >> 0x10);
      sVar9 = sVar9 + 1;
    } while (sVar9 < DAT_005302a2);
  }
  return CONCAT22(uVar7,local_4);
}

/* 0046ebe0 | getTempLinkIndex | decompiled */
short getTempLinkIndex(ushort param_1)

{
  short sVar1;
  short sVar2;
  short sVar3;
  
  sVar1 = 0;
  sVar3 = -1;
  do {
    if (((&DAT_005681f8)[sVar1 * 0xe] == 0x50) && (sVar3 == -1)) {
      sVar3 = sVar1;
    }
    sVar2 = sVar1;
  } while (((byte)(&DAT_005681f8)[sVar1 * 0xe] != param_1) &&
          (sVar1 = sVar1 + 1, sVar2 = sVar3, sVar1 < 0x14));
  return sVar2;
}

/* 0046ec30 | assignTemporaryCityValues | decompiled */
void assignTemporaryCityValues(short param_1,short param_2,short param_3)

{
  int iVar1;
  byte bVar2;
  ushort uVar3;
  short sVar4;
  short local_a;
  
  if (param_3 == 0) {
    DAT_00568310 = (*(ushort *)
                     (&DAT_004fc2d0 + param_1 * 10 + (param_2 * 10 << (DAT_004fc27e & 0x1f))) &
                   0x3c00) >> 10;
  }
  local_a = param_1 + -1;
  if ((int)local_a <= param_1 + 1) {
    do {
      bVar2 = DAT_004fc27e;
      sVar4 = param_2 + -1;
      if ((int)(short)(param_2 + -1) <= param_2 + 1) {
        do {
          iVar1 = (sVar4 * 10 << (bVar2 & 0x1f)) + local_a * 10;
          if (((byte)((ushort)*(undefined2 *)(&DAT_004fc2d2 + iVar1) >> 8) & 7) == 3) {
            uVar3 = DAT_004f5838;
            if (param_3 != 0) {
              uVar3 = DAT_00568310;
            }
            *(ushort *)(&DAT_004fc2d0 + iVar1) =
                 (uVar3 << 10 ^ *(ushort *)(&DAT_004fc2d0 + iVar1)) & 0x3c00 ^
                 *(ushort *)(&DAT_004fc2d0 + iVar1);
          }
          sVar4 = sVar4 + 1;
        } while ((int)sVar4 <= param_2 + 1);
      }
      local_a = local_a + 1;
    } while ((int)local_a <= param_1 + 1);
  }
  return;
}

/* 0046ed50 | clearTempLinks | decompiled */
void clearTempLinks(void)

{
  int iVar1;
  undefined2 uVar2;
  short sVar3;
  bool bVar4;
  
  sVar3 = 0x13;
  do {
    (&DAT_00568318)[sVar3] = 0;
    iVar1 = sVar3 * 0xe;
    *(undefined4 *)(&DAT_005681f8 + iVar1) = DAT_004f5828;
    *(undefined4 *)(&DAT_005681fc + iVar1) = DAT_004f582c;
    uVar2 = DAT_004f5834;
    *(undefined4 *)(iVar1 + 0x568200) = DAT_004f5830;
    *(undefined2 *)(iVar1 + 0x568204) = uVar2;
    bVar4 = sVar3 != 0;
    sVar3 = sVar3 + -1;
  } while (bVar4);
  return;
}

/* 0046eda0 | evaluateTempLinks | decompiled */
void evaluateTempLinks(void)

{
  byte bVar1;
  int iVar2;
  short sVar3;
  int iVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  bool bVar8;
  short asStack_1000c [32760];
  short asStack_c [6];
  
  sVar5 = 4;
  do {
    asStack_c[sVar5] = 0;
    bVar8 = sVar5 != 0;
    sVar5 = sVar5 + -1;
  } while (bVar8);
  while( true ) {
    sVar7 = -1;
    sVar5 = 0;
    sVar6 = 0;
    do {
      iVar2 = sVar6 * 0xe;
      if (((&DAT_005681f8)[iVar2] != 'P') && ((&DAT_00568318)[sVar6] == 0)) {
        bVar1 = (&DAT_005681fc)[iVar2];
        if (bVar1 == 0) {
          bVar1 = (&DAT_00568205)[iVar2];
        }
        iVar4 = 100 - (short)(ushort)bVar1;
        if (iVar4 < 1) {
          iVar4 = 0;
        }
        sVar3 = (short)iVar4;
        if (asStack_c[(byte)(&DAT_005681f9)[iVar2]] == 0) {
          sVar3 = sVar3 + 100;
        }
        if (sVar5 < sVar3) {
          sVar5 = sVar3;
          sVar7 = sVar6;
        }
      }
      sVar6 = sVar6 + 1;
    } while (sVar6 < 0x14);
    if (sVar7 == -1) break;
    (&DAT_00568318)[sVar7] = sVar5;
    asStack_c[(byte)(&DAT_005681f9)[sVar7 * 0xe]] =
         asStack_c[(byte)(&DAT_005681f9)[sVar7 * 0xe]] + 1;
  }
  return;
}

/* 0046ee80 | buildLinksForCity | decompiled */
void buildLinksForCity(short param_1)

{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  bool bVar11;
  short asStack_10028 [32760];
  short asStack_28 [20];
  
  sVar6 = 0x13;
  do {
    asStack_28[sVar6] = 0;
    bVar11 = sVar6 != 0;
    sVar6 = sVar6 + -1;
  } while (bVar11);
  sVar6 = 0;
  sVar7 = 1;
  while( true ) {
    sVar8 = 0;
    sVar10 = -1;
    sVar9 = 0;
    do {
      iVar5 = (int)sVar9;
      if ((((&DAT_005681f8)[iVar5 * 0xe] != 'P') && (asStack_28[iVar5] == 0)) &&
         (sVar8 < (short)(&DAT_00568318)[iVar5])) {
        sVar10 = sVar9;
        sVar8 = (&DAT_00568318)[iVar5];
      }
      sVar9 = sVar9 + 1;
    } while (sVar9 < 0x14);
    if (sVar10 == -1) break;
    asStack_28[sVar10] = 1;
    if (sVar6 < 0xc) {
      iVar5 = (int)sVar6;
      iVar4 = sVar10 * 0xe;
      uVar2 = *(undefined4 *)(iVar4 + 0x568200);
      uVar3 = *(undefined4 *)(&DAT_005681fc + iVar4);
      sVar6 = sVar6 + 1;
      iVar5 = (iVar5 + param_1 * 0xc) * 0xe;
      *(undefined4 *)(&DAT_0055d2ee + iVar5) = *(undefined4 *)(&DAT_005681f8 + iVar4);
      uVar1 = *(undefined2 *)(iVar4 + 0x568204);
      *(undefined4 *)(&DAT_0055d2f2 + iVar5) = uVar3;
      *(undefined4 *)(&DAT_0055d2f6 + iVar5) = uVar2;
      *(undefined2 *)(&DAT_0055d2fa + iVar5) = uVar1;
    }
    sVar7 = sVar7 + 1;
    if (9999 < sVar7) {
      return;
    }
  }
  return;
}

/* 0046ef70 | allocateInitialClaimCities | decompiled */
void allocateInitialClaimCities(void)

{
  byte bVar1;
  int iVar2;
  short sVar3;
  uint uVar4;
  uint extraout_EDX;
  short sVar5;
  short sVar6;
  short sVar7;
  bool bVar8;
  short asStackY_10020 [8];
  short asStackY_10010 [32746];
  short asStack_20 [8];
  short asStack_10 [8];
  
  sVar3 = 7;
  do {
    asStack_10[sVar3] = 1;
    bVar8 = sVar3 != 0;
    sVar3 = sVar3 + -1;
  } while (bVar8);
  sVar3 = 0x4f;
  do {
    (&DAT_0055d29e)[sVar3] = 8;
    bVar8 = sVar3 != 0;
    sVar3 = sVar3 + -1;
  } while (bVar8);
  sVar3 = 0;
  if (0 < DAT_005302a2) {
    do {
      iVar2 = sVar3 * 0xde;
      if (((&DAT_00530348)[iVar2] != '\0') && (bVar1 = (&DAT_00530349)[iVar2], bVar1 != 8)) {
        (&DAT_0055d29e)[sVar3] = bVar1;
        asStack_10[bVar1] = 0;
      }
      sVar3 = sVar3 + 1;
    } while (sVar3 < DAT_005302a2);
  }
  uVar4 = 0;
  sVar3 = 0;
  do {
    uVar4 = CONCAT22((short)(uVar4 >> 0x10),7);
    do {
      sVar5 = (short)uVar4;
      uVar4 = CONCAT22((short)(uVar4 >> 0x10),sVar5 + -1);
      asStack_20[sVar5] = asStack_10[sVar5];
    } while (sVar5 != 0);
    sVar5 = 0;
    sVar6 = 0;
    if (0 < DAT_005302a2) {
      do {
        uVar4 = (uint)sVar6;
        if ((((&DAT_00530348)[uVar4 * 0xde] != '\0') && ((&DAT_00530349)[uVar4 * 0xde] == '\b')) &&
           ((&DAT_0055d29e)[uVar4] == '\b')) {
          sVar5 = sVar5 + 1;
        }
        sVar6 = sVar6 + 1;
      } while (sVar6 < DAT_005302a2);
    }
    if (sVar5 == 0) {
      return;
    }
    while( true ) {
      uVar4 = uVar4 & 0xffff0000;
      sVar5 = 7;
      do {
        if (asStack_20[sVar5] == 0) {
          uVar4 = CONCAT22((short)(uVar4 >> 0x10),(short)uVar4 + 1);
        }
        bVar8 = sVar5 != 0;
        sVar5 = sVar5 + -1;
      } while (bVar8);
      if ((short)uVar4 == 0) break;
      sVar5 = xDice(1,uVar4,0);
      sVar6 = 0;
      uVar4 = 0;
      do {
        if ((asStack_20[sVar6] == 0) && (sVar5 = sVar5 + -1, sVar7 = sVar6, sVar5 == 0)) break;
        sVar6 = sVar6 + 1;
        sVar7 = -1;
      } while (sVar6 < 8);
      if (sVar7 == -1) break;
      chooseClaimCity(sVar7);
      asStack_20[sVar7] = 1;
      uVar4 = extraout_EDX;
    }
    sVar3 = sVar3 + 1;
    if (0x27 < sVar3) {
      return;
    }
  } while( true );
}

/* 0046f0f0 | chooseClaimCity | decompiled */
void chooseClaimCity(ushort param_1)

{
  int iVar1;
  byte bVar2;
  byte bVar3;
  ushort uVar4;
  short sVar5;
  int iVar6;
  ushort uVar7;
  bool bVar8;
  short local_4;
  ushort local_2;
  
  uVar4 = 10000;
  local_2 = 0xffff;
  local_4 = 0;
  if (0 < DAT_005302a2) {
    do {
      iVar6 = (int)local_4;
      if (((&DAT_00530348)[iVar6 * 0xde] != '\0') &&
         (((byte)(&DAT_00530349)[iVar6 * 0xde] == param_1 ||
          ((byte)(&DAT_0055d29e)[iVar6] == param_1)))) {
        sVar5 = 0xb;
        do {
          iVar1 = ((int)sVar5 + iVar6 * 0xc) * 0xe;
          bVar2 = (&DAT_0055d2ee)[iVar1];
          uVar7 = (ushort)bVar2;
          if (((uVar7 != 0x50) && ((&DAT_00530349)[(short)uVar7 * 0xde] == '\b')) &&
             ((&DAT_0055d29e)[(short)uVar7] == '\b')) {
            bVar3 = (&DAT_0055d2f2)[iVar1];
            if (bVar3 == 0) {
              bVar3 = (&DAT_0055d2fb)[iVar1];
            }
            uVar7 = (ushort)bVar3;
            if ((uVar7 != 0) && (uVar7 < uVar4)) {
              local_2 = (ushort)bVar2;
              uVar4 = uVar7;
            }
          }
          bVar8 = sVar5 != 0;
          sVar5 = sVar5 + -1;
        } while (bVar8);
      }
      local_4 = local_4 + 1;
    } while (local_4 < DAT_005302a2);
  }
  if (local_2 != 0xffff) {
    iVar6 = (int)(short)local_2;
    (&DAT_0055d29e)[iVar6] = (undefined1)param_1;
    sprintf(&DAT_0055d1d8,s__d__s_claimed_by_player__d_004f586c,iVar6,&DAT_005302a8 + iVar6 * 0xde,
            (int)(short)param_1);
  }
  return;
}

/* 0046f240 | initPlayerData | decompiled */
void initPlayerData(void)

{
  int iVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  short sVar5;
  short sVar6;
  
  sVar6 = 0;
  do {
    iVar1 = sVar6 * 0x49a;
    if ((&DAT_0055a36c)[iVar1] == '\0') {
      (&DAT_0055a36c)[iVar1] = 1;
      (&DAT_0055a614)[iVar1] = 0;
      (&DAT_0055a374)[iVar1] = 0;
      (&DAT_0055a36e)[iVar1] = 0x80;
      (&DAT_0055a374)[iVar1] = 0;
      (&DAT_0055a373)[iVar1] = 0;
      (&DAT_0055a36d)[iVar1] = 0;
      (&DAT_0055a36f)[iVar1] = 0;
      (&DAT_0055a370)[iVar1] = 0;
      (&DAT_0055a371)[iVar1] = 0;
      (&DAT_0055a372)[iVar1] = 0;
      (&DAT_0055a375)[iVar1] = 0;
      (&DAT_0055a376)[iVar1] = 0;
      sVar2 = 0;
      do {
        sVar3 = sVar2 + 1;
        (&DAT_0055a60c)[iVar1 + sVar2] = 0;
        (&DAT_0055a616)[(int)sVar2 + sVar6 * 0x24d] = 0;
        sVar2 = sVar3;
        sVar5 = DAT_005302a2;
      } while (sVar3 < 8);
      while (sVar5 != 0) {
        sVar5 = sVar5 + -1;
        iVar4 = sVar5 + iVar1;
        (&DAT_0055a626)[iVar4] = 0;
        (&DAT_0055a766)[iVar4] = 0;
        (&DAT_0055a676)[iVar4] = 0;
        (&DAT_0055a6c6)[iVar4] = 0;
        (&DAT_0055a716)[iVar4] = 0;
        (&DAT_0055a7b6)[iVar4] = 0;
        if ((DAT_00534804._2_1_ & 0x10) != 0) {
          (&DAT_0055a7b6)[iVar4] = 1;
        }
      }
    }
    sVar6 = sVar6 + 1;
  } while (sVar6 < 8);
  return;
}

/* 0046f350 | checkLinkUpForAllCities | decompiled */
void checkLinkUpForAllCities(void)

{
  short sVar1;
  short sVar2;
  undefined2 uVar3;
  undefined2 extraout_var;
  undefined4 uVar4;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  undefined2 extraout_var_02;
  int iVar5;
  int iVar6;
  int unaff_EBP;
  uint uVar7;
  undefined4 uVar8;
  uint unaff_ESI;
  short sVar9;
  uint unaff_EDI;
  undefined2 uVar11;
  uint uVar10;
  bool bVar12;
  short asStackY_100a0 [32732];
  undefined1 local_c0 [2];
  undefined1 local_be [2];
  undefined2 local_bc;
  undefined2 local_ba;
  undefined2 local_b8;
  undefined2 uStack_b6;
  undefined2 local_b4;
  undefined2 local_b2;
  undefined2 local_b0;
  undefined2 uStack_ae;
  short local_ac;
  short local_aa;
  short local_a8;
  short local_a6;
  short local_a4;
  short sStack_a2;
  short asStack_a0 [80];
  
  local_a8 = 0;
  do {
    sVar1 = 0x4f;
    do {
      asStack_a0[sVar1] = 0;
      bVar12 = sVar1 != 0;
      sVar1 = sVar1 + -1;
    } while (bVar12);
    sVar1 = 0;
    if (0 < DAT_005302a2) {
      do {
        unaff_EBP = sVar1 * 9;
        if ((&DAT_00530348)[sVar1 * 0xde] != '\0') {
          asStack_a0[sVar1] = -1;
          break;
        }
        sVar1 = sVar1 + 1;
      } while (sVar1 < DAT_005302a2);
    }
    do {
      unaff_ESI = CONCAT22((short)(unaff_ESI >> 0x10),1);
      sVar1 = 0;
      if (0 < DAT_005302a2) {
        do {
          iVar6 = (int)sVar1;
          unaff_EBP = iVar6 * 0x25;
          unaff_EDI = iVar6 * 0x6f;
          if (((&DAT_00530348)[iVar6 * 0xde] != '\0') && (asStack_a0[iVar6] == -1)) {
            unaff_ESI = unaff_ESI & 0xffff0000;
            asStack_a0[iVar6] = 1;
            unaff_EDI = unaff_EDI & 0xffff0000;
            do {
              unaff_EBP = ((int)(short)unaff_EDI + iVar6 * 0xc) * 0xe;
              if ((((byte)(&DAT_0055d2ee)[unaff_EBP] != 0x50) &&
                  ((&DAT_0055d2f2)[unaff_EBP] != '\0')) &&
                 (asStack_a0[(short)(ushort)(byte)(&DAT_0055d2ee)[unaff_EBP]] != 1)) {
                asStack_a0[(short)(ushort)(byte)(&DAT_0055d2ee)[unaff_EBP]] = -1;
              }
              sVar9 = (short)unaff_EDI + 1;
              unaff_EDI = CONCAT22((short)(unaff_EDI >> 0x10),sVar9);
            } while (sVar9 < 0xc);
          }
          sVar1 = sVar1 + 1;
        } while (sVar1 < DAT_005302a2);
      }
      uVar11 = (undefined2)(unaff_EDI >> 0x10);
      uVar3 = (undefined2)((uint)unaff_EBP >> 0x10);
    } while ((short)unaff_ESI == 0);
    bVar12 = false;
    sVar1 = 0;
    if (0 < DAT_005302a2) {
      do {
        iVar6 = (int)sVar1;
        unaff_ESI = iVar6 * 9;
        uVar3 = (undefined2)((uint)(iVar6 * 0x25) >> 0x10);
        uVar11 = (undefined2)((uint)(iVar6 * 0x6f) >> 0x10);
        if (((&DAT_00530348)[iVar6 * 0xde] != '\0') && (asStack_a0[iVar6] == 0)) {
          bVar12 = true;
          break;
        }
        sVar1 = sVar1 + 1;
      } while (sVar1 < DAT_005302a2);
    }
    if (!bVar12) {
      return;
    }
    local_a4 = -1;
    sStack_a2 = -1;
    local_a6 = 0;
    sVar1 = 10000;
    if (0 < DAT_005302a2) {
      do {
        iVar6 = (int)local_a6;
        uVar7 = iVar6 * 0x6f;
        uVar11 = (undefined2)((uint)(iVar6 * 0xde) >> 0x10);
        if ((((&DAT_00530348)[iVar6 * 0xde] != '\0') && (asStack_a0[iVar6] != 0)) &&
           (uVar7 = uVar7 & 0xffff0000, 0 < DAT_005302a2)) {
          do {
            sVar9 = (short)uVar7;
            iVar5 = (int)sVar9;
            if ((((&DAT_00530348)[iVar5 * 0xde] != '\0') && (asStack_a0[iVar5] == 0)) &&
               (uVar3 = (undefined2)((uint)(iVar5 * 0x6f) >> 0x10),
               sVar2 = lordsDistance(CONCAT22((short)((uint)(iVar5 * 0xde) >> 0x10),
                                              (&DAT_005302a4)[iVar5 * 0x6f]),
                                     CONCAT22(uVar3,(&DAT_005302a6)[iVar5 * 0x6f]),
                                     CONCAT22(sVar9 >> 0xf,(&DAT_005302a4)[iVar6 * 0x6f]),
                                     CONCAT22(uVar3,(&DAT_005302a6)[iVar6 * 0x6f])), sVar2 < sVar1))
            {
              sStack_a2 = local_a6;
              local_a4 = sVar9;
              sVar1 = sVar2;
            }
            uVar7 = CONCAT22((short)(uVar7 >> 0x10),sVar9 + 1);
          } while ((short)(sVar9 + 1) < DAT_005302a2);
        }
        uVar3 = (undefined2)(uVar7 >> 0x10);
        local_a6 = local_a6 + 1;
      } while (local_a6 < DAT_005302a2);
    }
    if (sStack_a2 == -1) {
      return;
    }
    iVar6 = (int)sStack_a2;
    uVar10 = CONCAT22(uVar11,1000);
    uVar8 = CONCAT22(uVar3,0xffff);
    uVar7 = unaff_ESI & 0xffff0000;
    doBurst(CONCAT22((short)((uint)(iVar6 * 9) >> 0x10),DAT_004f5838),
            CONCAT22((short)((uint)(iVar6 * 0xde) >> 0x10),(&DAT_005302a4)[iVar6 * 0x6f]),
            CONCAT22(sStack_a2 >> 0xf,(&DAT_005302a6)[iVar6 * 0x6f]),400,0,1);
    uVar4 = CONCAT22(extraout_var,DAT_004f5838);
    if (0 < DAT_005302a2) {
      do {
        sVar1 = (short)uVar7;
        if ((((&DAT_00530348)[sVar1 * 0xde] != '\0') && (sStack_a2 != sVar1)) &&
           (asStack_a0[sVar1] == 0)) {
          sVar9 = lowestMpAroundCity(uVar7,&local_bc,&local_ba,local_be,&local_ac,uVar4);
          uVar4 = CONCAT22(extraout_var_00,DAT_004f5838);
          if ((sVar9 != 0) && (local_ac < (short)uVar10)) {
            uVar10 = CONCAT22((short)(uVar10 >> 0x10),local_ac);
            uVar8 = CONCAT22((short)((uint)uVar8 >> 0x10),sVar1);
            uStack_b6 = local_bc;
            local_b8 = local_ba;
          }
        }
        uVar7 = CONCAT22((short)(uVar7 >> 0x10),sVar1 + 1);
      } while ((short)(sVar1 + 1) < DAT_005302a2);
    }
    if ((short)uVar8 == -1) {
      return;
    }
    joinCityWithCity(CONCAT22(asStack_a0[0],sStack_a2),uVar8,CONCAT22(local_b4,uStack_b6),
                     CONCAT22(uStack_b6,local_b8),uVar10);
    iVar6 = (int)local_a4;
    unaff_EBP = CONCAT22((short)((uint)uVar8 >> 0x10),1000);
    unaff_ESI = CONCAT22((short)(uVar7 >> 0x10),0xffff);
    unaff_EDI = uVar10 & 0xffff0000;
    doBurst(CONCAT22((short)((uint)(iVar6 * 9) >> 0x10),DAT_004f5838),
            CONCAT22((short)((uint)(iVar6 * 0xde) >> 0x10),(&DAT_005302a4)[iVar6 * 0x6f]),
            CONCAT22(local_a4 >> 0xf,(&DAT_005302a6)[iVar6 * 0x6f]),400,0,1);
    uVar4 = CONCAT22(extraout_var_01,DAT_004f5838);
    if (0 < DAT_005302a2) {
      do {
        sVar1 = (short)unaff_EDI;
        if ((((&DAT_00530348)[sVar1 * 0xde] != '\0') && (local_a4 != sVar1)) &&
           (asStack_a0[sVar1] != 0)) {
          sVar9 = lowestMpAroundCity(unaff_EDI,&local_b4,&local_b2,local_c0,&local_aa,uVar4);
          uVar4 = CONCAT22(extraout_var_02,DAT_004f5838);
          if ((sVar9 != 0) && (local_aa < (short)unaff_EBP)) {
            unaff_EBP = CONCAT22((short)((uint)unaff_EBP >> 0x10),local_aa);
            unaff_ESI = CONCAT22((short)(unaff_ESI >> 0x10),sVar1);
            uStack_ae = local_b4;
            local_b0 = local_b2;
          }
        }
        unaff_EDI = CONCAT22((short)(unaff_EDI >> 0x10),sVar1 + 1);
      } while ((short)(sVar1 + 1) < DAT_005302a2);
    }
    if ((short)unaff_ESI == -1) {
      return;
    }
    joinCityWithCity(CONCAT22(sStack_a2,local_a4),unaff_ESI,CONCAT22(local_ac,uStack_ae),
                     CONCAT22(uStack_ae,local_b0),unaff_EBP);
    local_a8 = local_a8 + 1;
    if (9 < local_a8) {
      return;
    }
  } while( true );
}

/* 0046f7a0 | joinCityWithCity | decompiled */
void joinCityWithCity(short param_1,short param_2,undefined1 param_3,undefined1 param_4,
                     undefined1 param_5)

{
  short sVar1;
  short sVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined2 uVar5;
  undefined1 uVar6;
  int iVar7;
  short sVar8;
  short sVar9;
  
  uVar3 = DAT_004f582c;
  iVar7 = (int)param_1;
  sVar8 = 0;
  sVar1 = (&DAT_005302a4)[iVar7 * 0x6f];
  sVar2 = (&DAT_005302a6)[iVar7 * 0x6f];
  do {
    sVar9 = sVar8;
    if ((&DAT_0055d2ee)[((int)sVar8 + iVar7 * 0xc) * 0xe] == 'P') break;
    sVar8 = sVar8 + 1;
    sVar9 = -1;
  } while (sVar8 < 0xc);
  if (sVar9 == -1) {
    sVar9 = 0xb;
  }
  iVar7 = ((int)sVar9 + iVar7 * 0xc) * 0xe;
  *(undefined4 *)(&DAT_0055d2ee + iVar7) = DAT_004f5828;
  uVar5 = DAT_004f5834;
  uVar4 = DAT_004f5830;
  *(undefined4 *)(&DAT_0055d2f2 + iVar7) = uVar3;
  *(undefined4 *)(&DAT_0055d2f6 + iVar7) = uVar4;
  *(undefined2 *)(&DAT_0055d2fa + iVar7) = uVar5;
  sVar8 = (&DAT_005302a4)[param_2 * 0x6f];
  sVar9 = (&DAT_005302a6)[param_2 * 0x6f];
  if (sVar1 < sVar8) {
LAB_0046f86a:
    if (sVar9 <= sVar2) {
      uVar6 = 1;
      goto LAB_0046f897;
    }
    if (sVar1 < sVar8) {
      if (sVar2 < sVar9) {
        uVar6 = 2;
        goto LAB_0046f897;
      }
      goto LAB_0046f885;
    }
LAB_0046f88a:
    uVar6 = 3;
    if (sVar2 < sVar9) goto LAB_0046f897;
  }
  else {
    if (sVar9 <= sVar2) {
      uVar6 = 0;
      goto LAB_0046f897;
    }
    if (sVar1 < sVar8) goto LAB_0046f86a;
LAB_0046f885:
    if (sVar8 <= sVar1) goto LAB_0046f88a;
  }
  uVar6 = 4;
LAB_0046f897:
  (&DAT_0055d2ee)[iVar7] = (char)param_2;
  (&DAT_0055d2ef)[iVar7] = uVar6;
  (&DAT_0055d2f0)[iVar7] = param_3;
  (&DAT_0055d2f1)[iVar7] = param_4;
  (&DAT_0055d2f2)[iVar7] = param_5;
  return;
}

/* 0046f8d0 | Aimatrix_initRuins | decompiled */
void Aimatrix_initRuins(void)

{
  undefined2 uVar1;
  undefined2 uVar2;
  short sVar3;
  uint uVar4;
  undefined2 extraout_var;
  int iVar5;
  short sVar6;
  bool bVar7;
  undefined2 local_4;
  undefined1 local_2 [2];
  
  local_4 = 0x50;
  sVar6 = 0x31;
  do {
    *(undefined2 *)(&DAT_0056076e + sVar6 * 2) = 0x50;
    bVar7 = sVar6 != 0;
    sVar6 = sVar6 + -1;
  } while (bVar7);
  sVar6 = 0;
  if (0 < DAT_00550cea) {
    uVar4 = (uint)DAT_004f5838;
    do {
      iVar5 = (int)sVar6;
      uVar1 = (&DAT_00550cec)[iVar5 * 0x5c];
      uVar2 = (&DAT_00550cee)[iVar5 * 0x5c];
      doBurst(uVar4,uVar1,uVar2,0x32,0,1);
      sVar3 = nearestCityToRuins(uVar1,uVar2,&local_4,local_2);
      uVar4 = CONCAT22(extraout_var,DAT_004f5838);
      if (sVar3 != 0) {
        (&DAT_0056076e)[iVar5 * 2] = (undefined1)local_4;
        (&DAT_0056076f)[iVar5 * 2] = local_2[0];
      }
      sVar6 = sVar6 + 1;
    } while (sVar6 < DAT_00550cea);
  }
  return;
}

/* 0046f990 | nearestCityToRuins | decompiled */
undefined2
nearestCityToRuins(undefined4 param_1,undefined4 param_2,undefined2 *param_3,short *param_4)

{
  short sVar1;
  undefined2 uVar2;
  short sVar4;
  uint unaff_EBP;
  uint uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  short sVar8;
  undefined1 local_8 [2];
  undefined1 local_6 [2];
  undefined1 local_4 [2];
  short local_2;
  uint uVar3;
  
  uVar6 = 0;
  sVar8 = 10000;
  uVar3 = 0xffff;
  uVar2 = 0xffff;
  uVar5 = unaff_EBP & 0xffff0000;
  uVar7 = 0;
  if (0 < DAT_005302a2) {
    do {
      sVar4 = (short)uVar5;
      uVar6 = uVar7;
      if ((&DAT_00530348)[sVar4 * 0xde] != '\0') {
        sVar1 = lowestMpAroundCity(uVar5,local_8,local_6,local_4,&local_2,
                                   CONCAT22((short)((uint)(sVar4 * 0x25) >> 0x10),DAT_004f5838));
        if ((sVar1 != 0) && (local_2 < sVar8)) {
          uVar3 = uVar5 & 0xffff;
          uVar6 = 1;
          sVar8 = local_2;
        }
      }
      uVar2 = (undefined2)uVar3;
      uVar5 = CONCAT22((short)(uVar5 >> 0x10),sVar4 + 1);
      uVar7 = uVar6;
    } while ((short)(sVar4 + 1) < DAT_005302a2);
  }
  *param_3 = uVar2;
  *param_4 = sVar8;
  return uVar6;
}

/* 0046fa30 | testCityLink | decompiled */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void testCityLink(void)

{
  undefined2 uVar1;
  undefined2 uVar2;
  byte bVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  short sVar7;
  uint unaff_ESI;
  uint uVar8;
  char *unaff_EDI;
  undefined2 uVar9;
  short asStackY_100a0 [32736];
  undefined1 local_b6 [2];
  undefined1 local_b4 [2];
  undefined1 local_b2 [2];
  short local_b0;
  short local_ae;
  short local_ac;
  short local_aa;
  short local_a8;
  short local_a6;
  int local_a4;
  short local_a0 [80];
  
  doInitMapScan();
  clearPrintMatrix();
  _DAT_005681f0 = 2;
  sVar7 = 0;
  if (0 < DAT_005302a2) {
    do {
      iVar5 = (int)sVar7;
      unaff_ESI = iVar5 * 9;
      unaff_EDI = (char *)(iVar5 * 0x6f);
      if ((&DAT_00530348)[iVar5 * 0xde] == '\0') {
        local_a0[iVar5] = 1;
      }
      sVar7 = sVar7 + 1;
      local_a0[iVar5] = 0;
    } while (sVar7 < DAT_005302a2);
  }
  local_a0[0] = 1;
  sVar7 = 0;
  if (DAT_0055312c < 0x32) {
    while( true ) {
      uVar9 = (undefined2)((uint)unaff_EDI >> 0x10);
      iVar5 = (int)sVar7;
      uVar8 = unaff_ESI & 0xffff0000;
      doBurst(CONCAT22((short)((uint)(iVar5 * 9) >> 0x10),DAT_004f5838),
              CONCAT22((short)((uint)(iVar5 * 0xde) >> 0x10),(&DAT_005302a4)[iVar5 * 0x6f]),
              CONCAT22((short)((uint)(iVar5 * 0x25) >> 0x10),(&DAT_005302a6)[iVar5 * 0x6f]),200,0,1)
      ;
      local_a8 = -1;
      if (0 < DAT_005302a2) {
        uVar9 = 0;
        do {
          sVar7 = lowestMpAroundCity(uVar8,local_b6,local_b4,&local_b0,local_b2,DAT_004f5838);
          sVar4 = (short)uVar8;
          if ((sVar7 == 0) || (local_b0 != 0)) {
            if (local_a8 == -1) {
              local_a8 = sVar4;
            }
          }
          else {
            local_a0[sVar4] = 1;
          }
          uVar8 = CONCAT22((short)(uVar8 >> 0x10),sVar4 + 1);
        } while ((short)(sVar4 + 1) < DAT_005302a2);
      }
      if (local_a8 == -1) break;
      local_a6 = -1;
      iVar6 = (int)local_a8;
      sVar7 = 0;
      local_ae = 10000;
      uVar1 = (&DAT_005302a4)[iVar6 * 0x6f];
      local_a4 = iVar6 * 0xde;
      uVar2 = (&DAT_005302a6)[iVar6 * 0x6f];
      if (0 < DAT_005302a2) {
        do {
          iVar6 = (int)sVar7;
          if ((local_a0[iVar6] != 0) &&
             (sVar4 = lordsDistance(CONCAT22(uVar9,uVar1),
                                    CONCAT22((short)((uint)(iVar5 * 0x6f) >> 0x10),uVar2),
                                    CONCAT22((short)((uint)(iVar6 * 0xde) >> 0x10),
                                             (&DAT_005302a4)[iVar6 * 0x6f]),
                                    CONCAT22((short)((uint)(iVar6 * 9) >> 0x10),
                                             (&DAT_005302a6)[iVar6 * 0x6f])), sVar4 < local_ae)) {
            local_ae = sVar4;
            local_a6 = sVar7;
          }
          sVar7 = sVar7 + 1;
        } while (sVar7 < DAT_005302a2);
      }
      if (local_a6 == -1) {
        return;
      }
      if (local_a6 == local_a8) {
        return;
      }
      local_aa = *(short *)((int)&DAT_005302a4 + local_a4);
      local_ac = *(short *)((int)&DAT_005302a6 + local_a4);
      iVar5 = (int)local_a6;
      testPathway(&local_aa,&local_ac,
                  CONCAT22((short)((uint)(iVar5 * 0xde) >> 0x10),(&DAT_005302a4)[iVar5 * 0x6f]),
                  CONCAT22((short)((uint)(iVar5 * 0x25) >> 0x10),(&DAT_005302a6)[iVar5 * 0x6f]));
      if (local_aa == -1) {
        return;
      }
      if (local_ac == -1) {
        return;
      }
      iVar5 = (int)DAT_0055312c;
      DAT_0055312c = DAT_0055312c + 1;
      unaff_ESI = iVar5 * 0x96;
      (&DAT_0055312e)[iVar5 * 0x4b] = local_aa;
      (&DAT_00553130)[iVar5 * 0x4b] = local_ac;
      bVar3 = DAT_004fc27e;
      unaff_EDI = &DAT_00553132 + unaff_ESI;
      (&DAT_005531c2)[unaff_ESI] = 0;
      (&DAT_004fc2d1)[local_aa * 10 + (local_ac * 10 << (bVar3 & 0x1f))] =
           (&DAT_004fc2d1)[local_aa * 10 + (local_ac * 10 << (bVar3 & 0x1f))] | 0x40;
      strncpy(unaff_EDI,&DAT_0055d1d8,0xf);
      (&DAT_00553141)[unaff_ESI] = 0;
      debugMsg_(0,s_TruncName_<_s>_004f5888,unaff_EDI);
      doInitMapScan();
      sVar7 = local_a6;
      if (0x31 < DAT_0055312c) {
        return;
      }
    }
  }
  return;
}

/* 0046fd20 | testPathway | decompiled */
void testPathway(short *param_1,short *param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  bool bVar2;
  bool bVar3;
  short sVar4;
  short sVar5;
  ushort uVar6;
  short sVar7;
  bool bVar8;
  short local_8;
  short local_6;
  short local_4;
  
  sVar7 = *param_1;
  sVar5 = *param_2;
  *param_2 = -1;
  *param_1 = -1;
  bVar3 = false;
  local_4 = 0x32;
  bVar2 = false;
  while( true ) {
    sVar4 = lordsDirection(sVar7,sVar5,param_3,param_4);
    sVar7 = *(short *)(&DAT_004f6c38 + sVar4 * 2) + sVar7;
    sVar5 = *(short *)(&DAT_004f6c20 + sVar4 * 2) + sVar5;
    uVar1 = *(ushort *)(&DAT_004fc2d0 + sVar7 * 10 + (sVar5 * 10 << (DAT_004fc27e & 0x1f)));
    bVar8 = (*(ushort *)
              ((int)(&DAT_004fc2d0 + sVar7 * 10 + (sVar5 * 10 << (DAT_004fc27e & 0x1f))) + 2) &
            0x700) == 0x100;
    uVar6 = uVar1 & 0x4000;
    if ((((bVar2) && ((&DAT_0052e384)[(uVar1 & 0x1f) * 0x2c] == 1)) && (!bVar8)) && (uVar6 == 0)) {
      *param_1 = local_8;
      *param_2 = local_6;
      return;
    }
    if ((&DAT_0052e384)[(uVar1 & 0x1f) * 0x2c] == 1) {
      if (((!bVar3) || (bVar8)) || (uVar6 != 0)) {
        bVar3 = false;
        bVar2 = false;
      }
      else {
        bVar2 = true;
        bVar3 = false;
        local_8 = sVar7;
        local_6 = sVar5;
      }
    }
    else {
      bVar2 = false;
      bVar3 = true;
    }
    if (((short)param_3 == sVar7) && ((short)param_4 == sVar5)) break;
    local_4 = local_4 + -1;
    if (local_4 < 1) {
      return;
    }
  }
  return;
}

/* 0046fe90 | openChatbar | decompiled */
void openChatbar(void)

{
  DAT_00568340 = 0;
  xcDisplay_xOpenDialog
            (0x73,chatbarEvent,chatbarLegal,chatbarCursor,chatbarPrePost,0,0xffffffff,0xffffffff,
             0xffffffff,0);
  draw_chatbar(1);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  return;
}

/* 0046fee0 | chatbarEvent | decompiled */
uint chatbarEvent(undefined2 *param_1)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  char cVar5;
  char *pcVar6;
  
  switch(*param_1) {
  case 5:
    iVar4 = *(int *)(param_1 + 2);
    param_1 = (undefined2 *)(iVar4 + -8);
    switch(iVar4) {
    case 8:
      if (DAT_00568340 != '\0') {
        uVar3 = 0xffffffff;
        pcVar6 = &DAT_00568340;
        do {
          if (uVar3 == 0) break;
          uVar3 = uVar3 - 1;
          cVar5 = *pcVar6;
          pcVar6 = pcVar6 + 1;
        } while (cVar5 != '\0');
        *(undefined1 *)((int)&DAT_0056833e + ~uVar3) = 0;
        draw_chatbar(0);
        uVar3 = xcDisplay_xLegalFn();
        return uVar3 & 0xffff0000;
      }
      break;
    default:
      piVar2 = (int *)__p___mb_cur_max();
      cVar5 = (char)iVar4;
      if (*piVar2 < 2) {
        piVar2 = (int *)__p__pctype();
        uVar3 = *(ushort *)(*piVar2 + cVar5 * 2) & 0x157;
      }
      else {
        uVar3 = _isctype((int)cVar5,0x157);
      }
      param_1 = (undefined2 *)0x0;
      if (uVar3 != 0) {
        uVar3 = 0xffffffff;
        param_1 = (undefined2 *)0x0;
        pcVar6 = &DAT_00568340;
        do {
          if (uVar3 == 0) break;
          uVar3 = uVar3 - 1;
          cVar1 = *pcVar6;
          pcVar6 = pcVar6 + 1;
        } while (cVar1 != '\0');
        if (~uVar3 - 1 < 0x3f) {
          uVar3 = 0xffffffff;
          pcVar6 = &DAT_00568340;
          do {
            if (uVar3 == 0) break;
            uVar3 = uVar3 - 1;
            cVar1 = *pcVar6;
            pcVar6 = pcVar6 + 1;
          } while (cVar1 != '\0');
          (&DAT_00568340)[~uVar3] = '\0';
          uVar3 = 0xffffffff;
          pcVar6 = &DAT_00568340;
          do {
            if (uVar3 == 0) break;
            uVar3 = uVar3 - 1;
            cVar1 = *pcVar6;
            pcVar6 = pcVar6 + 1;
          } while (cVar1 != '\0');
          *(char *)((int)&DAT_0056833e + ~uVar3 + 1) = cVar5;
          iVar4 = xcFontList_xGetStringLength(&DAT_00568340,3);
          if (0x1d6 < iVar4) {
            uVar3 = 0xffffffff;
            pcVar6 = &DAT_00568340;
            do {
              if (uVar3 == 0) break;
              uVar3 = uVar3 - 1;
              cVar5 = *pcVar6;
              pcVar6 = pcVar6 + 1;
            } while (cVar5 != '\0');
            *(undefined1 *)((int)&DAT_0056833e + ~uVar3) = 0;
          }
          draw_chatbar(0);
          uVar3 = xcDisplay_xLegalFn();
          return uVar3 & 0xffff0000;
        }
      }
      break;
    case 0xd:
      xcDisplay_xCloseDialog();
      param_1 = (undefined2 *)xCommPlayerNumber();
      if ((short)param_1 == 1) {
        param_1 = (undefined2 *)handleChatCheatPhrase(&DAT_00568340);
        if (DAT_00568340 != '\0') {
          uVar3 = sendChatMessage(&DAT_00568340);
          return uVar3 & 0xffff0000;
        }
      }
      else if (DAT_00568340 != '\0') {
        uVar3 = sendChatMessage(&DAT_00568340);
        return uVar3 & 0xffff0000;
      }
      break;
    case 0x13:
      uVar3 = xScreenCapture();
      return uVar3 & 0xffff0000;
    case 0x1b:
      uVar3 = xcDisplay_xCloseDialog();
      return uVar3 & 0xffff0000;
    }
    break;
  case 10:
    param_1 = (undefined2 *)checkCountdown();
  }
  return (uint)param_1 & 0xffff0000;
}

