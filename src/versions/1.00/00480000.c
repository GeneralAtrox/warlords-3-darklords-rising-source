/* Ghidra decompiler listing, Darklords Rising 1.00. Function names and types may be inferred. See functions.tsv. */
/* 004801bb | compiler_unwind_drawSideList_xcTextFile_dtor_state0 | decompiled */
void compiler_unwind_drawSideList_xcTextFile_dtor_state0(void)

{
  xcTextFile_dtor();
  return;
}

/* 004801f0 | msgNotifyEOG | decompiled */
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

/* 00480230 | openVector | decompiled */
void openVector(void)

{
  undefined4 uVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  DAT_005688c8 = 0;
  DAT_005688d4 = 0;
  DAT_005688c4 = 0xffff;
  DAT_005688cc = 0xffff;
  DAT_005688d0 = 0xffff;
  cBigStratDisplay_Init(0,0,200,0xfa,0,1);
  cBigStratDisplay_SetMode(6,0xffffffff);
  xcDisplay_xOpenDialog
            (0x17,vectorEvent,vectorLegal,vectorCursor,vectorPrePost,vectorDraw,0xffffffff,
             0xffffffff,0xffffffff,0);
  draw_vector(1);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  recalcNumCities();
  if (((DAT_0055909a != '\0') && ((DAT_0055909c & 2) == 0)) &&
     (1 < (short)(&DAT_0052ef98)[DAT_00530160])) {
    uVar4 = 0;
    DAT_0055909c = DAT_0055909c | 2;
    uVar3 = 1;
    pcVar2 = s_T_VECTOR_TXT_004f629c;
    uVar1 = xcText_xGet(0x144,7);
    openTute(uVar1,pcVar2,uVar3,uVar4);
  }
  return;
}

/* 00480330 | vectorEvent | decompiled */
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
    if (0 < DAT_005302a2) {
      do {
        uVar1 = sVar2 * 0xde;
        if (((-1 < (char)(&DAT_0053037e)[uVar1]) && ((byte)(&DAT_00530349)[uVar1] == DAT_00530160))
           && ((&DAT_00530348)[uVar1] != '\0')) {
          ccCityVector(sVar2,0xffffffff);
          draw_vector(0);
          xcDisplay_xLegalFn();
          xcDisplay_xRefresh();
          uVar1 = xcTimer_xWait(1,0,1);
        }
        sVar2 = sVar2 + 1;
      } while (sVar2 < DAT_005302a2);
      return uVar1 & 0xffff0000;
    }
    break;
  case 1:
    if ((*(int *)(param_1 + 2) == 3) && (-1 < DAT_005688c4)) {
      cStratDisplay_ConvertLocalXY
                (CONCAT22((short)((uint)&local_64 >> 0x10),param_1[10]),param_1[0xc],&uStack_62,
                 &local_64,0,0);
      uVar1 = getNearestCityAt(CONCAT22(local_60[0],uStack_62),CONCAT22(uStack_62,local_64),
                               CONCAT22(extraout_var,DAT_00530160),1);
      if (DAT_005688c8 == '\0') {
        if (DAT_005688c4 == (short)uVar1) {
          uVar1 = DAT_005688c4 * 0x25;
          if (-1 < (char)(&DAT_0053037e)[DAT_005688c4 * 0xde]) {
            uVar1 = ccCityVector(CONCAT22((short)(uVar1 >> 0x10),DAT_005688c4),0xffffffff);
            return uVar1 & 0xffff0000;
          }
        }
        else if ((short)(char)(&DAT_0053037e)[DAT_005688c4 * 0xde] != (short)uVar1) {
          uVar1 = ccCityVector(DAT_005688c4,uVar1);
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
                               CONCAT22(extraout_var_00,DAT_00530160),1);
      DAT_005688c4 = (short)uVar1;
      if (-1 < DAT_005688c4) {
        if (DAT_005688c8 != '\0') {
          if (DAT_005688d0 < 0) {
            DAT_005688d0 = DAT_005688c4;
            return uVar1 & 0xffff0000;
          }
          if (DAT_005688cc < 0) {
            if (DAT_005688d0 == DAT_005688c4) {
              DAT_005688cc = 0xffff;
              DAT_005688d0 = 0xffff;
              return 0xffff0000;
            }
            iVar3 = (uint)uVar4 << 0x10;
            DAT_005688cc = DAT_005688c4;
            if (0 < DAT_005302a2) {
              do {
                sVar2 = (short)iVar3;
                if ((char)(&DAT_0053037e)[sVar2 * 0xde] == DAT_005688d0) {
                  if (DAT_005688cc == sVar2) {
                    uVar6 = 0xffffffff;
                  }
                  else {
                    uVar6 = CONCAT22((short)((uint)(sVar2 * 0x25) >> 0x10),DAT_005688cc);
                  }
                  ccCityVector(iVar3,uVar6);
                  draw_vector(0);
                  xcDisplay_xLegalFn();
                  xcDisplay_xRefresh();
                  xcTimer_xWait(1,0,1);
                }
                iVar3 = CONCAT22((short)((uint)iVar3 >> 0x10),sVar2 + 1);
              } while ((short)(sVar2 + 1) < DAT_005302a2);
            }
            xSetCheckbox(8,0);
            DAT_005688c8 = 0;
            draw_vector(1);
            xcDisplay_xLegalFn();
            xcDisplay_xRefresh();
            DAT_005688cc = 0xffff;
            DAT_005688d0 = 0xffff;
            return 0xffff0000;
          }
          DAT_005688cc = 0xffff;
          DAT_005688d0 = 0xffff;
          return 0xffff0000;
        }
        if (-1 < (char)(&DAT_0053037e)[DAT_005688c4 * 0xde]) {
          uVar1 = ccCityVector(uVar1,0xffffffff);
          return uVar1 & 0xffff0000;
        }
      }
    }
    break;
  case 9:
    if ((*(int *)(param_1 + 2) == 3) && (-1 < DAT_005688c4)) {
      cStratDisplay_ConvertLocalXY
                (CONCAT22((short)((uint)&local_64 >> 0x10),param_1[10]),param_1[0xc],&uStack_62,
                 &local_64,0,0);
      uVar1 = getNearestCityAt(CONCAT22(local_60[0],uStack_62),CONCAT22(uStack_62,local_64),
                               CONCAT22(extraout_var_01,DAT_00530160),1);
      sVar2 = (short)uVar1;
      if (DAT_005688c8 == '\0') {
        if (DAT_005688c4 == sVar2) {
          uVar1 = DAT_005688c4 * 0x25;
          if (-1 < (char)(&DAT_0053037e)[DAT_005688c4 * 0xde]) {
            uVar1 = ccCityVector(CONCAT22((short)(uVar1 >> 0x10),DAT_005688c4),0xffffffff);
          }
        }
        else {
          uVar1 = CONCAT22(DAT_005688c4 >> 0xf,(short)(char)(&DAT_0053037e)[DAT_005688c4 * 0xde]);
          if ((char)(&DAT_0053037e)[DAT_005688c4 * 0xde] != sVar2) {
            uVar1 = ccCityVector((int)DAT_005688c4,CONCAT22(uVar4,sVar2));
          }
        }
      }
      else if (DAT_005688c4 != sVar2) {
        uVar1 = unaff_EDI & 0xffff0000;
        if (0 < DAT_005302a2) {
          do {
            if ((char)(&DAT_0053037e)[(short)uVar1 * 0xde] == DAT_005688c4) {
              ccCityVector(uVar1,CONCAT22(uVar4,sVar2));
            }
            sVar5 = (short)uVar1 + 1;
            uVar1 = CONCAT22((short)(uVar1 >> 0x10),sVar5);
          } while (sVar5 < DAT_005302a2);
        }
        iVar3 = (uint)uVar4 << 0x10;
        DAT_005688c4 = sVar2;
        if (0 < DAT_005302a2) {
          do {
            sVar2 = (short)iVar3;
            if ((char)(&DAT_0053037e)[sVar2 * 0xde] == sVar2) {
              ccCityVector(iVar3,0xffffffff);
            }
            iVar3 = CONCAT22((short)((uint)iVar3 >> 0x10),sVar2 + 1);
          } while ((short)(sVar2 + 1) < DAT_005302a2);
        }
        cBigStratDisplay_ForceMode(6,0xffffffff);
        xMarkIcon(2);
        uVar1 = xcDisplay_xRefresh();
      }
      DAT_005688c4 = 0xffff;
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
      DAT_005688c8 = *(int *)(param_1 + 4) != 0;
      draw_vector(1);
      xcDisplay_xLegalFn();
      uVar1 = xcDisplay_xRefresh();
    }
  }
  return uVar1 & 0xffff0000;
}

/* 00480940 | vectorLegal | decompiled */
void vectorLegal(void)

{
  short sVar1;
  short sVar2;
  undefined4 uVar3;
  
  sVar1 = 0;
  sVar2 = 0;
  if (0 < DAT_005302a2) {
    do {
      if (-1 < (char)(&DAT_0053037e)[sVar1 * 0xde]) {
        sVar2 = sVar2 + 1;
      }
      sVar1 = sVar1 + 1;
    } while (sVar1 < DAT_005302a2);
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

/* 004809d0 | vectorCursor | decompiled */
void vectorCursor(undefined4 param_1,undefined4 param_2)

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

/* 00480ae0 | vectorPrePost | decompiled */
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
    if (DAT_005688d4 != '\0') {
      msgNotifyVector(0);
    }
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
    return;
  }
  return;
}

/* 00480b30 | vectorDraw | decompiled */
void vectorDraw(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (param_1 == 2) {
    cBigStratDisplay_Redraw(0,param_2,param_3);
  }
  return;
}

/* 00480b50 | draw_vector | decompiled */
void draw_vector(int param_1)

{
  if (param_1 != 0) {
    if (DAT_005688c8 == '\0') {
      xSetDocFile(4,s_DATA_VECTOR_TXT_004f62c0,0);
      xMarkIcon(2);
      return;
    }
    xSetDocFile(4,s_DATA_VMOVEALL_TXT_004f62ac,0);
  }
  xMarkIcon(2);
  return;
}

/* 00480ba0 | msgCityVector | decompiled */
void msgCityVector(short param_1,undefined1 param_2)

{
  int iVar1;
  
  (&DAT_0053037e)[param_1 * 0xde] = param_2;
  iVar1 = xcDisplay_xGetCurrentView();
  if ((iVar1 == 0x1a) && ((byte)(&DAT_00530349)[param_1 * 0xde] == DAT_00530160)) {
    cBigStratDisplay_ForceMode(6,0xffffffff);
    xMarkIcon(2);
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
  }
  return;
}

/* 00480c20 | msgNotifyVector | decompiled */
void msgNotifyVector(void)

{
  int iVar1;
  
  DAT_005688d4 = 1;
  iVar1 = xcDisplay_xGetCurrentView();
  if (iVar1 == 0x1a) {
    DAT_005688d4 = 0;
    cBigStratDisplay_ForceMode(6,0xffffffff);
    xMarkIcon(2);
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
    return;
  }
  return;
}

/* 00480c70 | openScnitem | decompiled */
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

/* 00480cc0 | scnitemEvent | decompiled */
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

/* 00480de0 | scnitemLegal | decompiled */
void scnitemLegal(void)

{
  xSetButton(2,0);
  xcDisplay_xRefresh();
  return;
}

/* 00480e00 | scnitemCursor | decompiled */
void scnitemCursor(undefined4 param_1,undefined4 param_2)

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

/* 00480f10 | scnitemPrePost | decompiled */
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

/* 00480f50 | scnitemDraw | decompiled */
void scnitemDraw(int param_1,int param_2,int param_3,int param_4)

{
  short sVar1;
  undefined4 uVar2;
  undefined1 local_40 [64];
  
  if (param_1 == 4) {
    xTransScr(0x53,(int)(short)((byte)(&DAT_0055509c)[param_4 * 0xd8] >> 2 & 7) << 5,
              (int)((short)(ushort)((byte)(&DAT_0055509c)[param_4 * 0xd8] >> 2) >> 3) << 5,0x20,0x20
              ,param_2,param_3);
    param_3 = param_3 + 9;
    xSetFont(1,0xf,0,0,0);
    xStringL(param_2 + 0x24,param_3,&DAT_00554fec + param_4 * 0xd8);
    sVar1 = getItemValue(param_4);
    xSetFont(1,0xd,0,0,0);
    uVar2 = goldString((int)sVar1);
    xStringL(param_2 + 0xc0,param_3,uVar2);
    getPowerName(&DAT_005550a4 + param_4 * 0x6c,1,local_40);
    xSetFont(1,0x56,0,0,0);
    xStringL(param_2 + 0xf7,param_3,local_40);
    if ((&DAT_005550b4)[param_4 * 0x6c] != 0) {
      getPowerName(&DAT_005550b4 + param_4 * 0x6c,1,local_40);
      xSetFont(1,0x56,0,0,0);
      xStringL(param_2 + 0x160,param_3,local_40);
    }
  }
  return;
}

/* 004810b0 | draw_scnitem | decompiled */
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
      xcListboxGfx_xAddDataList(CONCAT22(extraout_var,DAT_00554fea));
    }
    iVar2 = (int)DAT_00554fea;
    if (DAT_00554fea == 1) {
      uVar3 = xcText_xGet(0x126,0);
      xSetStrvf(3,uVar3,iVar2);
      return;
    }
    uVar3 = xcText_xGet(0x126,1);
    xSetStrvf(3,uVar3);
  }
  return;
}

/* 00481130 | openHstkinf | decompiled */
void openHstkinf(short param_1,short param_2,short param_3)

{
  short sVar1;
  int local_8;
  int local_4;
  
  local_4 = -1;
  local_8 = -1;
  sVar1 = cTurn_GetCurrentPlayer();
  DAT_005688dc = 0;
  DAT_005688e0 = param_3;
  if (((byte)(&DAT_005482d6)[(short)(&DAT_005688e8)[param_3] * 0xe] & 0x1f) == 0x10) {
    xSetBmapName(0x2e,&DAT_0053d711 +
                      (uint)(((&DAT_0054f02a)
                              [(uint)(((&DAT_005482da)[(short)(&DAT_005688e8)[param_3] * 0xe] &
                                      0x3f00) >> 8) * 0xb8] & 0x20) >> 5) * 9 +
                      ((uint)((byte)(&DAT_0054f02a)
                                    [(uint)(((&DAT_005482da)[(short)(&DAT_005688e8)[param_3] * 0xe]
                                            & 0x3f00) >> 8) * 0xb8] >> 6) + sVar1 * 4) * 0x564,4);
    DAT_005688d8 = 0;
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

/* 004812b0 | hstkinfEvent | decompiled */
uint hstkinfEvent(short *param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uVar1 = (int)*param_1 - 1;
  switch(*param_1) {
  case 1:
    DAT_005688d8 = 1;
    uVar1 = draw_hstkinf(0,*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8));
    return uVar1 & 0xffff0000;
  case 4:
    DAT_005688d8 = 1;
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
    if (*(int *)(param_1 + 2) != 0) goto switchD_004812cd_caseD_2;
  case 0xf:
    uStack_4 = *(undefined4 *)(param_1 + 6);
    uStack_8 = *(undefined4 *)(param_1 + 8);
    xcDisplay_xModifyForOffsetNeg_int_Ptr_int_Ptr(&uStack_4,&uStack_8);
    uVar1 = xGetButtonAt(uStack_4,uStack_8,2);
    if (DAT_005688d8 != '\0') {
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
    DAT_005688d8 = '\x01';
  default:
switchD_004812cd_caseD_2:
    return uVar1 & 0xffff0000;
  }
}

/* 00481440 | hstkinfLegal | decompiled */
void hstkinfLegal(void)

{
  char local_8;
  char local_7;
  char local_6;
  char local_5;
  char local_4;
  char local_3;
  
  getPossibleStackinfCommands(&local_8);
  xSetButton(0x11,-(uint)(local_8 == '\0') & 0xffff0002);
  xSetButton(0x12,-(uint)(local_7 == '\0') & 0xffff0002);
  xSetButton(0x13,-(uint)(local_6 == '\0') & 0xffff0002);
  xSetButton(0x14,-(uint)(local_5 == '\0') & 0xffff0002);
  xSetButton(0x15,-(uint)(local_4 == '\0') & 0xffff0002);
  xSetButton(0x16,-(uint)(local_3 == '\0') & 0xffff0002);
  xcDisplay_xRefresh();
  return;
}

/* 004814f0 | hstkinfCursor | decompiled */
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
      if (DAT_005688dc != iVar2) {
        if (DAT_005688dc != 0) {
          xMarkButton(DAT_005688dc);
        }
        if ((iVar2 < 0x11) || (0x16 < iVar2)) {
          xMarkButton(DAT_005688dc);
          DAT_005688dc = 0;
          puVar3 = &DAT_004f20bc;
        }
        else {
          DAT_005688dc = iVar2;
          xMarkButton(iVar2);
          xcDisplay_xGetViewObj(DAT_005688dc);
          xcButton_xGetHelp(local_20,local_60);
          xSetStrvColor(0x20,0xf,10,0xffffffff);
          puVar3 = local_60;
        }
        xSetStrv(0x20,puVar3);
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
    if (DAT_005688dc != 0) {
      xMarkButton(DAT_005688dc);
      DAT_005688dc = 0;
      xSetStrv(0x20,&DAT_004f20bc);
      xcDisplay_xRefresh();
    }
    if (iVar2 != 0) {
      xcDisplay_xGetViewObj(iVar2);
      xcButton_xGetHelp(local_20,local_60);
      xSetStrvColor(0x20,0x90,10,0xffffffff);
      xSetStrv(0x20,local_60);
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

/* 00481760 | hstkinfPrePost | decompiled */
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

/* 004817a0 | hstkinfDraw | decompiled */
void hstkinfDraw(int param_1,undefined4 param_2,undefined4 param_3)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  short sVar6;
  uint unaff_ESI;
  uint uVar7;
  uint unaff_EDI;
  uint uVar8;
  undefined1 auStack_c [3];
  char cStack_9;
  char cStack_8;
  
  uVar7 = unaff_ESI & 0xffff0000;
  uVar8 = unaff_EDI & 0xffff0000;
  iVar2 = (int)(short)(&DAT_005688e8)[DAT_005688e0];
  sVar6 = 0;
  uVar1 = (&DAT_005482da)[iVar2 * 0xe];
  findArmyStats((&DAT_005688e8)[DAT_005688e0],0,auStack_c);
  iVar3 = (short)((uVar1 & 0x3f00) >> 8) * 0xb8;
  do {
    iVar4 = sVar6 * 0x10;
    if (*(short *)(&DAT_0054f03e + iVar4 + iVar3) == 1) {
      uVar7 = CONCAT22((short)(uVar7 >> 0x10),*(undefined2 *)(&DAT_0054f040 + iVar3 + iVar4));
    }
    if (*(short *)(&DAT_0054f03e + iVar4 + iVar3) == 3) {
      uVar8 = CONCAT22((short)(uVar8 >> 0x10),*(undefined2 *)(&DAT_0054f040 + iVar3 + iVar4));
    }
    sVar6 = sVar6 + 1;
  } while (sVar6 < 10);
  uVar5 = (undefined2)((uint)(param_1 + -1) >> 0x10);
  switch(param_1) {
  case 1:
    drawFrame128_ImageId(0x3f,param_2,param_3);
    return;
  case 0x11:
    drawIconicButton(0,param_2,param_3,DAT_005688dc == param_1,param_1);
    return;
  case 0x12:
    drawIconicButton(1,param_2,param_3,DAT_005688dc == param_1,param_1);
    return;
  case 0x13:
    drawIconicButton(2,param_2,param_3,DAT_005688dc == param_1,param_1);
    return;
  case 0x14:
    drawIconicButton(3,param_2,param_3,DAT_005688dc == param_1,param_1);
    return;
  case 0x15:
    drawIconicButton(4,param_2,param_3,DAT_005688dc == param_1,param_1);
    return;
  case 0x16:
    drawIconicButton(5,param_2,param_3,DAT_005688dc == param_1,param_1);
    return;
  case 0x17:
    drawNumberBox(param_2,param_3,((ushort)(&DAT_005482d6)[iVar2 * 0xe] & 0xffff1e00) >> 9,0,0,1);
    return;
  case 0x18:
    iVar3 = (uint)(((&DAT_005482d6)[iVar2 * 0xe] & 0x1e00) >> 9) - (int)(short)cStack_9;
    drawNumberBox(param_2,param_3,CONCAT22(uVar5,(short)cStack_9),1,0,
                  CONCAT31((int3)((uint)iVar3 >> 8),iVar3 != 0));
    return;
  case 0x19:
    drawNumberBox(param_2,param_3,(ushort)(&DAT_005482d6)[iVar2 * 0xe] >> 0xd,0,0,1);
    return;
  case 0x1a:
    iVar3 = (uint)((ushort)(&DAT_005482d6)[iVar2 * 0xe] >> 0xd) - (int)(short)cStack_8;
    drawNumberBox(param_2,param_3,CONCAT22(uVar5,(short)cStack_8),1,0,
                  CONCAT31((int3)((uint)iVar3 >> 8),iVar3 != 0));
    return;
  case 0x1b:
    drawNumberBox(param_2,param_3,(&DAT_005482da)[iVar2 * 0xe] & 0x7f,0,0,1);
    return;
  case 0x1c:
    drawNumberBox(param_2,param_3,((ushort)(&DAT_005482d8)[iVar2 * 0xe] & 0xffff7f00) >> 8,1,0,1);
    return;
  case 0x1d:
    drawNumberBox(param_2,param_3,uVar7,0,1,1);
    return;
  case 0x1e:
    drawNumberBox(param_2,param_3,uVar8,0,1,1);
  }
  return;
}

/* 00481b70 | draw_hstkinf | decompiled */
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
  sVar8 = (&DAT_005688e8)[DAT_005688e0];
  iVar9 = (int)(short)(((&DAT_005482da)[sVar8 * 0xe] & 0x3f00) >> 8);
  bVar2 = (&DAT_0054f02a)[iVar9 * 0xb8];
  iVar9 = iVar9 * 0xb8;
  getPossibleStackinfCommands(local_34);
  if (param_1 == 0) goto LAB_00481e1c;
  findArmyStats(sVar8,0,local_c);
  xSetStrv(2,&DAT_0054f02c + iVar9);
  iVar6 = (int)(short)(ushort)(bVar2 >> 6) + sVar4 * 4;
  iVar13 = (int)(short)(ushort)((bVar2 & 0x20) >> 5);
  iVar1 = iVar6 * 0x564;
  xSetStrv(0x1f,&DAT_0053d648 + iVar13 * 0x20 + iVar1);
  if (((&DAT_0054f02a)[iVar9] & 0xf) < 9) {
    sVar8 = *(short *)(&DAT_0053da1a + ((uint)((&DAT_0054f02a)[iVar9] & 0xf) + iVar6 * 0x2b2) * 2);
  }
  else {
    sVar8 = -1;
  }
  if (sVar8 < 0) {
    uVar5 = xcText_xGet(0x112,0);
    xSetStrv(9,uVar5);
  }
  else {
    iVar6 = (int)sVar8;
    iVar10 = (int)*(short *)(&DAT_0054f03c + iVar9);
    uVar5 = xcText_xGet(0x113,0);
    xSetStrvf(9,uVar5,iVar10,iVar6);
  }
  iVar6 = ((&DAT_0054f02a)[iVar9] & 0xf) + 1;
  puVar11 = &DAT_0053d757 + (iVar13 * 0xb + (uint)((&DAT_0054f02a)[iVar9] & 0xf)) * 0x20 + iVar1;
  uVar5 = xcText_xGet(0x114,0);
  xSetStrvf(10,uVar5,iVar6,puVar11);
  cVar3 = (&DAT_0053d756)[iVar1];
  if ((((cVar3 == '\0') || (cVar3 == '\x01')) || (cVar3 == '\x02')) &&
     (((&DAT_0054f02b)[iVar9] & 2) != 0)) {
    cVar3 = '\x03';
  }
  if (((&DAT_0054f02b)[iVar9] & 1) != 0) {
    cVar3 = '\x04';
  }
  uVar12 = extraout_var;
  switch(cVar3) {
  case '\0':
    uVar5 = 0xb;
    goto LAB_00481d66;
  case '\x01':
    puVar7 = &DAT_0052ed61;
    break;
  case '\x02':
    puVar7 = &DAT_0052ed81;
    break;
  case '\x03':
    puVar7 = &DAT_0052eda1;
    break;
  case '\x04':
    uVar5 = 0xc;
LAB_00481d66:
    puVar7 = (undefined1 *)xcText_xGet(uVar5,0);
    break;
  default:
    goto switchD_00481d40_default;
  }
  xSetStrv(0xb,puVar7);
  uVar12 = extraout_var_00;
switchD_00481d40_default:
  getCombatBonus(&DAT_0053d74c + iVar1,CONCAT22(uVar12,(ushort)(byte)(&DAT_0053d755)[iVar1]),
                 local_2c,0);
  sVar8 = 0;
  do {
    sVar8 = sVar8 + 1;
  } while (sVar8 < 10);
  sVar4 = 0;
  sVar8 = 0;
  do {
    if (3 < sVar4) break;
    switch(*(undefined2 *)(&DAT_0054f03e + iVar9 + sVar8 * 0x10)) {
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
      uVar5 = 1;
      break;
    default:
      goto switchD_00481dde_caseD_3;
    case 0x14:
      uVar5 = 0;
    }
    getPowerName(&DAT_0054f03e + iVar9 + sVar8 * 0x10,uVar5,local_2c);
    iVar6 = (int)sVar4;
    sVar4 = sVar4 + 1;
    xSetStrv(iVar6 + 0xd,local_2c);
switchD_00481dde_caseD_3:
    sVar8 = sVar8 + 1;
  } while (sVar8 < 10);
LAB_00481e1c:
  xcDisplay_xRefresh();
  return;
}

/* 00481e90 | Hstkinf_doAction | decompiled */
void Hstkinf_doAction(undefined4 param_1)

{
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  undefined4 uVar1;
  
  switch(param_1) {
  case 0x11:
    xcDisplay_xCloseDialog();
    doArmy(CONCAT22(extraout_var,DAT_005688e0));
    return;
  case 0x12:
    xcDisplay_xCloseDialog();
    doArmy(CONCAT22(extraout_var_00,DAT_005688e0));
    return;
  case 0x13:
    xcDisplay_xCloseDialog();
    doArmyGroup(CONCAT22(extraout_var_01,DAT_005688e0));
    return;
  case 0x14:
    xcDisplay_xCloseDialog();
    uVar1 = cTurn_GetCurrentPlayer();
    ccDeselect(uVar1);
    return;
  case 0x15:
    xcDisplay_xCloseDialog();
    doGroup(1,0);
    return;
  case 0x16:
    xcDisplay_xCloseDialog();
    doGroup(0,1);
    return;
  default:
    xcDisplay_xCloseDialog();
    return;
  }
}

/* 00481f60 | doInitForce | decompiled */
void doInitForce(void)

{
  undefined2 uVar1;
  short sVar2;
  int iVar3;
  short sVar4;
  
  sVar2 = 0;
  do {
    iVar3 = (int)sVar2;
    sVar2 = sVar2 + 1;
    (&DAT_005658c0)[iVar3 * 0x278] = 0;
    (&DAT_005658d8)[iVar3 * 0x278] = 0;
    sVar4 = DAT_005482c8;
  } while (sVar2 < 8);
  while (sVar4 != 0) {
    sVar4 = sVar4 + -1;
    iVar3 = (int)sVar4;
    if (((&DAT_005482da)[iVar3 * 0xe] & 0x4000) != 0) {
      (&DAT_005482da)[iVar3 * 0xe] = (&DAT_005482da)[iVar3 * 0xe] & 0xff7f;
      (&DAT_005482d8)[iVar3 * 0xe] = (&DAT_005482d8)[iVar3 * 0xe] & 0xfffe;
    }
  }
  sVar2 = 0;
  do {
    iVar3 = (int)sVar2;
    if ((&DAT_0052efa9)[iVar3 * 0x1f8] != '\0') {
      uVar1 = (&DAT_005302a6)[(short)(&DAT_0052f09c)[iVar3 * 0xfc] * 0x6f];
      (&DAT_004f62d0)[iVar3] = (&DAT_005302a4)[(short)(&DAT_0052f09c)[iVar3 * 0xfc] * 0x6f];
      (&DAT_004f62e0)[iVar3] = uVar1;
    }
    sVar2 = sVar2 + 1;
  } while (sVar2 < 8);
  return;
}

/* 00482040 | msgNextGroup | decompiled */
void msgNextGroup(short param_1)

{
  short sVar1;
  short sVar2;
  int iVar3;
  
  if ((&DAT_005658c0)[param_1 * 0x278] != 0) {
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
                                   *(undefined2 *)(&DAT_005482ca + iVar3)),
                  CONCAT22(sVar1 >> 0xf,*(undefined2 *)(&DAT_005482cc + iVar3)),0);
  }
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  return;
}

/* 00482120 | msgCommandQuitGroup | decompiled */
void msgCommandQuitGroup(undefined2 param_1)

{
  msgQuitGroup(param_1);
  msgNextGroup(param_1);
  return;
}

/* 00482140 | msgQuitGroup | decompiled */
void msgQuitGroup(short param_1)

{
  short sVar1;
  short sVar2;
  
  sVar2 = (&DAT_005658d8)[param_1 * 0x278];
  if (sVar2 != 0) {
    do {
      sVar2 = sVar2 + -1;
      sVar1 = *(short *)(&DAT_005658c4 + ((int)sVar2 + param_1 * 0x278) * 2);
      if ((sVar1 != 0) && (-1 < *(short *)(&DAT_005482ca + sVar1 * 0x1c))) {
        *(byte *)(&DAT_005482da + sVar1 * 0xe) = *(byte *)(&DAT_005482da + sVar1 * 0xe) | 0x80;
      }
    } while (sVar2 != 0);
  }
  return;
}

/* 004821b0 | msgDefendGroup | decompiled */
void msgDefendGroup(short param_1)

{
  short sVar1;
  short sVar2;
  
  sVar2 = (&DAT_005658d8)[param_1 * 0x278];
  if (sVar2 != 0) {
    do {
      sVar2 = sVar2 + -1;
      sVar1 = *(short *)(&DAT_005658c4 + ((int)sVar2 + param_1 * 0x278) * 2);
      if (sVar1 != 0) {
        (&DAT_005482d8)[sVar1 * 0xe] = (&DAT_005482d8)[sVar1 * 0xe] & 0x7fff;
        (&DAT_005482d2)[sVar1 * 0x1c] = 1;
      }
    } while (sVar2 != 0);
  }
  msgNextGroup(param_1);
  return;
}

/* 00482230 | msgSelectForce | decompiled */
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
  sStack_6a = *(short *)(&DAT_005482ca + local_64);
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
         (&DAT_0052f172)[((short)param_1 * 0x40 - (int)(short)param_1) * 4 + (int)sVar9];
    sVar9 = sVar8;
  } while (sVar8 < 0x11);
  sStack_6c = *(short *)(&DAT_005482cc + local_64);
  sVar9 = 0;
  bVar11 = false;
  local_72 = (ushort)(byte)(&DAT_005482d2)[local_64];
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
      if (((short)param_1 == DAT_00530160) || ((short)param_1 == DAT_00558f98)) {
        iVar3 = (int)sVar9;
        pcVar4 = (char *)xcText_xGet(0x141,sVar9 != 1);
        sprintf((char *)local_50,pcVar4,iVar3);
        writeScreenMessage(local_50,0x14);
        playFX(0xd,0xffffffff);
      }
      cMessageArea_AddMessage
                (0x19,param_1,sVar9,&DAT_004f20bc,CONCAT22(sStack_68,sStack_6a),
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
    *(undefined2 *)(&DAT_005658c4 + (sVar9 + iVar3) * 2) = 0;
    bVar11 = sVar9 != 0;
    sVar9 = sVar9 + -1;
    sVar8 = DAT_005482c8;
  } while (bVar11);
  while (sVar8 != 0) {
    sVar8 = sVar8 + -1;
    iVar5 = (int)sVar8;
    if ((((*(short *)(&DAT_005482ca + iVar5 * 0x1c) == sStack_6a) &&
         (*(short *)(&DAT_005482cc + iVar5 * 0x1c) == sStack_6c)) &&
        (((ushort)(&DAT_005482d6)[iVar5 * 0xe] & 0xffff01e0) >> 5 == CONCAT22(sStack_66,sStack_68)))
       && ((((byte)(&DAT_005482d2)[iVar5 * 0x1c] == local_72 && (local_72 != 0)) ||
           (sVar8 == (short)param_2)))) {
      iVar6 = (int)sVar10;
      sVar10 = sVar10 + 1;
      *(byte *)(&DAT_005482d8 + iVar5 * 0xe) = *(byte *)(&DAT_005482d8 + iVar5 * 0xe) | 1;
      *(short *)(&DAT_005658c4 + (iVar6 + iVar3) * 2) = sVar8;
      if (local_70 < local_50[(ushort)(&DAT_005482d6)[iVar5 * 0xe] & 0x1f]) {
        local_70 = local_50[(ushort)(&DAT_005482d6)[iVar5 * 0xe] & 0x1f];
        local_6e = sVar8;
      }
    }
  }
  iVar5 = CONCAT22(sStack_66,sStack_68);
  (&DAT_005658d8)[iVar5 * 0x278] = sVar10;
  (&DAT_005658c0)[iVar5 * 0x278] = local_6e;
  if ((0 < (short)(&DAT_005658d8)[iVar5 * 0x278]) && ((&DAT_005482d2)[local_6e * 0x1c] == '\x01')) {
    uVar2 = 0;
    if (1 < (short)(&DAT_005658d8)[iVar5 * 0x278]) {
      uVar2 = findUnusedGroup(param_1);
    }
    sVar9 = 0;
    sVar10 = (&DAT_005658d8)[iVar5 * 0x278];
    if (0 < sVar10) {
      do {
        iVar6 = (int)sVar9;
        sVar9 = sVar9 + 1;
        (&DAT_005482d2)[*(short *)(&DAT_005658c4 + (iVar6 + iVar3) * 2) * 0x1c] = uVar2;
      } while (sVar9 < sVar10);
    }
  }
  sortCurrentGroup(param_1);
  iVar7 = (int)local_6e;
  iVar6 = iVar7 * 0x1c;
  setUpGroup(param_1,CONCAT22((short)((uint)(iVar7 * 7) >> 0x10),
                              *(undefined2 *)(&DAT_005482ce + iVar7 * 7)),
             CONCAT22(local_6e >> 0xf,*(undefined2 *)((int)&DAT_005482ce + iVar7 * 0x1c + 2)));
  sVar10 = cTurn_GetCurrentPlayer();
  if (sVar10 == (short)param_1) {
    findStackInfo(&DAT_005688e8);
  }
  msgActivateGroup(param_1);
  if (param_3 == '\0') goto LAB_004827cb;
  sVar10 = *(short *)(&DAT_005482ca + iVar6);
  sVar9 = *(short *)(&DAT_005482cc + iVar6);
  bVar11 = false;
  cMapDisplay_WhereIsMap(&local_74,&local_70,local_50,&local_72,0,0);
  iVar7 = (int)local_74 + (int)(local_50[0] / 2);
  if (((int)sVar10 < iVar7 + -2) || (iVar7 + 2 < (int)sVar10)) {
LAB_00482691:
    bVar11 = true;
  }
  else {
    iVar7 = (int)local_70 + (int)((short)local_72 / 2);
    if (((int)sVar9 < iVar7 + -2) || (iVar7 + 2 < (int)sVar9)) goto LAB_00482691;
  }
  if (((&DAT_0052f08a)[(CONCAT22(sStack_66,sStack_68) * 0x40 - CONCAT22(sStack_66,sStack_68)) * 4]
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
    if (DAT_0055909a != '\0') {
      if ((DAT_0055909c & 0x40) == 0) {
        uVar14 = 0;
        uVar12 = 1;
        pcVar4 = s_T_GRPALL_TXT_004f62fc;
        uVar13 = xcText_xGet(0x144,0xb);
        openTute(uVar13,pcVar4,uVar12,uVar14);
        DAT_0055909c = DAT_0055909c | 0x40;
      }
      else if (((DAT_0055909a != '\0') && ((DAT_0055909b & 0x10) == 0)) &&
              (sVar10 = countArmy(CONCAT22(sStack_68,sStack_6a),CONCAT22(sStack_6a,sStack_6c),0),
              sVar10 == (&DAT_005658d8)[iVar5 * 0x278])) {
        uVar14 = 0;
        uVar12 = 1;
        pcVar4 = s_T_MOVE_TXT_004f62f0;
        uVar13 = xcText_xGet(0x144,0xc);
        openTute(uVar13,pcVar4,uVar12,uVar14);
        DAT_0055909b = DAT_0055909b | 0x10;
      }
    }
  }
LAB_004827cb:
  if ((((byte)*(undefined2 *)((int)&DAT_005482d6 + local_64) & 0x1f) == 0x10) && (param_5 != '\0'))
  {
    checkToPickupItem(*(undefined2 *)(&DAT_005482ca + local_64),
                      *(undefined2 *)(&DAT_005482cc + local_64),param_2,param_6);
  }
  return;
}

/* 00482820 | msgCommandDeselect | decompiled */
void msgCommandDeselect(short param_1)

{
  short sVar1;
  
  if ((&DAT_005658c0)[param_1 * 0x278] != 0) {
    msgDeselect(param_1);
    if ((&DAT_0052f08a)[param_1 * 0xfc] == -1) {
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

/* 00482890 | msgDeselect | decompiled */
void msgDeselect(short param_1)

{
  int iVar1;
  int iVar2;
  short sVar3;
  
  iVar1 = (int)param_1;
  if ((&DAT_005658c0)[iVar1 * 0x278] != 0) {
    sVar3 = 0;
    (&DAT_005658c0)[iVar1 * 0x278] = 0;
    *(undefined2 *)(&DAT_005658c2 + iVar1 * 0x4f0) = 0;
    (&DAT_005658d8)[iVar1 * 0x278] = 0;
    (&DAT_00565da5)[iVar1 * 0x4f0] = 0;
    do {
      iVar2 = (int)sVar3;
      sVar3 = sVar3 + 1;
      *(undefined2 *)(&DAT_005658c4 + (iVar2 + iVar1 * 0x278) * 2) = 0;
    } while (sVar3 < 8);
  }
  return;
}

/* 004828f0 | msgUsedGroup | decompiled */
void msgUsedGroup(short param_1)

{
  short sVar1;
  int iVar2;
  short sVar3;
  
  sVar3 = 0;
  sVar1 = (&DAT_005658d8)[param_1 * 0x278];
  if (0 < sVar1) {
    do {
      iVar2 = (int)sVar3;
      sVar3 = sVar3 + 1;
      (&DAT_005482d8)[*(short *)(&DAT_005658c4 + (iVar2 + param_1 * 0x278) * 2) * 0xe] =
           (&DAT_005482d8)[*(short *)(&DAT_005658c4 + (iVar2 + param_1 * 0x278) * 2) * 0xe] | 1;
    } while (sVar3 < sVar1);
  }
  return;
}

/* 00482950 | msgActivateGroup | decompiled */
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
  *(undefined2 *)(&DAT_005658c2 + iVar3) = 0;
  (&DAT_00565da5)[iVar3] = 0;
  sVar4 = (&DAT_005658d8)[iVar6 * 0x278];
  if (sVar4 != 0) {
    do {
      sVar4 = sVar4 + -1;
      sVar2 = *(short *)(&DAT_005658c4 + ((int)sVar4 + iVar6 * 0x278) * 2);
      if (sVar2 != 0) {
        iVar5 = (int)sVar2;
        pbVar1 = (byte *)((int)&DAT_005482d8 + iVar5 * 0x1c + 1);
        *pbVar1 = *pbVar1 | 0x80;
        (&DAT_005482da)[iVar5 * 0xe] = (&DAT_005482da)[iVar5 * 0xe] & 0xff7f;
        if (((byte)(&DAT_005482d6)[iVar5 * 0xe] & 0x1f) == 0x10) {
          *(short *)(&DAT_005658c2 + iVar3) = sVar2;
        }
      }
    } while (sVar4 != 0);
  }
  return;
}

/* 004829f0 | msgApplyGroups | decompiled */
void msgApplyGroups(undefined4 param_1,short param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  short sVar2;
  
  sVar2 = 0;
  if (0 < param_2) {
    do {
      iVar1 = (int)sVar2;
      sVar2 = sVar2 + 1;
      (&DAT_005482d2)[*(short *)(iVar1 * 2 + param_3) * 0x1c] = *(undefined1 *)(iVar1 * 2 + param_4)
      ;
    } while (sVar2 < param_2);
  }
  msgSelectForce(param_1,param_5,1,1,1,0);
  return;
}

/* 00482a50 | msgMovePath | decompiled */
void msgMovePath(undefined4 param_1,short param_2,short param_3)

{
  short sVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined2 auStackY_20322 [32568];
  undefined2 auStackY_104b2 [32753];
  undefined4 local_4b4;
  undefined2 auStack_322 [401];
  
  iVar5 = (int)(short)param_1;
  iVar6 = iVar5 * 0x4f0;
  if ((&DAT_005658c0)[iVar5 * 0x278] == 0) {
    return;
  }
  if ((param_2 < 0) || (param_3 < 0)) {
    sVar2 = 0;
    sVar3 = (&DAT_005658d8)[iVar5 * 0x278];
    if (0 < sVar3) {
      do {
        iVar4 = (int)sVar2;
        sVar2 = sVar2 + 1;
        sVar1 = *(short *)(&DAT_005658c4 + (iVar4 + iVar5 * 0x278) * 2);
        *(undefined2 *)(&DAT_005482ce + sVar1 * 7) = 0xffff;
        *(undefined2 *)((int)&DAT_005482ce + sVar1 * 0x1c + 2) = 0xffff;
      } while (sVar2 < sVar3);
    }
  }
  else {
    sVar2 = 0;
    sVar3 = (&DAT_005658d8)[iVar5 * 0x278];
    if (0 < sVar3) {
      local_4b4 = iVar5 * 0x278;
      do {
        iVar4 = (int)sVar2;
        sVar2 = sVar2 + 1;
        sVar1 = *(short *)(&DAT_005658c4 + (iVar4 + local_4b4) * 2);
        *(short *)(&DAT_005482ce + sVar1 * 7) = param_2;
        *(short *)((int)&DAT_005482ce + sVar1 * 0x1c + 2) = param_3;
      } while (sVar2 < sVar3);
    }
    if (((short)param_1 != DAT_00530160) && (sVar3 = xCommMyNumber(), sVar3 != 0))
    goto LAB_00482c7c;
    sVar3 = findMovePath(param_1,&local_4b4);
    if (0 < sVar3) {
      sVar2 = 0;
      *(undefined2 *)(&DAT_005658ea + iVar6) = 0;
      *(short *)(&DAT_005658ec + iVar6) = sVar3;
      *(undefined2 *)(&DAT_005658ee + iVar6) = (undefined2)local_4b4;
      *(short *)(&DAT_005658f0 + iVar6) = param_2;
      *(short *)(&DAT_005658f2 + iVar6) = param_3;
      if (0 < sVar3) {
        do {
          iVar4 = (int)sVar2;
          sVar2 = sVar2 + 1;
          iVar6 = (iVar5 * 0x13c + iVar4) * 4;
          *(undefined2 *)(&DAT_005658f4 + iVar6) = auStack_322[iVar4 * 2];
          *(undefined2 *)(&DAT_005658f6 + iVar6) = auStack_322[iVar4 * 2 + 1];
          *(undefined2 *)(&DAT_00565c14 + (iVar4 + iVar5 * 0x278) * 2) =
               *(undefined2 *)((int)&local_4b4 + iVar4 * 2 + 2);
        } while (sVar2 < sVar3);
      }
      goto LAB_00482c7c;
    }
    sVar2 = 0;
    sVar3 = (&DAT_005658d8)[iVar5 * 0x278];
    if (0 < sVar3) {
      do {
        iVar4 = (int)sVar2;
        sVar2 = sVar2 + 1;
        sVar1 = *(short *)(&DAT_005658c4 + (iVar4 + iVar5 * 0x278) * 2);
        *(undefined2 *)(&DAT_005482ce + sVar1 * 7) = 0xffff;
        *(undefined2 *)((int)&DAT_005482ce + sVar1 * 0x1c + 2) = 0xffff;
      } while (sVar2 < sVar3);
    }
  }
  *(undefined2 *)(&DAT_005658ea + iVar6) = 0;
  *(undefined2 *)(&DAT_005658ec + iVar6) = 0;
  *(undefined2 *)(&DAT_005658ee + iVar6) = 0;
LAB_00482c7c:
  xcDisplay_xLegalFn();
  return;
}

/* 00482ca0 | findNextGroup | decompiled */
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
  short sVar10;
  uint uVar11;
  bool bVar12;
  short local_8;
  short local_6;
  short local_4;
  short local_2;
  
  sVar1 = DAT_005482c8;
  local_4 = -1;
  local_2 = -1;
  sVar7 = DAT_005482c8 + -1;
  uVar2 = 0;
  local_6 = 10000;
  local_8 = 10000;
  if (DAT_005482c8 != 0) {
    uVar11 = (uint)param_1;
    sVar10 = sVar7;
    do {
      iVar3 = (int)sVar10;
      iVar5 = iVar3 * 0x1c;
      uVar8 = CONCAT22((short)((uint)(iVar3 * 7) >> 0x10),(&DAT_005482d6)[iVar3 * 0xe]) & 0xffff01e0
      ;
      uVar6 = (undefined2)(uVar8 >> 0x10);
      uVar2 = (ushort)uVar8 >> 5;
      iVar4 = CONCAT22(uVar6,uVar2);
      if (uVar2 == uVar11) {
        uVar2 = (&DAT_005482da)[iVar3 * 0xe];
        iVar4 = CONCAT22(uVar6,uVar2);
        if (((((uVar2 & 0x4000) != 0) && (-1 < *(short *)(&DAT_005482ca + iVar5))) &&
            ((*(byte *)((int)&DAT_005482d8 + iVar5 + 1) & 0x80) != 0)) && ((uVar2 & 0x80) == 0)) {
          uVar2 = (ushort)((int)*(short *)(&DAT_005482cc + iVar5) -
                           (int)(short)(&DAT_004f62e0)[uVar11] >> 0x1f);
          uVar8 = (int)*(short *)(&DAT_005482ca + iVar5) - (int)(short)(&DAT_004f62d0)[uVar11] >>
                  0x1f;
          iVar4 = ((int)*(short *)(&DAT_005482ca + iVar5) - (int)(short)(&DAT_004f62d0)[uVar11] ^
                  uVar8) - uVar8;
          sVar9 = (((ushort)((int)*(short *)(&DAT_005482cc + iVar5) -
                            (int)(short)(&DAT_004f62e0)[uVar11]) ^ uVar2) - uVar2) + (short)iVar4;
          if (sVar9 == 0) {
            sVar9 = 9000;
          }
          if ((*(byte *)(&DAT_005482d8 + iVar3 * 0xe) & 1) == 0) {
            if (sVar9 < local_6) {
              local_6 = sVar9;
              local_4 = sVar10;
            }
          }
          else if (sVar9 < local_8) {
            local_8 = sVar9;
            local_2 = sVar10;
          }
        }
      }
      uVar2 = (ushort)((uint)iVar4 >> 0x10);
      bVar12 = sVar10 != 0;
      sVar10 = sVar10 + -1;
    } while (bVar12);
  }
  if (local_4 == -1) {
    if (local_2 == -1) {
      return (uint)uVar2 << 0x10;
    }
    if (param_2 == 0) {
      uVar11 = (uint)param_1;
      iVar5 = local_2 * 0x1c;
      uVar6 = *(undefined2 *)(&DAT_005482cc + iVar5);
      uVar2 = (ushort)((uint)iVar5 >> 0x10);
      (&DAT_004f62d0)[uVar11] = *(undefined2 *)(&DAT_005482ca + iVar5);
      (&DAT_004f62e0)[uVar11] = uVar6;
      while (sVar10 = sVar7, sVar1 != 0) {
        uVar8 = CONCAT22(sVar10 >> 0xf,(&DAT_005482d6)[sVar10 * 0xe]) & 0xffff01e0;
        uVar2 = (ushort)(uVar8 >> 0x10);
        if ((uVar8 >> 5 & 0x7ff) == uVar11) {
          (&DAT_005482d8)[sVar10 * 0xe] = (&DAT_005482d8)[sVar10 * 0xe] & 0xfffe;
        }
        sVar7 = sVar10 + -1;
        sVar1 = sVar10;
      }
    }
    return CONCAT22(uVar2,local_2);
  }
  if (param_2 == 0) {
    iVar5 = local_4 * 0x1c;
    uVar6 = *(undefined2 *)(&DAT_005482cc + iVar5);
    uVar2 = (ushort)((uint)iVar5 >> 0x10);
    (&DAT_004f62d0)[param_1] = *(undefined2 *)(&DAT_005482ca + local_4 * 0x1c);
    (&DAT_004f62e0)[param_1] = uVar6;
  }
  return CONCAT22(uVar2,local_4);
}

/* 00482eb0 | sortCurrentGroup | decompiled */
void sortCurrentGroup(short param_1)

{
  if (1 < (short)(&DAT_005658d8)[param_1 * 0x278]) {
    sortGroup(param_1,CONCAT22(param_1 >> 0xf,(&DAT_005658d8)[param_1 * 0x278]),
              &DAT_005658c4 + param_1 * 0x4f0,0);
  }
  return;
}

/* 00482ef0 | sortFindGroup | decompiled */
void sortFindGroup(short param_1,undefined2 param_2)

{
  uint uVar1;
  
  if (0 < param_1) {
    uVar1 = CONCAT22(DAT_00568040 >> 0xf,(&DAT_005482d6)[DAT_00568040 * 0xe]) & 0xffff01e0;
    sortGroup(CONCAT22((short)(uVar1 >> 0x10),(ushort)uVar1 >> 5),param_1,&DAT_00568040,
              CONCAT22((short)((uint)(DAT_00568040 * 7) >> 0x10),param_2));
  }
  return;
}

/* 00482f30 | sortGroup | decompiled */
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
    sVar2 = (&DAT_005658d8)[iVar10 * 0x278];
    do {
      iVar8 = (int)local_12;
      sVar5 = 0;
      acStack_8[iVar8] = '\0';
      if (0 < sVar2) {
        do {
          if (sVar2 < 2) break;
          if (*(short *)(&DAT_005658c4 + ((int)sVar5 + iVar10 * 0x278) * 2) ==
              *(short *)(param_3 + iVar8 * 2)) {
            acStack_8[iVar8] = '\x01';
            break;
          }
          sVar5 = sVar5 + 1;
        } while (sVar5 < sVar2);
      }
      if (*(short *)(param_3 + iVar8 * 2) == (&DAT_005658c0)[iVar10 * 0x278]) {
        acStack_8[iVar8] = '\x01';
      }
      local_12 = local_12 + 1;
    } while (local_12 < param_2);
  }
  local_12 = 1;
  if (1 < param_2) {
    do {
      psVar1 = (short *)(param_3 + local_12 * 2);
      iVar6 = (int)psVar1[-1];
      iVar10 = iVar6 * 0x1c;
      iVar7 = (int)*psVar1;
      iVar8 = iVar7 * 0x1c;
      sVar2 = local_12;
      if ((((((((byte)(&DAT_005482d2)[iVar7 * 0x1c] < (byte)(&DAT_005482d2)[iVar10]) &&
              (acStack_8[local_12] != '\0')) && (param_4 != 0)) ||
            ((byte)(&DAT_005482d2)[iVar10] < (byte)(&DAT_005482d2)[iVar8])) ||
           ((((&DAT_005482d2)[iVar10] == (&DAT_005482d2)[iVar8] &&
             (*(short *)(iVar4 + ((ushort)(&DAT_005482d6)[iVar6 * 0xe] & 0x1f) * 2) <
              *(short *)(iVar4 + ((ushort)(&DAT_005482d6)[iVar7 * 0xe] & 0x1f) * 2))) ||
            (((&DAT_005482d2)[iVar10] == (&DAT_005482d2)[iVar8] &&
             ((*(short *)(iVar4 + ((ushort)(&DAT_005482d6)[iVar6 * 0xe] & 0x1f) * 2) ==
               *(short *)(iVar4 + ((ushort)(&DAT_005482d6)[iVar7 * 0xe] & 0x1f) * 2) &&
              (((byte)*(undefined2 *)(&DAT_005482dc + iVar10) & 7) <
               ((byte)*(undefined2 *)(&DAT_005482dc + iVar8) & 7))))))))) ||
          ((((&DAT_005482d2)[iVar10] == (&DAT_005482d2)[iVar8] &&
            (((*(short *)(iVar4 + ((ushort)(&DAT_005482d6)[iVar6 * 0xe] & 0x1f) * 2) ==
               *(short *)(iVar4 + (uint)((&DAT_005482d6)[iVar7 * 0xe] & 0x1f) * 2) &&
              (((&DAT_005482d6)[iVar7 * 0xe] & 0x1f) == 0x10)) &&
             ((&DAT_0055723c)[(short)param_1 * 0x10] != '\0')))) &&
           (*(short *)(&DAT_0055723e + (short)param_1 * 0x10) == *psVar1)))) ||
         ((((&DAT_005482d2)[iVar10] == (&DAT_005482d2)[iVar8] &&
           (*(short *)(iVar4 + ((ushort)(&DAT_005482d6)[iVar6 * 0xe] & 0x1f) * 2) ==
            *(short *)(iVar4 + (uint)((&DAT_005482d6)[iVar7 * 0xe] & 0x1f) * 2))) &&
          (((((&DAT_005482d6)[iVar7 * 0xe] & 0x1f) == 0x10 &&
            (((&DAT_0055723c)[(short)param_1 * 0x10] == '\0' ||
             (*(short *)(&DAT_0055723e + (short)param_1 * 0x10) != psVar1[-1])))) &&
           (*(short *)(&DAT_0054f03c + (uint)(((&DAT_005482da)[iVar6 * 0xe] & 0x3f00) >> 8) * 0xb8)
            < *(short *)(&DAT_0054f03c + (uint)(((&DAT_005482da)[iVar7 * 0xe] & 0x3f00) >> 8) * 0xb8
                        ))))))) {
        for (; 0 < sVar2; sVar2 = sVar2 + -1) {
          iVar9 = (int)sVar2;
          sVar5 = *(short *)(param_3 + -2 + iVar9 * 2);
          psVar1 = (short *)(param_3 + iVar9 * 2);
          iVar6 = (int)sVar5;
          sVar3 = *psVar1;
          iVar10 = iVar6 * 0x1c;
          iVar7 = (int)sVar3;
          iVar8 = iVar7 * 0x1c;
          if (((((((byte)(&DAT_005482d2)[iVar10] <= (byte)(&DAT_005482d2)[iVar7 * 0x1c]) ||
                 (acStack_8[iVar9] == '\0')) || (param_4 == 0)) &&
               (((byte)(&DAT_005482d2)[iVar8] <= (byte)(&DAT_005482d2)[iVar10] &&
                (((&DAT_005482d2)[iVar10] != (&DAT_005482d2)[iVar8] ||
                 (*(short *)(iVar4 + ((ushort)(&DAT_005482d6)[iVar7 * 0xe] & 0x1f) * 2) <=
                  *(short *)(iVar4 + ((ushort)(&DAT_005482d6)[iVar6 * 0xe] & 0x1f) * 2))))))) &&
              (((&DAT_005482d2)[iVar10] != (&DAT_005482d2)[iVar8] ||
               ((*(short *)(iVar4 + ((ushort)(&DAT_005482d6)[iVar6 * 0xe] & 0x1f) * 2) !=
                 *(short *)(iVar4 + ((ushort)(&DAT_005482d6)[iVar7 * 0xe] & 0x1f) * 2) ||
                (((byte)*(undefined2 *)(&DAT_005482dc + iVar8) & 7) <=
                 ((byte)*(undefined2 *)(&DAT_005482dc + iVar10) & 7))))))) &&
             ((((&DAT_005482d2)[iVar10] != (&DAT_005482d2)[iVar8] ||
               ((((*(short *)(iVar4 + ((ushort)(&DAT_005482d6)[iVar6 * 0xe] & 0x1f) * 2) !=
                   *(short *)(iVar4 + (uint)((&DAT_005482d6)[iVar7 * 0xe] & 0x1f) * 2) ||
                  (((&DAT_005482d6)[iVar7 * 0xe] & 0x1f) != 0x10)) ||
                 ((&DAT_0055723c)[(short)param_1 * 0x10] == '\0')) ||
                (*(short *)(&DAT_0055723e + (short)param_1 * 0x10) != sVar3)))) &&
              ((((((&DAT_005482d2)[iVar10] != (&DAT_005482d2)[iVar8] ||
                  (*(short *)(iVar4 + ((ushort)(&DAT_005482d6)[iVar6 * 0xe] & 0x1f) * 2) !=
                   *(short *)(iVar4 + (uint)((&DAT_005482d6)[iVar7 * 0xe] & 0x1f) * 2))) ||
                 (((&DAT_005482d6)[iVar7 * 0xe] & 0x1f) != 0x10)) ||
                (((&DAT_0055723c)[(short)param_1 * 0x10] != '\0' &&
                 (*(short *)(&DAT_0055723e + (short)param_1 * 0x10) == sVar5)))) ||
               (*(short *)(&DAT_0054f03c +
                          (uint)(((&DAT_005482da)[iVar7 * 0xe] & 0x3f00) >> 8) * 0xb8) <=
                *(short *)(&DAT_0054f03c +
                          (uint)(((&DAT_005482da)[iVar6 * 0xe] & 0x3f00) >> 8) * 0xb8))))))) break;
          *psVar1 = sVar5;
          psVar1[-1] = sVar3;
        }
      }
      local_12 = local_12 + 1;
    } while (local_12 < param_2);
  }
  return;
}

/* 00483430 | findStackInfo | decompiled */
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
  if ((&DAT_005658c0)[iVar7 * 0x278] == 0) {
    *(undefined2 *)(param_1 + 0x3a) = 0;
    return;
  }
  iVar5 = (short)(&DAT_005658c0)[iVar7 * 0x278] * 0x1c;
  findArmy(CONCAT22((short)((uint)iVar5 >> 0x10),*(undefined2 *)(&DAT_005482ca + iVar5)),
           CONCAT22(extraout_var,*(undefined2 *)(&DAT_005482cc + iVar5)),&local_a);
  sortFindGroup(CONCAT22((undefined2)iStack_8,local_a),0);
  sVar6 = 0;
  *(undefined2 *)(param_1 + 0x38) = 0xffff;
  sVar3 = local_a;
  if (0 < local_a) {
    do {
      sVar8 = 0;
      bVar2 = false;
      if (0 < *(short *)((int)&DAT_005658d8 + iStack_8)) {
        do {
          if (*(short *)(&DAT_005658c4 + ((int)sVar8 + iVar7 * 0x278) * 2) == (&DAT_00568040)[sVar6]
             ) {
            bVar2 = true;
            break;
          }
          sVar8 = sVar8 + 1;
        } while (sVar8 < *(short *)((int)&DAT_005658d8 + iStack_8));
      }
      if ((bVar2) && (*(short *)(param_1 + 0x38) < 0)) {
        *(short *)(param_1 + 0x38) = sVar6;
      }
      iVar5 = (int)sVar6;
      bVar1 = (&DAT_005482d2)[(short)(&DAT_00568040)[iVar5] * 0x1c];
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
      *puVar4 = (&DAT_00568040)[iVar5];
      *(undefined1 *)(param_1 + 0x20 + iVar5) = 1;
      if (!bVar2) {
        *(undefined1 *)(param_1 + 0x20 + iVar5) = 0;
      }
      sVar6 = sVar6 + 1;
    } while (sVar6 < local_a);
  }
  for (; sVar3 < 8; sVar3 = sVar3 + 1) {
    iVar7 = (int)sVar3;
    *(undefined1 *)(param_1 + 0x20 + iVar7) = 0;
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

/* 00483610 | setUpGroup | decompiled */
void setUpGroup(undefined4 param_1,short param_2,short param_3)

{
  short *psVar1;
  byte bVar2;
  char cVar3;
  short sVar4;
  short *psVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  undefined1 uVar15;
  ushort uVar16;
  ushort uVar17;
  ushort uVar18;
  ushort uVar19;
  int iVar20;
  short *psVar21;
  short sVar22;
  short sVar23;
  uint extraout_ECX;
  undefined2 uVar27;
  byte *pbVar24;
  uint uVar25;
  uint uVar26;
  int iVar28;
  int iVar29;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  ushort *puVar30;
  short sVar31;
  ushort uVar32;
  char *pcVar33;
  char *pcVar34;
  bool bVar35;
  bool bVar36;
  short *apsStackY_20048 [16380];
  short asStackY_10058 [32730];
  ushort local_70;
  short local_6e;
  uint local_6c;
  byte *local_5c;
  uint local_58 [4];
  short *local_48 [8];
  char local_28 [40];
  
  sVar22 = 0;
  bVar9 = true;
  bVar10 = true;
  bVar8 = false;
  bVar11 = false;
  bVar14 = false;
  bVar13 = false;
  bVar12 = false;
  bVar6 = false;
  bVar7 = false;
  iVar28 = (int)(short)param_1;
  iVar20 = iVar28 * 0x4f0;
  local_5c = (byte *)0x0;
  psVar1 = &DAT_005658c0 + iVar28 * 0x278;
  do {
    iVar29 = (int)sVar22;
    sVar22 = sVar22 + 1;
    uVar27 = *(undefined2 *)(&DAT_005658c4 + iVar29 * 2 + iVar20);
    local_48[iVar29] = (short *)0x0;
    *(undefined2 *)((int)local_58 + iVar29 * 2) = uVar27;
    *(undefined2 *)(&DAT_005658c4 + iVar29 * 2 + iVar20) = 0;
  } while (sVar22 < 8);
  sVar22 = 0;
  sVar31 = 0;
  do {
    sVar23 = *(short *)((int)local_58 + sVar22 * 2);
    if (sVar23 != 0) {
      iVar29 = (int)sVar31;
      *(short *)(&DAT_005658c4 + iVar29 * 2 + iVar20) = sVar23;
      sVar31 = sVar31 + 1;
      local_48[iVar29] = (short *)(&DAT_005482ca + sVar23 * 0x1c);
    }
    sVar22 = sVar22 + 1;
  } while (sVar22 < 8);
  (&DAT_005658d8)[iVar28 * 0x278] = 0;
  *(undefined2 *)(&DAT_005658d6 + iVar20) = 100;
  *(undefined2 *)(&DAT_005658d4 + iVar20) = 100;
  *(undefined2 *)(&DAT_005658de + iVar20) = 0;
  sVar22 = *psVar1;
  if ((sVar22 != 0) &&
     (uVar27 = (&DAT_005482d6)[sVar22 * 0xe], *(short *)(&DAT_005658c2 + iVar20) = sVar22,
     ((byte)uVar27 & 0x1f) != 0x10)) {
    *(undefined2 *)(&DAT_005658c2 + iVar20) = 0;
  }
  sVar22 = 0;
  uVar25 = local_6c >> 8;
  local_6c = local_6c & 0xffffff00;
  if (((DAT_0053480b & 0x40) != 0) && ((&DAT_0055723c)[iVar28 * 0x10] != '\0')) {
    do {
      sVar31 = *(short *)(&DAT_005658c4 + sVar22 * 2 + iVar20);
      if ((sVar31 != 0) &&
         ((((byte)(&DAT_005482d6)[sVar31 * 0xe] & 0x1f) == 0x10 &&
          (*(short *)(&DAT_0055723e + iVar28 * 0x10) == sVar31)))) {
        local_6c = CONCAT31((int3)uVar25,1);
        sVar22 = *(short *)(&DAT_005658c4 + sVar22 * 2 + iVar20);
        *(short *)(&DAT_005658c2 + iVar20) = sVar22;
        *psVar1 = sVar22;
        break;
      }
      sVar22 = sVar22 + 1;
    } while (sVar22 < 8);
  }
  if ((char)local_6c == '\0') {
    sVar23 = 0;
    sVar31 = -1;
    sVar22 = -1;
    do {
      sVar4 = *(short *)(&DAT_005658c4 + sVar23 * 2 + iVar20);
      if (((sVar4 != 0) && (((byte)(&DAT_005482d6)[sVar4 * 0xe] & 0x1f) == 0x10)) &&
         (sVar22 < *(short *)(&DAT_0054f03c +
                             (uint)(((&DAT_005482da)[sVar4 * 0xe] & 0x3f00) >> 8) * 0xb8))) {
        sVar22 = *(short *)(&DAT_0054f03c +
                           (uint)(((&DAT_005482da)[sVar4 * 0xe] & 0x3f00) >> 8) * 0xb8);
        sVar31 = sVar4;
      }
      sVar23 = sVar23 + 1;
    } while (sVar23 < 8);
    if (0 < sVar31) {
      *(short *)(&DAT_005658c2 + iVar20) = sVar31;
      *psVar1 = sVar31;
    }
  }
  local_6e = 0;
  bVar35 = false;
  do {
    iVar29 = (int)local_6e;
    uVar25 = local_6c >> 8;
    local_6c = local_6c & 0xffffff00;
    *(undefined1 *)(iVar29 + 0x20 + (int)psVar1) = 0;
    psVar21 = local_48[iVar29];
    if (psVar21 != (short *)0x0) {
      uVar18 = psVar21[6] & 0x1f;
      uVar17 = psVar21[9];
      if (uVar18 == 0x10) {
        uVar16 = findHeroFly(CONCAT22((short)((uint)psVar21 >> 0x10),
                                      *(undefined2 *)(&DAT_005658c4 + iVar29 * 2 + iVar20)));
        if (uVar16 == 2) {
          bVar35 = true;
        }
        else if ((uVar17 & 8) == 0) {
          bVar6 = true;
        }
LAB_0048388b:
        if (uVar16 == 0) goto LAB_0048389f;
        bVar35 = true;
        local_6c = CONCAT31(local_6c._1_3_,1);
      }
      else {
        uVar16 = (ushort)((&DAT_00534968)[(iVar28 * 0x10 + (int)(short)uVar18) * 0xfc] == '\x04');
        if (uVar16 != 0) {
          bVar35 = true;
          local_6c = CONCAT31((int3)uVar25,1);
          goto LAB_0048388b;
        }
LAB_0048389f:
        if (((uVar17 & 8) == 0) && (uVar18 == 0x10)) {
          bVar6 = true;
        }
      }
      if ((char)local_6c != '\0') {
        *(undefined1 *)(iVar29 + 0x20 + (int)psVar1) = 1;
      }
    }
    local_6e = local_6e + 1;
  } while (local_6e < 8);
  if ((bVar35) && (bVar6)) {
    bVar7 = true;
  }
  sVar22 = 0;
  bVar6 = false;
  do {
    if (((local_48[sVar22] != (short *)0x0) && (((byte)local_48[sVar22][6] & 0x1f) == 0x10)) &&
       (bVar7)) {
      *(undefined1 *)(sVar22 + 0x20 + (int)psVar1) = 1;
    }
    sVar22 = sVar22 + 1;
  } while (sVar22 < 8);
  sVar22 = 0;
  (&DAT_005658e8)[iVar20] = 1;
  do {
    if ((local_48[sVar22] != (short *)0x0) && ((local_48[sVar22][9] & 0x4000U) == 0)) {
      (&DAT_005658e8)[iVar20] = 0;
    }
    sVar22 = sVar22 + 1;
  } while (sVar22 < 8);
  local_6e = 0;
  do {
    iVar29 = (int)local_6e;
    psVar21 = local_48[iVar29];
    uVar27 = 0;
    if (psVar21 != (short *)0x0) {
      uVar16 = psVar21[6] & 0x1f;
      uVar17 = (psVar21[7] & 0x7f00U) >> 8;
      uVar32 = psVar21[9] & 8;
      uVar18 = psVar21[8] & 0x7f;
      if (uVar16 == 0x10) {
        bVar2 = (&DAT_0054f02a)[(uint)((psVar21[8] & 0x3f00U) >> 8) * 0xb8];
        local_6c = CONCAT31(local_6c._1_3_,bVar2 >> 6);
        uVar19 = findHeroFly(*(undefined2 *)(&DAT_005658c4 + iVar29 * 2 + iVar20));
        cVar3 = (&DAT_0053d756)[((uint)(bVar2 >> 6) + iVar28 * 4) * 0x564];
        bVar35 = cVar3 == '\x01';
        uVar25 = (uint)(cVar3 == '\x02');
        if ((cVar3 == '\x03') ||
           (local_6c = (uint)((psVar21[8] & 0x3f00U) >> 8),
           ((&DAT_0054f02b)[local_6c * 0xb8] & 2) != 0)) {
          bVar36 = true;
        }
        else {
          bVar36 = false;
        }
      }
      else {
        cVar3 = (&DAT_00534968)[((int)(short)uVar16 + iVar28 * 0x10) * 0xfc];
        uVar19 = (ushort)(cVar3 == '\x04');
        bVar35 = cVar3 == '\x01';
        uVar25 = (uint)(cVar3 == '\x02');
        bVar36 = cVar3 == '\x03';
      }
      if ((bVar35) || (bVar36)) {
        bVar35 = true;
      }
      else {
        bVar35 = false;
      }
      if (((short)uVar25 != 0) || (bVar36)) {
        bVar36 = true;
      }
      else {
        bVar36 = false;
      }
      local_70 = (psVar21[7] & 0xeU) >> 1;
      if (uVar16 == 0x10) {
        local_6c = CONCAT22(local_6c._2_2_,*(undefined2 *)((int)local_58 + iVar29 * 2));
        sVar22 = getTotalItemPower(local_6c,0x17);
        sVar31 = getBestSpellPower(local_6c,*psVar21,CONCAT22(extraout_var,psVar21[1]),0x17);
        local_70 = local_70 + sVar22 + sVar31;
        uVar25 = extraout_ECX;
      }
      uVar27 = (undefined2)(uVar25 >> 0x10);
      if (*(short *)(&DAT_005658de + iVar20) < (short)local_70) {
        *(ushort *)(&DAT_005658de + iVar20) = local_70;
      }
      (&DAT_005658d8)[iVar28 * 0x278] = (&DAT_005658d8)[iVar28 * 0x278] + 1;
      if ((short)uVar17 < *(short *)(&DAT_005658d6 + iVar20)) {
        *(ushort *)(&DAT_005658d6 + iVar20) = uVar17;
      }
      if ((short)uVar18 < *(short *)(&DAT_005658d4 + iVar20)) {
        *(ushort *)(&DAT_005658d4 + iVar20) = uVar18;
      }
      if (((uVar16 == 0x10) && (uVar32 == 0)) && (uVar19 == 2)) {
        bVar8 = true;
      }
      if ((uVar19 == 0) || (uVar32 != 0)) {
        bVar9 = false;
        if (uVar32 != 0) {
          bVar11 = true;
          goto LAB_00483b7b;
        }
LAB_00483b80:
        if ((uVar19 == 0) && ((uVar16 != 0x10 || (!bVar7)))) {
          bVar12 = true;
        }
      }
      else {
LAB_00483b7b:
        if (uVar32 == 0) goto LAB_00483b80;
      }
      if ((uVar16 != 0x10) && (uVar19 == 0)) {
        bVar10 = false;
      }
      if (uVar32 != 0) {
        bVar10 = false;
      }
      if ((uVar19 != 0) && (uVar32 == 0)) {
        bVar6 = true;
      }
      if (bVar36) {
        bVar13 = true;
      }
      if (bVar35) {
        bVar14 = true;
      }
      if ((*(short *)(&DAT_005658c2 + iVar20) == 0) && (uVar16 == 0x10)) {
        *(undefined2 *)(&DAT_005658c2 + iVar20) =
             *(undefined2 *)(&DAT_005658c4 + iVar29 * 2 + iVar20);
      }
    }
    local_6e = local_6e + 1;
  } while (local_6e < 8);
  psVar21 = local_48[0] + 1;
  sVar31 = getBestItemPower(local_58[0],*local_48[0],CONCAT22(uVar27,*psVar21),0x18);
  sVar22 = getBestSpellPower(local_58[0],CONCAT22(extraout_var_00,*local_48[0]),*psVar21,0x18);
  sVar31 = sVar31 + sVar22;
  if ((&DAT_0052f08a)[iVar28 * 0xfc] != -1) {
    sVar31 = sVar31 + 2;
  }
  sVar31 = *(short *)(&DAT_005658de + iVar20) + sVar31;
  *(short *)(&DAT_005658de + iVar20) = sVar31;
  if (6 < sVar31) {
    sVar31 = 7;
  }
  if (sVar31 < 2) {
    sVar31 = 1;
  }
  *(short *)(&DAT_005658de + iVar20) = sVar31;
  if (((bVar8) || (bVar9)) || ((bVar10 && (bVar6)))) {
    *(undefined2 *)(&DAT_005658dc + iVar20) = 2;
  }
  else {
    *(undefined2 *)(&DAT_005658dc + iVar20) = 1;
  }
  *(undefined2 *)(&DAT_005658da + iVar20) = 0;
  if (bVar11) {
    *(undefined2 *)(&DAT_005658da + iVar20) = 8;
    if (bVar12) {
      *(undefined2 *)(&DAT_005658da + iVar20) = 0x28;
    }
  }
  else if (*(short *)(&DAT_005658dc + iVar20) == 1) {
    if (bVar12) {
      *(undefined2 *)(&DAT_005658da + iVar20) = 0x20;
    }
    if (bVar13) {
      (&DAT_005658da)[iVar20] = (&DAT_005658da)[iVar20] | 1;
    }
    if (bVar14) {
      (&DAT_005658da)[iVar20] = (&DAT_005658da)[iVar20] | 2;
    }
  }
  if (*psVar1 == 0) {
    *psVar1 = *(short *)(&DAT_005658c4 + iVar20);
  }
  sVar22 = (&DAT_005658d8)[iVar28 * 0x278];
  while (sVar22 != 0) {
    sVar22 = sVar22 + -1;
    if ((*psVar1 != 0) && (psVar5 = local_48[sVar22], psVar5 != (short *)0x0)) {
      psVar5[2] = param_2;
      psVar5[3] = param_3;
    }
  }
  uVar17 = local_48[0][6];
  puVar30 = (ushort *)(local_48[0] + 6);
  uVar18 = uVar17 & 0x1f;
  if (uVar18 == 0x10) {
    local_5c = &DAT_0054f02a + (uint)((local_48[0][8] & 0x3f00U) >> 8) * 0xb8;
  }
  pbVar24 = (byte *)(local_48[0] + 9);
  if ((*pbVar24 & 8) == 0) {
    if (uVar18 == 0x10) {
      local_58[0] = (uint)(*local_5c >> 6);
      uVar15 = (&DAT_0053497f)[((uint)((uVar17 & 0x1e0) >> 5) * 0x10 + local_58[0]) * 0xfc];
    }
    else {
      uVar15 = (&DAT_0053497f)[((uint)((uVar17 & 0x1e0) >> 5) * 0x10 + (uint)uVar18) * 0xfc];
    }
  }
  else {
    uVar15 = (&DAT_00535843)[(uint)((uVar17 & 0x1e0) >> 5) * 0xfc0];
  }
  (&DAT_00565da4)[iVar20] = uVar15;
  (&DAT_00565da5)[iVar20] = 0;
  (&DAT_00565da6)[iVar28 * 0x278] = *local_48[0];
  (&DAT_00565da8)[iVar28 * 0x278] = *psVar21;
  uVar17 = *puVar30;
  if ((uVar17 & 0x1f) == 0x10) {
    if ((*pbVar24 & 8) == 0) {
      local_6c = 4;
      local_58[0] = (uint)(*local_5c >> 6);
      uVar25 = 0xffffffff;
      pcVar33 = &DAT_0053d711 +
                (local_58[0] + (uint)((uVar17 & 0x1e0) >> 5) * 4) * 0x564 +
                (uint)((*local_5c & 0x20) >> 5) * 9;
      do {
        pcVar34 = pcVar33;
        if (uVar25 == 0) break;
        uVar25 = uVar25 - 1;
        pcVar34 = pcVar33 + 1;
        cVar3 = *pcVar33;
        pcVar33 = pcVar34;
      } while (cVar3 != '\0');
      uVar25 = ~uVar25;
      pcVar33 = pcVar34 + -uVar25;
      pcVar34 = local_28;
      for (uVar26 = uVar25 >> 2; uVar26 != 0; uVar26 = uVar26 - 1) {
        *(undefined4 *)pcVar34 = *(undefined4 *)pcVar33;
        pcVar33 = pcVar33 + 4;
        pcVar34 = pcVar34 + 4;
      }
      goto LAB_00483f61;
    }
  }
  else if ((*pbVar24 & 8) == 0) {
    local_6c = 2;
    uVar25 = 0xffffffff;
    pcVar33 = &DAT_00534918 + ((uint)((uVar17 & 0x1e0) >> 5) * 0x10 + (uint)(uVar17 & 0x1f)) * 0xfc;
    do {
      pcVar34 = pcVar33;
      if (uVar25 == 0) break;
      uVar25 = uVar25 - 1;
      pcVar34 = pcVar33 + 1;
      cVar3 = *pcVar33;
      pcVar33 = pcVar34;
    } while (cVar3 != '\0');
    uVar25 = ~uVar25;
    pcVar33 = pcVar34 + -uVar25;
    pcVar34 = local_28;
    for (uVar26 = uVar25 >> 2; uVar26 != 0; uVar26 = uVar26 - 1) {
      *(undefined4 *)pcVar34 = *(undefined4 *)pcVar33;
      pcVar33 = pcVar33 + 4;
      pcVar34 = pcVar34 + 4;
    }
    goto LAB_00483f61;
  }
  local_6c = 2;
  uVar25 = 0xffffffff;
  pcVar33 = &DAT_005357dc + (uint)((uVar17 & 0x1e0) >> 5) * 0xfc0;
  do {
    pcVar34 = pcVar33;
    if (uVar25 == 0) break;
    uVar25 = uVar25 - 1;
    pcVar34 = pcVar33 + 1;
    cVar3 = *pcVar33;
    pcVar33 = pcVar34;
  } while (cVar3 != '\0');
  uVar25 = ~uVar25;
  pcVar33 = pcVar34 + -uVar25;
  pcVar34 = local_28;
  for (uVar26 = uVar25 >> 2; uVar26 != 0; uVar26 = uVar26 - 1) {
    *(undefined4 *)pcVar34 = *(undefined4 *)pcVar33;
    pcVar33 = pcVar33 + 4;
    pcVar34 = pcVar34 + 4;
  }
LAB_00483f61:
  for (uVar25 = uVar25 & 3; uVar25 != 0; uVar25 = uVar25 - 1) {
    *pcVar34 = *pcVar33;
    pcVar33 = pcVar33 + 1;
    pcVar34 = pcVar34 + 1;
  }
  sVar22 = xCommPlayerNumber();
  if (sVar22 < 2) {
    xSetBmapName(0x40,local_28,local_6c);
    *(undefined4 *)(&DAT_00565dac + iVar20) = 0x40;
  }
  else {
    xSetBmapName(((*puVar30 & 0x1e0) >> 5) + 0x40,local_28,local_6c);
    *(uint *)(&DAT_00565dac + iVar20) = ((*puVar30 & 0x1e0) >> 5) + 0x40;
  }
  xLoadPic(*(undefined4 *)(&DAT_00565dac + iVar20));
  sVar22 = local_48[0][2];
  if ((*local_48[0] != sVar22) || (local_48[0][3] != *psVar21)) {
    if ((-1 < sVar22) && (-1 < local_48[0][3])) {
      msgMovePath(param_1,CONCAT22(extraout_var_01,sVar22),local_48[0][3]);
      return;
    }
    *(undefined2 *)(&DAT_005658ee + iVar20) = 0;
    *(undefined2 *)(&DAT_005658ec + iVar20) = 0;
    *(undefined2 *)(&DAT_005658ea + iVar20) = 0;
  }
  return;
}

/* 00484040 | openViewspl | decompiled */
void openViewspl(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  DAT_00569690 = 0;
  puVar2 = (undefined4 *)&DAT_00569670;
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
  if (5 < DAT_00568928) {
    xSetScrollbarRange(0x30,0,DAT_00568928 + -5);
  }
  draw_viewspl(1);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  return;
}

/* 00484100 | viewsplEvent | decompiled */
uint viewsplEvent(short *param_1)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  short sVar5;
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
    iVar3 = *(int *)(param_1 + 2);
    uVar2 = iVar3 - 2;
    switch(iVar3) {
    case 2:
      sVar1 = 0;
      sVar5 = 0;
      if (0 < DAT_00568928) {
        do {
          if ((&DAT_00569670)[sVar5] == '\0') {
            iVar3 = (int)sVar1;
            sVar1 = sVar1 + 1;
            *(undefined2 *)((int)aiStack_100 + iVar3 * 2) = (&DAT_00568934)[sVar5 * 0x35];
          }
          sVar5 = sVar5 + 1;
        } while (sVar5 < DAT_00568928);
      }
      sVar5 = 0;
      if (0 < sVar1) {
        do {
          iVar3 = (int)sVar5;
          sVar5 = sVar5 + 1;
          ccCloseSpell(*(undefined4 *)((int)aiStack_100 + iVar3 * 2));
        } while (sVar5 < sVar1);
      }
      uVar2 = xcDisplay_xCloseDialog();
      break;
    case 0x1f:
    case 0x20:
    case 0x21:
    case 0x22:
    case 0x23:
      (&DAT_00569670)[(short)(DAT_00569690 + (short)iVar3 + -0x1f)] =
           (&DAT_00569670)[(short)(DAT_00569690 + (short)iVar3 + -0x1f)] == '\0';
      draw_viewspl(1);
      xcDisplay_xLegalFn();
      uVar2 = xcDisplay_xRefresh();
      break;
    case 0x29:
    case 0x2a:
    case 0x2b:
    case 0x2c:
    case 0x2d:
      sVar1 = DAT_00569690 + (short)iVar3 + -0x29;
      if (DAT_0056892a != sVar1) {
        if (-1 < DAT_0056892a) {
          xMarkIcon(DAT_0056892a + 0xb);
        }
        DAT_0056892a = sVar1;
        xMarkIcon(((int)sVar1 - (int)DAT_00569690) + 0xb);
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
      sVar5 = -1;
      sVar6 = 0;
      uVar2 = cStratDisplay_ConvertLocalXY
                        (CONCAT22((short)((uint)&sStack_164 >> 0x10),param_1[10]),param_1[0xc],
                         &sStack_162,&sStack_164,0,0);
      sVar1 = 10000;
      if (0 < DAT_00568928) {
        aiStack_100[0] = (int)sStack_164;
        aiStack_160[0] = (int)sStack_162;
        do {
          uVar4 = (short)(&DAT_00568932)[sVar6 * 0x35] - aiStack_100[0] >> 0x1f;
          uVar4 = ((short)(&DAT_00568932)[sVar6 * 0x35] - aiStack_100[0] ^ uVar4) - uVar4;
          uVar2 = (short)(&DAT_00568930)[sVar6 * 0x35] - aiStack_160[0] >> 0x1f;
          uVar2 = ((short)(&DAT_00568930)[sVar6 * 0x35] - aiStack_160[0] ^ uVar2) - uVar2;
          if ((int)uVar4 <= (int)uVar2) {
            uVar4 = uVar2;
          }
          if ((short)uVar4 < sVar1) {
            sVar1 = (short)uVar4;
            sVar5 = sVar6;
          }
          sVar6 = sVar6 + 1;
        } while (sVar6 < DAT_00568928);
      }
      if ((DAT_0056892a != sVar5) && (-1 < sVar5)) {
        if (-1 < DAT_0056892a) {
          xMarkIcon(DAT_0056892a + 0xb);
        }
        sVar1 = DAT_00569690;
        if (((-1 < sVar5) && (sVar1 = sVar5, DAT_00569690 <= sVar5)) &&
           (sVar1 = DAT_00569690, DAT_00569690 + 5 <= (int)sVar5)) {
          sVar1 = sVar5 + -4;
        }
        DAT_00569690 = sVar1;
        DAT_0056892a = sVar5;
        draw_viewspl(1);
        cBigStratDisplay_SetMode(10,sVar5);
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
      DAT_00569690 = (short)*(undefined4 *)(param_1 + 4);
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
      sVar5 = -1;
      sVar6 = 0;
      uVar2 = cStratDisplay_ConvertLocalXY
                        (CONCAT22((short)((uint)&sStack_164 >> 0x10),param_1[10]),param_1[0xc],
                         &sStack_162,&sStack_164,0,0);
      sVar1 = 10000;
      if (0 < DAT_00568928) {
        aiStack_100[0] = (int)sStack_164;
        aiStack_160[0] = (int)sStack_162;
        do {
          uVar4 = (short)(&DAT_00568932)[sVar6 * 0x35] - aiStack_100[0] >> 0x1f;
          uVar4 = ((short)(&DAT_00568932)[sVar6 * 0x35] - aiStack_100[0] ^ uVar4) - uVar4;
          uVar2 = (short)(&DAT_00568930)[sVar6 * 0x35] - aiStack_160[0] >> 0x1f;
          uVar2 = ((short)(&DAT_00568930)[sVar6 * 0x35] - aiStack_160[0] ^ uVar2) - uVar2;
          if ((int)uVar4 <= (int)uVar2) {
            uVar4 = uVar2;
          }
          if ((short)uVar4 < sVar1) {
            sVar1 = (short)uVar4;
            sVar5 = sVar6;
          }
          sVar6 = sVar6 + 1;
        } while (sVar6 < DAT_00568928);
      }
      if ((DAT_0056892a != sVar5) && (-1 < sVar5)) {
        if (-1 < DAT_0056892a) {
          xMarkIcon(DAT_0056892a + 0xb);
        }
        sVar1 = DAT_00569690;
        if (((-1 < sVar5) && (sVar1 = sVar5, DAT_00569690 <= sVar5)) &&
           (sVar1 = DAT_00569690, DAT_00569690 + 5 <= (int)sVar5)) {
          sVar1 = sVar5 + -4;
        }
        DAT_00569690 = sVar1;
        DAT_0056892a = sVar5;
        draw_viewspl(1);
        cBigStratDisplay_SetMode(10,sVar5);
        xMarkIcon(3);
        xcDisplay_xLegalFn();
        uVar2 = xcDisplay_xRefresh();
      }
    }
    break;
  case 0xe:
    iVar3 = xcDisplay_xGetViewObj(*(undefined4 *)(param_1 + 2));
    uVar2 = *(uint *)(iVar3 + 4);
    if (((int)uVar2 < 0x29) || (0x2d < (int)uVar2)) {
      if (((int)uVar2 < 0x24) || (0x28 < (int)uVar2)) {
        xcButton_xGetHelp(auStack_120,aiStack_160);
        uVar2 = openHelp(auStack_120,aiStack_160,*(undefined4 *)(param_1 + 6),
                         *(undefined4 *)(param_1 + 8));
      }
      else {
        sVar1 = DAT_00569690 + (short)uVar2 + -0x24;
        if (sVar1 < DAT_00568928) {
          getViewsplString(sVar1,aiStack_100);
          uVar2 = openTextinf((int)&DAT_00568946 + sVar1 * 0x6a,aiStack_100,
                              *(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8));
        }
      }
    }
    else {
      sVar1 = (short)uVar2 + DAT_00569690 + -0x29;
      uVar2 = CONCAT22((short)(uVar2 >> 0x10),sVar1);
      if (sVar1 < DAT_00568928) {
        uVar2 = popupArmy_Index(*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8),
                                CONCAT22(sVar1 >> 0xf,(&DAT_0056892e)[sVar1 * 0x35]));
      }
    }
  }
  return uVar2 & 0xffff0000;
}

/* 004846f0 | viewsplLegal | decompiled */
void viewsplLegal(void)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  
  sVar1 = 0;
  do {
    iVar2 = (int)sVar1;
    if (DAT_00569690 + iVar2 < (int)DAT_00568928) {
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
  if (DAT_00568928 < 6) {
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

/* 004847b0 | viewsplCursor | decompiled */
void viewsplCursor(undefined4 param_1,undefined4 param_2)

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

/* 004848c0 | viewsplPrePost | decompiled */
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

/* 00484900 | viewsplDraw | decompiled */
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
                             *(undefined2 *)(&DAT_0052f088 + sVar1 * 0x1f8)),0,0,1);
      return;
    case 9:
      drawNumberBox(param_2,param_3,CONCAT22(sVar1 >> 0xf,(&DAT_0055d170)[sVar1]),0,0,1);
      return;
    case 10:
      drawNumberBox(param_2,param_3,CONCAT22(sVar1 >> 0xf,(&DAT_0052ef88)[sVar1]),0,0,1);
      return;
    case 0xb:
    case 0xc:
    case 0xd:
    case 0xe:
    case 0xf:
      sVar1 = DAT_00569690 + (short)param_1 + -0xb;
      if (DAT_00568928 <= sVar1) {
        xcDisplay_xRedrawBackdrop_int_int_int_int(param_2,param_3,0x32,0x32);
        return;
      }
      if (DAT_0056892a == sVar1) {
        drawArmy(param_2,param_3,CONCAT22(sVar1 >> 0xf,(&DAT_0056892e)[sVar1 * 0x35]),0xffffffff,
                 DAT_0056892c + 0x2b,0,0xffffffff,0,0,0,0,0,0);
        return;
      }
      drawArmy(param_2,param_3,CONCAT22(sVar1 >> 0xf,(&DAT_0056892e)[sVar1 * 0x35]),0xffffffff,
               DAT_0056892c + 0x22,0,0xffffffff,0,0,0,0,0,0);
      return;
    case 0x1a:
    case 0x1b:
    case 0x1c:
    case 0x1d:
    case 0x1e:
      sVar1 = DAT_00569690 + (short)param_1 + -0x1a;
      if (sVar1 < DAT_00568928) {
        iVar2 = (int)sVar1;
        if ((&DAT_00569670)[iVar2] != '\0') {
          drawNumberBox(param_2,param_3,
                        CONCAT22((short)((uint)(iVar2 * 5) >> 0x10),(&DAT_00568996)[iVar2 * 0x35]),0
                        ,0,1);
          return;
        }
        drawNumberBox(param_2,param_3,
                      CONCAT22((short)((uint)(iVar2 * 5) >> 0x10),(&DAT_00568996)[iVar2 * 0x35]),1,0
                      ,1);
        return;
      }
      xcDisplay_xRedrawBackdrop_int_int_int_int(param_2,param_3,0x28,0x14);
    }
  }
  return;
}

/* 00484b40 | draw_viewspl | decompiled */
void draw_viewspl(int param_1)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  short sVar4;
  
  if (param_1 != 0) {
    sVar1 = xGetScrollbar(0x30);
    if (sVar1 != DAT_00569690) {
      xSetScrollbar(0x30,DAT_00569690);
    }
    xMarkIcon(8);
    xMarkIcon(9);
    xMarkIcon(10);
    xMarkIcon(3);
    iVar2 = (int)DAT_00568928;
    uVar3 = xcText_xGet(0x96,DAT_00568928 != 1);
    xSetStrvf(4,uVar3,iVar2);
    sVar1 = DAT_00568928;
    if (4 < DAT_00568928) {
      sVar1 = 5;
    }
    sVar4 = 0;
    if (0 < sVar1) {
      do {
        iVar2 = (int)sVar4;
        if ((&DAT_00569670)[iVar2 + DAT_00569690] == '\0') {
          xSetStrvColor(iVar2 + 0x10,0x46,10,10);
          uVar3 = 0x46;
        }
        else {
          xSetStrvColor(iVar2 + 0x10,0x90,10,10);
          uVar3 = 0x90;
        }
        sVar4 = sVar4 + 1;
        xSetStrvColor(iVar2 + 0x15,uVar3,10,10);
        xSetStrv(iVar2 + 0x10,(int)&DAT_00568936 + (DAT_00569690 + iVar2) * 0x6a);
        xSetStrv(iVar2 + 0x15,(int)&DAT_00568946 + (DAT_00569690 + iVar2) * 0x6a);
        xMarkIcon(iVar2 + 0xb);
        xMarkIcon(iVar2 + 0x1a);
      } while (sVar4 < sVar1);
    }
    for (; sVar1 < 5; sVar1 = sVar1 + 1) {
      iVar2 = (int)sVar1;
      xSetStrv(iVar2 + 0x10,&DAT_004f20bc);
      xSetStrv(iVar2 + 0x15,&DAT_004f20bc);
      xMarkIcon(iVar2 + 0xb);
      xMarkIcon(iVar2 + 0x1a);
    }
    cBigStratDisplay_SetMode(10,0xffffffff);
  }
  xcDisplay_xRefresh();
  return;
}

/* 00484d30 | initViewspl | decompiled */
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
  uint uVar11;
  uint uVar12;
  short sVar13;
  short sVar14;
  char *pcVar15;
  char *pcVar16;
  
  sVar7 = cTurn_GetCurrentPlayer();
  recalcMana();
  DAT_00568928 = 0;
  DAT_0056892a = 0xffff;
  sVar13 = 0;
  DAT_0056892c = sVar7;
  do {
    iVar1 = sVar13 * 0x56;
    if (*(char *)((int)&DAT_005574a8 + iVar1) != '\0') {
      sVar14 = *(short *)((int)&DAT_005574a8 + iVar1 + 2);
      iVar8 = (int)sVar14;
      if ((uint)(((&DAT_005482d6)[iVar8 * 0xe] & 0x1e0) >> 5) == (int)sVar7) {
        iVar9 = (int)DAT_00568928;
        DAT_00568928 = DAT_00568928 + 1;
        (&DAT_0056892e)[iVar9 * 0x35] = sVar14;
        iVar6 = iVar9 * 0x6a;
        uVar3 = *(undefined2 *)(&DAT_005482ca + iVar8 * 0x1c);
        uVar4 = *(undefined2 *)(&DAT_005482cc + iVar8 * 0x1c);
        (&DAT_00568934)[iVar9 * 0x35] = sVar13;
        (&DAT_00568930)[iVar9 * 0x35] = uVar3;
        (&DAT_00568932)[iVar9 * 0x35] = uVar4;
        uVar11 = 0xffffffff;
        pcVar15 = &DAT_0054f02c + (uint)(((&DAT_005482da)[iVar8 * 0xe] & 0x3f00) >> 8) * 0xb8;
        do {
          pcVar16 = pcVar15;
          if (uVar11 == 0) break;
          uVar11 = uVar11 - 1;
          pcVar16 = pcVar15 + 1;
          cVar2 = *pcVar15;
          pcVar15 = pcVar16;
        } while (cVar2 != '\0');
        uVar11 = ~uVar11;
        pcVar15 = pcVar16 + -uVar11;
        pcVar16 = (char *)((int)&DAT_00568936 + iVar6);
        for (uVar12 = uVar11 >> 2; uVar12 != 0; uVar12 = uVar12 - 1) {
          *(undefined4 *)pcVar16 = *(undefined4 *)pcVar15;
          pcVar15 = pcVar15 + 4;
          pcVar16 = pcVar16 + 4;
        }
        for (uVar11 = uVar11 & 3; uVar11 != 0; uVar11 = uVar11 - 1) {
          *pcVar16 = *pcVar15;
          pcVar15 = pcVar15 + 1;
          pcVar16 = pcVar16 + 1;
        }
        uVar11 = 0xffffffff;
        pcVar15 = &DAT_005574ae + iVar1;
        do {
          pcVar16 = pcVar15;
          if (uVar11 == 0) break;
          uVar11 = uVar11 - 1;
          pcVar16 = pcVar15 + 1;
          cVar2 = *pcVar15;
          pcVar15 = pcVar16;
        } while (cVar2 != '\0');
        uVar11 = ~uVar11;
        pcVar15 = pcVar16 + -uVar11;
        pcVar16 = (char *)((int)&DAT_00568946 + iVar6);
        for (uVar12 = uVar11 >> 2; uVar12 != 0; uVar12 = uVar12 - 1) {
          *(undefined4 *)pcVar16 = *(undefined4 *)pcVar15;
          pcVar15 = pcVar15 + 4;
          pcVar16 = pcVar16 + 4;
        }
        for (uVar11 = uVar11 & 3; uVar11 != 0; uVar11 = uVar11 - 1) {
          *pcVar16 = *pcVar15;
          pcVar15 = pcVar15 + 1;
          pcVar16 = pcVar16 + 1;
        }
        sVar14 = 0;
        (&DAT_00568996)[iVar9 * 0x35] = *(undefined2 *)(&DAT_005574ac + iVar1);
        do {
          iVar10 = (int)sVar14;
          iVar9 = iVar10 * 0x10;
          sVar14 = sVar14 + 1;
          iVar8 = iVar1 + iVar9;
          iVar9 = iVar9 + iVar6;
          *(undefined4 *)((int)&DAT_00568956 + iVar9) =
               *(undefined4 *)(&DAT_005574be + iVar10 * 8 + sVar13 * 0x2b);
          *(undefined4 *)((int)&DAT_0056895a + iVar9) = *(undefined4 *)((int)&DAT_005574c2 + iVar8);
          uVar5 = *(undefined4 *)((int)&DAT_005574ca + iVar8);
          *(undefined4 *)((int)&DAT_0056895e + iVar9) = *(undefined4 *)((int)&DAT_005574c6 + iVar8);
          *(undefined4 *)((int)&DAT_00568962 + iVar9) = uVar5;
        } while (sVar14 < 4);
      }
    }
    if ((0x1f < DAT_00568928) || (sVar13 = sVar13 + 1, 0x27 < sVar13)) {
      return;
    }
  } while( true );
}

/* 00484ef0 | getViewsplString | decompiled */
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
  if (param_1 < DAT_00568928) {
    sVar7 = 0;
    do {
      iVar4 = sVar7 * 0x10 + param_1 * 0x6a;
      local_60 = *(undefined4 *)((int)&DAT_00568956 + iVar4);
      local_5c = *(undefined4 *)((int)&DAT_0056895a + iVar4);
      local_58 = *(undefined4 *)((int)&DAT_0056895e + iVar4);
      local_54 = *(undefined4 *)((int)&DAT_00568962 + iVar4);
      if ((short)local_60 != 0) {
        getPowerName(&local_60,1,local_50);
        sVar6 = sVar5 + 1;
        if (sVar5 < 1) {
          pcVar8 = (char *)xcText_xGet(0x99,0);
        }
        else {
          pcVar8 = &DAT_004f630c;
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

/* 00485040 | openRptmana | decompiled */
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

/* 004850c0 | rptmanaEvent | decompiled */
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

/* 004851e0 | rptmanaLegal | decompiled */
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

/* 00485240 | rptmanaCursor | decompiled */
void rptmanaCursor(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  
  cVar1 = checkCountdownCursor();
  if (cVar1 == '\0') {
    iVar2 = xGetButtonAt(param_1,param_2,2);
    if ((((iVar2 != 0x40) && (iVar2 != 0x3f)) && (iVar2 != 0x3e)) && (iVar2 != 0x3d)) {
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

/* 004853f0 | rptmanaPrePost | decompiled */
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

/* 00485430 | rptmanaDraw | decompiled */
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
    if (((&DAT_0052efa8)[iVar1] != '\0') && ((&DAT_0052efa9)[iVar1] != '\0')) {
      drawNumberBox(param_2,param_3,CONCAT22(uVar3,(&DAT_0055d170)[sVar2]),
                    CONCAT31((int3)((uint)iVar1 >> 8),sVar2 == DAT_00530160),0,1);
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
    if (((&DAT_0052efa8)[iVar1] != '\0') && ((&DAT_0052efa9)[iVar1] != '\0')) {
      drawNumberBox(param_2,param_3,CONCAT22(uVar3,(&DAT_0052ef88)[sVar2]),
                    CONCAT31((int3)((uint)iVar1 >> 8),sVar2 == DAT_00530160),0,1);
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
    iVar1 = (short)(sVar2 + -0x2b) * 0x1f8;
    if (((&DAT_0052efa8)[iVar1] != '\0') && ((&DAT_0052efa9)[iVar1] != '\0')) {
      sVar2 = (sVar2 + -0x2b) - DAT_00530160;
      drawNumberBox(param_2,param_3,
                    CONCAT22((short)((uint)iVar1 >> 0x10),*(undefined2 *)(&DAT_0052f086 + iVar1)),
                    CONCAT31((int3)(CONCAT22(uVar3,sVar2) >> 8),sVar2 == 0),0,1);
      return;
    }
    drawNumberBox(param_2,param_3,0,0,0,0);
    return;
  }
  iVar1 = (short)(sVar2 + -0x12) * 0x1f8;
  if (((&DAT_0052efa8)[iVar1] != '\0') && ((&DAT_0052efa9)[iVar1] != '\0')) {
    sVar2 = (sVar2 + -0x12) - DAT_00530160;
    drawNumberBox(param_2,param_3,
                  CONCAT22((short)((uint)iVar1 >> 0x10),*(undefined2 *)(&DAT_0052f088 + iVar1)),
                  CONCAT31((int3)(CONCAT22(uVar3,sVar2) >> 8),sVar2 == 0),0,1);
    return;
  }
  drawNumberBox(param_2,param_3,0,0,0,0);
  return;
}

/* 00485670 | draw_rptmana | decompiled */
void draw_rptmana(int param_1)

{
  short sVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  undefined4 uVar5;
  
  sVar1 = 0;
  if (param_1 != 0) {
    do {
      iVar4 = (int)sVar1;
      if ((&DAT_0052efa8)[iVar4 * 0x1f8] == '\0') {
        xSetImageData(iVar4 + 7,0x9f);
        uVar5 = 0;
        goto LAB_004856e9;
      }
      xSetImageData(iVar4 + 7,iVar4 + 0x11);
      switch(*(undefined2 *)(&DAT_0052f084 + iVar4 * 0x1f8)) {
      case 0:
        uVar5 = 0;
        break;
      case 1:
        uVar5 = 0xa2;
        break;
      case 2:
        uVar5 = 0xa1;
        break;
      case 3:
        uVar5 = 0xa0;
        break;
      default:
        goto switchD_004856cc_default;
      }
LAB_004856e9:
      xSetImageData(iVar4 + 0x33,uVar5);
switchD_004856cc_default:
      sVar1 = sVar1 + 1;
    } while (sVar1 < 8);
    sVar1 = 0;
    sVar3 = 0;
    if (0 < DAT_005302a2) {
      do {
        iVar4 = sVar1 * 0xde;
        if (((&DAT_00530348)[iVar4] != '\0') && ((&DAT_0053034c)[iVar4] != '\0')) {
          sVar3 = sVar3 + (ushort)(byte)(&DAT_0053034d)[iVar4];
        }
        sVar1 = sVar1 + 1;
      } while (sVar1 < DAT_005302a2);
    }
    iVar4 = (int)sVar3;
    sVar2 = 0;
    uVar5 = xcText_xGet(0x97,0);
    xSetStrvf(0xf,uVar5,iVar4);
    sVar3 = 0;
    sVar1 = 0;
    do {
      if ((*(char *)((int)&DAT_005574a8 + sVar1 * 0x56) != '\0') &&
         (sVar3 = sVar3 + 1,
         (uint)(((&DAT_005482d6)[*(short *)((int)&DAT_005574a8 + sVar1 * 0x56 + 2) * 0xe] & 0x1e0)
               >> 5) == (int)DAT_00530160)) {
        sVar2 = sVar2 + 1;
      }
      sVar1 = sVar1 + 1;
    } while (sVar1 < 0x28);
    iVar4 = (int)sVar3;
    uVar5 = xcText_xGet(0x98,sVar3 != 1);
    xSetStrvf(0x10,uVar5,iVar4);
    iVar4 = (int)sVar2;
    uVar5 = xcText_xGet(0x96,sVar2 != 1);
    xSetStrvf(0x11,uVar5,iVar4);
    iVar4 = (int)(short)(&DAT_0052f19e)[DAT_00530160 * 0xfc];
    uVar5 = xcText_xGet(0xa9,(&DAT_0052f19e)[DAT_00530160 * 0xfc] != 1);
    xSetStrvf(0x3c,uVar5,iVar4);
  }
  xcDisplay_xRefresh();
  return;
}

/* 00485870 | openVerscen | decompiled */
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
  puStack_c = &LAB_0048598c;
  *unaff_FS_OFFSET = &local_10;
  DAT_004f6350 = 0;
  DAT_004f6344 = 0;
  DAT_004f6340 = 0;
  DAT_004f634c = 0;
  DAT_004f6348 = 0;
  DAT_004f6358._0_1_ = 0;
  DAT_004f63a8 = 0;
  DAT_004f63ac = 0;
  DAT_004f63c8 = 0;
  DAT_004f63c8 = isScenarioInEditorList(&DAT_004f4408);
  xcDisplay_xOpenDialog
            (0x70,verscenEvent,verscenLegal,verscenCursor,verscenPrePost,verscenDraw,0xffffffff,
             0xffffffff,0xffffffff,0);
  draw_verscen(1);
  uVar2 = 0;
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  xcFile_ctor_void();
  local_8 = 0;
  iVar1 = xcFile_xOpen_char_Ptr_short_long(s_SCENARIO_DAT_004f63d0,1,1);
  if (iVar1 != 0) {
    uVar2 = getScenarioCRC(&DAT_004f4408);
  }
  ccVerscenCRC(iVar1 != 0,uVar2);
  local_8 = 0xffffffff;
  compiler_unwind_openVerscen_xcFile_dtor_state0();
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 00485996 | compiler_unwind_openVerscen_xcFile_dtor_state0 | decompiled */
void compiler_unwind_openVerscen_xcFile_dtor_state0(void)

{
  xcFile_dtor();
  return;
}

/* 004859b0 | verscenEvent | decompiled */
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
      DAT_004f6340 = 3;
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
          if (((&DAT_004f6310)[iVar5] == '\0') && ((&DAT_004f4438)[iVar5] != '\0')) {
            sprintf(acStack_bc,s__d_004f63e0,iVar5 + 1);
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

/* 00485bb0 | verscenLegal | decompiled */
void verscenLegal(void)

{
  short sVar1;
  undefined4 uVar2;
  
  sVar1 = xCommMyNumber();
  if ((sVar1 == 0) && (DAT_004f6340 == 1)) {
    uVar2 = 0;
  }
  else {
    uVar2 = 2;
  }
  xSetButton(2,uVar2);
  sVar1 = xCommMyNumber();
  if (((sVar1 == 0) && (DAT_004f6340 != 0)) && (DAT_004f6340 != 3)) {
    uVar2 = 0;
  }
  else {
    uVar2 = 2;
  }
  xSetButton(3,uVar2);
  if (((DAT_004f6344 != '\0') && (DAT_004f6340 != 3)) && (DAT_004f63c8 == '\0')) {
    xSetButton(0x1e,0);
    xcDisplay_xRefresh();
    return;
  }
  xSetButton(0x1e,2);
  xcDisplay_xRefresh();
  return;
}

/* 00485c50 | verscenCursor | decompiled */
void verscenCursor(undefined4 param_1,undefined4 param_2)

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

/* 00485d60 | verscenPrePost | decompiled */
void verscenPrePost(undefined2 param_1)

{
  switch(param_1) {
  case 1:
    DAT_004f63b0 = 1;
    return;
  case 2:
    xcDisplay_xDropShadow();
    return;
  default:
    return;
  case 4:
    DAT_004f63b0 = 0;
    return;
  case 6:
    draw_verscen(0);
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
    return;
  }
}

/* 00485dd0 | verscenDraw | decompiled */
void verscenDraw(int param_1,int param_2,int param_3)

{
  if (((param_1 == 0x1c) && (DAT_004f634c != '\0')) && (0 < DAT_004f63a8)) {
    xFillRect_int_int_int_int_short(param_2,param_3,100,0x10,10);
    xFillRect_int_int_int_int_short
              (param_2 + 1,param_3 + 1,(int)(short)((DAT_004f63ac * 0x62) / DAT_004f63a8),0xe,199);
  }
  return;
}

/* 00485e40 | draw_verscen | decompiled */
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
        uVar2 = xcText_xGet(0x1c8,bVar6);
        xSetStrvf(iVar4 + 4,uVar2,iVar3);
        sVar1 = xCommPlayerNumber();
      } while (sVar5 < sVar1);
    }
  }
  getScenarioName(local_50);
  puVar7 = local_50;
  uVar2 = xcText_xGet(0x1cb,0);
  xSetStrvf(0x1a,uVar2,puVar7);
  if (DAT_004f6318 != '\0') {
    sVar5 = 0;
    sVar1 = xCommPlayerNumber();
    if (0 < sVar1) {
      do {
        iVar3 = (int)sVar5;
        if ((&DAT_004f6318)[iVar3] != '\0') {
          if ((&DAT_004f6310)[iVar3] == '\0') {
            uVar2 = 0x1d;
          }
          else if ((&DAT_004f6320)[iVar3] == DAT_004f6320) {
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
  switch(DAT_004f6340) {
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
      if (DAT_004f6350 == 0) {
        uVar2 = 7;
      }
      else {
        uVar2 = 4;
      }
    }
    else if (DAT_004f6348 == '\0') {
      uVar2 = 6;
    }
    else {
      uVar2 = 5;
    }
    break;
  default:
    goto switchD_00485f2e_default;
  }
  uVar2 = xcText_xGet(0x1c9,uVar2);
  xSetStrv(0x11,uVar2);
switchD_00485f2e_default:
  if ((DAT_004f634c == '\0') || (DAT_004f6350 < 1)) {
    xSetStrv(0x1d,&DAT_004f20bc);
    xSetStrv(0x1b,&DAT_004f20bc);
  }
  else {
    sVar1 = DAT_004f6354 + 1;
    if (DAT_004f6350 < (short)(DAT_004f6354 + 1)) {
      sVar1 = DAT_004f6350;
    }
    iVar3 = (int)DAT_004f6350;
    iVar4 = (int)sVar1;
    uVar2 = xcText_xGet(0x2f,1);
    xSetStrvf(0x1d,uVar2,iVar4,iVar3);
    puVar8 = &DAT_004f6358;
    uVar2 = xcText_xGet(0x2f,0);
    xSetStrvf(0x1b,uVar2,puVar8);
  }
  xMarkIcon(0x1c);
  if (((DAT_004f6344 != '\0') && (DAT_004f6340 != 3)) && (DAT_004f63c8 != '\0')) {
    uVar2 = xcText_xGet(0x2f,2);
    xSetStrv(0x1f,uVar2);
    return;
  }
  xSetStrv(0x1f,&DAT_004f20bc);
  return;
}

/* 00486080 | initVerscen | decompiled */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void initVerscen(void)

{
  int iVar1;
  short sVar2;
  
  sVar2 = 0;
  DAT_004f63c0 = 0;
  _DAT_004f63b8 = 0;
  DAT_004f63c4 = 0;
  _DAT_004f63bc = 0;
  _DAT_004f6318 = 0;
  DAT_004f631c = 0;
  _DAT_004f6310 = 0;
  _DAT_004f6314 = 0;
  do {
    iVar1 = (int)sVar2;
    sVar2 = sVar2 + 1;
    (&DAT_004f6320)[iVar1] = 0;
  } while (sVar2 < 8);
  DAT_004f6340 = 0;
  return;
}

/* 004860e0 | msgVerscenOkay | decompiled */
void msgVerscenOkay(void)

{
  xcDisplay_xCloseAllDialogs();
  openSetup();
  return;
}

/* 004860f0 | msgVerscenCancel | decompiled */
void msgVerscenCancel(void)

{
  xcDisplay_xCloseAllDialogs();
  initVerscen();
  return;
}

/* 00486100 | promptClientsToReceiveScenarioUpdate | decompiled */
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
  
  DAT_004f6340 = 3;
  sVar1 = xCommMyNumber();
  if ((0 < sVar1) && (((&DAT_004f6310)[sVar1] == '\0' || ((&DAT_004f6320)[sVar1] != DAT_004f6320))))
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

/* 00486180 | handleScenarioUpdateConsentChoice | decompiled */
void handleScenarioUpdateConsentChoice(char param_1)

{
  int iVar1;
  
  if (param_1 == '\0') {
    DAT_004f6348 = 0;
    xSendData(0x205,0,0);
    return;
  }
  DAT_004f6348 = 1;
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

/* 004861d0 | acknowledgeScenarioUpdateConsent | decompiled */
void acknowledgeScenarioUpdateConsent(short param_1)

{
  bool bVar1;
  short sVar2;
  short sVar3;
  
  sVar2 = xCommMyNumber();
  if (sVar2 == 0) {
    if (-1 < param_1) {
      *(undefined1 *)((int)&DAT_004f63c0 + (int)param_1) = 1;
    }
    bVar1 = true;
    sVar2 = xCommPlayerNumber();
    sVar3 = 1;
    if (1 < sVar2) {
      do {
        if (((&DAT_004f63b8)[sVar3] != '\0') && (*(char *)((int)&DAT_004f63c0 + (int)sVar3) == '\0')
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

/* 00486240 | cancelScenarioUpdateOnRefusal | decompiled */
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
    uVar3 = xcText_xGet(0x1b9,0);
    openMessage(uVar3,uVar2,uVar4,uVar5,uVar6,uVar7);
  }
  return;
}

/* 004862b0 | sendScenarioUpdateFiles | decompiled */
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
  puStack_c = &LAB_00486585;
  *unaff_FS_OFFSET = &local_10;
  sVar7 = 0;
  xcFile_ctor_void();
  local_8 = 0;
  sprintf(local_60,s_Scenario__s_____004f6400,&DAT_004f4408);
  pbVar2 = (byte *)xFileFindFirst(local_60);
  while (pbVar2 != (byte *)0x0) {
    pbVar8 = &DAT_004f63fc;
    pbVar3 = pbVar2;
    do {
      bVar1 = *pbVar3;
      bVar10 = bVar1 < *pbVar8;
      if (bVar1 != *pbVar8) {
LAB_0048632f:
        iVar4 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
        goto LAB_00486334;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar3[1];
      bVar10 = bVar1 < pbVar8[1];
      if (bVar1 != pbVar8[1]) goto LAB_0048632f;
      pbVar3 = pbVar3 + 2;
      pbVar8 = pbVar8 + 2;
    } while (bVar1 != 0);
    iVar4 = 0;
LAB_00486334:
    if (iVar4 != 0) {
      pbVar3 = &DAT_004f63f8;
      do {
        bVar1 = *pbVar2;
        bVar10 = bVar1 < *pbVar3;
        if (bVar1 != *pbVar3) {
LAB_0048635d:
          iVar4 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
          goto LAB_00486362;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar2[1];
        bVar10 = bVar1 < pbVar3[1];
        if (bVar1 != pbVar3[1]) goto LAB_0048635d;
        pbVar2 = pbVar2 + 2;
        pbVar3 = pbVar3 + 2;
      } while (bVar1 != 0);
      iVar4 = 0;
LAB_00486362:
      if (iVar4 != 0) {
        sVar7 = sVar7 + 1;
      }
    }
    pbVar2 = (byte *)xFileFindNext();
  }
  xFileFindClose();
  sendScenarioUpdateBlock(1,(int)sVar7,0);
  xcTimer_xWait(1,0,1);
  if (DAT_004f63b0 != '\0') {
    sprintf(local_60,s_Scenario__s_____004f6400,&DAT_004f4408);
    pbVar2 = (byte *)xFileFindFirst(local_60);
    while (pbVar2 != (byte *)0x0) {
      pbVar8 = &DAT_004f63fc;
      pbVar3 = pbVar2;
      do {
        bVar1 = *pbVar3;
        bVar10 = bVar1 < *pbVar8;
        if (bVar1 != *pbVar8) {
LAB_0048640f:
          iVar4 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
          goto LAB_00486414;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar3[1];
        bVar10 = bVar1 < pbVar8[1];
        if (bVar1 != pbVar8[1]) goto LAB_0048640f;
        pbVar3 = pbVar3 + 2;
        pbVar8 = pbVar8 + 2;
      } while (bVar1 != 0);
      iVar4 = 0;
LAB_00486414:
      if (iVar4 != 0) {
        pbVar8 = &DAT_004f63f8;
        pbVar3 = pbVar2;
        do {
          bVar1 = *pbVar3;
          bVar10 = bVar1 < *pbVar8;
          if (bVar1 != *pbVar8) {
LAB_00486443:
            iVar4 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
            goto LAB_00486448;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar3[1];
          bVar10 = bVar1 < pbVar8[1];
          if (bVar1 != pbVar8[1]) goto LAB_00486443;
          pbVar3 = pbVar3 + 2;
          pbVar8 = pbVar8 + 2;
        } while (bVar1 != 0);
        iVar4 = 0;
LAB_00486448:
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
          pbVar8 = (byte *)&DAT_004f6358;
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
          sprintf(local_60,s_Scenario__s__s_004f63e8,&DAT_004f4408,pbVar2);
          iVar4 = xcFile_xOpen_char_Ptr_short_long(local_60,1,0);
          if (iVar4 != 0) {
            iVar4 = xcFile_xLength();
            sendScenarioUpdateBlock(2,iVar4,pbVar2);
            xcTimer_xWait(1,0,1);
            while( true ) {
              if (DAT_004f63b0 == '\0') goto LAB_004863a6;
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
LAB_004863a6:
  local_8 = 0xffffffff;
  compiler_sendScenarioUpdateFiles_destroy_source_file();
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 0048658f | compiler_sendScenarioUpdateFiles_destroy_source_file | decompiled */
void compiler_sendScenarioUpdateFiles_destroy_source_file(void)

{
  xcFile_dtor();
  return;
}

/* 004865a0 | receiveScenarioUpdateFileBlock | decompiled */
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
  puStack_c = &LAB_004866f1;
  *unaff_FS_OFFSET = &local_10;
  if ((DAT_005697a8 & 1) == 0) {
    DAT_005697a8 = DAT_005697a8 | 1;
    xcFile_ctor_void();
    _atexit((_func_4879 *)&LAB_00486870);
  }
  switch(param_1) {
  case 0:
    if ((0 < DAT_004f6354) && (DAT_004f6354 = DAT_004f6354 + 1, DAT_004f634c != '\0')) {
      xcFile_xClose();
    }
    draw_verscen(0);
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
    initVerscen();
    DAT_004f6350 = 0;
    DAT_004f6344 = 0;
    DAT_004f6340 = 0;
    DAT_004f634c = '\0';
    DAT_004f6348 = '\0';
    DAT_004f6358._0_1_ = 0;
    DAT_004f63a8 = 0;
    DAT_004f63ac = 0;
    draw_verscen(1);
    uVar5 = 0;
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
    xcFile_ctor_void();
    local_8 = 0;
    iVar2 = xcFile_xOpen_char_Ptr_short_long(s_SCENARIO_DAT_004f63d0,1,1);
    if (iVar2 != 0) {
      uVar5 = getScenarioCRC(&DAT_004f4408);
    }
    ccVerscenCRC(iVar2 != 0,uVar5);
    local_8 = 0xffffffff;
    compiler_receiveScenarioUpdateFileBlock_destroy_verification_file();
    goto switchD_004865f4_default;
  case 1:
    DAT_004f6350 = (undefined2)param_2;
    DAT_004f6358._0_1_ = 0;
    DAT_004f6354 = 0;
    DAT_004f63a8 = 0;
    DAT_004f63ac = 0;
    DAT_004f63cc = '\x01';
    if (DAT_004f6348 != '\0') {
      xFileMakeDir(s_SCENARIO_004f6420);
      sprintf(local_60,s_SCENARIO__s_004f417c,&DAT_004f4408);
      xFileMakeDir(local_60);
    }
    DAT_004f634c = '\x01';
    break;
  case 2:
    if (DAT_004f63cc == '\0') {
      DAT_004f6354 = DAT_004f6354 + 1;
      if (DAT_004f634c != '\0') {
        xcFile_xClose();
      }
    }
    else {
      DAT_004f63cc = '\0';
    }
    sprintf(local_60,s_SCENARIO__s__s_004f6410,&DAT_004f4408,param_3);
    DAT_004f63a8 = param_2;
    DAT_004f63ac = 0;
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
    pcVar7 = (char *)&DAT_004f6358;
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
    if (DAT_004f634c != '\0') {
      xcFile_xOpen_char_Ptr_short_long(local_60,2,0);
    }
    break;
  case 3:
    DAT_004f63ac = DAT_004f63ac + param_2;
    xcFile_xWrite(param_3,param_2);
    break;
  default:
    goto switchD_004865f4_default;
  }
  draw_verscen(0);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
switchD_004865f4_default:
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004866fb | compiler_receiveScenarioUpdateFileBlock_destroy_verification_file | decompiled */
void compiler_receiveScenarioUpdateFileBlock_destroy_verification_file(void)

{
  xcFile_dtor();
  return;
}

/* 00486880 | msgVerscenDropout | decompiled */
void msgVerscenDropout(void)

{
  if (DAT_004f63b0 != '\0') {
    xcDisplay_xCloseAllDialogs();
    initVerscen();
    return;
  }
  return;
}

/* 004868a0 | msgVerscenCRC | decompiled */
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
  (&DAT_004f6318)[iVar5] = 1;
  (&DAT_004f6310)[iVar5] = param_2;
  (&DAT_004f6320)[iVar5] = param_3;
  sVar4 = xCommPlayerNumber();
  if (0 < sVar4) {
    do {
      if ((&DAT_004f6318)[sVar6] == '\0') {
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
        if ((&DAT_004f6310)[sVar6] == '\0') {
          bVar2 = false;
          (&DAT_004f63b8)[sVar6] = 1;
        }
        if ((&DAT_004f6320)[sVar6] != DAT_004f6320) {
          bVar3 = false;
          (&DAT_004f63b8)[sVar6] = 1;
        }
        sVar6 = sVar6 + 1;
        sVar4 = xCommPlayerNumber();
      } while (sVar6 < sVar4);
    }
    if ((bVar2) && (bVar3)) {
      DAT_004f6340 = 1;
    }
    else {
      DAT_004f6340 = 2;
    }
    if (((!bVar2) || (!bVar3)) && (sVar4 = xCommMyNumber(), sVar4 == 0)) {
      DAT_004f6344 = 1;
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

/* 004869d0 | getScenarioCRC | decompiled */
void getScenarioCRC(void)

{
  undefined4 uVar1;
  
  uVar1 = getCRC(s_SCENARIO_DAT_004f63d0,0);
  uVar1 = getCRC(s_MAP_DAT_004f35dc,uVar1);
  uVar1 = getCRC(s_CITY_DAT_004f3634,uVar1);
  uVar1 = getCRC(s_RUIN_DAT_004f3608,uVar1);
  uVar1 = getCRC(s_SITE_DAT_004f361c,uVar1);
  uVar1 = getCRC(s_SIDES_DAT_004f57d0,uVar1);
  uVar1 = getCRC(s_TERRAIN_DAT_004f35d0,uVar1);
  uVar1 = getCRC(s_ITEM_DAT_004f642c,uVar1);
  uVar1 = getCRC(s_MISC_DAT_004f35b8,uVar1);
  uVar1 = getCRC(s_ARMY_INI_004f3658,uVar1);
  uVar1 = getCRC(s_CITY_INI_004f3640,uVar1);
  uVar1 = getCRC(s_HERO_INI_004f364c,uVar1);
  uVar1 = getCRC(s_DIPLOM_INI_004f3664,uVar1);
  getCRC(s_MISC_DAT_004f35b8,uVar1);
  return;
}

/* 00486aa0 | getCRC | decompiled */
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
  puStack_c = &LAB_00486b92;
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

/* 00486b9c | compiler_unwind_getCRC_xcFile_dtor_state0 | decompiled */
void compiler_unwind_getCRC_xcFile_dtor_state0(void)

{
  xcFile_dtor();
  return;
}

/* 00486bb0 | popupArmy_ProductionStats | decompiled */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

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
  pcVar6 = &DAT_00534888 + iVar3 * 0xfc;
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
  pcVar7 = (char *)&DAT_005697b0;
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
  pcVar6 = &DAT_0053495e + iVar1;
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
  pcVar7 = (char *)&DAT_005697d0;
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
  DAT_005697d9 = (&DAT_00534967)[iVar1];
  DAT_005697da = (&DAT_00534968)[iVar1];
  _DAT_005697e4 = *(undefined4 *)(&DAT_0053496e + iVar1);
  DAT_005697e8 = *(undefined4 *)(&DAT_00534972 + iVar1);
  DAT_005697ec = *(undefined4 *)(&DAT_00534976 + iVar1);
  DAT_005697f0 = *(undefined4 *)(&DAT_0053497a + iVar1);
  DAT_005697f4 = param_4;
  DAT_005697f6 = param_3;
  DAT_005697fe = (short)param_5[3];
  DAT_005697e2 = (short)param_5[4];
  DAT_005697dc = (short)*param_5;
  DAT_005697de = (short)param_5[2];
  DAT_005697e0 = (short)param_5[1];
  DAT_005697f8 = 0;
  DAT_005697f9 = 0;
  DAT_005697fa = 0;
  DAT_005697fb = 0;
  DAT_005697fc = 0;
  openArmyinf(param_1,param_2);
  return;
}

/* 00486ce0 | popupArmy_Index | decompiled */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void popupArmy_Index(undefined2 param_1,undefined4 param_2,short param_3)

{
  int iVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  char *pcVar9;
  char *pcVar10;
  
  iVar5 = (int)param_3;
  DAT_005697f4 = (&DAT_005482d6)[iVar5 * 0xe] & 0x1f;
  DAT_005697f6 = ((&DAT_005482d6)[iVar5 * 0xe] & 0x1e0) >> 5;
  if (DAT_005697f4 == 0x10) {
    iVar6 = (int)(short)(((&DAT_005482da)[iVar5 * 0xe] & 0x3f00) >> 8);
    bVar3 = (&DAT_0054f02a)[iVar6 * 0xb8];
    bVar4 = (&DAT_0054f02a)[iVar6 * 0xb8];
    iVar1 = iVar6 * 0xb8;
    uVar7 = 0xffffffff;
    pcVar9 = &DAT_0054f02c + iVar6 * 0xb8;
    do {
      pcVar10 = pcVar9;
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      pcVar10 = pcVar9 + 1;
      cVar2 = *pcVar9;
      pcVar9 = pcVar10;
    } while (cVar2 != '\0');
    uVar7 = ~uVar7;
    pcVar9 = pcVar10 + -uVar7;
    pcVar10 = (char *)&DAT_005697b0;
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
    iVar6 = ((int)(short)(ushort)(bVar3 >> 6) + (short)DAT_005697f6 * 4) * 0x564;
    uVar7 = 0xffffffff;
    pcVar9 = &DAT_0053d74c + iVar6;
    do {
      pcVar10 = pcVar9;
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      pcVar10 = pcVar9 + 1;
      cVar2 = *pcVar9;
      pcVar9 = pcVar10;
    } while (cVar2 != '\0');
    uVar7 = ~uVar7;
    pcVar9 = pcVar10 + -uVar7;
    pcVar10 = (char *)&DAT_005697d0;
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
    DAT_005697d9 = (&DAT_0053d755)[iVar6];
    DAT_005697da = (&DAT_0053d756)[iVar6];
    _DAT_005697e4 = *(undefined4 *)(&DAT_0054f03e + iVar1);
    DAT_005697e8 = *(undefined4 *)(&DAT_0054f042 + iVar1);
    DAT_005697ec = *(undefined4 *)(&DAT_0054f046 + iVar1);
    DAT_005697f0 = *(undefined4 *)(&DAT_0054f04a + iVar1);
    DAT_005697f4 = ((bVar4 & 0x20) >> 5) + 0x10 + (ushort)(bVar3 >> 6) * 2;
    if (((&DAT_0054f02b)[iVar1] & 2) != 0) {
      DAT_005697da = 3;
    }
    if (((&DAT_0054f02b)[iVar1] & 1) != 0) {
      DAT_005697da = 4;
    }
  }
  else {
    iVar6 = (short)DAT_005697f6 * 0x10 + (int)(short)DAT_005697f4;
    iVar1 = iVar6 * 0xfc;
    uVar7 = 0xffffffff;
    pcVar9 = &DAT_00534888 + iVar6 * 0xfc;
    do {
      pcVar10 = pcVar9;
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      pcVar10 = pcVar9 + 1;
      cVar2 = *pcVar9;
      pcVar9 = pcVar10;
    } while (cVar2 != '\0');
    uVar7 = ~uVar7;
    pcVar9 = pcVar10 + -uVar7;
    pcVar10 = (char *)&DAT_005697b0;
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
    uVar7 = 0xffffffff;
    pcVar9 = &DAT_0053495e + iVar1;
    do {
      pcVar10 = pcVar9;
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      pcVar10 = pcVar9 + 1;
      cVar2 = *pcVar9;
      pcVar9 = pcVar10;
    } while (cVar2 != '\0');
    uVar7 = ~uVar7;
    pcVar9 = pcVar10 + -uVar7;
    pcVar10 = (char *)&DAT_005697d0;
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
    DAT_005697d9 = (&DAT_00534967)[iVar1];
    DAT_005697da = (&DAT_00534968)[iVar1];
    _DAT_005697e4 = *(undefined4 *)(&DAT_0053496e + iVar1);
    DAT_005697e8 = *(undefined4 *)(&DAT_00534972 + iVar1);
    DAT_005697ec = *(undefined4 *)(&DAT_00534976 + iVar1);
    DAT_005697f0 = *(undefined4 *)(&DAT_0053497a + iVar1);
  }
  DAT_005697fe = 0;
  DAT_005697dc = ((&DAT_005482d6)[iVar5 * 0xe] & 0x1e00) >> 9;
  DAT_005697de = (ushort)(&DAT_005482d6)[iVar5 * 0xe] >> 0xd;
  DAT_005697e0 = (&DAT_005482da)[iVar5 * 0xe] & 0x7f;
  DAT_005697e2 = ((&DAT_005482d8)[iVar5 * 0xe] & 0xf0) >> 4;
  DAT_005697f8 = (byte)*(undefined2 *)(&DAT_005482dc + iVar5 * 0x1c) & 7;
  bVar3 = (byte)((ushort)*(undefined2 *)(&DAT_005482dc + iVar5 * 0x1c) >> 8);
  DAT_005697f9 = bVar3 >> 5 & 1;
  DAT_005697fa = bVar3 >> 4 & 1;
  DAT_005697fb = bVar3 >> 3 & 1;
  DAT_005697fc = bVar3 >> 6 & 1;
  openArmyinf(CONCAT22((short)((uint)(iVar5 * 0x1c) >> 0x10),param_1),param_2);
  return;
}

/* 00486fc0 | popupArmy_SideType | decompiled */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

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
  pcVar6 = &DAT_00534888 + iVar3 * 0xfc;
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
  pcVar7 = (char *)&DAT_005697b0;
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
  pcVar6 = &DAT_0053495e + iVar1;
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
  pcVar7 = (char *)&DAT_005697d0;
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
  DAT_005697d9 = (&DAT_00534967)[iVar1];
  DAT_005697da = (&DAT_00534968)[iVar1];
  _DAT_005697e4 = *(undefined4 *)(&DAT_0053496e + iVar1);
  DAT_005697e8 = *(undefined4 *)(&DAT_00534972 + iVar1);
  DAT_005697ec = *(undefined4 *)(&DAT_00534976 + iVar1);
  DAT_005697f0 = *(undefined4 *)(&DAT_0053497a + iVar1);
  DAT_005697f4 = param_4;
  DAT_005697f6 = param_3;
  DAT_005697fe = (ushort)(byte)(&DAT_00534925)[iVar1];
  DAT_005697dc = (ushort)(byte)(&DAT_00534922)[iVar1];
  DAT_005697de = (ushort)(byte)(&DAT_00534924)[iVar1];
  DAT_005697e0 = (ushort)(byte)(&DAT_00534923)[iVar1];
  DAT_005697e2 = (ushort)(byte)(&DAT_00534926)[iVar1];
  DAT_005697f8 = 0;
  DAT_005697f9 = 0;
  DAT_005697fa = 0;
  DAT_005697fb = 0;
  DAT_005697fc = 0;
  openArmyinf(CONCAT22((short)((uint)iVar1 >> 0x10),param_1),param_2);
  return;
}

/* 00487100 | popupHero | decompiled */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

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
  pcVar5 = &DAT_0053d648 + iVar1 + param_5 * 0x20;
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
  pcVar6 = (char *)&DAT_005697b0;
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
  pcVar5 = &DAT_0053d74c + iVar1;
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
  pcVar6 = (char *)&DAT_005697d0;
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
  DAT_005697d9 = (&DAT_0053d755)[iVar1];
  DAT_005697da = (&DAT_0053d756)[iVar1];
  DAT_005697f4 = param_5 + 0x10 + param_4 * 2;
  DAT_005697e4 = 1;
  _DAT_005697e6 = 1;
  DAT_005697f6 = param_3;
  DAT_005697fe = 0;
  DAT_005697f8 = 0;
  DAT_005697dc = (ushort)(byte)(&DAT_0053d724)[iVar1];
  DAT_005697f9 = 0;
  DAT_005697de = (ushort)(byte)(&DAT_0053d726)[iVar1];
  DAT_005697fa = 0;
  DAT_005697e0 = (ushort)(byte)(&DAT_0053d725)[iVar1];
  DAT_005697e2 = 0;
  DAT_005697fb = 0;
  DAT_005697fc = 0;
  openArmyinf(param_1,param_2);
  return;
}

/* 00487240 | openArmyinf | decompiled */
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

/* 004872e0 | armyinfEvent | decompiled */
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

/* 00487380 | armyinfLegal | decompiled */
void armyinfLegal(void)

{
  xcDisplay_xRefresh();
  return;
}

/* 00487390 | armyinfCursor | decompiled */
void armyinfCursor(undefined4 param_1,undefined4 param_2)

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

/* 004874a0 | armyinfPrePost | decompiled */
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

/* 004874e0 | armyinfDraw | decompiled */
void armyinfDraw(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined2 uVar2;
  undefined3 uVar1;
  
  param_1 = param_1 + -2;
  uVar2 = (undefined2)((uint)param_1 >> 0x10);
  switch(param_1) {
  case 0:
    if (-1 < DAT_005697f6) {
      uVar1 = (undefined3)((uint)param_1 >> 8);
      drawArmy(param_2,param_3,DAT_005697f4,DAT_005697f6,DAT_005697f6 + 0x22,0,0xffffffff,
               DAT_005697f8,CONCAT31(uVar1,DAT_005697f9),DAT_005697fa,DAT_005697fb,
               CONCAT31(uVar1,DAT_005697fc),0);
      return;
    }
    break;
  case 2:
    drawNumberBox(param_2,param_3,CONCAT22(uVar2,DAT_005697dc),0,0,1);
    return;
  case 4:
    drawNumberBox(param_2,param_3,CONCAT22(uVar2,DAT_005697de),0,0,1);
    return;
  case 6:
    drawNumberBox(param_2,param_3,CONCAT22(uVar2,DAT_005697e0),0,0,1);
  }
  return;
}

/* 004875e0 | draw_armyinf | decompiled */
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
  
  xSetStrv(1,&DAT_005697b0);
  if (DAT_005697e4 == 0) {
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
    getPowerName(&DAT_005697e4,1,local_50);
  }
  xSetStrv(0xb,local_50);
  getCombatBonus(&DAT_005697d0,DAT_005697d9,local_50,0);
  pcVar8 = sprintf_exref;
  if (0 < DAT_005697fe) {
    iVar3 = (int)DAT_005697fe;
    pcVar2 = (char *)xcText_xGet(0x18,DAT_005697fe != 1);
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
  if (0 < DAT_005697e2) {
    uVar4 = goldString((int)DAT_005697e2);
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
  switch(DAT_005697da) {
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

/* 004877f0 | openBuyprod | decompiled */
void openBuyprod(short param_1)

{
  invalidateUndo();
  DAT_00569814 = 0;
  DAT_0056980c = 0;
  DAT_00569808 = param_1;
  DAT_00569804 = 0xffff;
  if ((byte)(&DAT_00530376)[param_1 * 0xde] < 4) {
    DAT_00569800 = (ushort)(byte)(&DAT_00530376)[param_1 * 0xde];
  }
  else {
    DAT_00569800 = 0xffff;
  }
  DAT_00569810 = getEngineeringSkill(CONCAT22((short)((uint)(param_1 * 0x6f) >> 0x10),DAT_00530160))
  ;
  xcDisplay_xOpenDialog
            (0x18,buyprodEvent,buyprodLegal,buyprodCursor,buyprodPrePost,buyprodDraw,0xffffffff,
             0xffffffff,0xffffffff,0);
  draw_buyprod(1);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  return;
}

/* 004878b0 | buyprodEvent | decompiled */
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
      DAT_00569804 = (short)uVar1 + -0x18;
      draw_buyprod(0);
      uVar1 = xcDisplay_xLegalFn();
      return uVar1 & 0xffff0000;
    case 0x20:
    case 0x21:
    case 0x22:
    case 0x23:
      DAT_00569800 = (short)uVar1 + -0x20;
      draw_buyprod(0);
      uVar1 = xcDisplay_xLegalFn();
      return uVar1 & 0xffff0000;
    case 0x25:
      uVar1 = xcDisplay_xCloseDialog();
      return uVar1 & 0xffff0000;
    case 0x26:
      iVar2 = (int)DAT_00569808;
      uVar1 = ccBuyProduction(CONCAT22((short)((uint)(iVar2 * 0x25) >> 0x10),DAT_00569808),
                              CONCAT22((short)((uint)(iVar2 * 9) >> 0x10),
                                       (ushort)(byte)(&DAT_00530349)[iVar2 * 0xde]),DAT_00569804,
                              CONCAT22((short)(uVar1 - 0x18 >> 0x10),DAT_00569800),
                              CONCAT22((short)(uVar1 >> 0x10),DAT_00569810));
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
        iVar2 = DAT_00569808 * 0xde;
        if ((int)uVar1 < (int)(uint)(byte)(&DAT_00530376)[iVar2]) {
          uVar4 = CONCAT22((short)((uint)(DAT_00569808 * 9) >> 0x10),
                           (ushort)(byte)(&DAT_00530377)[iVar2 + uVar1]);
          findProdStats(DAT_00569808,
                        CONCAT22((short)((uint)iVar2 >> 0x10),(ushort)(byte)(&DAT_00530349)[iVar2]),
                        uVar4,local_68);
          uVar1 = popupArmy_ProductionStats
                            (*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8),
                             CONCAT22((short)((uint)(DAT_00569808 * 9) >> 0x10),
                                      (ushort)(byte)(&DAT_00530349)[DAT_00569808 * 0xde]),uVar4,
                             local_68);
          return uVar1 & 0xffff0000;
        }
      }
    }
    else {
      uVar1 = (uint)DAT_00530160;
      sVar3 = (short)*(undefined4 *)(param_1 + 2) + -0x18;
      uVar4 = CONCAT22((short)((uint)*(undefined4 *)(param_1 + 2) >> 0x10),sVar3);
      if (sVar3 < (short)(&DAT_00534830)[uVar1]) {
        iVar2 = (int)DAT_00569808;
        findProdStats(CONCAT22((short)((uint)(iVar2 * 0x25) >> 0x10),DAT_00569808),
                      CONCAT22((short)((uint)(iVar2 * 9) >> 0x10),
                               (ushort)(byte)(&DAT_00530349)[iVar2 * 0xde]),uVar4,local_68);
        uVar1 = popupArmy_ProductionStats
                          (*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8),
                           CONCAT22(DAT_00569808 >> 0xf,
                                    (ushort)(byte)(&DAT_00530349)[DAT_00569808 * 0xde]),uVar4,
                           local_68);
        return uVar1 & 0xffff0000;
      }
    }
  }
  return uVar1 & 0xffff0000;
}

/* 00487ba0 | buyprodLegal | decompiled */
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
  
  iVar3 = (int)(short)(ushort)(byte)(&DAT_00530349)[DAT_00569808 * 0xde];
  sVar4 = 0;
  do {
    iVar6 = (int)sVar4;
    sVar4 = sVar4 + 1;
    sVar1 = *(short *)(&DAT_0053496a + (iVar3 * 0x10 + iVar6) * 0xfc);
    asStack_10[iVar6] = sVar1;
    asStack_10[iVar6] = (short)(((int)sVar1 * (int)DAT_00569810) / -10) + sVar1;
  } while (sVar4 < 8);
  uVar5 = 0;
  do {
    sVar4 = 0;
    bVar2 = false;
    iVar6 = DAT_00569808 * 0xde;
    if ((&DAT_00530376)[DAT_00569808 * 0xde] != '\0') {
      do {
        if ((byte)(&DAT_00530377)[iVar6 + sVar4] == uVar5) {
          bVar2 = true;
          break;
        }
        sVar4 = sVar4 + 1;
      } while (sVar4 < (short)(ushort)(byte)(&DAT_00530376)[iVar6]);
    }
    if ((((short)(&DAT_00534830)[iVar3] <= (short)uVar5) ||
        ((int)(&DAT_0052f08c)[iVar3 * 0x7e] < (int)asStack_10[(short)uVar5])) || (bVar2)) {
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
        if (DAT_00569800 < (short)(ushort)(byte)(&DAT_00530376)[DAT_00569808 * 0xde]) {
          uVar7 = 0;
        }
        else {
          uVar7 = 2;
        }
        iVar3 = (int)sVar4;
        sVar4 = sVar4 + 1;
        xSetButton(iVar3 + 0x20,uVar7);
      } while (sVar4 < 4);
      if ((DAT_00569800 < 0) || (DAT_00569804 < 0)) {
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

/* 00487d50 | buyprodCursor | decompiled */
void buyprodCursor(undefined4 param_1,undefined4 param_2)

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

/* 00487e60 | buyprodPrePost | decompiled */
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
    if (DAT_0056980c == '\0') {
      if ((byte)(&DAT_00530349)[DAT_00569808 * 0xde] != DAT_00530160) {
        xcDisplay_xCloseDialog();
      }
    }
    else {
      msgNotifyBuyprod(DAT_00569814);
    }
    draw_buyprod(1);
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
    return;
  }
  return;
}

/* 00487ef0 | buyprodDraw | decompiled */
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
  uVar3 = (ushort)(byte)(&DAT_00530349)[DAT_00569808 * 0xde];
  iVar1 = DAT_00569808 * 0xde;
  iVar4 = (int)(short)uVar3;
  cStack_1c = (char)DAT_00569810;
  uStack_1b = (undefined1)((ushort)DAT_00569810 >> 8);
  do {
    iVar5 = (int)sVar6;
    sVar6 = sVar6 + 1;
    sVar2 = *(short *)(&DAT_0053496a + (iVar4 * 0x10 + iVar5) * 0xfc);
    asStack_10[iVar5] = sVar2;
    asStack_10[iVar5] = (short)(((int)sVar2 * (int)DAT_00569810) / -10) + sVar2;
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
    if (DAT_00569800 == sVar6) {
      if ((int)(uint)(byte)(&DAT_00530376)[iVar1] <= iVar5) {
        drawArmy(param_2,param_3,0xffffffff,CONCAT13(uStack_1b,CONCAT12(cStack_1c,uVar3)),
                 iVar4 + 0x2b,0,0xffffffff,0,0,0,0,0,0);
        return;
      }
      drawArmy(param_2,param_3,CONCAT22(sVar6 >> 0xf,(ushort)(byte)(&DAT_00530377)[iVar1 + iVar5]),
               CONCAT13(uStack_1b,CONCAT12(cStack_1c,uVar3)),iVar4 + 0x2b,0,0xffffffff,0,0,0,0,0,0);
      return;
    }
    if ((int)(uint)(byte)(&DAT_00530376)[iVar1] <= iVar5) {
      drawArmy(param_2,param_3,0xffffffff,CONCAT13(uStack_1b,CONCAT12(cStack_1c,uVar3)),iVar4 + 0x22
               ,0,0xffffffff,0,0,0,0,0,0);
      return;
    }
    drawArmy(param_2,param_3,CONCAT22(sVar6 >> 0xf,(ushort)(byte)(&DAT_00530377)[iVar1 + iVar5]),
             CONCAT13(uStack_1b,CONCAT12(cStack_1c,uVar3)),iVar4 + 0x22,0,0xffffffff,0,0,0,0,0,0);
    return;
  }
  uVar7 = (short)param_1 - 3;
  sVar6 = 0;
  cStack_1c = '\0';
  if ((&DAT_00530376)[iVar1] != '\0') {
    do {
      if ((byte)(&DAT_00530377)[iVar1 + sVar6] == uVar7) {
        cStack_1c = '\x01';
        break;
      }
      sVar6 = sVar6 + 1;
    } while (sVar6 < (short)(ushort)(byte)(&DAT_00530376)[iVar1]);
  }
  if ((short)(&DAT_00534830)[iVar4] <= (short)uVar7) {
    drawArmy(param_2,param_3,0xffffffff,CONCAT13(uStack_1b,CONCAT12(cStack_1c,uVar3)),iVar4 + 0x22,0
             ,0xffffffff,0,0,0,0,0,0);
    return;
  }
  if ((cStack_1c == '\0') && ((int)asStack_10[(short)uVar7] <= (int)(&DAT_0052f08c)[iVar4 * 0x7e]))
  {
    if (DAT_00569804 != uVar7) {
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

/* 004881e0 | draw_buyprod | decompiled */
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
  
  bVar1 = (&DAT_00530349)[DAT_00569808 * 0xde];
  iVar2 = xcDisplay_xGetCurrentView();
  if (iVar2 == 0x1b) {
    if (param_1 != 0) {
      puVar8 = &DAT_005302a8 + DAT_00569808 * 0xde;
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
      if (sVar7 < (short)(&DAT_00534830)[iVar2]) {
        puVar4 = (undefined4 *)
                 goldString((int)(short)(*(short *)(&DAT_0053496a + (iVar2 * 0x10 + iVar6) * 0xfc) +
                                        (short)(((int)DAT_00569810 *
                                                (int)*(short *)(&DAT_0053496a +
                                                               (iVar2 * 0x10 + iVar6) * 0xfc)) / -10
                                               )));
      }
      else {
        puVar4 = &DAT_004f20bc;
      }
      sVar7 = sVar7 + 1;
      xSetStrv(iVar6 + 0x10,puVar4);
      xMarkIcon(iVar6 + 3);
    } while (sVar7 < 8);
    if (0 < DAT_00569810) {
      iVar6 = (int)DAT_00569810;
      uVar3 = xcText_xGet(0x1c,0);
      xSetStrvf(0x27,uVar3,iVar6);
    }
    uVar3 = goldString((&DAT_0052f08c)[iVar2 * 0x7e]);
    uVar5 = xcText_xGet(0x7e,0);
    xSetStrvf(2,uVar5,uVar3);
  }
  return;
}

/* 00488350 | msgBuyProduction | decompiled */
void msgBuyProduction(short param_1,short param_2,undefined4 param_3,undefined2 param_4,
                     short param_5)

{
  int iVar1;
  
  if ((uint)(byte)(&DAT_00530349)[param_1 * 0xde] == (int)param_2) {
    iVar1 = (int)(short)param_3 + param_2 * 0x10;
    addCityProdForSide(param_1,param_2,&DAT_00534918 + iVar1 * 0xfc,
                       CONCAT22((short)((uint)iVar1 >> 0x10),param_4));
    msgCityProduction(param_1,param_3);
    msgAdjustGold(param_2,CONCAT22((short)((uint)(iVar1 * 0xfc) >> 0x10),
                                   -(*(short *)(&DAT_0053496a + iVar1 * 0xfc) +
                                    (short)(((int)*(short *)(&DAT_0053496a + iVar1 * 0xfc) *
                                            (int)param_5) / -10))));
    iVar1 = xcDisplay_xGetCurrentView();
    if ((iVar1 == 0x1b) && (DAT_00569808 == param_1)) {
      if ((byte)(&DAT_00530376)[param_1 * 0xde] < 4) {
        DAT_00569800 = (ushort)(byte)(&DAT_00530376)[param_1 * 0xde];
      }
      else {
        DAT_00569800 = 0xffff;
      }
      DAT_00569804 = 0xffff;
      draw_buyprod(0);
      xcDisplay_xLegalFn();
    }
  }
  return;
}

/* 00488450 | msgNotifyBuyprod | decompiled */
void msgNotifyBuyprod(short param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  DAT_0056980c = 1;
  DAT_00569814 = param_1;
  iVar1 = xcDisplay_xGetCurrentView();
  if ((iVar1 == 0x1b) && (param_1 == DAT_00569808)) {
    DAT_0056980c = 0;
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

/* 004884d0 | openMessage | decompiled */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void openMessage(int param_1,int param_2,short param_3,undefined4 param_4,short param_5,char param_6
                )

{
  DWORD DVar1;
  undefined2 extraout_var;
  undefined4 uVar2;
  
  _DAT_004f6438 = param_5;
  DAT_004f643c = 0 < param_5;
  DVar1 = xcTimer_xGetTimer();
  DAT_004f6440 = DVar1 + param_5 * 100;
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
  DAT_00569818 = param_6;
  if (param_6 == '\0') {
    if (0 < param_3) {
      DAT_004f643c = 0;
      xcTimer_xWait(CONCAT22(extraout_var,param_3),0,param_4);
      xcDisplay_xCloseDialog();
      return;
    }
    xcSage_xMainLoop();
  }
  return;
}

/* 004885c0 | messageEvent | decompiled */
undefined4 messageEvent(undefined2 *param_1)

{
  DWORD DVar1;
  
  switch(*param_1) {
  case 3:
    if ((*(int *)(param_1 + 2) == 3) && (DAT_00569818 == '\0')) {
      xcDisplay_xCloseDialog();
      return 0xffff;
    }
    break;
  case 5:
    if (DAT_00569818 == '\0') {
      xcDisplay_xCloseDialog();
      return 0xffff;
    }
    break;
  case 10:
    if (((DAT_00569818 == '\0') && (DAT_004f643c != '\0')) &&
       (DVar1 = xcTimer_xGetTimer(), DAT_004f6440 < (int)DVar1)) {
      xcDisplay_xCloseDialog();
      return 0xffff;
    }
    break;
  case 0x13:
  case 0x14:
    if ((DAT_00569818 == '\0') && (*(int *)(param_1 + 2) != 0)) {
      xcDisplay_xCloseDialog();
      return 0xffff;
    }
  }
  return 0;
}

/* 004886a0 | messageLegal | decompiled */
void messageLegal(void)

{
  xSetButton(3,0);
  xcDisplay_xRefresh();
  return;
}

/* 004886c0 | messageCursor | decompiled */
void messageCursor(undefined4 param_1,undefined4 param_2)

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

/* 004887d0 | messagePrePost | decompiled */
void messagePrePost(short param_1)

{
  if (param_1 == 6) {
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
    return;
  }
  return;
}

/* 004887f0 | draw_message | decompiled */
void draw_message(void)

{
  return;
}

/* 00488800 | openAdvisor | decompiled */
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
  puStack_c = &LAB_00488988;
  *unaff_FS_OFFSET = &local_10;
  xcFile_ctor_void();
  local_8 = 0;
  DAT_0056981c = xAllocMem(0x4c0);
  if (DAT_0056981c != 0) {
    xSetBmapName(0x59,&DAT_0052f077 + DAT_00530160 * 0x1f8,0xf);
    xLoadPic(0x59);
    sprintf(local_60,s__s_AVR_004f6444,&DAT_0052f077 + DAT_00530160 * 0x1f8);
    iVar2 = xcFile_xOpen_char_Ptr_short_long(local_60,1,0xf);
    if (iVar2 == 0) {
      xFreeMem(DAT_0056981c);
    }
    else {
      xcFile_xRead(DAT_0056981c,0x4c0);
      xcFile_xClose();
      sVar3 = 0;
      sVar4 = 10;
      xcDisplay_xOpenDialog
                (0x1d,advisorEvent,advisorLegal,advisorCursor,advisorPrePost,advisorDraw,0xffffffff,
                 0xffffffff,0xffffffff,0);
      do {
        sVar1 = findAdvisorData(DAT_00530160,param_1,param_2);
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

/* 00488992 | compiler_unwind_openAdvisor_xcFile_dtor_state0 | decompiled */
void compiler_unwind_openAdvisor_xcFile_dtor_state0(void)

{
  xcFile_dtor();
  return;
}

/* 004889a0 | advisorEvent | decompiled */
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

/* 00488a80 | advisorLegal | decompiled */
void advisorLegal(void)

{
  xSetButton(3,0);
  xcDisplay_xRefresh();
  return;
}

/* 00488aa0 | advisorCursor | decompiled */
void advisorCursor(undefined4 param_1,undefined4 param_2)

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

/* 00488bb0 | advisorPrePost | decompiled */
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
  xFreeMem(DAT_0056981c);
  return;
}

/* 00488c00 | advisorDraw | decompiled */
void advisorDraw(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (param_1 == 2) {
    drawFrame128_ImageId(0x62,param_2,param_3);
  }
  return;
}

/* 00488c20 | draw_advisor | decompiled */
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
  pcVar6 = (char *)(sVar2 * 0x40 + DAT_0056981c);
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
    pcVar6 = (char *)&DAT_004f20c8;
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
    pcVar6 = (char *)(sVar2 * 0x40 + 0x100 + DAT_0056981c);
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
  pcVar6 = (char *)&DAT_004f20c8;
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
  pcVar6 = (char *)(param_2 * 0x40 + 0x200 + DAT_0056981c);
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

/* 00488da0 | DisbandArmy | decompiled */
void DisbandArmy(undefined4 param_1)

{
  ccDelArmy(param_1,0);
  return;
}

/* 00488db0 | cleanUpCityPhase | decompiled */
void cleanUpCityPhase(void)

{
  short sVar1;
  short sVar2;
  undefined4 unaff_ESI;
  undefined4 uVar3;
  
  recalcIncome();
  recalcUpkeep();
  DAT_00569820 = 0;
  uVar3 = CONCAT22((short)((uint)unaff_ESI >> 0x10),DAT_005302a2);
  do {
    sVar1 = (short)uVar3;
    sVar2 = sVar1 + -1;
    uVar3 = CONCAT22((short)((uint)uVar3 >> 0x10),sVar2);
    if (sVar1 == 0) {
      return;
    }
  } while (((byte)(&DAT_00530349)[sVar2 * 0xde] != DAT_004f3e74) ||
          (cleanUpCity(uVar3,0), DAT_0055d28c == '\0'));
  return;
}

/* 00488e10 | cleanUpCity | decompiled */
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
  sVar15 = (&DAT_005302a4)[iVar13 * 0x6f];
  sVar2 = (&DAT_005302a6)[iVar13 * 0x6f];
  if ((-1 < (short)param_1) && ((short)param_1 < DAT_005302a2)) {
    DAT_00569844 = *(short *)(&DAT_0052f080 + DAT_004f3e74 * 0x1f8);
    (&DAT_0055a7b6)[DAT_004f3e74 * 0x49a + iVar13] =
         (&DAT_0055a7b6)[DAT_004f3e74 * 0x49a + iVar13] | 4;
    sVar14 = 0x1f;
    do {
      (&DAT_00569850)[sVar14] = 0;
      bVar16 = sVar14 != 0;
      sVar14 = sVar14 + -1;
    } while (bVar16);
    sVar14 = 7;
    do {
      (&DAT_00569828)[sVar14] = 0;
      bVar16 = sVar14 != 0;
      sVar14 = sVar14 + -1;
    } while (bVar16);
    uVar8 = 0;
    _DAT_00569838 = 0;
    _DAT_0056984c = 0;
    _DAT_00569848 = 0;
    DAT_00569840 = 0;
    DAT_00569890 = 0;
    DAT_0056983c = 0;
    local_16 = 0;
    sVar14 = DAT_005482c8;
    while (sVar14 != 0) {
      sVar14 = sVar14 + -1;
      iVar9 = (int)sVar14;
      iVar6 = iVar9 * 0x1c;
      iVar5 = iVar9;
      if (((&DAT_005482da)[iVar9 * 0xe] & 0x4000) != 0) {
        sVar11 = *(short *)(&DAT_005482ca + iVar6);
        iVar5 = CONCAT22(sVar14 >> 0xf,sVar11);
        if ((sVar15 <= sVar11) && (iVar5 = (int)sVar11, iVar5 <= sVar15 + 1)) {
          sVar12 = *(short *)(&DAT_005482cc + iVar6);
          iVar5 = CONCAT22(sVar11 >> 0xf,sVar12);
          if ((sVar2 <= sVar12) && (iVar5 = (int)sVar12, iVar5 <= sVar2 + 1)) {
            if ((uint)(((&DAT_005482d6)[iVar9 * 0xe] & 0x1e0) >> 5) == (int)DAT_004f3e74) {
              if (((&DAT_005482e5)[iVar6] & 0x3c) != 0) {
                local_16 = local_16 + 1;
              }
              if (((&DAT_005482df)[iVar6] == '\x05') &&
                 ((char)(&DAT_005482e0)[iVar6] == (short)param_1)) {
                clearArmyTask(sVar14);
              }
              if ((&DAT_005482df)[iVar6] != '\0') {
                _DAT_00569838 = _DAT_00569838 + 1;
              }
              if (DAT_00569840 < 0x20) {
                iVar6 = (int)DAT_00569840;
                DAT_00569840 = DAT_00569840 + 1;
                (&DAT_00569850)[iVar6] = sVar14;
              }
              else {
                iVar6 = DisbandArmy(sVar14,0);
              }
              uVar7 = CONCAT31((int3)(CONCAT22((short)((uint)iVar6 >> 0x10),
                                               (&DAT_005482d6)[iVar9 * 0xe]) >> 8),
                               (char)(&DAT_005482d6)[iVar9 * 0xe]) & 0xffffff1f;
              if (((char)uVar7 == '\x10') && (DAT_0056983c < 8)) {
                uVar7 = (uint)DAT_0056983c;
                (&DAT_00569828)[uVar7] = sVar14;
                DAT_0056983c = DAT_0056983c + 1;
                DAT_00569890 = sVar14;
              }
              iVar5 = isArmyFlying(sVar14,CONCAT22((short)(uVar7 >> 0x10),DAT_004f3e74));
              if ((short)iVar5 != 0) {
                _DAT_00569848 = _DAT_00569848 + 1;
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
    if (DAT_0056983c != 0) {
      pickUpItemsInCity(param_1,CONCAT22(uVar8,DAT_00569890));
    }
    iVar6 = sVar2 * 10;
    iVar5 = sVar15 * 10;
    *(ushort *)(&DAT_004fc2d0 + iVar5 + (iVar6 << (DAT_004fc27e & 0x1f))) =
         *(ushort *)(&DAT_004fc2d0 + iVar5 + (iVar6 << (DAT_004fc27e & 0x1f))) & 0x7fff;
    *(ushort *)(&DAT_004fc2da + iVar5 + (iVar6 << (DAT_004fc27e & 0x1f))) =
         *(ushort *)(&DAT_004fc2da + iVar5 + (iVar6 << (DAT_004fc27e & 0x1f))) & 0x7fff;
    iVar9 = (sVar2 * 5 + 5) * 2;
    *(ushort *)(&DAT_004fc2d0 + iVar5 + (iVar9 << (DAT_004fc27e & 0x1f))) =
         *(ushort *)(&DAT_004fc2d0 + iVar5 + (iVar9 << (DAT_004fc27e & 0x1f))) & 0x7fff;
    *(ushort *)(&DAT_004fc2da + iVar5 + (iVar9 << (DAT_004fc27e & 0x1f))) =
         *(ushort *)(&DAT_004fc2da + iVar5 + (iVar9 << (DAT_004fc27e & 0x1f))) & 0x7fff;
    sVar14 = idealGarrison(param_1);
    sprintf(&DAT_0055d1d8,s___d__cleanUpCity__d____s__Armies_004f644c,(int)DAT_00569844,iVar13,
            &DAT_005302a8 + iVar13 * 0xde,(int)DAT_00569840,(int)DAT_0056983c,(int)sVar14);
    uVar10 = CONCAT22(extraout_var,DAT_00569820);
    DAT_00569820 = DAT_00569820 + 1;
    sVar11 = 0;
    setupPrintMatrix(uVar10,&DAT_0055d1d8);
    sortAttackStack(sVar14);
    if (local_16 != 0) {
      sVar12 = 0;
      bVar4 = DAT_004fc27e & 0x1f;
      do {
        if (DAT_00569844 <= sVar11) break;
        sVar3 = (&DAT_00569850)[sVar12];
        if ((sVar3 != 0) && (((&DAT_005482e5)[sVar3 * 0x1c] & 0x3c) != 0)) {
          sVar11 = sVar11 + 1;
          updateCityArmy(sVar3,0,sVar15 + 1,CONCAT22(sVar15,sVar2),param_1);
          pbVar1 = (byte *)((iVar6 << bVar4) + iVar5 + 0x4fc2db);
          *pbVar1 = *pbVar1 | 0x80;
          removeArmyFromList(sVar3);
        }
        sVar12 = sVar12 + 1;
      } while (sVar12 < 0x20);
    }
    sVar12 = 0;
    sVar11 = 0;
    bVar4 = DAT_004fc27e & 0x1f;
    do {
      local_10 = (undefined2)iVar5;
      if ((sVar14 == 0) || (DAT_00569844 <= sVar12)) break;
      sVar3 = (&DAT_00569850)[sVar11];
      if ((sVar3 != 0) && (((byte)(&DAT_005482d6)[sVar3 * 0xe] & 0x1f) != 0x10)) {
        sVar14 = sVar14 + -1;
        sVar12 = sVar12 + 1;
        updateCityArmy(sVar3,0,CONCAT22(local_10,sVar15),sVar2 + 1,param_1);
        (&DAT_004fc2d1)[(iVar9 << bVar4) + iVar5] = (&DAT_004fc2d1)[(iVar9 << bVar4) + iVar5] | 0x80
        ;
        removeArmyFromList(sVar3);
      }
      sVar11 = sVar11 + 1;
    } while (sVar11 < 0x20);
    sVar14 = 0;
    sVar11 = 0;
    bVar4 = DAT_004fc27e & 0x1f;
    do {
      if (DAT_00569844 <= sVar14) break;
      sVar12 = (&DAT_00569850)[sVar11];
      if (sVar12 != 0) {
        sVar14 = sVar14 + 1;
        updateCityArmy(sVar12,0,CONCAT22(local_10,sVar15),CONCAT22(sVar15,sVar2),param_1);
        (&DAT_004fc2d1)[(iVar6 << bVar4) + iVar5] = (&DAT_004fc2d1)[(iVar6 << bVar4) + iVar5] | 0x80
        ;
        removeArmyFromList(sVar12);
      }
      sVar11 = sVar11 + 1;
    } while (sVar11 < 0x20);
    sVar14 = 0;
    if (local_16 == 0) {
      sVar11 = 0;
      bVar4 = DAT_004fc27e & 0x1f;
      do {
        if (DAT_00569844 <= sVar11) break;
        sVar12 = (&DAT_00569850)[sVar14];
        if (sVar12 != 0) {
          sVar11 = sVar11 + 1;
          updateCityArmy(sVar12,0,sVar15 + 1,CONCAT22(sVar15,sVar2),param_1);
          pbVar1 = (byte *)((iVar6 << bVar4) + iVar5 + 0x4fc2db);
          *pbVar1 = *pbVar1 | 0x80;
          removeArmyFromList(sVar12);
        }
        sVar14 = sVar14 + 1;
      } while (sVar14 < 0x20);
    }
    sVar15 = 0;
    do {
      sVar2 = (&DAT_00569850)[sVar15];
      if (sVar2 != 0) {
        disburseThisArmy(sVar2,param_1);
        removeArmyFromList(sVar2);
      }
      sVar15 = sVar15 + 1;
    } while (sVar15 < 0x20);
  }
  return;
}

/* 004893b0 | updateCityArmy | decompiled */
void updateCityArmy(short param_1,undefined1 param_2,short param_3,short param_4,byte param_5)

{
  int iVar1;
  char cVar2;
  short sVar3;
  short sVar4;
  
  (&DAT_005482df)[param_1 * 0x1c] = param_2;
  iVar1 = param_1 * 0x1c;
  sVar3 = *(short *)(&DAT_005482ca + iVar1);
  if (sVar3 != param_3) {
    *(short *)(&DAT_005482ca + iVar1) = param_3;
  }
  sVar4 = *(short *)(&DAT_005482cc + iVar1);
  if (sVar4 != param_4) {
    *(short *)(&DAT_005482cc + iVar1) = param_4;
  }
  cVar2 = (&DAT_005482de)[iVar1];
  if ((int)cVar2 != (uint)param_5) {
    (&DAT_005482de)[iVar1] = param_5;
  }
  if ((int)cVar2 != (uint)param_5 || (sVar4 != param_4 || sVar3 != param_3)) {
    doUpdateArmy(param_1);
  }
  return;
}

/* 00489440 | sortAttackStack | decompiled */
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
    sVar6 = (&DAT_00569850)[sVar4];
    (&DAT_00569850)[sVar4] = 0;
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
        if (((byte)(&DAT_005482d6)[iVar3 * 0xe] & 0x1f) == 0x10) {
          sVar2 = 10000;
        }
        else if (param_1 < 1) {
          sVar2 = (((&DAT_005482d8)[iVar3 * 0xe] & 0x7f00) >> 8) + 1;
        }
        else {
          sVar2 = 100 - (((&DAT_005482d8)[iVar3 * 0xe] & 0x7f00) >> 8);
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
    (&DAT_00569850)[iVar3] = asStack_40[sVar6];
    asStack_40[sVar6] = 0;
  }
  return;
}

/* 00489530 | removeArmyFromList | decompiled */
void removeArmyFromList(short param_1)

{
  short sVar1;
  
  sVar1 = 0;
  do {
    if ((&DAT_00569850)[sVar1] == param_1) {
      (&DAT_00569850)[sVar1] = 0;
      return;
    }
    sVar1 = sVar1 + 1;
  } while (sVar1 < 0x20);
  return;
}

/* 00489560 | idealGarrison | decompiled */
ushort idealGarrison(short param_1)

{
  bool bVar1;
  byte bVar2;
  short sVar3;
  undefined2 uVar4;
  ushort uVar5;
  int iVar6;
  short sVar7;
  ushort uVar8;
  short sVar9;
  short local_18;
  ushort local_16;
  short local_14;
  ushort local_12;
  int local_10;
  int local_c;
  uint local_8;
  uint local_4;
  
  sVar7 = 1;
  if ((DAT_005592ca == 4) && (param_1 == DAT_0055a35a)) {
    return 8;
  }
  local_12 = -(ushort)((&DAT_0052f08a)[DAT_004f3e74 * 0xfc] == 0) & 2;
  sVar3 = cTurn_GetCurrentTurn();
  if ((sVar3 < 6) || (bVar1 = true, (&DAT_0055a766)[DAT_004f3e74 * 0x49a + (int)param_1] != '\0')) {
    bVar1 = false;
  }
  local_10 = (int)param_1;
  local_16 = (ushort)((short)(&DAT_0055c860)[DAT_004f3e74] + -0x32 <
                     (int)(short)(&DAT_0055c850)[DAT_004f3e74]);
  sVar9 = 0;
  uVar4 = closestEnemyArmy(CONCAT22((short)((uint)(local_10 * 0xde) >> 0x10),
                                    (&DAT_005302a4)[local_10 * 0x6f]),
                           CONCAT22((short)((uint)(local_10 * 0x6f) >> 0x10),
                                    (&DAT_005302a6)[local_10 * 0x6f]),&local_18);
  local_c = CONCAT22(local_c._2_2_,uVar4);
  sVar3 = 0;
  do {
    if ((((&DAT_0052efa9)[sVar9 * 0x1f8] != '\0') && (DAT_004f3e74 != sVar9)) &&
       ((iVar6 = (int)DAT_004f3e74 + sVar9 * 0x38, (&DAT_005572c4)[iVar6] == '\x02' ||
        ((&DAT_005572cd)[iVar6] != '\0')))) {
      sVar3 = sVar3 + 1;
    }
    sVar9 = sVar9 + 1;
  } while (sVar9 < 8);
  if (sVar3 != 0) {
    sVar3 = cTurn_GetCurrentTurn();
    if (4 < sVar3) goto LAB_004896d2;
  }
  if ((0xf < (short)local_c) && (10 < local_18)) {
    return local_12;
  }
LAB_004896d2:
  if (bVar1) {
    return local_12 + 2;
  }
  sVar3 = 0;
  local_14 = 0;
  local_c = local_10 * 0xc;
  do {
    uVar8 = (ushort)(byte)(&DAT_0055d2ee)[(local_c + sVar3) * 0xe];
    if (uVar8 != 0x50) {
      iVar6 = (short)uVar8 * 0xde;
      if ((&DAT_00530348)[iVar6] != '\0') {
        local_8 = (uint)DAT_004f3e74;
        local_4 = (uint)(byte)(&DAT_00530349)[iVar6];
        if ((local_8 != local_4) && ((&DAT_00530349)[iVar6] != '\b')) {
          bVar2 = (&DAT_0055d2f2)[((int)sVar3 + (short)uVar8 * 0xc) * 0xe];
          if (99 < bVar2) {
            bVar2 = 100;
          }
          if (bVar2 != 0) {
            sVar9 = amIAtWarWith(local_4);
            if (sVar9 != 0) {
              if (bVar2 < 0x15) {
                sVar7 = sVar7 + 1;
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
  uVar8 = sVar7 + local_12 + (short)((int)((int)local_14 + ((int)local_14 >> 0x1f & 3U)) >> 2);
  if (5 < (short)uVar8) {
    uVar8 = 6;
  }
  uVar5 = *(ushort *)(&DAT_0052f080 + DAT_004f3e74 * 0x1f8);
  if ((short)uVar8 <= (short)*(ushort *)(&DAT_0052f080 + DAT_004f3e74 * 0x1f8)) {
    uVar5 = uVar8;
  }
  if ((2 < (short)uVar5) &&
     (((&DAT_0055a626)[DAT_004f3e74 * 0x49a + local_10] == '\x03' ||
      ((&DAT_0055a626)[DAT_004f3e74 * 0x49a + local_10] == '\x02')))) {
    uVar5 = 2;
  }
  if (local_16 != 0) {
    iVar6 = (-(uint)(DAT_0055d228 < 3) & 0xfffffffe) + 3;
    if ((short)uVar5 <= iVar6) {
      iVar6 = (int)(short)uVar5;
    }
    uVar5 = (ushort)iVar6;
  }
  return uVar5;
}

/* 00489850 | pickUpItemsInCity | decompiled */
void pickUpItemsInCity(short param_1,short param_2)

{
  int iVar1;
  uint uVar2;
  short sVar3;
  uint unaff_EBX;
  uint uVar4;
  
  uVar4 = unaff_EBX & 0xffff0000;
  if (0 < DAT_00554fea) {
    do {
      iVar1 = (int)(short)uVar4;
      if (((&DAT_0055509c)[iVar1 * 0xd8] & 3) == 3) {
        if ((((&DAT_00555096)[iVar1 * 0x6c] == (&DAT_005302a4)[param_1 * 0x6f]) ||
            ((int)(short)(&DAT_005302a4)[param_1 * 0x6f] - (int)(short)(&DAT_00555096)[iVar1 * 0x6c]
             == -1)) &&
           (((&DAT_00555098)[iVar1 * 0x6c] == (&DAT_005302a6)[param_1 * 0x6f] ||
            ((int)(short)(&DAT_005302a6)[param_1 * 0x6f] - (int)(short)(&DAT_00555098)[iVar1 * 0x6c]
             == -1)))) {
          uVar2 = CONCAT22((short)((uint)(param_2 * 7) >> 0x10),(&DAT_005482da)[param_2 * 0xe]) &
                  0xffff3f00;
          ccTakeItem(CONCAT22((short)(uVar2 >> 0x10),(ushort)uVar2 >> 8),uVar4);
        }
      }
      sVar3 = (short)uVar4 + 1;
      uVar4 = CONCAT22((short)(uVar4 >> 0x10),sVar3);
    } while (sVar3 < DAT_00554fea);
  }
  return;
}

/* 00489920 | doCleanCityCheck | decompiled */
void doCleanCityCheck(void)

{
  int iVar1;
  short sVar2;
  
  sVar2 = DAT_005302a2;
  while (sVar2 != 0) {
    sVar2 = sVar2 + -1;
    iVar1 = (int)sVar2;
    if (((byte)(&DAT_00530349)[iVar1 * 0xde] == DAT_004f3e74) &&
       ((*(ushort *)
          (&DAT_004fc2da +
          (short)(&DAT_005302a4)[iVar1 * 0x6f] * 10 +
          (((short)(&DAT_005302a6)[iVar1 * 0x6f] * 5 + 5) * 2 << (DAT_004fc27e & 0x1f))) & 0x8000)
        != 0)) {
      cleanUpCity(sVar2,1);
    }
  }
  return;
}

/* 004899b0 | disburseThisArmy | decompiled */
void disburseThisArmy(short param_1,undefined4 param_2)

{
  short sVar1;
  
  sVar1 = getArmyValue(param_1,0);
  if (((byte)(&DAT_005482d6)[param_1 * 0xe] & 0x1f) == 0x10) {
    sVar1 = sVar1 + 0x14;
  }
  if (sVar1 < 9) {
    DisbandArmy(param_1,0);
    return;
  }
  doVectorThisArmy(param_1,param_2);
  return;
}

/* 00489a10 | openDeath | decompiled */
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

/* 00489aa0 | deathEvent | decompiled */
undefined2 deathEvent(void)

{
  return 0;
}

/* 00489ab0 | deathLegal | decompiled */
void deathLegal(void)

{
  xcDisplay_xRefresh();
  return;
}

/* 00489ac0 | deathCursor | decompiled */
void deathCursor(undefined4 param_1,undefined4 param_2)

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

/* 00489bd0 | deathPrePost | decompiled */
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

/* 00489c10 | draw_death | decompiled */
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
                           *(undefined2 *)(&DAT_0052f096 + iVar1)),
                *(undefined2 *)(&DAT_0052f098 + iVar3 * 0x1f8),
                *(undefined2 *)(&DAT_0052f098 + iVar3 * 0x1f8));
  xSetStrvColor(2,CONCAT22(extraout_var,*(undefined2 *)(&DAT_0052f096 + iVar1)),
                CONCAT22(extraout_var_00,*(undefined2 *)(&DAT_0052f098 + iVar1)),
                CONCAT22(extraout_var_00,*(undefined2 *)(&DAT_0052f098 + iVar1)));
  xSetStrv(1,&DAT_0052efac + iVar3 * 0x7e);
  uVar2 = xcText_xGet(0xd2,0xffffffff);
  xSetStrv(2,uVar2);
  xSetImageData(3,iVar3 + 0x11);
  xSetImageData(4,iVar3 + 0x11);
  return;
}

/* 00489cb0 | CheckDeath | decompiled */
undefined4 CheckDeath(char param_1)

{
  short sVar1;
  
  sVar1 = 0;
  if (0 < DAT_005302a2) {
    do {
      if (((&DAT_00530349)[sVar1 * 0xde] == param_1) && ((&DAT_00530348)[sVar1 * 0xde] != '\0')) {
        return 0;
      }
      sVar1 = sVar1 + 1;
    } while (sVar1 < DAT_005302a2);
  }
  return 1;
}

/* 00489d00 | getPowerName | decompiled */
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
    pcVar3 = (char *)&DAT_004f20bc;
    break;
  case 1:
    iVar2 = (int)(short)param_1[1];
    if (param_2 == '\0') {
      pcVar3 = (char *)xcText_xGet(0x168,1);
      sprintf(param_3,pcVar3);
      return;
    }
    pcVar3 = (char *)xcText_xGet(0x168,0);
    sprintf(param_3,pcVar3,iVar2);
    return;
  case 2:
    iVar2 = (int)(short)param_1[1];
    if (param_2 == '\0') {
      pcVar3 = (char *)xcText_xGet(0x169,1);
      sprintf(param_3,pcVar3);
      return;
    }
    pcVar3 = (char *)xcText_xGet(0x169,0);
    sprintf(param_3,pcVar3,iVar2);
    return;
  case 3:
    iVar2 = (int)(short)param_1[1];
    if (param_2 == '\0') {
      pcVar3 = (char *)xcText_xGet(0x16a,1);
      sprintf(param_3,pcVar3);
      return;
    }
    pcVar3 = (char *)xcText_xGet(0x16a,0);
    sprintf(param_3,pcVar3,iVar2);
    return;
  case 4:
    iVar2 = (int)(short)param_1[1];
    if (param_2 == '\0') {
      pcVar3 = (char *)xcText_xGet(0x16b,1);
      sprintf(param_3,pcVar3);
      return;
    }
    pcVar3 = (char *)xcText_xGet(0x16b,0);
    sprintf(param_3,pcVar3,iVar2);
    return;
  case 5:
    iVar2 = (int)(short)param_1[1];
    if (param_2 == '\0') {
      pcVar3 = (char *)xcText_xGet(0x16d,1);
      sprintf(param_3,pcVar3);
      return;
    }
    pcVar3 = (char *)xcText_xGet(0x16d,0);
    sprintf(param_3,pcVar3,iVar2);
    return;
  case 6:
    iVar2 = (int)(short)param_1[1];
    if (param_2 == '\0') {
      pcVar3 = (char *)xcText_xGet(0x16c,1);
      sprintf(param_3,pcVar3);
      return;
    }
    pcVar3 = (char *)xcText_xGet(0x16c,0);
    sprintf(param_3,pcVar3,iVar2);
    return;
  case 7:
    iVar2 = (int)(short)param_1[1];
    if (param_2 == '\0') {
      pcVar3 = (char *)xcText_xGet(0x173,1);
      sprintf(param_3,pcVar3);
      return;
    }
    pcVar3 = (char *)xcText_xGet(0x173,0);
    sprintf(param_3,pcVar3,iVar2);
    return;
  case 8:
    iVar2 = (int)(short)param_1[1];
    if (param_2 == '\0') {
      pcVar3 = (char *)xcText_xGet(0x172,1);
      sprintf(param_3,pcVar3);
      return;
    }
    pcVar3 = (char *)xcText_xGet(0x172,0);
    sprintf(param_3,pcVar3,iVar2);
    return;
  case 9:
    if (param_2 == '\0') {
      pcVar3 = (char *)xcText_xGet(0x17b,1);
      sprintf(param_3,pcVar3);
      return;
    }
    pcVar3 = (char *)xcText_xGet(0x17b,0);
    sprintf(param_3,pcVar3);
    return;
  case 10:
    iVar2 = (int)(short)param_1[1];
    if (param_2 == '\0') {
      pcVar3 = (char *)xcText_xGet(0x174,1);
      sprintf(param_3,pcVar3);
      return;
    }
    pcVar3 = (char *)xcText_xGet(0x174,0);
    sprintf(param_3,pcVar3,iVar2);
    return;
  case 0xb:
    iVar2 = (int)(short)param_1[1];
    if (param_2 == '\0') {
      pcVar3 = (char *)xcText_xGet(0x171,1);
      sprintf(param_3,pcVar3);
      return;
    }
    pcVar3 = (char *)xcText_xGet(0x171,0);
    sprintf(param_3,pcVar3,iVar2);
    return;
  case 0xc:
    iVar2 = (int)(short)param_1[1];
    if (param_2 == '\0') {
      pcVar3 = (char *)xcText_xGet(0x17a,1);
      sprintf(param_3,pcVar3);
      return;
    }
    pcVar3 = (char *)xcText_xGet(0x17a,0);
    sprintf(param_3,pcVar3,iVar2);
    return;
  case 0xd:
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
  case 0xe:
    iVar2 = (int)(short)param_1[1];
    if (param_2 == '\0') {
      pcVar3 = (char *)xcText_xGet(0x170,1);
      sprintf(param_3,pcVar3);
      return;
    }
    pcVar3 = (char *)xcText_xGet(0x170,0);
    sprintf(param_3,pcVar3,iVar2);
    return;
  case 0xf:
    if (param_2 == '\0') {
      pcVar3 = (char *)xcText_xGet(0x16e,1);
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
    pcVar3 = (char *)xcText_xGet(0x16e,0);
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
  case 0x11:
    iVar2 = (int)(short)param_1[1];
    if (param_2 == '\0') {
      pcVar3 = (char *)xcText_xGet(0x17e,1);
      sprintf(param_3,pcVar3);
      return;
    }
    pcVar3 = (char *)xcText_xGet(0x17e,0);
    sprintf(param_3,pcVar3,iVar2);
    return;
  case 0x12:
    iVar2 = (int)(short)param_1[1];
    if (param_2 == '\0') {
      pcVar3 = (char *)xcText_xGet(0x17f,1);
      sprintf(param_3,pcVar3);
      return;
    }
    pcVar3 = (char *)xcText_xGet(0x17f,0);
    sprintf(param_3,pcVar3,iVar2);
    return;
  case 0x13:
    if (param_2 == '\0') {
      pcVar3 = (char *)xcText_xGet(0x17c,1);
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
    pcVar3 = (char *)xcText_xGet(0x17c,0);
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
      pcVar3 = (char *)xcText_xGet(0x177,1);
      sprintf(param_3,pcVar3);
      return;
    }
    pcVar3 = (char *)xcText_xGet(0x177,0);
    sprintf(param_3,pcVar3,puVar8);
    return;
  case 0x15:
    iVar2 = (int)(short)param_1[1];
    if (param_2 == '\0') {
      pcVar3 = (char *)xcText_xGet(0x181,1);
      sprintf(param_3,pcVar3);
      return;
    }
    pcVar3 = (char *)xcText_xGet(0x181,0);
    sprintf(param_3,pcVar3,iVar2);
    return;
  case 0x16:
    if (param_2 == '\0') {
      param_1 = param_1 + 3;
      pcVar3 = (char *)xcText_xGet(0x180,1);
      sprintf(param_3,pcVar3,param_1);
      return;
    }
    param_1 = param_1 + 3;
    pcVar3 = (char *)xcText_xGet(0x180,0);
    sprintf(param_3,pcVar3,param_1);
    return;
  case 0x17:
    iVar2 = (int)(short)param_1[1];
    if (param_2 == '\0') {
      pcVar3 = (char *)xcText_xGet(0x175,1);
      sprintf(param_3,pcVar3);
      return;
    }
    pcVar3 = (char *)xcText_xGet(0x175,0);
    sprintf(param_3,pcVar3,iVar2);
    return;
  case 0x18:
    iVar2 = (int)(short)param_1[1];
    if (param_2 == '\0') {
      pcVar3 = (char *)xcText_xGet(0x176,1);
      sprintf(param_3,pcVar3);
      return;
    }
    pcVar3 = (char *)xcText_xGet(0x176,0);
    sprintf(param_3,pcVar3,iVar2);
    return;
  case 0x19:
    if (param_2 == '\0') {
      pcVar3 = (char *)xcText_xGet(0x182,1);
      sprintf(param_3,pcVar3);
      return;
    }
    pcVar3 = (char *)xcText_xGet(0x182,0);
    sprintf(param_3,pcVar3);
    return;
  case 0x1a:
    iVar2 = (int)(short)param_1[1];
    if (param_2 == '\0') {
      pcVar3 = (char *)xcText_xGet(0x183,1);
      sprintf(param_3,pcVar3);
      return;
    }
    pcVar3 = (char *)xcText_xGet(0x183,0);
    sprintf(param_3,pcVar3,iVar2);
    return;
  case 0x1b:
    iVar2 = (int)(short)param_1[1];
    if (param_2 == '\0') {
      pcVar3 = (char *)xcText_xGet(0x184,1);
      sprintf(param_3,pcVar3);
      return;
    }
    pcVar3 = (char *)xcText_xGet(0x184,0);
    sprintf(param_3,pcVar3,iVar2);
    return;
  case 0x1c:
    iVar2 = (int)(short)param_1[1];
    if (param_2 == '\0') {
      pcVar3 = (char *)xcText_xGet(0x185,1);
      sprintf(param_3,pcVar3);
      return;
    }
    pcVar3 = (char *)xcText_xGet(0x185,0);
    sprintf(param_3,pcVar3,iVar2);
    return;
  case 0x1d:
    if (param_2 == '\0') {
      pcVar3 = (char *)xcText_xGet(0x178,1);
      sprintf(param_3,pcVar3);
      return;
    }
    iVar2 = (int)(short)param_1[2];
    iVar6 = (int)(short)param_1[1];
    pcVar3 = (char *)xcText_xGet(0x178,0);
    sprintf(param_3,pcVar3,iVar6,iVar2);
    return;
  case 0x1e:
    iVar2 = (int)(short)param_1[1];
    if (param_2 == '\0') {
      pcVar3 = (char *)xcText_xGet(0x179,1);
      sprintf(param_3,pcVar3);
      return;
    }
    pcVar3 = (char *)xcText_xGet(0x179,0);
    sprintf(param_3,pcVar3,iVar2);
    return;
  case 0x1f:
    iVar2 = (int)(short)param_1[1];
    if (param_2 == '\0') {
      pcVar3 = (char *)xcText_xGet(0x186,1);
      sprintf(param_3,pcVar3);
      return;
    }
    pcVar3 = (char *)xcText_xGet(0x186,0);
    sprintf(param_3,pcVar3,iVar2);
    return;
  case 0x20:
    iVar2 = (int)(short)param_1[1];
    if (param_2 == '\0') {
      pcVar3 = (char *)xcText_xGet(0x187,1);
      sprintf(param_3,pcVar3);
      return;
    }
    pcVar3 = (char *)xcText_xGet(0x187,0);
    sprintf(param_3,pcVar3,iVar2);
    return;
  case 0x21:
    iVar2 = (int)(short)param_1[1];
    if (param_2 == '\0') {
      pcVar3 = (char *)xcText_xGet(0x188,1);
      sprintf(param_3,pcVar3);
      return;
    }
    pcVar3 = (char *)xcText_xGet(0x188,0);
    sprintf(param_3,pcVar3,iVar2);
    return;
  case 0x22:
    iVar2 = (int)(short)param_1[1];
    if (param_2 == '\0') {
      pcVar3 = (char *)xcText_xGet(0x189,1);
      sprintf(param_3,pcVar3);
      return;
    }
    pcVar3 = (char *)xcText_xGet(0x189,0);
    sprintf(param_3,pcVar3,iVar2);
    return;
  default:
    return;
  case 0x25:
    iVar2 = (int)(short)param_1[1];
    if (param_2 == '\0') {
      pcVar3 = (char *)xcText_xGet(0x18a,1);
      sprintf(param_3,pcVar3);
      return;
    }
    pcVar3 = (char *)xcText_xGet(0x18a,0);
    sprintf(param_3,pcVar3,iVar2);
    return;
  case 0x26:
    iVar2 = (int)(short)param_1[1];
    if (param_2 == '\0') {
      pcVar3 = (char *)xcText_xGet(0x18b,1);
      sprintf(param_3,pcVar3);
      return;
    }
    pcVar3 = (char *)xcText_xGet(0x18b,0);
    sprintf(param_3,pcVar3,iVar2);
    return;
  case 0x27:
    iVar2 = (int)(short)param_1[1];
    if (param_2 == '\0') {
      pcVar3 = (char *)xcText_xGet(0x18c,1);
      sprintf(param_3,pcVar3);
      return;
    }
    pcVar3 = (char *)xcText_xGet(0x18c,0);
    sprintf(param_3,pcVar3,iVar2);
    return;
  case 0x28:
    iVar2 = (int)(short)param_1[1];
    if (param_2 == '\0') {
      pcVar3 = (char *)xcText_xGet(0x18d,1);
      sprintf(param_3,pcVar3);
      return;
    }
    pcVar3 = (char *)xcText_xGet(0x18d,0);
    sprintf(param_3,pcVar3,iVar2);
    return;
  case 0x29:
    iVar2 = (int)(short)param_1[1];
    if (param_2 == '\0') {
      pcVar3 = (char *)xcText_xGet(0x18e,1);
      sprintf(param_3,pcVar3);
      return;
    }
    pcVar3 = (char *)xcText_xGet(0x18e,0);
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

/* 0048ae50 | isLegalHeroAbility | decompiled */
undefined1 isLegalHeroAbility(undefined4 param_1,short *param_2,short param_3)

{
  int iVar1;
  char cVar2;
  byte bVar3;
  short sVar4;
  int iVar5;
  undefined4 unaff_EBX;
  uint uVar6;
  short sVar7;
  ushort local_e4;
  short local_e2;
  uint local_d4 [36];
  short asStack_42 [3];
  undefined1 local_3c [60];
  
  iVar5 = (int)(short)param_1;
  local_e4 = (&DAT_005482da)[iVar5 * 0xe];
  uVar6 = CONCAT22((short)((uint)unaff_EBX >> 0x10),(&DAT_005482d6)[iVar5 * 0xe]) & 0xffff01e0;
  sVar7 = *param_2;
  if (sVar7 == 0) {
    return 0;
  }
  iVar1 = (short)((local_e4 & 0x3f00) >> 8) * 0xb8;
  if (*(short *)(&DAT_0054f0de + iVar1) < param_3) {
    return 0;
  }
  if (0x28 < (int)sVar7 - 1U) {
LAB_0048b076:
    return 0;
  }
  local_d4[0] = (uint)*(byte *)((int)&PTR_caseD_11_0048b0c0 + sVar7 + 3);
  bVar3 = (byte)((ushort)(&DAT_005482d6)[iVar5 * 0xe] >> 8);
  switch(sVar7) {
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
    cVar2 = getHeroPower(param_1,sVar7,&local_e4);
    if ((cVar2 != '\0') && (DAT_00558be4 <= local_e2)) {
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
    bVar3 = (&DAT_0054f02b)[iVar1] & 2;
    goto joined_r0x0048afbf;
  case 10:
  case 0xb:
    break;
  case 0xd:
    bVar3 = (&DAT_0054f02b)[iVar1] & 1;
    goto joined_r0x0048afbf;
  case 0xe:
    if (0x7f < (bVar3 & 0xe0)) {
      return 0;
    }
    break;
  case 0xf:
  case 0x10:
    bVar3 = getHeroPower(param_1,sVar7,&local_e4);
joined_r0x0048afbf:
    if (bVar3 != 0) {
      return 0;
    }
    break;
  default:
    goto LAB_0048b076;
  case 0x14:
    if ((DAT_0053480b & 0x80) == 0) {
      return 0;
    }
    sVar7 = 0;
    do {
      iVar5 = sVar7 * 0x10 + iVar1;
      if ((*(short *)(&DAT_0054f03e + iVar5) == 0x14) &&
         (iVar5 = _stricmp(&DAT_0054f044 + iVar5,(char *)(param_2 + 3)), iVar5 == 0)) break;
      sVar7 = sVar7 + 1;
    } while (sVar7 < 10);
    if (sVar7 < 10) {
      return 0;
    }
    cVar2 = getSpell(param_2 + 3,local_d4);
    if (cVar2 == '\0') {
      return 0;
    }
    sVar7 = 0;
    do {
      if ((asStack_42[sVar7 * 8] == 0x16) &&
         (sVar4 = getArmyTypeIndex(CONCAT22((short)(uVar6 >> 0x10),(ushort)uVar6 >> 5),
                                   local_3c + sVar7 * 0x10), sVar4 < 0)) break;
      sVar7 = sVar7 + 1;
    } while (sVar7 < 4);
    if (sVar7 < 4) {
      return 0;
    }
    break;
  case 0x17:
    if (0xd < ((byte)(&DAT_005482d8)[iVar5 * 0xe] & 0xe)) {
      return 0;
    }
  }
  return 1;
}

/* 0048b0f0 | addHeroPower | decompiled */
void addHeroPower(short param_1,short *param_2)

{
  short *psVar1;
  ushort uVar2;
  int iVar3;
  short sVar4;
  ushort uVar5;
  short sVar6;
  
  iVar3 = (int)param_1;
  uVar2 = (&DAT_005482da)[iVar3 * 0xe];
  uVar5 = (uVar2 & 0x3f00) >> 8;
  switch(*param_2) {
  case 7:
    (&DAT_005482da)[iVar3 * 0xe] = (param_2[1] + uVar2 ^ uVar2) & 0x7f ^ uVar2;
    return;
  case 8:
    uVar2 = (&DAT_005482d6)[iVar3 * 0xe];
    (&DAT_005482d6)[iVar3 * 0xe] = (param_2[1] * 0x200 + uVar2 ^ uVar2) & 0x1e00 ^ uVar2;
    return;
  case 9:
    (&DAT_0054f02b)[(short)uVar5 * 0xb8] = (&DAT_0054f02b)[(short)uVar5 * 0xb8] | 2;
    return;
  case 10:
    msgAdjustGold(((ushort)(&DAT_005482d6)[iVar3 * 0xe] & 0xffff01e0) >> 5,param_2[1]);
    return;
  default:
    sVar6 = 0;
    iVar3 = (short)uVar5 * 0xb8;
    while( true ) {
      if (*(short *)(&DAT_0054f03e + iVar3 + sVar6 * 0x10) == *param_2) {
        psVar1 = (short *)(&DAT_0054f040 + iVar3 + sVar6 * 0x10);
        sVar4 = param_2[1] + *psVar1;
        *psVar1 = sVar4;
        sVar6 = *param_2;
        if ((((sVar6 != 1) && (sVar6 != 3)) && (sVar6 != 6)) &&
           (((sVar6 != 5 && (sVar6 != 4)) && (sVar6 != 2)))) {
          return;
        }
        if (DAT_00558be4 <= sVar4) {
          sVar4 = DAT_00558be4;
        }
        *psVar1 = sVar4;
        return;
      }
      if (*(short *)(&DAT_0054f03e + iVar3 + sVar6 * 0x10) == 0) break;
      sVar6 = sVar6 + 1;
      if (9 < sVar6) {
        return;
      }
    }
    iVar3 = iVar3 + sVar6 * 0x10;
    *(undefined4 *)(&DAT_0054f03e + iVar3) = *(undefined4 *)param_2;
    *(undefined4 *)(&DAT_0054f042 + iVar3) = *(undefined4 *)(param_2 + 2);
    *(undefined4 *)(&DAT_0054f046 + iVar3) = *(undefined4 *)(param_2 + 4);
    *(undefined4 *)(&DAT_0054f04a + iVar3) = *(undefined4 *)(param_2 + 6);
    sVar6 = *param_2;
    if (((sVar6 == 1) || (sVar6 == 3)) ||
       ((sVar6 == 6 || (((sVar6 == 5 || (sVar6 == 4)) || (sVar6 == 2)))))) {
      sVar6 = *(short *)(&DAT_0054f040 + iVar3);
      if (DAT_00558be4 <= *(short *)(&DAT_0054f040 + iVar3)) {
        sVar6 = DAT_00558be4;
      }
      *(short *)(&DAT_0054f040 + iVar3) = sVar6;
      return;
    }
    break;
  case 0xd:
    (&DAT_0054f02b)[(short)uVar5 * 0xb8] = (&DAT_0054f02b)[(short)uVar5 * 0xb8] | 1;
    return;
  case 0xe:
    uVar2 = param_2[1] * 0x2000 + (&DAT_005482d6)[iVar3 * 0xe];
    (&DAT_005482d6)[iVar3 * 0xe] = (uVar2 ^ (&DAT_005482d6)[iVar3 * 0xe]) & 0x1fff ^ uVar2;
    return;
  case 0x14:
    sVar6 = 0;
    do {
      if (*(short *)(&DAT_0054f03e + (short)uVar5 * 0xb8 + sVar6 * 0x10) == 0) {
        iVar3 = sVar6 * 0x10 + (short)uVar5 * 0xb8;
        *(undefined4 *)(&DAT_0054f03e + iVar3) = *(undefined4 *)param_2;
        *(undefined4 *)(&DAT_0054f042 + iVar3) = *(undefined4 *)(param_2 + 2);
        *(undefined4 *)(&DAT_0054f046 + iVar3) = *(undefined4 *)(param_2 + 4);
        *(undefined4 *)(&DAT_0054f04a + iVar3) = *(undefined4 *)(param_2 + 6);
        return;
      }
      sVar6 = sVar6 + 1;
    } while (sVar6 < 10);
    return;
  case 0x17:
    uVar2 = (&DAT_005482d8)[iVar3 * 0xe];
    uVar5 = param_2[1] + ((uVar2 & 0xe) >> 1);
    if (6 < (short)uVar5) {
      uVar5 = 7;
    }
    if ((short)uVar5 < 2) {
      uVar5 = 1;
    }
    (&DAT_005482d8)[iVar3 * 0xe] = ((uVar5 & 0xff) * 2 ^ uVar2) & 0xe ^ uVar2;
  }
  return;
}

/* 0048b3f0 | performSpellPower | decompiled */
void performSpellPower(undefined4 param_1,char *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  char cVar3;
  bool bVar4;
  bool bVar5;
  byte bVar6;
  ushort uVar7;
  undefined2 uVar8;
  undefined2 extraout_var;
  short sVar9;
  undefined2 extraout_var_00;
  undefined *puVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  short sVar16;
  int iVar17;
  int iVar18;
  char *pcVar19;
  undefined2 uVar20;
  short sVar21;
  char *pcVar22;
  bool bVar23;
  short asStackY_100a0 [32744];
  undefined4 uVar24;
  short local_a4;
  undefined4 local_a2;
  char local_50 [80];
  
  local_a4 = 0;
  iVar17 = (int)(short)param_1;
  iVar1 = iVar17 * 0x1c;
  uVar7 = ((&DAT_005482d6)[iVar17 * 0xe] & 0x1e0) >> 5;
  local_a2 = CONCAT22(local_a2._2_2_,uVar7);
  bVar4 = false;
  bVar5 = false;
  iVar18 = 1;
  bVar23 = DAT_00558f98 == uVar7;
  if (5 < ((&DAT_0054f02a)[(short)(((&DAT_005482da)[iVar17 * 0xe] & 0x3f00) >> 8) * 0xb8] & 0xf)) {
    iVar18 = 2;
  }
  if (8 < ((&DAT_0054f02a)[(short)(((&DAT_005482da)[iVar17 * 0xe] & 0x3f00) >> 8) * 0xb8] & 0xf)) {
    iVar18 = 3;
  }
  sVar21 = 0;
  do {
    pcVar19 = param_2 + sVar21 * 0x10;
    switch(*(short *)(pcVar19 + 0x12)) {
    case 0:
      break;
    default:
      local_a4 = local_a4 + 1;
      break;
    case 0xd:
      bVar4 = true;
      local_a4 = local_a4 + 1;
      break;
    case 0x10:
      doInvisible(param_1);
      local_a4 = local_a4 + 1;
      break;
    case 0x16:
      uVar7 = *(ushort *)(pcVar19 + 0x14);
      if (*(short *)(pcVar19 + 0x16) < 1) {
        uVar12 = (uint)(ushort)(uVar7 * (short)iVar18);
      }
      else {
        sVar9 = (*(short *)(pcVar19 + 0x16) - uVar7) + 1;
        if (sVar9 < 0) {
          sVar9 = 0;
        }
        uVar12 = xDice(iVar18,CONCAT22(*(short *)(pcVar19 + 0x12) >> 0xf,sVar9),uVar7 - 1);
      }
      doSummon(param_1,pcVar19 + 0x18,uVar12);
      bVar4 = true;
      break;
    case 0x19:
      doBless(param_1);
      break;
    case 0x1d:
      uVar20 = (undefined2)((uint)pcVar19 >> 0x10);
      iVar18 = CONCAT22(uVar20,*(short *)(pcVar19 + 0x14)) +
               (((short)iVar18 + -1) * (int)*(short *)(pcVar19 + 0x14)) / 2;
      iVar11 = (int)(short)iVar18 / 2;
      sVar9 = (short)iVar11;
      uVar8 = (undefined2)((uint)iVar11 >> 0x10);
      uVar12 = CONCAT22(uVar8,(&DAT_005482d6)[iVar17 * 0xe]) & 0xffff01e0;
      msgExposeMap(CONCAT22((short)(uVar12 >> 0x10),(ushort)uVar12 >> 5),
                   CONCAT22(uVar8,*(short *)(&DAT_005482ca + iVar1) - sVar9),
                   CONCAT22(uVar8,*(short *)(&DAT_005482cc + iVar1) - sVar9),iVar18,iVar18);
      if (DAT_00530160 == (short)local_a2) {
        clearFog(CONCAT22(extraout_var_00,*(undefined2 *)(&DAT_005482ca + iVar1)),
                 CONCAT22(extraout_var,*(undefined2 *)(&DAT_005482cc + iVar1)),
                 CONCAT22(uVar20,sVar9));
      }
      break;
    case 0x23:
      if (bVar23) {
        bVar5 = true;
      }
      if ((&DAT_0052f08a)[(uint)(((&DAT_005482d6)[iVar17 * 0xe] & 0x1e0) >> 5) * 0xfc] != -1) {
        bVar5 = false;
      }
      break;
    case 0x24:
      sVar9 = 0;
      sVar16 = 0;
      if (0 < DAT_00554fea) {
        do {
          if ((byte)(&DAT_0055509e)[sVar16 * 0xd8] <= (byte)iVar18) {
            bVar6 = (&DAT_0055509c)[sVar16 * 0xd8] & 3;
            if (((bVar6 == 0) || (bVar6 == 3)) || (((&DAT_0055509c)[sVar16 * 0xd8] & 3) == 2)) {
              iVar11 = (int)sVar9;
              sVar9 = sVar9 + 1;
              *(short *)((int)&local_a2 + iVar11 * 2 + 2) = sVar16;
            }
          }
          sVar16 = sVar16 + 1;
        } while (sVar16 < DAT_00554fea);
      }
      if (sVar9 < 1) {
        if (bVar23) {
          uVar24 = 0x14;
          pcVar19 = (char *)xcText_xGet(0x11d,0);
LAB_0048b71f:
          writeScreenMessage(pcVar19,uVar24);
        }
      }
      else {
        DAT_004f6488 = DAT_004f6488 + 1;
        DAT_004f6488 = DAT_004f6488 % sVar9;
        iVar14 = (int)*(short *)((int)&local_a2 + DAT_004f6488 * 2 + 2);
        iVar11 = iVar14 * 0xd8;
        if (((&DAT_0055509c)[iVar14 * 0xd8] & 3) == 2) {
          (&DAT_00550d82)[(short)(&DAT_0055509a)[iVar14 * 0x6c] * 0xb8] = 1;
        }
        (&DAT_0055509c)[iVar11] = (&DAT_0055509c)[iVar11] & 0xfd | 1;
        (&DAT_0055509a)[iVar14 * 0x6c] = ((&DAT_005482da)[iVar17 * 0xe] & 0x3f00) >> 8;
        if (bVar23) {
          puVar10 = &DAT_00554fec + iVar11;
          pcVar19 = (char *)xcText_xGet(0x11e,0);
          sprintf(local_50,pcVar19,puVar10);
          pcVar19 = local_50;
          uVar24 = 0x14;
          goto LAB_0048b71f;
        }
      }
    }
    sVar21 = sVar21 + 1;
  } while (sVar21 < 4);
  sVar21 = 0;
  uVar8 = 0;
  if (0 < local_a4) {
    do {
      if (*(char *)((int)&DAT_005574a8 + sVar21 * 0x56) == '\0') {
        iVar11 = (int)sVar21;
        iVar17 = iVar11 * 0x56;
        *(undefined1 *)((int)&DAT_005574a8 + iVar17) = 1;
        *(short *)((int)&DAT_005574a8 + iVar17 + 2) = (short)param_1;
        uVar12 = 0xffffffff;
        *(undefined2 *)(&DAT_005574ac + iVar17) = *(undefined2 *)(param_2 + 0x10);
        pcVar19 = param_2;
        goto code_r0x0048b7ad;
      }
      sVar21 = sVar21 + 1;
    } while (sVar21 < 0x28);
  }
  goto LAB_0048b837;
  while( true ) {
    uVar12 = uVar12 - 1;
    pcVar22 = pcVar19 + 1;
    cVar3 = *pcVar19;
    pcVar19 = pcVar22;
    if (cVar3 == '\0') break;
code_r0x0048b7ad:
    pcVar22 = pcVar19;
    if (uVar12 == 0) break;
  }
  uVar12 = ~uVar12;
  pcVar19 = pcVar22 + -uVar12;
  pcVar22 = &DAT_005574ae + iVar17;
  for (uVar13 = uVar12 >> 2; uVar13 != 0; uVar13 = uVar13 - 1) {
    *(undefined4 *)pcVar22 = *(undefined4 *)pcVar19;
    pcVar19 = pcVar19 + 4;
    pcVar22 = pcVar22 + 4;
  }
  for (uVar12 = uVar12 & 3; uVar12 != 0; uVar12 = uVar12 - 1) {
    *pcVar22 = *pcVar19;
    pcVar19 = pcVar19 + 1;
    pcVar22 = pcVar22 + 1;
  }
  local_a4 = 0;
  do {
    iVar14 = (int)local_a4;
    local_a4 = local_a4 + 1;
    iVar15 = iVar14 * 0x10;
    puVar2 = (undefined4 *)(&DAT_005574be + iVar11 * 0x2b + iVar14 * 8);
    *puVar2 = *(undefined4 *)(param_2 + iVar15 + 0x12);
    puVar2[1] = *(undefined4 *)(param_2 + iVar15 + 0x16);
    puVar2[2] = *(undefined4 *)(param_2 + iVar15 + 0x1a);
    uVar24 = *(undefined4 *)(param_2 + iVar15 + 0x1e);
    puVar2[3] = uVar24;
    uVar8 = (undefined2)((uint)uVar24 >> 0x10);
    (&DAT_005574c0)[iVar11 * 0x2b + iVar14 * 8] =
         (&DAT_005574c0)[iVar11 * 0x2b + iVar14 * 8] * (short)iVar18;
    *(short *)((int)&DAT_005574c2 + iVar15 + iVar17) =
         *(short *)((int)&DAT_005574c2 + iVar15 + iVar17) * (short)iVar18;
  } while (local_a4 < 4);
LAB_0048b837:
  if ((bVar4) && (-1 < *(short *)(&DAT_005482ca + iVar1))) {
    msgSelectForce(local_a2,param_1,
                   CONCAT31((int3)(CONCAT22(uVar8,DAT_00558f98 - (short)local_a2) >> 8),
                            (ushort)(DAT_00558f98 - (short)local_a2) == 0),1,1,0);
  }
  if (bVar5) {
    openTeleprt();
  }
  return;
}

/* 0048b8e0 | findHeroFly | decompiled */
undefined1 findHeroFly(short param_1)

{
  short sVar1;
  ushort uVar2;
  short sVar3;
  int iVar4;
  undefined1 uVar5;
  
  uVar2 = ((&DAT_005482da)[param_1 * 0xe] & 0x3f00) >> 8;
  iVar4 = (short)uVar2 * 0xb8;
  uVar5 = (&DAT_0053d756)
          [((uint)((byte)(&DAT_0054f02a)[iVar4] >> 6) +
           (short)(((&DAT_005482d6)[param_1 * 0xe] & 0x1e0) >> 5) * 4) * 0x564] == '\x04';
  if (((&DAT_0054f02b)[iVar4] & 1) != 0) {
    uVar5 = 2;
  }
  sVar3 = 0;
  if (0 < DAT_00554fea) {
    do {
      iVar4 = (int)sVar3;
      if ((((&DAT_0055509c)[iVar4 * 0xd8] & 3) == 1) && ((&DAT_0055509a)[iVar4 * 0x6c] == uVar2)) {
        sVar1 = -1;
        if ((&DAT_005550a4)[iVar4 * 0x6c] == 0xd) {
          sVar1 = 0;
        }
        if ((&DAT_005550b4)[iVar4 * 0x6c] == 0xd) {
          sVar1 = 1;
        }
        if (-1 < sVar1) {
          uVar5 = 2;
        }
      }
      sVar3 = sVar3 + 1;
    } while (sVar3 < DAT_00554fea);
  }
  sVar3 = 0;
  do {
    iVar4 = sVar3 * 0x56;
    if ((*(char *)((int)&DAT_005574a8 + iVar4) != '\0') &&
       (*(short *)((int)&DAT_005574a8 + iVar4 + 2) == param_1)) {
      sVar1 = 0;
      do {
        if ((&DAT_005574be)[sVar1 * 8 + sVar3 * 0x2b] == 0xd) {
          uVar5 = 2;
        }
        sVar1 = sVar1 + 1;
      } while (sVar1 < 4);
    }
    sVar3 = sVar3 + 1;
  } while (sVar3 < 0x28);
  return uVar5;
}

/* 0048ba30 | doSummon | decompiled */
void doSummon(short param_1,undefined4 param_2,undefined4 param_3)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 unaff_EBX;
  uint uVar5;
  undefined4 uVar6;
  
  iVar3 = param_1 * 0x1c;
  uVar1 = *(undefined2 *)(&DAT_005482ca + iVar3);
  uVar2 = *(undefined2 *)(&DAT_005482cc + iVar3);
  uVar5 = CONCAT22((short)((uint)unaff_EBX >> 0x10),(&DAT_005482d6)[param_1 * 0xe]) & 0xffff01e0;
  uVar6 = CONCAT22((short)(uVar5 >> 0x10),(ushort)uVar5 >> 5);
  uVar4 = getArmyTypeIndex(uVar6,param_2);
  if (-1 < (short)uVar4) {
    msgProdArmyXY(uVar6,uVar1,uVar2,uVar4,param_3,1,1);
  }
  return;
}

/* 0048ba90 | doBless | decompiled */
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
  sVar2 = countArmy(CONCAT22((short)((uint)iVar1 >> 0x10),*(undefined2 *)(&DAT_005482ca + iVar1)),
                    CONCAT22((short)((uint)(param_1 * 7) >> 0x10),
                             *(undefined2 *)(&DAT_005482cc + iVar1)),local_10);
  if (0 < sVar2) {
    do {
      if ((*(ushort *)(&DAT_005482dc + local_10[sVar4] * 0x1c) & 0x2000) == 0) {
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

/* 0048bb20 | doInvisible | decompiled */
void doInvisible(short param_1)

{
  int iVar1;
  ushort uVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short asStackY_10010 [32758];
  short local_10 [8];
  
  iVar1 = param_1 * 0x1c;
  sVar4 = 0;
  sVar5 = 0;
  sVar3 = countArmy(CONCAT22((short)((uint)iVar1 >> 0x10),*(undefined2 *)(&DAT_005482ca + iVar1)),
                    CONCAT22((short)((uint)(param_1 * 7) >> 0x10),
                             *(undefined2 *)(&DAT_005482cc + iVar1)),local_10);
  if (0 < sVar3) {
    do {
      uVar2 = *(ushort *)(&DAT_005482dc + local_10[sVar4] * 0x1c);
      if ((uVar2 & 0x4000) == 0) {
        sVar5 = sVar5 + 1;
        *(ushort *)(&DAT_005482dc + local_10[sVar4] * 0x1c) = uVar2 | 0x4000;
      }
      sVar4 = sVar4 + 1;
    } while (sVar4 < sVar3);
  }
  if (0 < sVar5) {
    cInfoDisplay_ForceRedraw();
  }
  return;
}

/* 0048bbb0 | getItemValue | decompiled */
undefined4 getItemValue(short param_1)

{
  return CONCAT22((short)((uint)(param_1 * 0x18) >> 0x10),
                  *(undefined2 *)(&DAT_005550a0 + param_1 * 0xd8));
}

/* 0048bbd0 | getPowerDescription | decompiled */
void getPowerDescription(undefined2 *param_1,char *param_2,char *param_3)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  char *pcVar9;
  char local_124 [80];
  char local_d4 [16];
  char local_c4 [128];
  short local_44;
  
  switch(*param_1) {
  case 0:
    uVar3 = 0xffffffff;
    pcVar2 = (char *)&DAT_004f20bc;
    break;
  case 1:
    pcVar2 = (char *)xcText_xGet(0x168,2);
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
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)param_2 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      param_2 = param_2 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *param_2 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      param_2 = param_2 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x168,3);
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
    pcVar8 = param_3;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar8 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar8 = pcVar8 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x168,4);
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
    iVar5 = -1;
    pcVar2 = param_3;
    do {
      pcVar9 = pcVar2;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar9 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar9;
    } while (cVar1 != '\0');
    pcVar2 = pcVar8 + -uVar3;
    pcVar8 = pcVar9 + -1;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar8 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar8 = pcVar8 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x168,5);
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
    iVar5 = -1;
    do {
      pcVar2 = param_3;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar2 = param_3 + 1;
      cVar1 = *param_3;
      param_3 = pcVar2;
    } while (cVar1 != '\0');
    pcVar8 = pcVar8 + -uVar3;
    pcVar2 = pcVar2 + -1;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar2 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar2 = pcVar2 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar2 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar2 = pcVar2 + 1;
    }
    return;
  case 2:
    pcVar2 = (char *)xcText_xGet(0x169,2);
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
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)param_2 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      param_2 = param_2 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *param_2 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      param_2 = param_2 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x169,3);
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
    pcVar8 = param_3;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar8 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar8 = pcVar8 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x169,4);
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
    iVar5 = -1;
    pcVar2 = param_3;
    do {
      pcVar9 = pcVar2;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar9 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar9;
    } while (cVar1 != '\0');
    pcVar2 = pcVar8 + -uVar3;
    pcVar8 = pcVar9 + -1;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar8 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar8 = pcVar8 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x169,5);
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
    iVar5 = -1;
    do {
      pcVar2 = param_3;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar2 = param_3 + 1;
      cVar1 = *param_3;
      param_3 = pcVar2;
    } while (cVar1 != '\0');
    pcVar8 = pcVar8 + -uVar3;
    pcVar2 = pcVar2 + -1;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar2 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar2 = pcVar2 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar2 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar2 = pcVar2 + 1;
    }
    return;
  case 3:
    pcVar2 = (char *)xcText_xGet(0x16a,2);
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
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)param_2 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      param_2 = param_2 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *param_2 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      param_2 = param_2 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x16a,3);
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
    pcVar8 = param_3;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar8 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar8 = pcVar8 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x16a,4);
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
    iVar5 = -1;
    pcVar2 = param_3;
    do {
      pcVar9 = pcVar2;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar9 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar9;
    } while (cVar1 != '\0');
    pcVar2 = pcVar8 + -uVar3;
    pcVar8 = pcVar9 + -1;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar8 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar8 = pcVar8 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x16a,5);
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
    iVar5 = -1;
    do {
      pcVar2 = param_3;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar2 = param_3 + 1;
      cVar1 = *param_3;
      param_3 = pcVar2;
    } while (cVar1 != '\0');
    pcVar8 = pcVar8 + -uVar3;
    pcVar2 = pcVar2 + -1;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar2 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar2 = pcVar2 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar2 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar2 = pcVar2 + 1;
    }
    return;
  case 4:
    pcVar2 = (char *)xcText_xGet(0x16b,2);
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
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)param_2 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      param_2 = param_2 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *param_2 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      param_2 = param_2 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x16b,3);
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
    pcVar8 = param_3;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar8 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar8 = pcVar8 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x16b,4);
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
    iVar5 = -1;
    pcVar2 = param_3;
    do {
      pcVar9 = pcVar2;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar9 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar9;
    } while (cVar1 != '\0');
    pcVar2 = pcVar8 + -uVar3;
    pcVar8 = pcVar9 + -1;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar8 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar8 = pcVar8 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x16b,5);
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
    iVar5 = -1;
    do {
      pcVar2 = param_3;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar2 = param_3 + 1;
      cVar1 = *param_3;
      param_3 = pcVar2;
    } while (cVar1 != '\0');
    pcVar8 = pcVar8 + -uVar3;
    pcVar2 = pcVar2 + -1;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar2 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar2 = pcVar2 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar2 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar2 = pcVar2 + 1;
    }
    return;
  case 5:
    pcVar2 = (char *)xcText_xGet(0x16d,2);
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
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)param_2 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      param_2 = param_2 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *param_2 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      param_2 = param_2 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x16d,3);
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
    pcVar8 = param_3;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar8 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar8 = pcVar8 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x16d,4);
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
    iVar5 = -1;
    pcVar2 = param_3;
    do {
      pcVar9 = pcVar2;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar9 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar9;
    } while (cVar1 != '\0');
    pcVar2 = pcVar8 + -uVar3;
    pcVar8 = pcVar9 + -1;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar8 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar8 = pcVar8 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x16d,5);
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
    iVar5 = -1;
    do {
      pcVar2 = param_3;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar2 = param_3 + 1;
      cVar1 = *param_3;
      param_3 = pcVar2;
    } while (cVar1 != '\0');
    pcVar8 = pcVar8 + -uVar3;
    pcVar2 = pcVar2 + -1;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar2 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar2 = pcVar2 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar2 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar2 = pcVar2 + 1;
    }
    return;
  case 6:
    pcVar2 = (char *)xcText_xGet(0x16c,2);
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
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)param_2 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      param_2 = param_2 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *param_2 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      param_2 = param_2 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x16c,3);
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
    pcVar8 = param_3;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar8 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar8 = pcVar8 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x16c,4);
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
    iVar5 = -1;
    pcVar2 = param_3;
    do {
      pcVar9 = pcVar2;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar9 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar9;
    } while (cVar1 != '\0');
    pcVar2 = pcVar8 + -uVar3;
    pcVar8 = pcVar9 + -1;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar8 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar8 = pcVar8 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x16c,5);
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
    iVar5 = -1;
    do {
      pcVar2 = param_3;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar2 = param_3 + 1;
      cVar1 = *param_3;
      param_3 = pcVar2;
    } while (cVar1 != '\0');
    pcVar8 = pcVar8 + -uVar3;
    pcVar2 = pcVar2 + -1;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar2 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar2 = pcVar2 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar2 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar2 = pcVar2 + 1;
    }
    return;
  case 7:
    pcVar2 = (char *)xcText_xGet(0x173,2);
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
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)param_2 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      param_2 = param_2 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *param_2 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      param_2 = param_2 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x173,3);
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
    pcVar8 = param_3;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar8 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar8 = pcVar8 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x173,4);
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
    iVar5 = -1;
    pcVar2 = param_3;
    do {
      pcVar9 = pcVar2;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar9 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar9;
    } while (cVar1 != '\0');
    pcVar2 = pcVar8 + -uVar3;
    pcVar8 = pcVar9 + -1;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar8 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar8 = pcVar8 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x173,5);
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
    iVar5 = -1;
    do {
      pcVar2 = param_3;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar2 = param_3 + 1;
      cVar1 = *param_3;
      param_3 = pcVar2;
    } while (cVar1 != '\0');
    pcVar8 = pcVar8 + -uVar3;
    pcVar2 = pcVar2 + -1;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar2 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar2 = pcVar2 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar2 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar2 = pcVar2 + 1;
    }
    return;
  case 8:
    pcVar2 = (char *)xcText_xGet(0x172,2);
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
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)param_2 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      param_2 = param_2 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *param_2 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      param_2 = param_2 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x172,3);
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
    pcVar8 = param_3;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar8 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar8 = pcVar8 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x172,4);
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
    iVar5 = -1;
    pcVar2 = param_3;
    do {
      pcVar9 = pcVar2;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar9 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar9;
    } while (cVar1 != '\0');
    pcVar2 = pcVar8 + -uVar3;
    pcVar8 = pcVar9 + -1;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar8 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar8 = pcVar8 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x172,5);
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
    iVar5 = -1;
    do {
      pcVar2 = param_3;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar2 = param_3 + 1;
      cVar1 = *param_3;
      param_3 = pcVar2;
    } while (cVar1 != '\0');
    pcVar8 = pcVar8 + -uVar3;
    pcVar2 = pcVar2 + -1;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar2 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar2 = pcVar2 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar2 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar2 = pcVar2 + 1;
    }
    return;
  case 9:
    pcVar2 = (char *)xcText_xGet(0x17b,2);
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
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)param_2 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      param_2 = param_2 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *param_2 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      param_2 = param_2 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x17b,3);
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
    pcVar8 = param_3;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar8 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar8 = pcVar8 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x17b,4);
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
    iVar5 = -1;
    pcVar2 = param_3;
    do {
      pcVar9 = pcVar2;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar9 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar9;
    } while (cVar1 != '\0');
    pcVar2 = pcVar8 + -uVar3;
    pcVar8 = pcVar9 + -1;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar8 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar8 = pcVar8 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x17b,5);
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
    iVar5 = -1;
    do {
      pcVar2 = param_3;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar2 = param_3 + 1;
      cVar1 = *param_3;
      param_3 = pcVar2;
    } while (cVar1 != '\0');
    pcVar8 = pcVar8 + -uVar3;
    pcVar2 = pcVar2 + -1;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar2 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar2 = pcVar2 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar2 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar2 = pcVar2 + 1;
    }
    return;
  default:
    return;
  case 0xb:
    pcVar2 = (char *)xcText_xGet(0x171,2);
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
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)param_2 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      param_2 = param_2 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *param_2 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      param_2 = param_2 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x171,3);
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
    pcVar8 = param_3;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar8 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar8 = pcVar8 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x171,4);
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
    iVar5 = -1;
    pcVar2 = param_3;
    do {
      pcVar9 = pcVar2;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar9 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar9;
    } while (cVar1 != '\0');
    pcVar2 = pcVar8 + -uVar3;
    pcVar8 = pcVar9 + -1;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar8 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar8 = pcVar8 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x171,5);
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
    iVar5 = -1;
    do {
      pcVar2 = param_3;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar2 = param_3 + 1;
      cVar1 = *param_3;
      param_3 = pcVar2;
    } while (cVar1 != '\0');
    pcVar8 = pcVar8 + -uVar3;
    pcVar2 = pcVar2 + -1;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar2 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar2 = pcVar2 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar2 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar2 = pcVar2 + 1;
    }
    return;
  case 0xc:
    pcVar2 = (char *)xcText_xGet(0x17a,2);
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
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)param_2 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      param_2 = param_2 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *param_2 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      param_2 = param_2 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x17a,3);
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
    pcVar8 = param_3;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar8 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar8 = pcVar8 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x17a,4);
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
    iVar5 = -1;
    pcVar2 = param_3;
    do {
      pcVar9 = pcVar2;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar9 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar9;
    } while (cVar1 != '\0');
    pcVar2 = pcVar8 + -uVar3;
    pcVar8 = pcVar9 + -1;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar8 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar8 = pcVar8 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x17a,5);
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
    iVar5 = -1;
    do {
      pcVar2 = param_3;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar2 = param_3 + 1;
      cVar1 = *param_3;
      param_3 = pcVar2;
    } while (cVar1 != '\0');
    pcVar8 = pcVar8 + -uVar3;
    pcVar2 = pcVar2 + -1;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar2 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar2 = pcVar2 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar2 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar2 = pcVar2 + 1;
    }
    return;
  case 0xd:
    pcVar2 = (char *)xcText_xGet(0x16f,2);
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
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)param_2 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      param_2 = param_2 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *param_2 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      param_2 = param_2 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x16f,3);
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
    pcVar8 = param_3;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar8 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar8 = pcVar8 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x16f,4);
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
    iVar5 = -1;
    pcVar2 = param_3;
    do {
      pcVar9 = pcVar2;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar9 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar9;
    } while (cVar1 != '\0');
    pcVar2 = pcVar8 + -uVar3;
    pcVar8 = pcVar9 + -1;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar8 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar8 = pcVar8 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x16f,5);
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
    iVar5 = -1;
    do {
      pcVar2 = param_3;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar2 = param_3 + 1;
      cVar1 = *param_3;
      param_3 = pcVar2;
    } while (cVar1 != '\0');
    pcVar8 = pcVar8 + -uVar3;
    pcVar2 = pcVar2 + -1;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar2 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar2 = pcVar2 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar2 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar2 = pcVar2 + 1;
    }
    return;
  case 0xe:
    pcVar2 = (char *)xcText_xGet(0x170,2);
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
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)param_2 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      param_2 = param_2 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *param_2 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      param_2 = param_2 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x170,3);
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
    pcVar8 = param_3;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar8 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar8 = pcVar8 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x170,4);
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
    iVar5 = -1;
    pcVar2 = param_3;
    do {
      pcVar9 = pcVar2;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar9 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar9;
    } while (cVar1 != '\0');
    pcVar2 = pcVar8 + -uVar3;
    pcVar8 = pcVar9 + -1;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar8 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar8 = pcVar8 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x170,5);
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
    iVar5 = -1;
    do {
      pcVar2 = param_3;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar2 = param_3 + 1;
      cVar1 = *param_3;
      param_3 = pcVar2;
    } while (cVar1 != '\0');
    pcVar8 = pcVar8 + -uVar3;
    pcVar2 = pcVar2 + -1;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar2 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar2 = pcVar2 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar2 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar2 = pcVar2 + 1;
    }
    return;
  case 0xf:
    pcVar2 = (char *)xcText_xGet(0x16e,2);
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
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)param_2 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      param_2 = param_2 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *param_2 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      param_2 = param_2 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x16e,3);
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
    pcVar8 = param_3;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar8 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar8 = pcVar8 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x16e,4);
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
    iVar5 = -1;
    pcVar2 = param_3;
    do {
      pcVar9 = pcVar2;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar9 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar9;
    } while (cVar1 != '\0');
    pcVar2 = pcVar8 + -uVar3;
    pcVar8 = pcVar9 + -1;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar8 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar8 = pcVar8 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x16e,5);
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
    iVar5 = -1;
    do {
      pcVar2 = param_3;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar2 = param_3 + 1;
      cVar1 = *param_3;
      param_3 = pcVar2;
    } while (cVar1 != '\0');
    pcVar8 = pcVar8 + -uVar3;
    pcVar2 = pcVar2 + -1;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar2 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar2 = pcVar2 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar2 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar2 = pcVar2 + 1;
    }
    return;
  case 0x10:
    pcVar2 = (char *)xcText_xGet(0x17d,2);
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
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)param_2 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      param_2 = param_2 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *param_2 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      param_2 = param_2 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x17d,3);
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
    pcVar8 = param_3;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar8 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar8 = pcVar8 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x17d,4);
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
    iVar5 = -1;
    pcVar2 = param_3;
    do {
      pcVar9 = pcVar2;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar9 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar9;
    } while (cVar1 != '\0');
    pcVar2 = pcVar8 + -uVar3;
    pcVar8 = pcVar9 + -1;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar8 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar8 = pcVar8 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x17d,5);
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
    iVar5 = -1;
    do {
      pcVar2 = param_3;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar2 = param_3 + 1;
      cVar1 = *param_3;
      param_3 = pcVar2;
    } while (cVar1 != '\0');
    pcVar8 = pcVar8 + -uVar3;
    pcVar2 = pcVar2 + -1;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar2 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar2 = pcVar2 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar2 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar2 = pcVar2 + 1;
    }
    return;
  case 0x14:
    recalcMana();
    getSpell(param_1 + 3,local_d4);
    uVar3 = 0xffffffff;
    pcVar2 = local_d4;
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
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)param_2 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      param_2 = param_2 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *param_2 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      param_2 = param_2 + 1;
    }
    uVar3 = 0xffffffff;
    pcVar2 = local_c4;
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
    pcVar8 = param_3;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar8 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar8 = pcVar8 + 1;
    }
    iVar5 = (int)local_44;
    pcVar2 = (char *)xcText_xGet(0x177,3);
    sprintf(local_124,pcVar2,iVar5);
    uVar3 = 0xffffffff;
    pcVar2 = local_124;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    iVar5 = -1;
    pcVar2 = param_3;
    do {
      pcVar9 = pcVar2;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar9 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar9;
    } while (cVar1 != '\0');
    pcVar2 = pcVar8 + -uVar3;
    pcVar8 = pcVar9 + -1;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar8 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar8 = pcVar8 + 1;
    }
    iVar6 = (int)DAT_00530160;
    iVar5 = (int)(short)(&DAT_0052ef88)[iVar6];
    iVar7 = (int)(short)(&DAT_0055d170)[iVar6];
    iVar6 = (int)*(short *)(&DAT_0052f088 + iVar6 * 0x1f8);
    pcVar2 = (char *)xcText_xGet(0x177,4);
    sprintf(local_124,pcVar2,iVar6,iVar7,iVar5);
    uVar3 = 0xffffffff;
    pcVar2 = local_124;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    iVar5 = -1;
    do {
      pcVar2 = param_3;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar2 = param_3 + 1;
      cVar1 = *param_3;
      param_3 = pcVar2;
    } while (cVar1 != '\0');
    pcVar8 = pcVar8 + -uVar3;
    pcVar2 = pcVar2 + -1;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar2 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar2 = pcVar2 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar2 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar2 = pcVar2 + 1;
    }
    return;
  case 0x17:
    pcVar2 = (char *)xcText_xGet(0x175,2);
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
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)param_2 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      param_2 = param_2 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *param_2 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      param_2 = param_2 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x175,3);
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
    pcVar8 = param_3;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar8 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar8 = pcVar8 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x175,4);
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
    iVar5 = -1;
    pcVar2 = param_3;
    do {
      pcVar9 = pcVar2;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar9 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar9;
    } while (cVar1 != '\0');
    pcVar2 = pcVar8 + -uVar3;
    pcVar8 = pcVar9 + -1;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar8 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar8 = pcVar8 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x175,5);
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
    iVar5 = -1;
    do {
      pcVar2 = param_3;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar2 = param_3 + 1;
      cVar1 = *param_3;
      param_3 = pcVar2;
    } while (cVar1 != '\0');
    pcVar8 = pcVar8 + -uVar3;
    pcVar2 = pcVar2 + -1;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar2 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar2 = pcVar2 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar2 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar2 = pcVar2 + 1;
    }
    return;
  case 0x1a:
    pcVar2 = (char *)xcText_xGet(0x183,2);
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
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)param_2 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      param_2 = param_2 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *param_2 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      param_2 = param_2 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x183,3);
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
    pcVar8 = param_3;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar8 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar8 = pcVar8 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x183,4);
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
    iVar5 = -1;
    pcVar2 = param_3;
    do {
      pcVar9 = pcVar2;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar9 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar9;
    } while (cVar1 != '\0');
    pcVar2 = pcVar8 + -uVar3;
    pcVar8 = pcVar9 + -1;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar8 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar8 = pcVar8 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x183,5);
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
    iVar5 = -1;
    do {
      pcVar2 = param_3;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar2 = param_3 + 1;
      cVar1 = *param_3;
      param_3 = pcVar2;
    } while (cVar1 != '\0');
    pcVar8 = pcVar8 + -uVar3;
    pcVar2 = pcVar2 + -1;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar2 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar2 = pcVar2 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar2 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar2 = pcVar2 + 1;
    }
    return;
  case 0x1b:
    pcVar2 = (char *)xcText_xGet(0x184,2);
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
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)param_2 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      param_2 = param_2 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *param_2 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      param_2 = param_2 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x184,3);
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
    pcVar8 = param_3;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar8 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar8 = pcVar8 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x184,4);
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
    iVar5 = -1;
    pcVar2 = param_3;
    do {
      pcVar9 = pcVar2;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar9 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar9;
    } while (cVar1 != '\0');
    pcVar2 = pcVar8 + -uVar3;
    pcVar8 = pcVar9 + -1;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar8 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar8 = pcVar8 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x184,5);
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
    iVar5 = -1;
    do {
      pcVar2 = param_3;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar2 = param_3 + 1;
      cVar1 = *param_3;
      param_3 = pcVar2;
    } while (cVar1 != '\0');
    pcVar8 = pcVar8 + -uVar3;
    pcVar2 = pcVar2 + -1;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar2 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar2 = pcVar2 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar2 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar2 = pcVar2 + 1;
    }
    return;
  case 0x1c:
    pcVar2 = (char *)xcText_xGet(0x185,2);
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
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)param_2 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      param_2 = param_2 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *param_2 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      param_2 = param_2 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x185,3);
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
    pcVar8 = param_3;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar8 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar8 = pcVar8 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x185,4);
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
    iVar5 = -1;
    pcVar2 = param_3;
    do {
      pcVar9 = pcVar2;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar9 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar9;
    } while (cVar1 != '\0');
    pcVar2 = pcVar8 + -uVar3;
    pcVar8 = pcVar9 + -1;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar8 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar8 = pcVar8 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x185,5);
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
    iVar5 = -1;
    do {
      pcVar2 = param_3;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar2 = param_3 + 1;
      cVar1 = *param_3;
      param_3 = pcVar2;
    } while (cVar1 != '\0');
    pcVar8 = pcVar8 + -uVar3;
    pcVar2 = pcVar2 + -1;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar2 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar2 = pcVar2 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar2 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar2 = pcVar2 + 1;
    }
    return;
  case 0x1e:
    pcVar2 = (char *)xcText_xGet(0x179,2);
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
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)param_2 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      param_2 = param_2 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *param_2 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      param_2 = param_2 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x179,3);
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
    pcVar8 = param_3;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar8 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar8 = pcVar8 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x179,4);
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
    iVar5 = -1;
    pcVar2 = param_3;
    do {
      pcVar9 = pcVar2;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar9 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar9;
    } while (cVar1 != '\0');
    pcVar2 = pcVar8 + -uVar3;
    pcVar8 = pcVar9 + -1;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar8 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar8 = pcVar8 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x179,5);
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
    iVar5 = -1;
    do {
      pcVar2 = param_3;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar2 = param_3 + 1;
      cVar1 = *param_3;
      param_3 = pcVar2;
    } while (cVar1 != '\0');
    pcVar8 = pcVar8 + -uVar3;
    pcVar2 = pcVar2 + -1;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar2 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar2 = pcVar2 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar2 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar2 = pcVar2 + 1;
    }
    return;
  case 0x29:
    pcVar2 = (char *)xcText_xGet(0x18e,2);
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
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)param_2 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      param_2 = param_2 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *param_2 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      param_2 = param_2 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x18e,3);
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
    pcVar8 = param_3;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar8 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar8 = pcVar8 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x18e,4);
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
    iVar5 = -1;
    pcVar2 = param_3;
    do {
      pcVar9 = pcVar2;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar9 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar9;
    } while (cVar1 != '\0');
    pcVar2 = pcVar8 + -uVar3;
    pcVar8 = pcVar9 + -1;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar8 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar8 = pcVar8 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x18e,5);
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
    iVar5 = -1;
    do {
      pcVar2 = param_3;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar2 = param_3 + 1;
      cVar1 = *param_3;
      param_3 = pcVar2;
    } while (cVar1 != '\0');
    pcVar8 = pcVar8 + -uVar3;
    pcVar2 = pcVar2 + -1;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar2 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar2 = pcVar2 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar2 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar2 = pcVar2 + 1;
    }
    return;
  }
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
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)param_2 = *(undefined4 *)pcVar2;
    pcVar2 = pcVar2 + 4;
    param_2 = param_2 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *param_2 = *pcVar2;
    pcVar2 = pcVar2 + 1;
    param_2 = param_2 + 1;
  }
  uVar3 = 0xffffffff;
  pcVar2 = (char *)&DAT_004f20bc;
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

/* 0048d270 | evaluateAbility | decompiled */
undefined4 evaluateAbility(short param_1,undefined2 *param_2,short param_3)

{
  char cVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  uint uVar5;
  ushort uVar6;
  undefined1 local_10 [2];
  short local_e;
  
  iVar4 = (int)param_1;
  uVar6 = 0;
  if (param_3 < 1) {
    return CONCAT22((short)((uint)(iVar4 * 7) >> 0x10),1000);
  }
  switch(*param_2) {
  case 1:
    cVar1 = getHeroPower(param_1,1,local_10);
    sVar3 = (short)cVar1;
    if (cVar1 != '\0') {
      sVar3 = local_e;
    }
    uVar6 = (param_2[1] * 0xb - sVar3) * 2;
    break;
  case 2:
    cVar1 = getHeroPower(param_1,4,local_10);
    if ((cVar1 == '\0') || (local_e == 0)) {
      uVar6 = param_2[1] * 0x23;
    }
    else {
      uVar6 = (param_2[1] * 10 - local_e) * 2;
    }
    break;
  case 3:
    cVar1 = getHeroPower(param_1,3,local_10);
    sVar3 = (short)cVar1;
    if (cVar1 != '\0') {
      sVar3 = local_e;
    }
    uVar6 = param_2[1] * 0x15 + sVar3 * -2;
    break;
  case 4:
    cVar1 = getHeroPower(param_1,4,local_10);
    if ((cVar1 == '\0') || (local_e == 0)) {
      uVar6 = param_2[1] * 0x1e;
    }
    else {
      uVar6 = (param_2[1] * 10 - local_e) * 2;
    }
    break;
  case 5:
    uVar6 = param_2[1] * 0xc;
    break;
  case 6:
    uVar6 = param_2[1] * 0xb;
    break;
  case 7:
    if (((&DAT_005482da)[iVar4 * 0xe] & 0x7f) < 0xf) {
      uVar6 = param_2[1] << 2;
    }
    else if (((&DAT_005482da)[iVar4 * 0xe] & 0x7f) < 0x13) {
      uVar6 = param_2[1] * 3;
    }
    else {
      uVar6 = param_2[1] * 2;
    }
    break;
  case 8:
    if (((&DAT_005482d6)[iVar4 * 0xe] & 0x1e00) < 0xa00) {
      uVar6 = param_2[1] * 0xc;
    }
    else if (((&DAT_005482d6)[iVar4 * 0xe] & 0x1e00) < 0xe00) {
      uVar6 = param_2[1] * 10;
    }
    else {
      uVar6 = param_2[1] * 7;
    }
    break;
  case 9:
    uVar6 = 10;
    break;
  case 0xb:
    recalcNumCities();
    uVar6 = (ushort)((int)((int)(short)(&DAT_0052ef98)[((&DAT_005482d6)[iVar4 * 0xe] & 0x1e0) >> 5]
                           * (int)(short)param_2[1] +
                          ((int)(short)(&DAT_0052ef98)[((&DAT_005482d6)[iVar4 * 0xe] & 0x1e0) >> 5]
                           * (int)(short)param_2[1] >> 0x1f & 3U)) >> 2);
    break;
  case 0xc:
    uVar6 = param_2[1] * 5;
    break;
  case 0xd:
    sVar3 = findHeroFly(param_1);
    uVar6 = (-(ushort)(sVar3 == 0) & 0x18) + 1;
    break;
  case 0xe:
    uVar6 = (&DAT_005482d6)[iVar4 * 0xe] & 0xe000;
    if (uVar6 == 0x2000) {
      uVar6 = param_2[1] * 0x1e;
    }
    else if (uVar6 == 0x4000) {
      uVar6 = param_2[1] * 0x19;
    }
    else if (uVar6 == 0x6000) {
      uVar6 = param_2[1] * 0x14;
    }
    else {
      uVar6 = param_2[1] * 10;
    }
    break;
  case 0xf:
    uVar6 = 0x1e;
    break;
  case 0x10:
    uVar6 = 10;
    break;
  case 0x14:
    sVar3 = xDice(1,8,0);
    sVar2 = xDice(1,8,0);
    uVar6 = sVar3 * sVar2;
    break;
  case 0x17:
    uVar6 = param_2[1];
    if ((DAT_00534804._2_1_ & 0x10) != 0) {
      uVar6 = uVar6 + 1;
    }
    if ((DAT_00534804._2_1_ & 0x20) != 0) {
      uVar6 = uVar6 + 1;
    }
    if ((DAT_0053480b & 0x20) != 0) {
      uVar6 = uVar6 + 1;
    }
    break;
  case 0x1c:
  case 0x1e:
    cVar1 = getHeroPower(param_1,CONCAT22(param_1 >> 0xf,*param_2),local_10);
    sVar3 = (short)cVar1;
    if (cVar1 != '\0') {
      sVar3 = local_e;
    }
    uVar6 = param_2[1] * 0x12 + sVar3 * 5;
    break;
  case 0x1d:
    uVar6 = ((DAT_00534804._2_1_ & 0x10) == 0) - 1 & 5;
    break;
  case 0x29:
    uVar6 = 1;
  }
  sVar3 = xDice(1,0x28,0x50);
  uVar5 = ((int)sVar3 * (int)(short)uVar6) / 100;
  return CONCAT22((short)(uVar5 >> 0x10),
                  (short)((int)((uint)(ushort)((short)uVar5 >> 0xf) << 0x10 | uVar5 & 0xffff) /
                         (int)param_3));
}

/* 0048d650 | openArmyPositionAfterNetworkSync | decompiled */
void openArmyPositionAfterNetworkSync(short param_1)

{
  short sVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  DAT_005698b8 = param_1;
  sVar1 = xCommPlayerNumber();
  if (sVar1 < 2) {
    DAT_004f6494 = 0;
    openArmypos(DAT_005698b8);
    return;
  }
  if (DAT_005698b8 == 0) {
    uVar7 = 1;
    uVar6 = 0;
    uVar5 = 0;
    uVar4 = 0;
    uVar2 = xcText_xGet(0x25,0);
    uVar3 = xcText_xGet(0x1b9,0);
    openMessage(uVar3,uVar2,uVar4,uVar5,uVar6,uVar7);
    sendArmyPositionSyncReady();
    return;
  }
  openArmypos(DAT_005698b8);
  return;
}

/* 0048d6d0 | openArmypos | decompiled */
void openArmypos(ushort param_1)

{
  bool bVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined2 extraout_var;
  int iVar5;
  int *piVar6;
  undefined2 extraout_var_00;
  short sVar7;
  short sVar8;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_0048dbf9;
  *unaff_FS_OFFSET = &local_10;
  sVar7 = 0;
  bVar1 = false;
  sVar8 = 0;
  do {
    iVar3 = sVar8 * 0x1f8;
    if ((((&DAT_0052efa8)[iVar3] != '\0') && ((&DAT_0052efa9)[iVar3] != '\0')) &&
       ((&DAT_0052f08a)[sVar8 * 0xfc] == -1)) {
      sVar7 = sVar7 + 1;
    }
    sVar8 = sVar8 + 1;
  } while (sVar8 < 8);
  if (((1 < sVar7) && (sVar7 = xCommPlayerNumber(), sVar7 == 1)) &&
     ((DAT_00534804._2_1_ & 0x30) != 0)) {
    bVar1 = true;
  }
  sVar7 = 0;
  DAT_005698c8 = 0xffff;
  DAT_005698b4 = 0;
  DAT_00569898 = 0;
  DAT_005698c4 = 0;
  do {
    iVar3 = (int)sVar7;
    sVar7 = sVar7 + 1;
    (&DAT_005698a0)[iVar3] = 0;
  } while (sVar7 < 8);
  DAT_004f6490 = 0;
  sVar7 = xCommMyNumber();
  if ((sVar7 == 0) && (param_1 == 0)) {
    uVar4 = 0xffff0000;
    do {
      sVar7 = (short)uVar4;
      iVar3 = (int)sVar7;
      if ((((&DAT_0052efa8)[iVar3 * 0x1f8] != '\0') && ((&DAT_0052efa9)[iVar3 * 0x1f8] != '\0')) &&
         (((&DAT_0052f08a)[iVar3 * 0xfc] != -1 || ((DAT_00534804._3_1_ & 1) != 0)))) {
        DAT_00569898 = (&DAT_0053481e)[iVar3];
        DAT_005698c4 = 0;
        DAT_005698b4 = 0;
        DAT_005698c0 = sVar7;
        doAutoPlace(uVar4);
      }
      uVar4 = CONCAT22((short)((uint)uVar4 >> 0x10),sVar7 + 1);
    } while ((short)(sVar7 + 1) < 8);
  }
  sVar7 = 0;
  DAT_005698c8 = 0xffff;
  DAT_005698b4 = 0;
  DAT_00569898 = 0;
  DAT_005698c4 = 0;
  do {
    iVar3 = (int)sVar7;
    sVar7 = sVar7 + 1;
    (&DAT_005698a0)[iVar3] = 0;
  } while (sVar7 < 8);
  DAT_004f6490 = 0;
  if ((DAT_00534804._3_1_ & 1) == 0) {
    for (; (short)param_1 < 8; param_1 = param_1 + 1) {
      iVar3 = (int)(short)param_1;
      if (((((&DAT_0052efa8)[iVar3 * 0x1f8] != '\0') && ((&DAT_0052efa9)[iVar3 * 0x1f8] != '\0')) &&
          ((&DAT_0052f08a)[iVar3 * 0xfc] == -1)) &&
         (uVar2 = xCommMyNumber(), uVar2 == (byte)(&DAT_0052efab)[iVar3 * 0x1f8])) break;
    }
  }
  else {
    param_1 = 8;
  }
  DAT_005592c4 = 0;
  DAT_005592c5 = 2;
  DAT_00530160 = param_1;
  DAT_00558f98 = param_1;
  DAT_005698c0 = param_1;
  if ((short)param_1 < 8) {
    DAT_00569898 = (&DAT_0053481e)[(short)param_1];
    if (DAT_00569898 < 0) {
      DAT_004f6494 = 1;
      openMainscr(0);
    }
    else {
      if (bVar1) {
        iVar3 = xcDisplay_xGetCurrentView();
        if (iVar3 == 0xd) {
          DAT_004f6494 = 1;
          xcDisplay_xCloseDialog();
        }
        uVar12 = 0;
        uVar11 = 0;
        uVar10 = 0;
        uVar9 = 0;
        uVar4 = xcText_xGet(0x7c,0);
        openMessage(&DAT_0052efac + (short)DAT_005698c0 * 0x7e,uVar4,uVar9,uVar10,uVar11,uVar12);
      }
      iVar3 = xcDisplay_xGetCurrentView();
      if (iVar3 == 0xd) {
        sVar7 = 0;
        do {
          iVar3 = (int)sVar7;
          sVar7 = sVar7 + 1;
          *(undefined1 *)(iVar3 + DAT_005698bc) = 0;
        } while (sVar7 < 0x100);
        sVar7 = 0;
        if (0 < DAT_005302a2) {
          do {
            iVar3 = (int)sVar7;
            if ((byte)(&DAT_00530349)[iVar3 * 0xde] == DAT_005698c0) {
              *(undefined1 *)
               ((*(ushort *)
                  (&DAT_004fc2d2 +
                  ((short)(&DAT_005302a6)[iVar3 * 0x6f] * 10 << (DAT_004fc27e & 0x1f)) +
                  (short)(&DAT_005302a4)[iVar3 * 0x6f] * 10) & 0xff) + DAT_005698bc) = 1;
            }
            sVar7 = sVar7 + 1;
          } while (sVar7 < DAT_005302a2);
        }
        setArmyPosFoggy();
        initSeenTurn(CONCAT22(extraout_var_00,DAT_005698c0),1);
        (**(code **)(*DAT_005698cc + 0xc))(3,0xffffffff);
        iVar3 = (int)(short)(&DAT_0052f09a)[(short)DAT_005698c0 * 0xfc];
        cMapDisplay_MoveCentre
                  (CONCAT22((short)((uint)(iVar3 * 0xde) >> 0x10),(&DAT_005302a4)[iVar3 * 0x6f]),
                   CONCAT22((short)((uint)(iVar3 * 0x25) >> 0x10),(&DAT_005302a6)[iVar3 * 0x6f]),0,0
                  );
        xMarkIcon(2);
        xMarkIcon(1);
      }
      else {
        DAT_005698bc = xAllocMem(0x100);
        if (DAT_005698bc == 0) {
          openMainscr(0);
          goto LAB_0048dd46;
        }
        sVar7 = 0;
        do {
          iVar3 = (int)sVar7;
          sVar7 = sVar7 + 1;
          *(undefined1 *)(iVar3 + DAT_005698bc) = 0;
        } while (sVar7 < 0x100);
        sVar7 = 0;
        if (0 < DAT_005302a2) {
          do {
            iVar3 = (int)sVar7;
            if ((byte)(&DAT_00530349)[iVar3 * 0xde] == DAT_005698c0) {
              *(undefined1 *)
               ((*(ushort *)
                  (&DAT_004fc2d2 +
                  ((short)(&DAT_005302a6)[iVar3 * 0x6f] * 10 << (DAT_004fc27e & 0x1f)) +
                  (short)(&DAT_005302a4)[iVar3 * 0x6f] * 10) & 0xff) + DAT_005698bc) = 1;
            }
            sVar7 = sVar7 + 1;
          } while (sVar7 < DAT_005302a2);
        }
        setArmyPosFoggy();
        initSeenTurn(CONCAT22(extraout_var,DAT_005698c0),1);
        iVar3 = Ordinal_729(0x1b8);
        local_8 = 0;
        iVar5 = 0;
        if (iVar3 != 0) {
          iVar5 = cMapDisplay_ctor();
        }
        local_8 = 0xffffffff;
        DAT_005698b0 = iVar5;
        if (iVar5 == 0) {
          xFreeMem(DAT_005698bc);
          openMainscr(0);
          goto LAB_0048dd46;
        }
        iVar3 = Ordinal_729(0x54);
        local_8 = 1;
        piVar6 = (int *)0x0;
        if (iVar3 != 0) {
          piVar6 = (int *)cStratDisplay_ctor();
        }
        local_8 = 0xffffffff;
        DAT_005698cc = piVar6;
        if (piVar6 == (int *)0x0) {
          xFreeMem(DAT_005698bc);
          iVar3 = DAT_005698b0;
          if (DAT_005698b0 != 0) {
            cMapDisplay_dtor();
            Ordinal_731(iVar3);
          }
          openMainscr(0);
          goto LAB_0048dd46;
        }
        cMapDisplay_Init(0x117,0x4f,0x120,0xf0,0);
        (**(code **)*DAT_005698cc)(0x2a,0x4f,100,0x7d,DAT_005698b0,0);
        (**(code **)(*DAT_005698cc + 8))(3,0xffffffff);
        iVar3 = (int)(short)(&DAT_0052f09a)[(short)DAT_005698c0 * 0xfc];
        cMapDisplay_MoveCentre
                  (CONCAT22((short)((uint)(iVar3 * 0xde) >> 0x10),(&DAT_005302a4)[iVar3 * 0x6f]),
                   CONCAT22((short)((uint)(iVar3 * 0x25) >> 0x10),(&DAT_005302a6)[iVar3 * 0x6f]),0,0
                  );
        xcDisplay_xOpenDialog
                  (10,armyposEvent,armyposLegal,armyposCursor,armyposPrePost,armyposDraw,0xffffffff,
                   0xffffffff,0xffffffff,0);
      }
      DAT_005698c0 = param_1;
      draw_armypos(1);
      xcDisplay_xLegalFn();
      xcDisplay_xRefresh();
    }
  }
  else {
    DAT_0053482e._0_1_ = 1;
    iVar3 = xcDisplay_xGetCurrentView();
    if (iVar3 == 0xd) {
      DAT_004f6494 = 1;
      xCloseDialog();
      initSeen();
    }
    openMainscr(0);
  }
LAB_0048dd46:
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 0048dd60 | armyposEvent | decompiled */
uint armyposEvent(short *param_1)

{
  byte bVar1;
  ushort uVar2;
  uint uVar3;
  undefined2 uVar7;
  uint uVar4;
  int iVar5;
  int iVar6;
  short sVar8;
  short sVar9;
  undefined2 uStack_82;
  undefined2 uVar10;
  undefined2 uStack_7e;
  undefined2 uVar11;
  undefined1 local_6c [2];
  undefined1 local_6a [2];
  undefined1 local_68 [2];
  undefined1 local_66 [2];
  short local_64;
  short sStack_62;
  undefined2 local_60 [16];
  undefined1 local_40 [64];
  
  uVar3 = (int)*param_1 - 3;
  switch(uVar3) {
  case 0:
    iVar6 = *(int *)(param_1 + 2);
    uVar3 = iVar6 - 0x18;
    uVar7 = (undefined2)(uVar3 >> 0x10);
    switch(iVar6) {
    case 0x18:
    case 0x19:
    case 0x1a:
    case 0x1b:
    case 0x1c:
    case 0x1d:
    case 0x1e:
    case 0x1f:
      sVar8 = (short)iVar6 + -0x18;
      if (DAT_005698c8 == sVar8) {
        DAT_005698c8 = -1;
        sVar8 = 0;
        do {
          iVar6 = (int)sVar8;
          sVar8 = sVar8 + 1;
          xMarkIcon(iVar6 + 5);
        } while (sVar8 < 8);
      }
      else {
        sVar9 = 0;
        DAT_005698c8 = sVar8;
        do {
          iVar6 = (int)sVar9;
          sVar9 = sVar9 + 1;
          xMarkIcon(iVar6 + 5);
        } while (sVar9 < 8);
      }
      draw_armypos(0);
      uVar3 = xcDisplay_xLegalFn();
      return uVar3 & 0xffff0000;
    case 0x20:
      uVar3 = ccDoneArmyPos(CONCAT22(uVar7,DAT_005698c0 + 1));
      return uVar3 & 0xffff0000;
    case 0x21:
      uVar3 = doAutoPlace(CONCAT22(uVar7,DAT_005698c0));
      return uVar3 & 0xffff0000;
    }
    break;
  case 1:
    if (*(int *)(param_1 + 2) == 0x16) {
      uVar11 = SUB42(local_68,0);
      uVar10 = SUB42(local_66,0);
      uStack_7e = (undefined2)((uint)local_66 >> 0x10);
      uVar7 = (undefined2)*(undefined4 *)(param_1 + 8);
      uStack_82 = (undefined2)((uint)*(undefined4 *)(param_1 + 8) >> 0x10);
      (**(code **)(*DAT_005698cc + 0x24))
                (*(undefined4 *)(param_1 + 6),uVar7,uVar10,uVar11,local_6a,local_6c);
      cMapDisplay_Centre(CONCAT22(uVar11,uStack_7e),CONCAT22(uStack_7e,uVar10),
                         CONCAT22(uVar10,uStack_82),CONCAT22(uStack_82,uVar7));
      uVar3 = (**(code **)(*DAT_005698cc + 4))(1,0xffffffff,0xffffffff);
      return uVar3 & 0xffff0000;
    }
    break;
  case 2:
    uVar3 = *(int *)(param_1 + 2) - 0x13;
    switch(*(int *)(param_1 + 2)) {
    case 0x13:
      uVar3 = xScreenCapture();
      return uVar3 & 0xffff0000;
    case 0x80:
      cMapDisplay_Slide(0,0xffff,0,0);
      uVar3 = (**(code **)(*DAT_005698cc + 4))(1,0xffffffff,0xffffffff);
      return uVar3 & 0xffff0000;
    case 0x81:
      cMapDisplay_Slide(0,1,0,0);
      uVar3 = (**(code **)(*DAT_005698cc + 4))(1,0xffffffff,0xffffffff);
      return uVar3 & 0xffff0000;
    case 0x82:
      cMapDisplay_Slide(0xffff,0,0,0);
      uVar3 = (**(code **)(*DAT_005698cc + 4))(1,0xffffffff,0xffffffff);
      return uVar3 & 0xffff0000;
    case 0x83:
      cMapDisplay_Slide(1,0,0,0);
      uVar3 = (**(code **)(*DAT_005698cc + 4))(1,0xffffffff,0xffffffff);
      return uVar3 & 0xffff0000;
    }
    break;
  case 7:
    uVar3 = cMapDisplay_Redraw();
    return uVar3 & 0xffff0000;
  case 8:
    uVar3 = *(uint *)(param_1 + 2);
    if (uVar3 == 0x16) {
      uVar11 = SUB42(local_68,0);
      uVar10 = SUB42(local_66,0);
      uStack_7e = (undefined2)((uint)local_66 >> 0x10);
      uVar7 = (undefined2)*(undefined4 *)(param_1 + 8);
      uStack_82 = (undefined2)((uint)*(undefined4 *)(param_1 + 8) >> 0x10);
      (**(code **)(*DAT_005698cc + 0x24))
                (*(undefined4 *)(param_1 + 6),uVar7,uVar10,uVar11,local_6a,local_6c);
      cMapDisplay_Centre(CONCAT22(uVar11,uStack_7e),CONCAT22(uStack_7e,uVar10),
                         CONCAT22(uVar10,uStack_82),CONCAT22(uStack_82,uVar7));
      uVar3 = (**(code **)(*DAT_005698cc + 4))(1,0xffffffff,0xffffffff);
      return uVar3 & 0xffff0000;
    }
    if (uVar3 != 0x17) {
      return uVar3 & 0xffff0000;
    }
    cMapDisplay_ConvertXY
              ((short)*(undefined4 *)(param_1 + 6),(short)*(undefined4 *)(param_1 + 8),&sStack_62,
               &local_64);
    iVar6 = (int)local_64;
    uVar4 = (uint)sStack_62;
    bVar1 = DAT_004fc27e & 0x1f;
    if (DAT_004f6490 == '\0') {
      uVar3 = uVar4;
      if ((-1 < DAT_005698c8) &&
         (uVar3 = (int)*(short *)(&DAT_0053496c + (DAT_005698c0 * 0x10 + (int)DAT_005698c8) * 0xfc),
         (int)*(short *)(&DAT_0053496c + (DAT_005698c0 * 0x10 + (int)DAT_005698c8) * 0xfc) <=
         (int)DAT_00569898 - (int)DAT_005698c4)) {
        iVar5 = armyPosLegal(DAT_005698c0,DAT_005698c8,CONCAT22(local_60[0],sStack_62),
                             CONCAT22(sStack_62,local_64));
        uVar3 = 0;
        if ((iVar5 != 0) &&
           (uVar3 = DAT_005698bc,
           *(char *)((*(ushort *)((int)(&DAT_004fc2d0 + uVar4 * 10 + (iVar6 * 10 << bVar1)) + 2) &
                     0xff) + DAT_005698bc) != '\0')) {
          uVar3 = ccAddArmyPos(DAT_005698c0,DAT_005698c8,CONCAT22(local_60[0],sStack_62),
                               CONCAT22(sStack_62,local_64));
          return uVar3 & 0xffff0000;
        }
      }
    }
    else {
      uVar2 = *(ushort *)(&DAT_004fc2d0 + uVar4 * 10 + (iVar6 * 10 << bVar1));
      uVar3 = CONCAT22(sStack_62 >> 0xf,uVar2);
      if (((uVar2 & 0x8000) != 0) &&
         (uVar3 = CONCAT22(sStack_62 >> 0xf,uVar2) & 0xffff3c00, uVar2 = (ushort)uVar3 >> 10,
         uVar3 = CONCAT22((short)(uVar3 >> 0x10),uVar2), (uint)uVar2 == (int)DAT_005698c0)) {
        uVar3 = ccDelArmyPos(DAT_005698c0,CONCAT22(local_60[0],sStack_62),
                             CONCAT22(sStack_62,local_64));
        return uVar3 & 0xffff0000;
      }
    }
    break;
  case 0xb:
    iVar6 = xcDisplay_xGetViewObj(*(undefined4 *)(param_1 + 2));
    if ((*(int *)(iVar6 + 4) < 0x18) || (0x1f < *(int *)(iVar6 + 4))) {
      xcButton_xGetHelp(local_60,local_40);
      uVar3 = openHelp((short)local_60,(short)local_40,*(undefined4 *)(param_1 + 6),
                       *(undefined4 *)(param_1 + 8));
      return uVar3 & 0xffff0000;
    }
    sVar8 = (short)*(undefined4 *)(param_1 + 2) + -0x18;
    uVar3 = DAT_005698c0 * 0x10 + (int)sVar8;
    if ((&DAT_00534918)[uVar3 * 0xfc] != '\0') {
      uVar3 = popupArmy_SideType((short)*(undefined4 *)(param_1 + 6),
                                 (short)*(undefined4 *)(param_1 + 8),
                                 CONCAT22((short)(uVar3 >> 0x10),DAT_005698c0),
                                 CONCAT22((short)((uint)*(undefined4 *)(param_1 + 2) >> 0x10),sVar8)
                                );
      return uVar3 & 0xffff0000;
    }
    break;
  case 0xe:
    if (*(int *)(param_1 + 2) == 0x15) {
      DAT_004f6490 = (char)param_1[4];
      draw_armypos(0);
      uVar3 = xcDisplay_xLegalFn();
    }
  }
  return uVar3 & 0xffff0000;
}

/* 0048e300 | armyposLegal | decompiled */
void armyposLegal(void)

{
  int iVar1;
  short sVar2;
  undefined4 uVar3;
  
  sVar2 = 0;
  do {
    if (sVar2 < (short)(&DAT_00534830)[DAT_005698c0]) {
      if ((int)DAT_00569898 - (int)DAT_005698c4 <
          (int)*(short *)(&DAT_0053496c + (DAT_005698c0 * 0x10 + (int)sVar2) * 0xfc)) {
        uVar3 = 2;
      }
      else {
        uVar3 = 0;
      }
    }
    else {
      uVar3 = 2;
    }
    iVar1 = (int)sVar2;
    sVar2 = sVar2 + 1;
    xSetButton(iVar1 + 0x18,uVar3);
  } while (sVar2 < 8);
  xSetButton(0x16,0);
  xSetButton(0x17,0);
  xSetButton(0x15,0);
  xSetButton(0x21,0);
  xSetButton(0x20,0);
  xcDisplay_xRefresh();
  return;
}

/* 0048e3b0 | armyposCursor | decompiled */
void armyposCursor(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = xGetButtonAt(param_1,param_2,2);
  if (iVar1 == 0x16) {
    if (DAT_004f4444 != '\0') {
      if (DAT_005805e8 != 0x74) {
        if ((DAT_005805ec != (HCURSOR)0x0) && (DAT_005805f0 != 0)) {
          DestroyCursor(DAT_005805ec);
        }
        DAT_005805ec = LoadCursorA(DAT_00580598,(LPCSTR)0x74);
        DAT_005805e8 = 0x74;
        DAT_005805f0 = 1;
      }
      SetCursor(DAT_005805ec);
      return;
    }
    xcAnimCursor_xSetType(3);
    return;
  }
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

/* 0048e530 | armyposPrePost | decompiled */
void armyposPrePost(undefined2 param_1)

{
  int iVar1;
  
  switch(param_1) {
  case 1:
    DAT_004f64a0 = 1;
    return;
  case 2:
    xcDisplay_xDropShadow();
    return;
  case 4:
    DAT_004f64a0 = 0;
    xFreeMem(DAT_005698bc);
    iVar1 = DAT_005698b0;
    if (DAT_005698b0 != 0) {
      cMapDisplay_dtor();
      Ordinal_731(iVar1);
    }
    iVar1 = DAT_005698cc;
    if (DAT_005698cc != 0) {
      cStratDisplay_dtor();
      Ordinal_731(iVar1);
    }
    initDisplay();
    return;
  case 6:
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
  }
  return;
}

/* 0048e5e0 | armyposDraw | decompiled */
void armyposDraw(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  short sVar4;
  
  switch(param_1) {
  case 1:
    (**(code **)(*DAT_005698cc + 4))(1,0xffffffff,0xffffffff);
    return;
  case 2:
    cMapDisplay_Redraw();
    return;
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
    sVar4 = (short)param_1 + -5;
    if (sVar4 == DAT_005698c8) {
      iVar1 = DAT_005698c0 + 0x2b;
    }
    else {
      iVar1 = DAT_005698c0 + 0x22;
    }
    xDrawImageData(iVar1,param_2,param_3);
    iVar2 = (int)DAT_005698c0;
    iVar3 = (int)sVar4;
    iVar1 = (iVar2 * 0x10 + iVar3) * 0xfc;
    if ((&DAT_00534918)[iVar1] != '\0') {
      if ((int)DAT_00569898 - (int)DAT_005698c4 < (int)*(short *)(&DAT_0053496c + iVar1)) {
        xTransScrLighten(iVar2 + 0x2f,iVar3 * 0x30);
        return;
      }
      xTransScr(iVar2 + 0x2f,iVar3 * 0x30,0,0x30,0x30,param_2,param_3);
    }
  }
  return;
}

/* 0048e6f0 | draw_armypos | decompiled */
void draw_armypos(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  short sVar4;
  int iVar5;
  
  if (param_1 != 0) {
    xSetStrv(0x23,&DAT_0052efac + DAT_005698c0 * 0x7e);
    xSetCheckbox(0x15,(int)DAT_004f6490);
    sVar4 = 0;
    xSetImageData(0x24,DAT_005698c0 + 0x11);
    do {
      iVar1 = (int)sVar4;
      sVar4 = sVar4 + 1;
      xMarkIcon(iVar1 + 5);
    } while (sVar4 < 8);
  }
  iVar1 = (int)DAT_00569898;
  uVar2 = xcText_xGet(0x79,0);
  xSetStrvf(3,uVar2,iVar1);
  iVar1 = (int)DAT_005698b4;
  iVar3 = (int)DAT_005698c4;
  sVar4 = 0;
  uVar2 = xcText_xGet(0x7a,0);
  xSetStrvf(4,uVar2,iVar3,iVar1);
  do {
    if (sVar4 < (short)(&DAT_00534830)[DAT_005698c0]) {
      iVar5 = (int)sVar4;
      iVar3 = (int)(short)(&DAT_005698a0)[iVar5];
      iVar1 = (int)*(short *)(&DAT_0053496c + (DAT_005698c0 * 0x10 + iVar5) * 0xfc);
      uVar2 = xcText_xGet(0x7b,0);
      xSetStrvf(iVar5 + 0xd,uVar2,iVar3,iVar1);
    }
    else {
      xSetStrv(sVar4 + 0xd,&DAT_004f20bc);
    }
    sVar4 = sVar4 + 1;
  } while (sVar4 < 8);
  cMapDisplay_Redraw();
  (**(code **)(*DAT_005698cc + 4))(1,0xffffffff,0xffffffff);
  xcDisplay_xRefresh();
  return;
}

/* 0048e840 | msgDoneArmyPos | decompiled */
void msgDoneArmyPos(undefined4 param_1)

{
  openArmyPositionAfterNetworkSync(param_1);
  return;
}

/* 0048e850 | msgAddArmyPos | decompiled */
void msgAddArmyPos(short param_1,undefined4 param_2,undefined2 param_3,undefined2 param_4)

{
  int iVar1;
  int iVar2;
  short sVar3;
  
  iVar1 = xcDisplay_xGetCurrentView();
  iVar2 = armyPosLegal(param_1,param_2,param_3,param_4);
  if (iVar2 == 0) {
    ccDelArmyPos(param_1,param_3,param_4);
    return;
  }
  msgProdArmyXY(param_1,param_3,param_4,param_2,1,1,0);
  if ((iVar1 == 0xd) && (DAT_005698b0 != 0)) {
    iVar2 = cMapDisplay_OnScreen(param_3,param_4,0);
    if (iVar2 != 0) {
      cMapDisplay_Redraw();
    }
  }
  if (DAT_005698c0 == param_1) {
    DAT_005698b4 = DAT_005698b4 + 1;
    (&DAT_005698a0)[(short)param_2] = (&DAT_005698a0)[(short)param_2] + 1;
    DAT_005698c4 = DAT_005698c4 +
                   *(short *)(&DAT_0053496c + (param_1 * 0x10 + (int)(short)param_2) * 0xfc);
    if ((int)DAT_00569898 - (int)DAT_005698c4 <
        (int)*(short *)(&DAT_0053496c + (param_1 * 0x10 + (int)(short)param_2) * 0xfc)) {
      DAT_005698c8 = 0xffff;
    }
    if (iVar1 == 0xd) {
      sVar3 = 0;
      do {
        iVar1 = (int)sVar3;
        sVar3 = sVar3 + 1;
        xMarkIcon(iVar1 + 5);
      } while (sVar3 < 8);
      draw_armypos(0);
      xcDisplay_xLegalFn();
    }
    if (DAT_00569898 < DAT_005698c4) {
      ccDelArmyPos(param_1,param_3,param_4);
    }
  }
  return;
}

/* 0048e990 | msgDelArmyPos | decompiled */
void msgDelArmyPos(short param_1,short param_2,short param_3)

{
  ushort *puVar1;
  int iVar2;
  uint uVar3;
  short sVar4;
  
  sVar4 = 1;
  if (1 < DAT_005482c8) {
    do {
      iVar2 = sVar4 * 0x1c;
      if ((((*(byte *)((int)&DAT_005482da + iVar2 + 1) & 0x40) != 0) &&
          (*(short *)(&DAT_005482ca + iVar2) == param_2)) &&
         (*(short *)(&DAT_005482cc + iVar2) == param_3)) {
        if ((uint)(((&DAT_005482d6)[sVar4 * 0xe] & 0x1e0) >> 5) == (int)param_1) {
          if (DAT_005698c0 == param_1) {
            DAT_005698b4 = DAT_005698b4 + -1;
            uVar3 = (ushort)(&DAT_005482d6)[sVar4 * 0xe] & 0x1f;
            (&DAT_005698a0)[uVar3] = (&DAT_005698a0)[uVar3] + -1;
            DAT_005698c4 = DAT_005698c4 -
                           *(short *)(&DAT_0053496c + (param_1 * 0x10 + uVar3) * 0xfc);
          }
          msgDelArmy(sVar4,0);
        }
      }
      sVar4 = sVar4 + 1;
    } while (sVar4 < DAT_005482c8);
  }
  puVar1 = (ushort *)(&DAT_004fc2d0 + param_2 * 10 + (param_3 * 10 << (DAT_004fc27e & 0x1f)));
  if (((byte)(puVar1[1] >> 8) & 7) != 3) {
    *puVar1 = *puVar1 & 0xe3ff | 0x2000;
  }
  *puVar1 = *puVar1 & 0x7fff;
  if (DAT_005698c0 == param_1) {
    sVar4 = 0;
    do {
      iVar2 = (int)sVar4;
      sVar4 = sVar4 + 1;
      xMarkIcon(iVar2 + 5);
    } while (sVar4 < 8);
    draw_armypos(0);
    xcDisplay_xLegalFn();
  }
  return;
}

/* 0048ead0 | armyPosLegal | decompiled */
undefined4 armyPosLegal(short param_1,short param_2,short param_3,short param_4)

{
  ushort *puVar1;
  ushort uVar2;
  ushort uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  if ((&DAT_0052f08a)[uVar4 * 0xfc] != -1) {
    return 1;
  }
  puVar1 = (ushort *)(&DAT_004fc2d0 + param_3 * 10 + (param_4 * 10 << (DAT_004fc27e & 0x1f)));
  uVar2 = *puVar1;
  uVar3 = uVar2 & 0x3c00;
  if ((uVar3 < 0x2000) && (uVar3 >> 10 != uVar4)) {
    return 0;
  }
  if (((&DAT_00534968)[(uVar4 * 0x10 + (int)param_2) * 0xfc] != '\x04') &&
     (((byte)(puVar1[1] >> 8) & 7) != 1)) {
    if ((&DAT_0052e384)[(uVar2 & 0x1f) * 0x2c] == 1) {
      return 0;
    }
    if ((&DAT_0052e384)[(uVar2 & 0x1f) * 0x2c] == 4) {
      return 0;
    }
  }
  if (((&DAT_0052e384)[(uVar2 & 0x1f) * 0x2c] == 5) && (((byte)(puVar1[1] >> 8) & 7) != 1)) {
    return 0;
  }
  if ((DAT_005698c0 == param_1) &&
     (((DAT_00534804._2_1_ & 0x10) != 0 && ((*(byte *)((int)puVar1 + 3) & 0x10) == 0)))) {
    return 0;
  }
  if ((uVar3 == 0x2000) && (((byte)(puVar1[1] >> 8) & 7) == 3)) {
    return 0;
  }
  return 1;
}

/* 0048ec00 | setArmyPosFoggy | decompiled */
void setArmyPosFoggy(void)

{
  ushort uVar1;
  int iVar2;
  short sVar3;
  int iVar4;
  short sVar5;
  
  sVar5 = 0;
  if (0 < DAT_004fc27a) {
    do {
      sVar3 = 0;
      if (0 < DAT_004fc278) {
        do {
          iVar2 = (int)sVar3;
          iVar4 = sVar5 * 10 << (DAT_004fc27e & 0x1f);
          uVar1 = *(ushort *)(&DAT_004fc2d2 + iVar2 * 10 + iVar4);
          if (*(char *)((uVar1 & 0xff) + DAT_005698bc) == '\0') {
            uVar1 = uVar1 | 0x2000;
          }
          else {
            uVar1 = uVar1 & 0xdfff;
          }
          sVar3 = sVar3 + 1;
          *(ushort *)(&DAT_004fc2d2 + iVar4 + iVar2 * 10) = uVar1;
        } while (sVar3 < DAT_004fc278);
      }
      sVar5 = sVar5 + 1;
    } while (sVar5 < DAT_004fc27a);
  }
  return;
}

/* 0048ec90 | doAutoPlace | decompiled */
void doAutoPlace(undefined4 param_1)

{
  short *psVar1;
  int iVar2;
  short sVar3;
  short sVar4;
  uint uVar5;
  short sVar6;
  int iVar7;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  short sVar8;
  short sVar9;
  short local_16;
  short local_14;
  short local_12;
  undefined4 local_10;
  short local_c;
  short local_a;
  
  local_a = DAT_00569898 - DAT_005698c4;
  if (DAT_004f64a4 == '\0') {
    DAT_004f64a4 = 1;
    uVar5 = (uint)(short)param_1;
    sVar3 = -1;
    sVar6 = 0;
    sVar9 = 10000;
    sVar8 = (&DAT_00534830)[uVar5];
    if (0 < sVar8) {
      do {
        if (*(short *)(&DAT_0053496c + ((int)sVar6 + uVar5 * 0x10) * 0xfc) < sVar9) {
          sVar9 = *(short *)(&DAT_0053496c + ((int)sVar6 + uVar5 * 0x10) * 0xfc);
          sVar3 = sVar6;
        }
        sVar6 = sVar6 + 1;
      } while (sVar6 < sVar8);
    }
    if ((-1 < sVar3) && (sVar9 <= local_a)) {
      psVar1 = &DAT_0052f09c + uVar5 * 0xfc;
      if (-1 < *psVar1) {
        iVar7 = (int)*psVar1;
        ccAddArmyPos(param_1,sVar3,
                     CONCAT22((short)((uint)(iVar7 * 0xde) >> 0x10),(&DAT_005302a4)[iVar7 * 0x6f]),
                     CONCAT22((short)((uint)(iVar7 * 0x25) >> 0x10),(&DAT_005302a6)[iVar7 * 0x6f]));
        xcTimer_xWait(1,0,1);
        local_a = local_a - sVar9;
      }
      sVar8 = 0;
      if (0 < DAT_005302a2) {
        do {
          iVar7 = (int)sVar8;
          if (((byte)(&DAT_00530349)[iVar7 * 0xde] == uVar5) && (*psVar1 != sVar8)) {
            if (local_a < sVar9) {
              DAT_004f64a4 = 0;
              return;
            }
            ccAddArmyPos(param_1,sVar3,
                         CONCAT22((short)((uint)(iVar7 * 0xde) >> 0x10),
                                  (&DAT_005302a4)[iVar7 * 0x6f]),(&DAT_005302a6)[iVar7 * 0x6f]);
            xcTimer_xWait(1,0,1);
            local_a = local_a - sVar9;
          }
          sVar8 = sVar8 + 1;
        } while (sVar8 < DAT_005302a2);
      }
      local_16 = 0;
      while( true ) {
        if (local_a < 1) {
          DAT_004f64a4 = 0;
          return;
        }
        if (499 < local_16) break;
        sVar9 = 0;
        local_10._0_2_ = -1;
        sVar8 = (&DAT_00534830)[uVar5];
        local_c = 0;
        if (0 < sVar8) {
          do {
            sVar3 = *(short *)(&DAT_0053496c + ((int)sVar9 + uVar5 * 0x10) * 0xfc);
            if ((local_c < sVar3) && (sVar3 <= local_a)) {
              local_c = sVar3;
              local_10._0_2_ = sVar9;
            }
            sVar9 = sVar9 + 1;
          } while (sVar9 < sVar8);
        }
        if (((short)local_10 < 0) || (local_c < 1)) {
          DAT_004f64a4 = 0;
          return;
        }
        if (*psVar1 < 0) {
          local_10 = CONCAT22(10000,(short)local_10);
        }
        else {
          iVar7 = (int)*psVar1;
          sVar8 = countArmy(CONCAT22((short)((uint)(iVar7 * 0xde) >> 0x10),
                                     (&DAT_005302a4)[iVar7 * 0x6f]),
                            CONCAT22((short)((uint)(iVar7 * 0x25) >> 0x10),
                                     (&DAT_005302a6)[iVar7 * 0x6f]),0);
          iVar7 = (int)*psVar1;
          sVar9 = countArmy(CONCAT22((short)((uint)(iVar7 * 0xde) >> 0x10),
                                     (&DAT_005302a4)[iVar7 * 0x6f] + 1),
                            CONCAT22(*psVar1 >> 0xf,(&DAT_005302a6)[iVar7 * 0x6f]),0);
          iVar7 = (int)*psVar1;
          sVar3 = countArmy(CONCAT22((short)((uint)(iVar7 * 0xde) >> 0x10),
                                     (&DAT_005302a4)[iVar7 * 0x6f]),
                            CONCAT22((short)((uint)(iVar7 * 0x25) >> 0x10),
                                     (&DAT_005302a6)[iVar7 * 0x6f] + 1),0);
          iVar7 = (int)*psVar1;
          sVar6 = countArmy(CONCAT22((short)((uint)(iVar7 * 0xde) >> 0x10),
                                     (&DAT_005302a4)[iVar7 * 0x6f] + 1),
                            CONCAT22((short)((uint)(iVar7 * 0x25) >> 0x10),
                                     (&DAT_005302a6)[iVar7 * 0x6f] + 1),0);
          local_10 = CONCAT22(sVar8 + sVar9 + sVar3 + sVar6,(short)local_10);
        }
        local_14 = -1;
        local_12 = 10000;
        sVar8 = 0;
        if (0 < DAT_005302a2) {
          do {
            if (*psVar1 != sVar8) {
              iVar7 = (int)sVar8;
              if ((byte)(&DAT_00530349)[iVar7 * 0xde] == uVar5) {
                sVar9 = countArmy(CONCAT22((short)((uint)(iVar7 * 0x25) >> 0x10),
                                           (&DAT_005302a4)[iVar7 * 0x6f]),
                                  (&DAT_005302a6)[iVar7 * 0x6f],0);
                sVar3 = countArmy((&DAT_005302a4)[iVar7 * 0x6f] + 1,
                                  CONCAT22(extraout_var,(&DAT_005302a6)[iVar7 * 0x6f]),0);
                sVar6 = countArmy(CONCAT22(extraout_var_00,(&DAT_005302a4)[iVar7 * 0x6f]),
                                  (&DAT_005302a6)[iVar7 * 0x6f] + 1,0);
                sVar4 = countArmy((&DAT_005302a4)[iVar7 * 0x6f] + 1,
                                  (&DAT_005302a6)[iVar7 * 0x6f] + 1,0);
                sVar4 = sVar9 + sVar3 + sVar6 + sVar4;
                if (sVar4 < local_12) {
                  local_14 = sVar8;
                  local_12 = sVar4;
                }
              }
            }
            sVar8 = sVar8 + 1;
          } while (sVar8 < DAT_005302a2);
        }
        if (local_12 < local_10._2_2_) {
          if (local_a < local_c) {
            DAT_004f64a4 = 0;
            return;
          }
          iVar7 = (int)local_14;
          iVar2 = iVar7;
        }
        else {
          if (local_a < local_c) {
            DAT_004f64a4 = 0;
            return;
          }
          iVar7 = *psVar1 * 0x25;
          iVar2 = (int)*psVar1;
        }
        ccAddArmyPos(param_1,local_10,
                     CONCAT22((short)((uint)(iVar2 * 0xde) >> 0x10),(&DAT_005302a4)[iVar2 * 0x6f]),
                     CONCAT22((short)((uint)iVar7 >> 0x10),(&DAT_005302a6)[iVar2 * 0x6f]));
        xcTimer_xWait(1,0,1);
        local_a = local_a - local_c;
        local_16 = local_16 + 1;
      }
      DAT_004f64a4 = 0;
      return;
    }
    DAT_004f64a4 = '\0';
  }
  return;
}

/* 0048f150 | acknowledgeArmyPositionSync | decompiled */
void acknowledgeArmyPositionSync(short param_1)

{
  bool bVar1;
  short sVar2;
  short sVar3;
  
  if (-1 < param_1) {
    *(undefined1 *)((int)&DAT_004f6498 + (int)param_1) = 1;
  }
  sVar3 = 0;
  sVar2 = xCommPlayerNumber();
  bVar1 = true;
  if (0 < sVar2) {
    do {
      if (*(char *)((int)&DAT_004f6498 + (int)sVar3) == '\0') {
        bVar1 = false;
        break;
      }
      sVar3 = sVar3 + 1;
      sVar2 = xCommPlayerNumber();
    } while (sVar3 < sVar2);
  }
  if ((bVar1) && (sVar2 = xCommMyNumber(), sVar2 == 0)) {
    sendArmyPositionSyncComplete();
  }
  return;
}

/* 0048f1b0 | finishArmyPositionSync | decompiled */
void finishArmyPositionSync(void)

{
  int iVar1;
  
  DAT_004f6494 = 0;
  DAT_004f6498 = 0;
  DAT_004f649c = 0;
  iVar1 = xcDisplay_xGetCurrentView();
  if (iVar1 == 4) {
    xcDisplay_xCloseDialog();
  }
  openArmypos(DAT_005698b8);
  return;
}

/* 0048f1f0 | removeArmyPositionSyncPeer | decompiled */
void removeArmyPositionSyncPeer(short param_1)

{
  if (-1 < param_1) {
    for (; param_1 < 7; param_1 = param_1 + 1) {
      *(undefined1 *)((int)&DAT_004f6498 + (int)param_1) =
           *(undefined1 *)((int)&DAT_004f6498 + param_1 + 1);
    }
    *(undefined1 *)((int)&DAT_004f6498 + (int)param_1) = 0;
  }
  if (DAT_004f64a0 != '\0') {
    acknowledgeArmyPositionSync(0xffffffff);
  }
  return;
}

/* 0048f240 | openSyncmov | decompiled */
void openSyncmov(void)

{
  DAT_005698d0 = 0;
  xcDisplay_xOpenDialog
            (0x7a,syncmovEvent,syncmovLegal,syncmovCursor,syncmovPrePost,syncmovDraw,0xffffffff,
             0xffffffff,0xffffffff,0);
  draw_syncmov(1);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  return;
}

/* 0048f2a0 | syncmovEvent | decompiled */
uint syncmovEvent(undefined2 *param_1)

{
  char cVar1;
  undefined2 extraout_var;
  uint uVar2;
  
  switch(*param_1) {
  case 5:
    if (*(int *)(param_1 + 2) == 0x13) {
      uVar2 = xScreenCapture();
      return uVar2 & 0xffff0000;
    }
    break;
  case 10:
    cVar1 = checkCountdown();
    if (cVar1 != '\0') {
      ccMoveDone(DAT_00530160,0);
      DAT_004f6730 = 0;
      msgMoveDone(CONCAT22(extraout_var,DAT_00530160),0);
      uVar2 = msgMoveAllDropout(0);
      return uVar2 & 0xffff0000;
    }
    param_1 = (undefined2 *)((DAT_005698d0 + 1) / 10);
    DAT_005698d0 = (short)((DAT_005698d0 + 1) % 10);
    if (DAT_005698d0 == 0) {
      playFX(0x14,0xffffffff);
      draw_syncmov(0);
      param_1 = (undefined2 *)xcDisplay_xRefresh();
    }
  }
  return (uint)param_1 & 0xffff0000;
}

/* 0048f390 | syncmovLegal | decompiled */
void syncmovLegal(void)

{
  xcDisplay_xRefresh();
  return;
}

/* 0048f3a0 | syncmovCursor | decompiled */
void syncmovCursor(undefined4 param_1,undefined4 param_2)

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

/* 0048f4b0 | syncmovPrePost | decompiled */
void syncmovPrePost(undefined2 param_1)

{
  switch(param_1) {
  case 2:
    xcDisplay_xDropShadow();
    DAT_004f6738 = 1;
    return;
  case 3:
    DAT_004f6738 = 0;
    xFlushEvents();
    return;
  case 4:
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

/* 0048f510 | syncmovDraw | decompiled */
void syncmovDraw(void)

{
  return;
}

/* 0048f520 | draw_syncmov | decompiled */
void draw_syncmov(void)

{
  DWORD DVar1;
  int iVar2;
  undefined1 local_50 [80];
  
  iVar2 = DAT_004f6734;
  DVar1 = xcTimer_xGetTimer();
  iVar2 = (int)(iVar2 - DVar1) / 1000;
  if (iVar2 < 0) {
    iVar2 = 0;
  }
  xcTimer_xFormatTime(iVar2,local_50);
  xSetStrv(3,local_50);
  return;
}

/* 0048f570 | openChkraze | decompiled */
void openChkraze(undefined2 param_1,undefined2 param_2)

{
  DAT_005698d4 = param_1;
  DAT_005698d8 = param_2;
  xcDisplay_xOpenDialog
            (0x37,chkrazeEvent,chkrazeLegal,chkrazeCursor,chkrazePrePost,chkrazeDraw,0xffffffff,
             0xffffffff,0xffffffff,0);
  draw_chkraze(1);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  return;
}

/* 0048f5e0 | chkrazeEvent | decompiled */
uint chkrazeEvent(short *param_1)

{
  uint uVar1;
  undefined2 extraout_var;
  undefined1 local_60 [32];
  undefined1 local_40 [64];
  
  uVar1 = (int)*param_1 - 3;
  switch(*param_1) {
  case 3:
    uVar1 = *(uint *)(param_1 + 2);
    if (uVar1 == 3) {
      xcDisplay_xCloseDialog();
      if (DAT_005698d4 == 0) {
        uVar1 = doRazeCity(CONCAT22(extraout_var,DAT_005698d8),0);
        return uVar1 & 0xffff0000;
      }
      uVar1 = doRazeSite(CONCAT22(extraout_var,DAT_005698d8));
      return uVar1 & 0xffff0000;
    }
    if (uVar1 != 4) {
      return uVar1 & 0xffff0000;
    }
    uVar1 = xcDisplay_xCloseDialog();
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

/* 0048f710 | chkrazeLegal | decompiled */
void chkrazeLegal(void)

{
  xSetButton(3,0);
  xSetButton(4,0);
  xcDisplay_xRefresh();
  return;
}

/* 0048f740 | chkrazeCursor | decompiled */
void chkrazeCursor(undefined4 param_1,undefined4 param_2)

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

/* 0048f850 | chkrazePrePost | decompiled */
void chkrazePrePost(short param_1)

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

/* 0048f890 | chkrazeDraw | decompiled */
void chkrazeDraw(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (param_1 == 2) {
    drawFrame128_ImageId(0x99,param_2,param_3);
  }
  return;
}

/* 0048f8b0 | draw_chkraze | decompiled */
void draw_chkraze(void)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  
  uVar1 = xcText_xGet(0x91,0);
  xSetStrv(5,uVar1);
  if (DAT_005698d4 == 0) {
    puVar2 = &DAT_005302a8 + DAT_005698d8 * 0xde;
  }
  else {
    puVar2 = &DAT_00553132 + DAT_005698d8 * 0x96;
  }
  uVar1 = xcText_xGet(0x92,0);
  xSetStrvf(6,uVar1,puVar2);
  uVar1 = xcText_xGet(0x93,0);
  xSetStrv(7,uVar1);
  xcDisplay_xRefresh();
  return;
}

/* 0048f950 | doRazeCity | decompiled */
void doRazeCity(undefined4 param_1,char param_2)

{
  if (param_2 != '\0') {
    ccRaze(param_1,DAT_00530160,0xffffffff);
    return;
  }
  ccRaze(param_1,DAT_00530160,DAT_00530160);
  return;
}

/* 0048f990 | doRazeSite | decompiled */
void doRazeSite(undefined2 param_1)

{
  undefined2 extraout_var;
  
  checkQuests(6,CONCAT22((short)((uint)(DAT_00530160 * 0x4f0) >> 0x10),
                         *(undefined2 *)(&DAT_005658c2 + DAT_00530160 * 0x4f0)),0,0,param_1,1);
  ccRazeSite(param_1,CONCAT22(extraout_var,DAT_00530160));
  return;
}

/* 0048f9e0 | openSceninf | decompiled */
void openSceninf(void)

{
  xcDisplay_xOpenDialog
            (0x5a,sceninfEvent,sceninfLegal,sceninfCursor,sceninfPrePost,sceninfDraw,0xffffffff,
             0xffffffff,0xffffffff,0);
  draw_sceninf(1);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  return;
}

/* 0048fa30 | sceninfEvent | decompiled */
uint sceninfEvent(short *param_1)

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

/* 0048fb10 | sceninfLegal | decompiled */
void sceninfLegal(void)

{
  xSetButton(2,0);
  xcDisplay_xRefresh();
  return;
}

/* 0048fb30 | sceninfCursor | decompiled */
void sceninfCursor(undefined4 param_1,undefined4 param_2)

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

/* 0048fc40 | sceninfPrePost | decompiled */
void sceninfPrePost(short param_1)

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

/* 0048fc80 | sceninfDraw | decompiled */
void sceninfDraw(void)

{
  return;
}

/* 0048fc90 | draw_sceninf | decompiled */
void draw_sceninf(void)

{
  short sVar1;
  int iVar2;
  short sVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_298 [56];
  undefined1 local_260 [32];
  undefined1 local_240 [32];
  undefined1 local_220 [528];
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_0048fdc6;
  *unaff_FS_OFFSET = &local_10;
  xcFile_ctor_void();
  local_8 = 0;
  iVar2 = xcFile_xOpen_char_Ptr_short_long(s_SCENARIO_DAT_004f63d0,1,1);
  if (iVar2 != 0) {
    xcFile_xRead(local_298,0x178);
    xcFile_xClose();
    xSetStrv(3,local_260);
    xSetStrv(10,local_240);
    xSetDocString(9,local_220);
  }
  xSetStrvf(0xb,&DAT_004f2090,(int)DAT_005302a2);
  xSetStrvf(0xd,&DAT_004f2090,(int)DAT_00550cea);
  xSetStrvf(0xe,&DAT_004f2090,(int)DAT_0055312c);
  sVar3 = 0;
  sVar1 = 0;
  do {
    if ((&DAT_0052efa8)[sVar1 * 0x1f8] != '\0') {
      sVar3 = sVar3 + 1;
    }
    sVar1 = sVar1 + 1;
  } while (sVar1 < 8);
  xSetStrvf(0xc,&DAT_004f2090,(int)sVar3);
  local_8 = 0xffffffff;
  compiler_unwind_draw_sceninf_xcFile_dtor_state0();
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 0048fdd0 | compiler_unwind_draw_sceninf_xcFile_dtor_state0 | decompiled */
void compiler_unwind_draw_sceninf_xcFile_dtor_state0(void)

{
  xcFile_dtor();
  return;
}

/* 0048fde0 | openTute | decompiled */
void openTute(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  DAT_005698dc = param_4;
  xcDisplay_xOpenDialog
            (0x5f,tuteEvent,tuteLegal,tuteCursor,tutePrePost,tuteDraw,0xffffffff,0xffffffff,
             0xffffffff,0);
  xSetStrv(1,param_1);
  xSetDocFile(3,param_2,param_3);
  draw_tute(1);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  xcSage_xMainLoop();
  return;
}

/* 0048fe70 | tuteEvent | decompiled */
uint tuteEvent(short *param_1)

{
  uint uVar1;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 uVar2;
  undefined1 local_60 [32];
  undefined1 local_40 [64];
  
  uVar1 = (int)*param_1 - 3;
  switch(*param_1) {
  case 3:
    if (*(int *)(param_1 + 2) == 2) {
      xcDisplay_xCloseDialog();
      uVar2 = extraout_var;
      if (DAT_005698dc != (code *)0x0) {
        (*DAT_005698dc)();
        uVar2 = extraout_var_00;
      }
      return CONCAT22(uVar2,0xfffe);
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

/* 0048ff50 | tuteLegal | decompiled */
void tuteLegal(void)

{
  xSetButton(2,0);
  xcDisplay_xRefresh();
  return;
}

/* 0048ff70 | tuteCursor | decompiled */
void tuteCursor(undefined4 param_1,undefined4 param_2)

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

