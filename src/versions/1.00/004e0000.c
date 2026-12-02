/* Ghidra decompiler listing, Darklords Rising 1.00. Function names and types may be inferred. See functions.tsv. */
/* 004e0070 | xcDigi_xPlay_long_long | decompiled */
void xcDigi_xPlay_long_long(int param_1,int param_2)

{
  if (DAT_0059dc98 != 0) {
    param_2 = -param_2;
  }
  xcDigi_xPlayIt(DAT_0059dc94 + param_1,param_2);
  return;
}

/* 004e00a0 | xcDigi_xPlay_void | decompiled */
void xcDigi_xPlay_void(void)

{
  xcDigi_xPlayIt(DAT_0059dc94,0);
  return;
}

/* 004e00b0 | xcDigi_xSetVolume | decompiled */
void __thiscall xcDigi_xSetVolume(int param_1,int param_2)

{
  debugMsg_(0,s_xcDigi__xSetVolume___ld_004f95fc,param_2);
  (**(code **)(**(int **)(param_1 + 300) + 0x3c))(*(int **)(param_1 + 300),DAT_0059dc94 + param_2);
  return;
}

/* 004e00f0 | xcDigi_xPlayIt | decompiled */
void __thiscall xcDigi_xPlayIt(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  short sVar2;
  undefined2 uVar3;
  int *piVar4;
  undefined4 unaff_ESI;
  undefined4 uVar5;
  
  if (((DAT_0059dc10 != 0) && (DAT_0059dc14 < DAT_0059dc90)) && (param_1[0x47] == 0)) {
    if ((param_1[0x44] == 0) && (sVar2 = (**(code **)(*param_1 + 8))(), sVar2 != 0)) {
      return;
    }
    iVar1 = *(int *)param_1[0x4b];
    if (param_1[0x51] == 0) {
      (**(code **)(iVar1 + 0x40))((int *)param_1[0x4b],param_3);
      (**(code **)(*(int *)param_1[0x4b] + 0x3c))((int *)param_1[0x4b],unaff_ESI);
      piVar4 = (int *)param_1[0x4b];
      if (param_1[0x45] == 0) {
        uVar5 = 0;
      }
      else {
        uVar5 = 1;
      }
    }
    else {
      (**(code **)(iVar1 + 0x40))();
      (**(code **)(*(int *)param_1[0x4b] + 0x3c))((int *)param_1[0x4b],unaff_ESI);
      piVar4 = (int *)param_1[0x4b];
      uVar5 = 1;
    }
    (**(code **)(*piVar4 + 0x30))(piVar4,0,0,uVar5);
    param_1[0x47] = 1;
    param_1[0x48] = 0;
    uVar3 = xcDigiSystem_xAddChannel(param_1);
    *(undefined2 *)(param_1 + 0x97) = uVar3;
    DAT_0059dc14 = DAT_0059dc14 + 1;
  }
  return;
}

/* 004e0240 | xcDigi_xLoad_void | decompiled */
void xcDigi_xLoad_void(void)

{
  xcDigi_xLoad_BOOL(0);
  return;
}

/* 004e0250 | xcDigi_xLoad_BOOL | decompiled */
uint __thiscall xcDigi_xLoad_BOOL(int param_1,int param_2)

{
  short sVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  char local_28 [40];
  
  sprintf(local_28,s__s_WAV_004f9618,param_1 + 8);
  iVar3 = xcFile_xOpen_char_Ptr_short_long(local_28,1,*(undefined4 *)(param_1 + 0x108));
  if (iVar3 == 0) {
    return 0x14;
  }
  uVar4 = xcFile_xLength();
  if (uVar4 < 0x7fbd) {
    uVar4 = xcDigiSystem_LoadWaveData(param_1,param_1 + 0x148);
    *(uint *)(param_1 + 600) = uVar4;
    if (uVar4 == 0) {
      return 0x21;
    }
    *(undefined4 *)(param_1 + 0x144) = 0;
  }
  else {
    if (param_2 != 0) {
      *(undefined4 *)(param_1 + 0x110) = 0;
      return uVar4 & 0xffff0000;
    }
    uVar5 = xcDigiSystem_OpenStreamBuffer(param_1,param_1 + 0x148,150000);
    *(undefined4 *)(param_1 + 600) = uVar5;
    uVar4 = 0;
    *(undefined2 *)(param_1 + 0x25e) = 0;
    *(undefined4 *)(param_1 + 0x260) = 0;
    do {
      sVar1 = (short)uVar4;
      uVar2 = sVar1 + 1;
      uVar4 = (uint)uVar2;
      *(undefined4 *)(param_1 + 0x264 + sVar1 * 4) = 0;
    } while ((short)uVar2 < 3);
    *(undefined4 *)(param_1 + 0x144) = 1;
  }
  *(undefined4 *)(param_1 + 0x118) = 1;
  return uVar4 & 0xffff0000;
}

/* 004e0350 | xcDigi_xUnload | decompiled */
void __fastcall xcDigi_xUnload(int *param_1)

{
  int iVar1;
  
  if (param_1[0x47] != 0) {
    (**(code **)(*param_1 + 4))();
  }
  iVar1 = *(int *)param_1[0x4b];
  if (param_1[0x51] == 0) {
    (**(code **)(iVar1 + 8))((int *)param_1[0x4b]);
    GlobalFree((HGLOBAL)param_1[0x96]);
  }
  else {
    (**(code **)(iVar1 + 8))();
    GlobalFree((HGLOBAL)param_1[0x96]);
    xcDigiSystem_CloseStreamBuffer(param_1);
  }
  param_1[0x46] = 0;
  return;
}

/* 004e03d0 | xcDigi_xHousekeep | decompiled */
uint __fastcall xcDigi_xHousekeep(int *param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint unaff_ESI;
  uint unaff_EDI;
  bool bVar4;
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  if (param_1[0x51] == 0) {
    uVar2 = (**(code **)(*(int *)param_1[0x4b] + 0x24))((int *)param_1[0x4b],local_8);
    if ((unaff_ESI & 5) == 0) {
      uVar2 = (**(code **)(*param_1 + 4))();
    }
    return uVar2;
  }
  bVar4 = false;
  (**(code **)(*(int *)param_1[0x4b] + 0x10))((int *)param_1[0x4b],local_8,local_4);
  uVar1 = *(short *)((int)param_1 + 0x25e) * 50000;
  uVar2 = uVar1 + 49999;
  if (unaff_EDI < unaff_ESI) {
    if ((unaff_EDI <= uVar1) && (uVar1 <= unaff_ESI)) {
      return uVar1;
    }
    if ((unaff_EDI <= uVar2) && (uVar2 <= unaff_ESI)) {
      return uVar1;
    }
    if ((uVar1 <= unaff_EDI) && (unaff_EDI <= uVar2)) {
      return uVar1;
    }
    if ((uVar1 <= unaff_ESI) && (unaff_ESI <= uVar2)) {
      return uVar1;
    }
  }
  else {
    if (uVar1 < unaff_ESI) {
      return uVar1;
    }
    if (unaff_EDI < uVar1) {
      return uVar1;
    }
    if (uVar2 < unaff_ESI) {
      return uVar1;
    }
    if (unaff_EDI < uVar2) {
      return uVar1;
    }
    if ((uVar1 <= unaff_EDI) && (unaff_EDI <= uVar2)) {
      return uVar1;
    }
    if ((uVar1 <= unaff_ESI) && (unaff_ESI <= uVar2)) {
      return uVar1;
    }
  }
  if (param_1[*(short *)((int)param_1 + 0x25e) + 0x99] == 0) {
    if (param_1[0x98] == 0) {
      iVar3 = xcDigiSystem_ReadStreamBuffer(param_1,uVar1,50000);
      bVar4 = iVar3 == 0;
    }
    else {
      xcDigiSystem_ZeroStreamBuffer(param_1,uVar1,50000);
    }
    if (bVar4) {
      param_1[0x98] = 1;
      param_1[*(short *)((int)param_1 + 0x25e) + 0x99] = 1;
    }
    iVar3 = *(short *)((int)param_1 + 0x25e) + 1;
    *(short *)((int)param_1 + 0x25e) = (short)(iVar3 % 3);
    return iVar3 / 3;
  }
  uVar2 = (**(code **)(*param_1 + 4))();
  return uVar2;
}

/* 004e0560 | xcDigiSystem_ctor | decompiled */
undefined4 * __fastcall xcDigiSystem_ctor(undefined4 *param_1)

{
  short sVar1;
  short sVar2;
  
  *(undefined2 *)(param_1 + 3) = 0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  sVar1 = 0;
  do {
    sVar2 = sVar1 + 1;
    param_1[sVar1 + 4] = 0;
    param_1[sVar1 + 0xc] = 0;
    sVar1 = sVar2;
  } while (sVar2 < 8);
  return param_1;
}

/* 004e05a0 | xcDigiSystem_xSuspend | decompiled */
void __fastcall xcDigiSystem_xSuspend(undefined4 *param_1)

{
  int *piVar1;
  short sVar2;
  
  sVar2 = 0;
  if (param_1[2] != 0) {
    do {
      if (param_1[sVar2 + 4] != 0) {
        (**(code **)(*(int *)param_1[sVar2 + 0xc] + 4))();
      }
      sVar2 = sVar2 + 1;
    } while (sVar2 < 8);
    piVar1 = (int *)xcList_xGetFirst(0);
    while (piVar1 != (int *)0x0) {
      piVar1 = (int *)*piVar1;
      if (((short)piVar1[0x43] == 1) && (piVar1[0x44] != 0)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      piVar1 = (int *)xcList_xGetNext(1);
    }
    (**(code **)(*(int *)*param_1 + 8))((int *)*param_1);
    param_1[1] = 0;
    *param_1 = 0;
  }
  return;
}

/* 004e0620 | xcDigiSystem_xReInit | decompiled */
undefined4 __fastcall xcDigiSystem_xReInit(int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = xcDigiSystem_xCreatePrimarySoundBuffer();
  if (iVar1 == 0) {
    return 0x20;
  }
  *(undefined4 *)(param_1 + 8) = 1;
  piVar2 = (int *)xcList_xGetFirst(0);
  while (piVar2 != (int *)0x0) {
    piVar2 = (int *)*piVar2;
    if (((short)piVar2[0x43] == 1) && (piVar2[0x44] != 0)) {
      (**(code **)(*piVar2 + 8))();
    }
    piVar2 = (int *)xcList_xGetNext(1);
  }
  return 0;
}

/* 004e0680 | xcDigiSystem_xInit | decompiled */
uint __fastcall xcDigiSystem_xInit(int param_1)

{
  uint uVar1;
  
  uVar1 = xcDigiSystem_xCreatePrimarySoundBuffer();
  if (uVar1 == 0) {
    return 0x20;
  }
  *(undefined4 *)(param_1 + 8) = 1;
  return uVar1 & 0xffff0000;
}

/* 004e06a0 | xcDigiSystem_xHousekeep | decompiled */
void __fastcall xcDigiSystem_xHousekeep(int param_1)

{
  short sVar1;
  short sVar2;
  
  sVar1 = DAT_0059dc90;
  sVar2 = 0;
  if ((0 < *(short *)(param_1 + 0xc)) && (0 < DAT_0059dc90)) {
    do {
      if (*(int *)(param_1 + 0x10 + sVar2 * 4) != 0) {
        xcDigi_xHousekeep();
      }
      sVar2 = sVar2 + 1;
    } while (sVar2 < sVar1);
  }
  return;
}

/* 004e06e0 | xcDigiSystem_xAddChannel | decompiled */
short __thiscall xcDigiSystem_xAddChannel(int param_1,undefined4 param_2)

{
  short sVar1;
  
  sVar1 = 0;
  if (0 < DAT_0059dc90) {
    do {
      if (*(int *)(param_1 + 0x10 + sVar1 * 4) == 0) {
        param_1 = param_1 + sVar1 * 4;
        *(undefined4 *)(param_1 + 0x10) = 1;
        *(undefined4 *)(param_1 + 0x30) = param_2;
        return sVar1;
      }
      sVar1 = sVar1 + 1;
    } while (sVar1 < DAT_0059dc90);
  }
  return -1;
}

/* 004e0730 | xcDigiSystem_xDelChannel | decompiled */
uint __thiscall xcDigiSystem_xDelChannel(int param_1,ushort param_2)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = (uint)param_2;
  if (-1 < (short)param_2) {
    iVar2 = (int)(short)param_2;
    *(undefined4 *)(param_1 + 0x10 + iVar2 * 4) = 0;
    *(undefined4 *)(param_1 + 0x30 + iVar2 * 4) = 0;
    uVar1 = param_1 + iVar2 * 4;
  }
  return uVar1;
}

/* 004e0750 | xcDigiSystem_xCreatePrimarySoundBuffer | decompiled */
bool __fastcall xcDigiSystem_xCreatePrimarySoundBuffer(int *param_1)

{
  int iVar1;
  int *piStack_20;
  undefined4 uStack_1c;
  
  if (*param_1 != 0) {
    return true;
  }
  uStack_1c = 0;
  piStack_20 = param_1;
  iVar1 = DirectSoundCreate(0);
  if (iVar1 != 0) {
    return false;
  }
  uStack_1c = 1;
  piStack_20 = DAT_005805cc;
  iVar1 = (**(code **)(*(int *)*param_1 + 0x18))((int *)*param_1);
  if (iVar1 != 0) {
    return false;
  }
  piStack_20 = (int *)0x14;
  uStack_1c = 1;
  iVar1 = (**(code **)(*(int *)*param_1 + 0xc))((int *)*param_1,&piStack_20,param_1 + 1,0);
  return iVar1 == 0;
}

/* 004e07e0 | xcDigiSystem_LoadWaveData | decompiled */
/* WARNING: Removing unreachable block (ram,0x004e0869) */
/* WARNING: Removing unreachable block (ram,0x004e08aa) */

undefined4 * xcDigiSystem_LoadWaveData(undefined4 param_1,char *param_2)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  HGLOBAL pvVar4;
  uint uVar5;
  uint uVar6;
  int *unaff_EBX;
  HMMIO unaff_ESI;
  char *pcVar7;
  int *piVar8;
  HMMIO__ *hmmio;
  int *piVar9;
  int *piStack_180;
  HMMIO *ppHStack_17c;
  undefined4 *local_160;
  HMMIO local_158;
  undefined4 local_154;
  LPCVOID local_14c;
  undefined4 local_148;
  undefined4 local_144;
  undefined4 local_140;
  HMMIO__ local_13c;
  undefined4 *local_138;
  undefined4 local_124;
  int local_100 [53];
  int iStack_2c;
  
  uVar5 = 0xffffffff;
  local_154 = 0;
  do {
    pcVar7 = param_2;
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    pcVar7 = param_2 + 1;
    cVar1 = *param_2;
    param_2 = pcVar7;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5;
  piVar9 = (int *)(pcVar7 + -uVar5);
  piVar8 = local_100;
  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *piVar8 = *piVar9;
    piVar9 = piVar9 + 1;
    piVar8 = piVar8 + 1;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(char *)piVar8 = (char)*piVar9;
    piVar9 = (int *)((int)piVar9 + 1);
    piVar8 = (int *)((int)piVar8 + 1);
  }
  xcFile_xClose();
  if ((char)local_100[0] == '\0') {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    ppHStack_17c = &local_158;
    piStack_180 = local_100;
    local_160 = (undefined4 *)0x0;
    iVar3 = WaveOpenFile();
    if (iVar3 == 0) {
      ppHStack_17c = &local_158;
      piStack_180 = (int *)0x4e088f;
      iVar3 = WaveStartDataRead();
      if (iVar3 == 0) {
        local_140 = 0;
        local_13c.unused = 0;
        local_14c = (LPCVOID)0x14;
        local_148 = 0xe8;
        local_144 = local_124;
        uVar5 = uRam00000010 + 0x12;
        ppHStack_17c = (HMMIO *)0x4e08fe;
        pvVar4 = GlobalAlloc(0x40,uVar5);
        local_13c.unused = (int)GlobalLock(pvVar4);
        if ((undefined4 *)local_13c.unused == (undefined4 *)0x0) {
          ppHStack_17c = (HMMIO *)0x4e0919;
          mmioClose(local_158,0);
          puVar2 = (undefined4 *)0x0;
        }
        else {
          puVar2 = (undefined4 *)local_13c.unused;
          for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
            *puVar2 = *local_160;
            local_160 = local_160 + 1;
            puVar2 = puVar2 + 1;
          }
          for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
            *(undefined1 *)puVar2 = *(undefined1 *)local_160;
            local_160 = (undefined4 *)((int)local_160 + 1);
            puVar2 = (undefined4 *)((int)puVar2 + 1);
          }
          piStack_180 = (int *)*local_138;
          ppHStack_17c = &local_14c;
          iVar3 = (**(code **)(*piStack_180 + 0xc))();
          if (iVar3 == 0) {
            pvVar4 = GlobalHandle(local_14c);
            GlobalUnlock(pvVar4);
            pvVar4 = GlobalHandle(local_14c);
            GlobalFree(pvVar4);
            hmmio = &local_13c;
            piVar9 = (int *)0x0;
            iVar3 = (**(code **)(*unaff_EBX + 0x2c))(unaff_EBX,0,local_124,&stack0xfffffe94);
            if (iVar3 == 0) {
              iVar3 = WaveReadFile(hmmio,unaff_EBX,&local_140,&local_158,&piStack_180);
              if (iVar3 != 0) {
                if (&local_144 != (undefined4 *)0x0) {
                  GlobalFree(&local_144);
                }
                if (&local_140 != (undefined4 *)0x0) {
                  GlobalFree(&local_140);
                }
              }
              piVar8 = piStack_180;
              mmioClose(hmmio,0);
              if (piVar9 != (int *)0x0) {
                (**(code **)(*piVar9 + 0x4c))(piVar9,&local_140,piStack_180,0,0);
              }
              pvVar4 = GlobalAlloc(0x2002,0x20);
              puVar2 = GlobalLock(pvVar4);
              if (puVar2 == (undefined4 *)0x0) {
                pvVar4 = GlobalHandle(&local_140);
                GlobalUnlock(pvVar4);
                pvVar4 = GlobalHandle(&local_140);
                GlobalFree(pvVar4);
                puVar2 = (undefined4 *)0x0;
              }
              else {
                *puVar2 = &local_140;
                puVar2[1] = piVar8;
                puVar2[4] = 0xe8;
                puVar2[5] = 0;
                *(int **)(iStack_2c + 300) = piVar9;
                *(undefined4 **)(iStack_2c + 0x130) = &local_144;
              }
            }
            else {
              mmioClose(hmmio,0);
              puVar2 = (undefined4 *)0x0;
            }
          }
          else {
            pvVar4 = GlobalHandle(local_14c);
            GlobalUnlock(pvVar4);
            pvVar4 = GlobalHandle(local_14c);
            GlobalFree(pvVar4);
            mmioClose(unaff_ESI,0);
            puVar2 = (undefined4 *)0x0;
          }
        }
      }
      else {
        ppHStack_17c = (HMMIO *)0x4e08a3;
        mmioClose(local_158,0);
        puVar2 = (undefined4 *)0x0;
      }
    }
    else {
      puVar2 = (undefined4 *)0x0;
    }
  }
  return puVar2;
}

/* 004e0ac0 | xcDigiSystem_OpenStreamBuffer | decompiled */
/* WARNING: Removing unreachable block (ram,0x004e0b54) */
/* WARNING: Removing unreachable block (ram,0x004e0b97) */

undefined4 * xcDigiSystem_OpenStreamBuffer(int param_1,char *param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  HGLOBAL pvVar4;
  uint uVar5;
  uint uVar6;
  undefined4 unaff_EBX;
  int *unaff_ESI;
  int *piVar7;
  char *pcVar8;
  int *piVar9;
  undefined4 **ppuVar10;
  int *piStack_158;
  LPCVOID *ppvStack_154;
  undefined4 *local_138;
  LPCVOID local_124;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 local_118;
  undefined4 *local_114;
  undefined4 *local_110;
  int local_100 [64];
  
  uVar5 = 0xffffffff;
  do {
    pcVar8 = param_2;
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    pcVar8 = param_2 + 1;
    cVar1 = *param_2;
    param_2 = pcVar8;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5;
  piVar7 = (int *)(pcVar8 + -uVar5);
  piVar9 = local_100;
  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *piVar9 = *piVar7;
    piVar7 = piVar7 + 1;
    piVar9 = piVar9 + 1;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(char *)piVar9 = (char)*piVar7;
    piVar7 = (int *)((int)piVar7 + 1);
    piVar9 = (int *)((int)piVar9 + 1);
  }
  xcFile_xClose();
  if ((char)local_100[0] == '\0') {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    local_138 = (undefined4 *)0x0;
    ppvStack_154 = (LPCVOID *)(param_1 + 0x270);
    piStack_158 = local_100;
    iVar3 = WaveOpenFile();
    if (iVar3 == 0) {
      ppvStack_154 = (LPCVOID *)(param_1 + 0x270);
      piStack_158 = (int *)0x4e0b7a;
      iVar3 = WaveStartDataRead();
      if (iVar3 == 0) {
        local_118 = 0;
        local_114 = (undefined4 *)0x0;
        local_124 = (LPCVOID)0x14;
        local_120 = 0xe8;
        local_11c = param_3;
        uVar5 = uRam00000010 + 0x12;
        ppvStack_154 = (LPCVOID *)0x4e0bf6;
        pvVar4 = GlobalAlloc(0x40,uVar5);
        local_114 = GlobalLock(pvVar4);
        if (local_114 == (undefined4 *)0x0) {
          ppvStack_154 = (LPCVOID *)0x4e0c13;
          mmioClose(*(HMMIO *)(param_1 + 0x270),0);
          puVar2 = (undefined4 *)0x0;
        }
        else {
          puVar2 = local_114;
          for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
            *puVar2 = *local_138;
            local_138 = local_138 + 1;
            puVar2 = puVar2 + 1;
          }
          for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
            *(undefined1 *)puVar2 = *(undefined1 *)local_138;
            local_138 = (undefined4 *)((int)local_138 + 1);
            puVar2 = (undefined4 *)((int)puVar2 + 1);
          }
          piStack_158 = (int *)*local_110;
          ppvStack_154 = &local_124;
          iVar3 = (**(code **)(*piStack_158 + 0xc))();
          if (iVar3 == 0) {
            pvVar4 = GlobalHandle(local_124);
            GlobalUnlock(pvVar4);
            pvVar4 = GlobalHandle(local_124);
            GlobalFree(pvVar4);
            ppuVar10 = &local_114;
            iVar3 = (**(code **)(*unaff_ESI + 0x2c))(unaff_ESI,0,unaff_EBX,&stack0xfffffebc);
            if (iVar3 == 0) {
              iVar3 = WaveReadFile(*(undefined4 *)(param_1 + 0x270),unaff_EBX,&local_118,
                                   param_1 + 0x274,&piStack_158);
              if (iVar3 != 0) {
                if (&local_11c != (undefined4 *)0x0) {
                  GlobalFree(&local_11c);
                }
                if (&local_118 != (undefined4 *)0x0) {
                  GlobalFree(&local_118);
                }
              }
              piVar7 = piStack_158;
              if (ppuVar10 != (undefined4 **)0x0) {
                (*(code *)(*ppuVar10)[0x13])(ppuVar10,&local_118,piStack_158,0,0);
              }
              pvVar4 = GlobalAlloc(0x2002,0x20);
              puVar2 = GlobalLock(pvVar4);
              if (puVar2 == (undefined4 *)0x0) {
                pvVar4 = GlobalHandle(&local_118);
                GlobalUnlock(pvVar4);
                pvVar4 = GlobalHandle(&local_118);
                GlobalFree(pvVar4);
                mmioClose(*(HMMIO *)(param_1 + 0x270),0);
                puVar2 = (undefined4 *)0x0;
              }
              else {
                *puVar2 = &local_118;
                puVar2[1] = piVar7;
                puVar2[4] = 0xe8;
                puVar2[5] = 0;
                *(undefined4 ***)(param_1 + 300) = ppuVar10;
                *(undefined4 **)(param_1 + 0x130) = &local_11c;
              }
            }
            else {
              mmioClose(*(HMMIO *)(param_1 + 0x270),0);
              puVar2 = (undefined4 *)0x0;
            }
          }
          else {
            pvVar4 = GlobalHandle(local_124);
            GlobalUnlock(pvVar4);
            pvVar4 = GlobalHandle(local_124);
            GlobalFree(pvVar4);
            mmioClose(*(HMMIO *)(param_1 + 0x270),0);
            puVar2 = (undefined4 *)0x0;
          }
        }
      }
      else {
        ppvStack_154 = (LPCVOID *)0x4e0b90;
        mmioClose(*(HMMIO *)(param_1 + 0x270),0);
        puVar2 = (undefined4 *)0x0;
      }
    }
    else {
      puVar2 = (undefined4 *)0x0;
    }
  }
  return puVar2;
}

/* 004e0dd0 | xcDigiSystem_CloseStreamBuffer | decompiled */
void xcDigiSystem_CloseStreamBuffer(int param_1)

{
  mmioClose(*(HMMIO *)(param_1 + 0x270),0);
  return;
}

/* 004e0df0 | xcDigiSystem_ZeroStreamBuffer | decompiled */
void xcDigiSystem_ZeroStreamBuffer(int param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_4 = 0;
  local_c = 0;
  local_8 = 0;
  iVar1 = (**(code **)(**(int **)(param_1 + 300) + 0x2c))(*(int **)(param_1 + 300),param_2);
  if (iVar1 == 0) {
    if (&local_4 != (undefined4 *)0x0) {
      puVar3 = &local_8;
      for (uVar2 = (uint)&local_4 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar3 = 0;
        puVar3 = puVar3 + 1;
      }
      for (iVar1 = 0; iVar1 != 0; iVar1 = iVar1 + -1) {
        *(undefined1 *)puVar3 = 0;
        puVar3 = (undefined4 *)((int)puVar3 + 1);
      }
    }
    if (param_3 != 0) {
      puVar3 = &local_c;
      for (uVar2 = param_3 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar3 = 0;
        puVar3 = puVar3 + 1;
      }
      for (uVar2 = param_3 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
        *(undefined1 *)puVar3 = 0;
        puVar3 = (undefined4 *)((int)puVar3 + 1);
      }
    }
    (**(code **)(**(int **)(param_1 + 300) + 0x4c))
              (*(int **)(param_1 + 300),&local_8,&local_4,&local_c,param_3);
  }
  return;
}

/* 004e0ea0 | xcDigiSystem_ReadStreamBuffer | decompiled */
bool xcDigiSystem_ReadStreamBuffer(int param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int unaff_EBP;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puStack_34;
  undefined4 *puStack_30;
  undefined4 *puStack_2c;
  undefined4 *puStack_28;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  bVar1 = false;
  local_4 = 0;
  puStack_28 = (undefined4 *)0x0;
  puStack_2c = &local_10;
  local_8 = 0;
  puStack_30 = &local_c;
  puStack_34 = &local_8;
  local_c = 0;
  local_10 = 0;
  iVar2 = (**(code **)(**(int **)(param_1 + 300) + 0x2c))
                    (*(int **)(param_1 + 300),param_2,param_3,&local_4);
  if (iVar2 != 0) {
    return false;
  }
  if (puStack_28 != (undefined4 *)0x0) {
    iVar2 = param_1 + 0x274;
    iVar3 = WaveReadFile(*(undefined4 *)(param_1 + 0x270),puStack_28,unaff_EBP,iVar2,&puStack_34);
    if (iVar3 != 0) {
      return false;
    }
    if (puStack_34 < puStack_28) {
      uVar5 = (int)puStack_28 - (int)puStack_34;
      if (*(int *)(param_1 + 0x114) == 0) {
        bVar1 = true;
        puVar6 = (undefined4 *)((int)puStack_34 + unaff_EBP);
        for (uVar4 = uVar5 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
          *puVar6 = 0;
          puVar6 = puVar6 + 1;
        }
        for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
          *(undefined1 *)puVar6 = 0;
          puVar6 = (undefined4 *)((int)puVar6 + 1);
        }
      }
      else {
        iVar3 = WaveStartDataRead(param_1 + 0x270,iVar2,param_1 + 0x288);
        if (iVar3 != 0) {
          return false;
        }
        iVar2 = WaveReadFile(*(undefined4 *)(param_1 + 0x270),uVar5,(int)puStack_34 + unaff_EBP,
                             iVar2,&puStack_34);
        if (iVar2 != 0) {
          return false;
        }
      }
    }
  }
  if (puStack_30 == (undefined4 *)0x0) goto LAB_004e10b4;
  if (bVar1) {
    puVar7 = puStack_2c;
    for (uVar5 = (uint)puStack_30 >> 2; puVar6 = puStack_30, uVar5 != 0; uVar5 = uVar5 - 1) {
      *puVar7 = 0;
      puVar7 = puVar7 + 1;
    }
  }
  else {
    iVar2 = param_1 + 0x274;
    iVar3 = WaveReadFile(*(undefined4 *)(param_1 + 0x270),puStack_30,puStack_2c,iVar2,&puStack_34);
    if (iVar3 != 0) {
      return false;
    }
    if (puStack_30 <= puStack_34) goto LAB_004e10b4;
    puVar6 = (undefined4 *)((int)puStack_30 - (int)puStack_34);
    if (*(int *)(param_1 + 0x114) != 0) {
      iVar3 = WaveStartDataRead(param_1 + 0x270,iVar2,param_1 + 0x288);
      if (iVar3 != 0) {
        return false;
      }
      iVar2 = WaveReadFile(*(undefined4 *)(param_1 + 0x270),puVar6,
                           (undefined1 *)((int)puStack_34 + (int)puStack_2c),iVar2,&puStack_34);
      if (iVar2 != 0) {
        return false;
      }
      goto LAB_004e10b4;
    }
    bVar1 = true;
    puVar7 = (undefined4 *)((int)puStack_34 + (int)puStack_2c);
    for (uVar5 = (uint)puVar6 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *puVar7 = 0;
      puVar7 = puVar7 + 1;
    }
  }
  for (uVar5 = (uint)puVar6 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined1 *)puVar7 = 0;
    puVar7 = (undefined4 *)((int)puVar7 + 1);
  }
LAB_004e10b4:
  (**(code **)(**(int **)(param_1 + 300) + 0x4c))
            (*(int **)(param_1 + 300),unaff_EBP,puStack_28,puStack_2c,puStack_30);
  return !bVar1;
}

/* 004e10f0 | WaveOpenFile | decompiled */
MMRESULT WaveOpenFile(LPSTR param_1,undefined4 *param_2,int *param_3,LPMMCKINFO param_4)

{
  uint cch;
  HMMIO hmmio;
  LONG LVar1;
  undefined4 *puVar2;
  uint uVar3;
  MMRESULT MVar4;
  ushort local_26;
  _MMCKINFO _Stack_24;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  *param_3 = 0;
  hmmio = mmioOpenA(param_1,(LPMMIOINFO)0x0,0x10000);
  if (hmmio == (HMMIO)0x0) {
    MVar4 = 0xe100;
  }
  else {
    MVar4 = mmioDescend(hmmio,param_4,(MMCKINFO *)0x0,0);
    if (MVar4 == 0) {
      if ((param_4->ckid == 0x46464952) && (param_4->fccType == 0x45564157)) {
        _Stack_24.ckid._0_2_ = 0x6d66;
        _Stack_24.ckid._2_2_ = 0x2074;
        MVar4 = mmioDescend(hmmio,&_Stack_24,param_4,0x10);
        if (MVar4 == 0) {
          if (_Stack_24.cksize < 0x10) goto LAB_004e1248;
          LVar1 = mmioRead(hmmio,(HPSTR)&local_10,0x10);
          if (LVar1 == 0x10) {
            if ((short)local_10 == 1) {
              local_26 = 0;
            }
            else {
              LVar1 = mmioRead(hmmio,(HPSTR)&local_26,2);
              if (LVar1 != 2) {
                MVar4 = 0xe102;
                goto LAB_004e124d;
              }
            }
            puVar2 = GlobalAlloc(0,local_26 + 0x12);
            *param_3 = (int)puVar2;
            if (puVar2 == (undefined4 *)0x0) {
              MVar4 = 0xe000;
            }
            else {
              *puVar2 = local_10;
              puVar2[1] = local_c;
              puVar2[2] = local_8;
              puVar2[3] = local_4;
              *(ushort *)(*param_3 + 0x10) = local_26;
              if ((local_26 != 0) &&
                 (cch = (uint)local_26, uVar3 = mmioRead(hmmio,(HPSTR)(*param_3 + 0x12),cch),
                 uVar3 != cch)) goto LAB_004e1248;
              MVar4 = mmioAscend(hmmio,&_Stack_24,0);
              if (MVar4 == 0) goto LAB_004e126f;
            }
          }
          else {
            MVar4 = 0xe102;
          }
        }
      }
      else {
LAB_004e1248:
        MVar4 = 0xe101;
      }
    }
  }
LAB_004e124d:
  if ((HGLOBAL)*param_3 != (HGLOBAL)0x0) {
    GlobalFree((HGLOBAL)*param_3);
    *param_3 = 0;
  }
  if (hmmio != (HMMIO)0x0) {
    mmioClose(hmmio,0);
    hmmio = (HMMIO)0x0;
  }
LAB_004e126f:
  *param_2 = hmmio;
  return MVar4;
}

/* 004e1280 | WaveStartDataRead | decompiled */
void WaveStartDataRead(undefined4 *param_1,LPMMCKINFO param_2,MMCKINFO *param_3)

{
  LONG LVar1;
  
  LVar1 = mmioSeek((HMMIO)*param_1,param_3->dwDataOffset + 4,0);
  if (LVar1 != -1) {
    param_2->ckid = 0x61746164;
    mmioDescend((HMMIO)*param_1,param_2,param_3,0x10);
  }
  return;
}

/* 004e12c0 | WaveReadFile | decompiled */
uint WaveReadFile(HMMIO param_1,uint param_2,int param_3,int param_4,uint *param_5)

{
  MMRESULT MVar1;
  uint uVar2;
  uint uVar3;
  _MMIOINFO local_48;
  
  MVar1 = mmioGetInfo(param_1,&local_48,0);
  uVar2 = (uint)(MVar1 != 0);
  if (uVar2 == 0) {
    uVar2 = *(uint *)(param_4 + 4);
    if (uVar2 < param_2) {
      param_2 = uVar2;
    }
    uVar3 = 0;
    *(uint *)(param_4 + 4) = uVar2 - param_2;
    if (param_2 != 0) {
      do {
        if (local_48.pchNext == local_48.pchEndRead) {
          uVar2 = mmioAdvance(param_1,&local_48,0);
          if (uVar2 != 0) goto LAB_004e134e;
          if (local_48.pchNext == local_48.pchEndRead) {
            uVar2 = 0xe103;
            goto LAB_004e134e;
          }
        }
        uVar2 = uVar3 + 1;
        *(char *)(uVar3 + param_3) = *local_48.pchNext;
        local_48.pchNext = local_48.pchNext + 1;
        uVar3 = uVar2;
      } while (uVar2 < param_2);
    }
    uVar2 = mmioSetInfo(param_1,&local_48,0);
    if (uVar2 == 0) {
      *param_5 = param_2;
      return 0;
    }
  }
LAB_004e134e:
  *param_5 = 0;
  return uVar2;
}

/* 004e1400 | compiler_startup_runtime_class_CMfcdemoView | decompiled */
void compiler_startup_runtime_class_CMfcdemoView(void)

{
  Ordinal_265(&PTR_s_CMfcdemoView_004f9640);
  return;
}

/* 004e1410 | compiler_initialize_runtime_class_CMfcdemoView | decompiled */
void compiler_initialize_runtime_class_CMfcdemoView(void)

{
  Ordinal_265(&PTR_s_CMfcdemoView_004f9640);
  return;
}

/* 004e1430 | CMfcdemoView__GetBaseMessageMap | decompiled */
code * CMfcdemoView__GetBaseMessageMap(void)

{
  return Ordinal_3760_exref;
}

/* 004e1440 | CMfcdemoView_GetMessageMap | decompiled */
undefined ** CMfcdemoView_GetMessageMap(void)

{
  return &PTR_CMfcdemoView__GetBaseMessageMap_004ee4d8;
}

/* 004e14c0 | CMfcdemoView_scalar_deleting_destructor | decompiled */
undefined4 __thiscall CMfcdemoView_scalar_deleting_destructor(undefined4 param_1,byte param_2)

{
  CMfcdemoView_dtor();
  if ((param_2 & 1) != 0) {
    Ordinal_731(param_1);
  }
  return param_1;
}

/* 004e14e0 | CMfcdemoView_dtor | decompiled */
void __fastcall CMfcdemoView_dtor(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  puStack_c = &LAB_004e151d;
  *param_1 = &PTR_LAB_004ee708;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  compiler_CMfcdemoView_dtor_destroy_base_CView(param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004e1527 | compiler_CMfcdemoView_dtor_destroy_base_CView | decompiled */
void compiler_CMfcdemoView_dtor_destroy_base_CView(void)

{
  Ordinal_719();
  return;
}

/* 004e1530 | CMfcdemoView_PreCreateWindow | decompiled */
void CMfcdemoView_PreCreateWindow(undefined4 param_1)

{
  Ordinal_4676(param_1);
  return;
}

/* 004e1540 | CMfcdemoView_OnDraw | decompiled */
void CMfcdemoView_OnDraw(void)

{
  return;
}

/* 004e1550 | CMfcdemoView_OnInitialUpdate | decompiled */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall CMfcdemoView_OnInitialUpdate(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_10 = *unaff_FS_OFFSET;
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_004e161e;
  *unaff_FS_OFFSET = &uStack_10;
  Ordinal_4186();
  iVar1 = Ordinal_1041();
  uVar4 = _DAT_00000020;
  if (iVar1 != 0) {
    piVar2 = (int *)Ordinal_1041();
    iVar1 = (**(code **)(*piVar2 + 0x78))();
    uVar4 = *(undefined4 *)(iVar1 + 0x20);
  }
  iVar1 = Ordinal_729(0x60);
  uVar3 = 0;
  uStack_8 = 0;
  if (iVar1 != 0) {
    uVar3 = CDirDraw_ctor(uVar4);
  }
  uStack_8 = 0xffffffff;
  *(undefined4 *)(param_1 + 0x44) = uVar3;
  iVar1 = CDirDraw_DirectDrawOK();
  if (iVar1 == 0) {
    Ordinal_3715(s_Error_initializing_DirectDraw_004f965c,s_Message____004f967c,0);
    PostQuitMessage(0);
  }
  else {
    DAT_004f9630 = *(undefined4 *)(param_1 + 0x44);
    SetTimer(*(HWND *)(param_1 + 0x20),1,100,(TIMERPROC)0x0);
    *(undefined4 *)(param_1 + 0x48) = 1;
  }
  *unaff_FS_OFFSET = uStack_10;
  return;
}

/* 004e20e0 | CMfcdemoView_OnChar | decompiled */
void __thiscall CMfcdemoView_OnChar(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 0x4c) != 0) {
    xHandleKeys(param_2);
  }
  Ordinal_2081();
  return;
}

/* 004e2140 | CMfcdemoView_PreTranslateMessage | decompiled */
undefined4 CMfcdemoView_PreTranslateMessage(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 4) == 0x3b9) {
    MCINotify(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc));
    return 1;
  }
  uVar1 = Ordinal_4704(param_1);
  return uVar1;
}

/* 004e21c0 | CObject_AssertValid | decompiled */
void CObject_AssertValid(void)

{
  return;
}

/* 004e21d0 | CObject_Dump | decompiled */
void CObject_Dump(void)

{
  return;
}

/* 004e21e0 | CWnd_DoDataExchange | decompiled */
void CWnd_DoDataExchange(void)

{
  return;
}

/* 004e21f0 | CWnd_BeginModalState | decompiled */
void __fastcall CWnd_BeginModalState(int param_1)

{
  EnableWindow(*(HWND *)(param_1 + 0x20),0);
  return;
}

/* 004e2200 | CWnd_EndModalState | decompiled */
void __fastcall CWnd_EndModalState(int param_1)

{
  EnableWindow(*(HWND *)(param_1 + 0x20),1);
  return;
}

/* 004e2210 | xcPalette_ctor | decompiled */
int __fastcall xcPalette_ctor(int param_1)

{
  HDC hdc;
  byte *pbVar1;
  int iVar2;
  short sVar3;
  BYTE aBStackY_20400 [131044];
  tagPALETTEENTRY local_400 [256];
  
  sVar3 = 0;
  *(undefined4 *)(param_1 + 0x504) = 0;
  hdc = GetDC((HWND)0x0);
  GetSystemPaletteEntries(hdc,0,0x100,local_400);
  ReleaseDC((HWND)0x0,hdc);
  do {
    iVar2 = (int)sVar3;
    sVar3 = sVar3 + 1;
    pbVar1 = (byte *)(iVar2 * 3 + param_1);
    *pbVar1 = local_400[iVar2].peRed >> 2;
    pbVar1[1] = local_400[iVar2].peGreen >> 2;
    pbVar1[2] = local_400[iVar2].peBlue >> 2;
  } while (sVar3 < 0x100);
  *(undefined1 *)(param_1 + 0x21) = 0xff;
  *(undefined1 *)(param_1 + 0x23) = 0xff;
  *(undefined1 *)(param_1 + 0x22) = 0;
  return param_1;
}

/* 004e2380 | xcPalette_xReset | decompiled */
void __fastcall xcPalette_xReset(int param_1)

{
  xcPalette_xSetEntries(10,0xec,param_1 + 0x1e);
  return;
}

/* 004e23a0 | xcPalette_xSetEntries | decompiled */
void __thiscall xcPalette_xSetEntries(int param_1,short param_2,short param_3,int param_4)

{
  int iVar1;
  char *pcVar2;
  short sVar3;
  char *pcVar4;
  char acStackY_20400 [131036];
  char local_400 [1024];
  
  if (*(int *)(param_1 + 0x500) != 0) {
    sVar3 = 0;
    if (0 < param_3) {
      do {
        iVar1 = sVar3 * 4;
        if ((short)(param_2 + sVar3) == 0xb) {
          local_400[iVar1] = -1;
          local_400[iVar1 + 1] = '\0';
          local_400[iVar1 + 2] = -1;
          *(undefined1 *)(param_1 + 0x21) = 0x3f;
          *(undefined1 *)(param_1 + 0x22) = 0;
          *(undefined1 *)(param_1 + 0x23) = 0x3f;
        }
        else {
          pcVar2 = (char *)(sVar3 * 3 + param_4);
          pcVar4 = (char *)((short)(param_2 + sVar3) * 3 + param_1);
          local_400[iVar1] = *pcVar2 << 2;
          local_400[iVar1 + 1] = pcVar2[1] << 2;
          local_400[iVar1 + 2] = pcVar2[2] << 2;
          *pcVar4 = *pcVar2;
          pcVar4[1] = pcVar2[1];
          pcVar4[2] = pcVar2[2];
        }
        local_400[iVar1 + 3] = '\x01';
        sVar3 = sVar3 + 1;
      } while (sVar3 < param_3);
    }
    (**(code **)(**(int **)(param_1 + 0x500) + 0x18))
              (*(int **)(param_1 + 0x500),0,(int)param_2,(int)param_3,local_400);
  }
  return;
}

/* 004e2490 | xcPalette_xGetEntries | decompiled */
void __thiscall xcPalette_xGetEntries(int param_1,short param_2,short param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  byte *pbVar3;
  short sVar4;
  byte abStackY_20414 [131060];
  undefined4 uStack_414;
  undefined1 *puStack_410;
  undefined1 local_400 [1016];
  int iStack_8;
  
  piVar1 = *(int **)(param_1 + 0x500);
  if (piVar1 == (int *)0x0) {
    sVar4 = 0;
    if (0 < param_3 * 3) {
      do {
        iVar2 = (int)sVar4;
        sVar4 = sVar4 + 1;
        *(undefined1 *)(iVar2 + param_4) = 0;
      } while ((int)sVar4 < param_3 * 3);
    }
  }
  else {
    puStack_410 = local_400;
    uStack_414 = (int)param_3;
    sVar4 = 0;
    (**(code **)(*piVar1 + 0x10))(piVar1,0,(int)param_2);
    if (0 < param_3) {
      do {
        iVar2 = (int)sVar4;
        sVar4 = sVar4 + 1;
        pbVar3 = (byte *)(iVar2 * 3 + iStack_8);
        *pbVar3 = *(byte *)(&uStack_414 + iVar2) >> 2;
        pbVar3[1] = *(byte *)((int)&uStack_414 + iVar2 * 4 + 1) >> 2;
        pbVar3[2] = *(byte *)((int)&uStack_414 + iVar2 * 4 + 2) >> 2;
      } while (sVar4 < param_3);
    }
  }
  return;
}

/* 004e2540 | xcPalette_xGetColor | decompiled */
void __thiscall
xcPalette_xGetColor(int param_1,short param_2,undefined1 *param_3,undefined1 *param_4,
                   undefined1 *param_5)

{
  undefined1 *puVar1;
  
  puVar1 = (undefined1 *)(param_1 + param_2 * 3);
  *param_3 = *puVar1;
  *param_4 = puVar1[1];
  *param_5 = puVar1[2];
  return;
}

/* 004e2570 | xcPalette_xLoad | decompiled */
undefined4 __thiscall xcPalette_xLoad(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_420 [30];
  undefined1 local_402 [1010];
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004e26bc;
  *unaff_FS_OFFSET = &local_10;
  xcFile_ctor_char_Ptr_short_long(param_2,1,param_3);
  local_8 = 0;
  iVar1 = xcFile_xOpen_void();
  if ((iVar1 == 0) || (uVar3 = xcFile_xRead(local_420,0x300), uVar3 < 0x300)) {
LAB_004e25bd:
    local_8 = 0xffffffff;
    compiler_unwind_xcPalette_xLoad_xcFile_dtor_state0();
    uVar2 = 0x13;
  }
  else {
    uVar3 = xcFile_xLength();
    if (uVar3 < 0x301) {
      puVar4 = (undefined4 *)(param_1 + 0x300);
      for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar4 = 0xa0a0a0a;
        puVar4 = puVar4 + 1;
      }
    }
    else {
      uVar3 = xcFile_xRead(param_1 + 0x300,0x100);
      if (uVar3 < 0x100) goto LAB_004e25bd;
    }
    uVar3 = xcFile_xLength();
    if (uVar3 < 0x401) {
      puVar4 = (undefined4 *)(param_1 + 0x400);
      for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar4 = 0xf0f0f0f;
        puVar4 = puVar4 + 1;
      }
    }
    else {
      uVar3 = xcFile_xRead(param_1 + 0x400,0x100);
      if (uVar3 < 0x100) goto LAB_004e25bd;
    }
    xcFile_xClose();
    xcPalette_xSetEntries(10,0xec,local_402);
    local_8 = 0xffffffff;
    compiler_unwind_xcPalette_xLoad_xcFile_dtor_state0();
    uVar2 = 0;
  }
  *unaff_FS_OFFSET = local_10;
  return uVar2;
}

/* 004e26c6 | compiler_unwind_xcPalette_xLoad_xcFile_dtor_state0 | decompiled */
void compiler_unwind_xcPalette_xLoad_xcFile_dtor_state0(void)

{
  xcFile_dtor();
  return;
}

/* 004e2720 | xcPalette_xGetClosestColor | decompiled */
short __thiscall
xcPalette_xGetClosestColor(int param_1,byte param_2,byte param_3,byte param_4,short param_5)

{
  int iVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  short sVar10;
  int iVar11;
  int aiStack_20800 [256];
  int aiStack_20400 [32503];
  short local_814;
  short local_812;
  int aiStack_800 [256];
  int aiStack_400 [256];
  
  local_814 = 1;
  if (((param_2 == 0xff) && (param_3 == 0)) && (param_4 == 0xff)) {
    local_814 = 0xb;
  }
  else {
    uVar8 = (uint)param_3;
    uVar7 = (uint)param_4;
    uVar4 = (uint)param_2;
    local_812 = 0;
    iVar1 = uVar4 * uVar4 * 3 + (uVar7 * uVar7 + uVar8 * uVar8 * 2) * 2;
    do {
      iVar11 = (int)local_812;
      local_812 = local_812 + 1;
      uVar9 = (uint)*(byte *)(iVar11 * 3 + 1 + param_1);
      pbVar2 = (byte *)(iVar11 * 3 + param_1);
      uVar6 = (uint)*pbVar2;
      uVar5 = (uint)pbVar2[2];
      aiStack_800[iVar11] = uVar6 * uVar6 * 3 + (uVar5 * uVar5 + uVar9 * uVar9 * 2) * 2;
      aiStack_400[iVar11] =
           (uVar6 - uVar4) * (uVar6 - uVar4) * 3 +
           ((uVar5 - uVar7) * (uVar5 - uVar7) + (uVar9 - uVar8) * (uVar9 - uVar8) * 2) * 2;
    } while (local_812 < 0x100);
    sVar10 = 1;
    iVar11 = 10000;
    do {
      iVar3 = aiStack_400[sVar10];
      if ((iVar3 < iVar11) &&
         ((((uVar7 = iVar11 - iVar3 >> 0x1f, (int)((iVar11 - iVar3 ^ uVar7) - uVar7) < 0x65 ||
            (param_5 == 0)) || ((param_5 < 0 && (aiStack_800[sVar10] <= iVar1)))) ||
          ((0 < param_5 && (iVar1 <= aiStack_800[sVar10])))))) {
        iVar11 = iVar3;
        local_814 = sVar10;
      }
      sVar10 = sVar10 + 1;
    } while (sVar10 < 0x100);
  }
  return local_814;
}

/* 004e2880 | xcDoc_ctor | decompiled */
undefined4 * __fastcall xcDoc_ctor(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004e2902;
  *unaff_FS_OFFSET = &local_10;
  xcViewObj_ctor();
  *(undefined2 *)((int)param_1 + 0x2e) = 10;
  *param_1 = &PTR_xcDoc_xDraw_004ee818;
  *(undefined2 *)(param_1 + 0xc) = 10;
  param_1[0xd] = 0;
  *(undefined2 *)((int)param_1 + 0x32) = 10;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  *(undefined2 *)(param_1 + 0xb) = 0;
  param_1[4] = 0xffffffff;
  *(undefined2 *)(param_1 + 0x10) = 0;
  param_1[5] = 0xffffffff;
  *(undefined2 *)((int)param_1 + 0x42) = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}

/* 004e2920 | xcDoc_dtor | decompiled */
void __fastcall xcDoc_dtor(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  puStack_c = &LAB_004e2974;
  *param_1 = &PTR_xcDoc_xDraw_004ee818;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0;
  if (param_1[0xe] != 0) {
    xFreeMem(param_1[0xe],param_1);
  }
  local_8 = 0xffffffff;
  compiler_xcDoc_dtor_destroy_base_xcViewObj();
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004e297e | compiler_xcDoc_dtor_destroy_base_xcViewObj | decompiled */
void compiler_xcDoc_dtor_destroy_base_xcViewObj(void)

{
  xcViewObj_dtor();
  return;
}

/* 004e2990 | xcDoc_xDraw | decompiled */
void __fastcall xcDoc_xDraw(int param_1)

{
  char *pcVar1;
  
  if ((*(int *)(param_1 + 0x20) != 0) &&
     ((*(int *)(param_1 + 0x3c) != 0 || (*(int *)(param_1 + 0x24) != 0)))) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined4 *)(param_1 + 0x3c) = 0;
    xcDisplay_xRedrawBackdrop_int_int_int_int
              (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
               *(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c));
    pcVar1 = *(char **)(param_1 + 0x38);
    if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
      xcDoc_xDrawPage(CONCAT22((short)((uint)pcVar1 >> 0x10),*(undefined2 *)(param_1 + 0x40)));
    }
  }
  return;
}

/* 004e29f0 | xcDoc_xLoad | decompiled */
char __fastcall xcDoc_xLoad(undefined4 *param_1)

{
  char cVar1;
  undefined4 local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  undefined4 local_18;
  undefined2 local_14;
  undefined2 local_10;
  undefined2 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  xcFile_xRead(&local_2c,0x2c);
  param_1[1] = local_2c;
  param_1[2] = local_28;
  param_1[3] = local_24;
  param_1[6] = local_20;
  param_1[4] = local_20 + local_28 + -1;
  param_1[7] = local_1c;
  *(undefined2 *)((int)param_1 + 0x2e) = local_14;
  param_1[5] = local_24 + local_1c + -1;
  *(undefined2 *)(param_1 + 0xc) = local_10;
  param_1[8] = local_18;
  *(undefined2 *)((int)param_1 + 0x32) = local_c;
  switch(local_4) {
  case 0:
    *(undefined2 *)(param_1 + 0xb) = 0;
    break;
  case 1:
    *(undefined2 *)(param_1 + 0xb) = 2;
    break;
  case 2:
    *(undefined2 *)(param_1 + 0xb) = 1;
    break;
  case 3:
    *(undefined2 *)(param_1 + 0xb) = 0x20;
  }
  param_1[10] = 0x14;
  param_1[0xf] = 1;
  param_1[0xd] = local_8;
  (**(code **)*param_1)();
  cVar1 = xViewModXY(param_1[1],param_1 + 2,param_1 + 3);
  if (cVar1 != '\0') {
    cVar1 = xViewModX2Y2(param_1[1],param_1 + 4,param_1 + 5);
    if (cVar1 != '\0') {
      cVar1 = xViewModWH(param_1[1],param_1 + 6,param_1 + 7);
      return '\x01' - (cVar1 == '\0');
    }
    return '\0';
  }
  return '\0';
}

/* 004e2b30 | xcDoc_xSetFile | decompiled */
void __thiscall xcDoc_xSetFile(undefined4 *param_1,char *param_2,undefined4 param_3)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004e2c5f;
  *unaff_FS_OFFSET = &local_10;
  if ((param_2 == (char *)0x0) || (*param_2 == '\0')) {
    xcDoc_xClear();
  }
  else {
    xcFile_ctor_char_Ptr_short_long(param_2,1,param_3);
    local_8 = 0;
    iVar2 = xcFile_xOpen_void();
    if (iVar2 == 0) {
      xcDoc_xClear();
      local_8 = 0xffffffff;
      compiler_unwind_xcDoc_xSetFile_xcFile_dtor_state0();
    }
    else {
      iVar2 = xcFile_xLength();
      iVar2 = iVar2 + 1;
      if (iVar2 < 16000) {
        if (param_1[0xe] != 0) {
          xFreeMem(param_1[0xe]);
        }
        iVar3 = xAllocMem(iVar2);
        param_1[0xe] = iVar3;
        if (iVar3 == 0) {
          xcDoc_xClear();
          local_8 = 0xffffffff;
          compiler_unwind_xcDoc_xSetFile_xcFile_dtor_state0();
        }
        else {
          xcFile_xRead(iVar3,iVar2);
          xcFile_xClose();
          *(undefined1 *)(param_1[0xe] + -1 + iVar2) = 0;
          *(undefined2 *)(param_1 + 0x10) = 0;
          param_1[0x11] = param_3;
          xcDoc_xSetupTS();
          uVar1 = xcDoc_xCalculateNumPages();
          *(undefined2 *)((int)param_1 + 0x42) = uVar1;
          param_1[0xf] = 1;
          (**(code **)*param_1)();
          local_8 = 0xffffffff;
          compiler_unwind_xcDoc_xSetFile_xcFile_dtor_state0();
        }
      }
      else {
        xcDoc_xClear();
        local_8 = 0xffffffff;
        compiler_unwind_xcDoc_xSetFile_xcFile_dtor_state0();
      }
    }
  }
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004e2c69 | compiler_unwind_xcDoc_xSetFile_xcFile_dtor_state0 | decompiled */
void compiler_unwind_xcDoc_xSetFile_xcFile_dtor_state0(void)

{
  xcFile_dtor();
  return;
}

/* 004e2c90 | xcDoc_xSetString | decompiled */
void __thiscall xcDoc_xSetString(undefined4 *param_1,char *param_2)

{
  char cVar1;
  undefined2 uVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  
  if ((param_2 == (char *)0x0) || (*param_2 == '\0')) {
    xcDoc_xClear();
    return;
  }
  uVar4 = 0xffffffff;
  pcVar3 = param_2;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  if (15999 < (int)uVar4) {
    xcDoc_xClear();
    return;
  }
  if (param_1[0xe] != 0) {
    xFreeMem(param_1[0xe]);
  }
  pcVar3 = (char *)xAllocMem(uVar4);
  param_1[0xe] = pcVar3;
  if (pcVar3 == (char *)0x0) {
    xcDoc_xClear();
    return;
  }
  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)pcVar3 = *(undefined4 *)param_2;
    param_2 = param_2 + 4;
    pcVar3 = pcVar3 + 4;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar3 = *param_2;
    param_2 = param_2 + 1;
    pcVar3 = pcVar3 + 1;
  }
  *(undefined2 *)(param_1 + 0x10) = 0;
  param_1[0x11] = 0;
  xcDoc_xSetupTS();
  uVar2 = xcDoc_xCalculateNumPages();
  *(undefined2 *)((int)param_1 + 0x42) = uVar2;
  param_1[0xf] = 1;
  (**(code **)*param_1)();
  return;
}

/* 004e2d50 | xcDoc_xClear | decompiled */
void __fastcall xcDoc_xClear(undefined4 *param_1)

{
  *(undefined2 *)(param_1 + 0x10) = 0;
  *(undefined2 *)((int)param_1 + 0x42) = 0;
  if (param_1[0xe] != 0) {
    xFreeMem(param_1[0xe]);
  }
  param_1[0xe] = 0;
  param_1[0xf] = 1;
  (**(code **)*param_1)();
  return;
}

/* 004e2d90 | xcDoc_xSetPage | decompiled */
void __thiscall xcDoc_xSetPage(undefined4 *param_1,short param_2)

{
  if (param_2 < 0) {
    param_2 = 0;
  }
  if (*(short *)((int)param_1 + 0x42) <= param_2) {
    param_2 = *(short *)((int)param_1 + 0x42) + -1;
  }
  if (*(short *)(param_1 + 0x10) != param_2) {
    param_1[0xf] = 1;
    *(short *)(param_1 + 0x10) = param_2;
    (**(code **)*param_1)();
  }
  return;
}

/* 004e2dd0 | xcDoc_xSetupTS | decompiled */
void __fastcall xcDoc_xSetupTS(int param_1)

{
  int iVar1;
  
  iVar1 = createTextSource(param_1 + 0x48,*(undefined4 *)(param_1 + 8),
                           *(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x18),
                           *(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x38),
                           *(undefined4 *)(param_1 + 0x44),*(undefined4 *)(param_1 + 0x34),
                           (int)*(short *)(param_1 + 0x2e),(int)*(short *)(param_1 + 0x30),
                           (int)*(short *)(param_1 + 0x32),(int)*(short *)(param_1 + 0x2c));
  if (iVar1 != 0) {
    definePage(param_1 + 0x48);
  }
  return;
}

/* 004e2e20 | xcDoc_xCalculateNumPages | decompiled */
undefined2 __fastcall xcDoc_xCalculateNumPages(int param_1)

{
  return *(undefined2 *)(param_1 + 0xc4);
}

/* 004e2e30 | xcDoc_xDrawPage | decompiled */
void __fastcall xcDoc_xDrawPage(int param_1)

{
  setPage(param_1 + 0x48,(int)*(short *)(param_1 + 0x40));
  thisPage(param_1 + 0x48);
  return;
}

/* 004e2e50 | createTextSource | decompiled */
int * createTextSource(int *param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                      int param_7,int param_8,int param_9,int param_10,int param_11,int param_12)

{
  if ((param_1 != (int *)0x0) && (param_6 != 0)) {
    param_2 = param_2 + 1;
    *param_1 = param_2;
    param_1[1] = param_3 + 1;
    param_1[2] = param_4 + -2;
    param_1[3] = param_5 + -2;
    param_1[4] = param_2;
    param_1[8] = param_3 + 1;
    *(undefined1 *)(param_1 + 9) = 2;
    param_1[5] = param_2 + param_4 + -2 + -1;
    *(undefined1 *)(param_1 + 0x13) = 0;
    param_1[6] = -1;
    param_1[7] = -1;
    param_1[0x14] = param_9;
    param_1[10] = param_8;
    param_1[0x15] = param_10;
    param_1[0x16] = param_11;
    param_1[0x20] = param_8;
    param_1[0x21] = param_9;
    *(undefined2 *)((int)param_1 + 0x7e) = 0;
    param_1[0x22] = param_10;
    *(undefined2 *)(param_1 + 0x1f) = 0;
    param_1[0x23] = param_11;
    *(undefined2 *)((int)param_1 + 0x62) = 0;
    param_1[0x24] = param_12;
    *(undefined1 *)(param_1 + 0x18) = 0;
    *(undefined1 *)(param_1 + 0xb) = 0;
    param_1[0x27] = param_7;
    param_1[0x25] = param_6;
    param_1[0x26] = 0;
    param_1[0x28] = 1;
    return param_1;
  }
  return (int *)0x0;
}

/* 004e2f30 | definePage | decompiled */
void definePage(int param_1)

{
  undefined2 uVar1;
  
  *(undefined2 *)(param_1 + 0x7e) = 0;
  *(undefined4 *)(param_1 + 0x98) = 0;
  uVar1 = calcNumPages(param_1);
  *(undefined2 *)(param_1 + 0x7c) = uVar1;
  return;
}

/* 004e2f50 | calcNumPages | decompiled */
int calcNumPages(int param_1)

{
  char cVar1;
  short sVar2;
  
  sVar2 = 0;
  *(undefined4 *)(param_1 + 0x98) = 0;
  *(undefined4 *)(param_1 + 0xa0) = 0;
  resetTextCursor(param_1);
  do {
    resetTextCursorPage(param_1);
    do {
      cVar1 = writeTextLine(param_1);
    } while (cVar1 == '\0');
    sVar2 = sVar2 + 1;
  } while (cVar1 == '\x01');
  *(undefined4 *)(param_1 + 0xa0) = 1;
  return (int)sVar2;
}

/* 004e2fa0 | resetTextCursor | decompiled */
void resetTextCursor(int *param_1)

{
  param_1[8] = param_1[1];
  param_1[6] = -1;
  param_1[7] = -1;
  param_1[4] = *param_1;
  *(undefined2 *)((int)param_1 + 0x62) = 0;
  param_1[5] = param_1[2] + *param_1 + -1;
  *(undefined1 *)(param_1 + 0xb) = 0;
  *(undefined1 *)(param_1 + 0x13) = 0;
  *(undefined1 *)(param_1 + 0x18) = 0;
  return;
}

/* 004e2fe0 | resetTextCursorPage | decompiled */
void resetTextCursorPage(int *param_1)

{
  param_1[8] = param_1[1];
  param_1[6] = -1;
  param_1[7] = -1;
  param_1[4] = *param_1;
  *(undefined2 *)((int)param_1 + 0x62) = 0;
  param_1[5] = param_1[2] + *param_1 + -1;
  *(undefined1 *)(param_1 + 0x13) = 0;
  *(undefined1 *)(param_1 + 0x18) = 0;
  return;
}

/* 004e3010 | writeTextLine | decompiled */
undefined4 writeTextLine(int *param_1)

{
  short sVar1;
  char cVar2;
  bool bVar3;
  short sVar4;
  short sVar5;
  int iVar6;
  undefined3 uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  short sVar12;
  int iVar13;
  int *piVar14;
  char *pcVar15;
  char *pcVar16;
  char *pcVar17;
  int *piVar18;
  int aiStackY_603d4 [60];
  int aiStackY_602e4 [98218];
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  uint local_418;
  int local_414;
  short local_410;
  int local_40c;
  int local_408;
  int local_404;
  int local_400;
  int local_3fc;
  int local_3f8;
  undefined4 local_3f4;
  char local_3f0 [28];
  int local_3d4 [60];
  int local_2e4 [60];
  char local_1f4 [500];
  
  local_418 = local_418 & 0xffff0000;
  sVar1 = 0;
  local_414 = 0;
  sVar5 = 0;
  local_410 = 0;
  local_3f4 = 0;
  iVar6 = 0;
  do {
    iVar8 = iVar6 + 0xc;
    *(undefined4 *)((int)local_2e4 + iVar6) = 0;
    *(undefined4 *)((int)local_2e4 + iVar6 + 4) = 0;
    *(undefined4 *)((int)local_2e4 + iVar6 + 8) = 0;
    *(undefined4 *)((int)local_3d4 + iVar6) = 0;
    *(undefined4 *)((int)local_3d4 + iVar6 + 4) = 0;
    *(undefined4 *)((int)local_3d4 + iVar6 + 8) = 0;
    iVar6 = iVar8;
  } while (iVar8 < 0xf0);
  *(undefined1 *)(param_1 + 0x13) = 0;
  local_3f8 = xStringLengthId(&DAT_004f20c8,param_1[10]);
  if ((char)param_1[0xb] != '\0') {
    local_2e4[0] = param_1[0x19];
    local_2e4[1] = param_1[0x1a];
    local_2e4[2] = param_1[0x1b];
    local_3d4[0] = param_1[0x1c];
    local_3d4[1] = local_3d4[0];
    local_3d4[2] = local_3d4[0];
  }
  local_408 = param_1[10];
  sVar12 = 0;
  do {
    while( true ) {
      local_3fc = getNextWord(param_1,local_3f0);
      if (local_3fc == 0) goto LAB_004e32ad;
      iVar6 = isFormatWord(local_3f0);
      if (iVar6 == 9) {
        *(undefined1 *)(param_1 + 0x13) = 1;
        goto LAB_004e32ad;
      }
      if (iVar6 == 8) break;
      if (iVar6 == 0) {
        uVar9 = 0xffffffff;
        pcVar15 = local_3f0;
        do {
          pcVar17 = pcVar15;
          if (uVar9 == 0) break;
          uVar9 = uVar9 - 1;
          pcVar17 = pcVar15 + 1;
          cVar2 = *pcVar15;
          pcVar15 = pcVar17;
        } while (cVar2 != '\0');
        uVar9 = ~uVar9;
        pcVar15 = pcVar17 + -uVar9;
        pcVar17 = local_1f4 + sVar12 * 0x19;
        for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
          *(undefined4 *)pcVar17 = *(undefined4 *)pcVar15;
          pcVar15 = pcVar15 + 4;
          pcVar17 = pcVar17 + 4;
        }
        for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
          *pcVar17 = *pcVar15;
          pcVar15 = pcVar15 + 1;
          pcVar17 = pcVar17 + 1;
        }
        if (1 < (short)(sVar12 + 1)) {
          uVar9 = 0xffffffff;
          pcVar15 = (char *)&DAT_004f20c8;
          do {
            pcVar17 = pcVar15;
            if (uVar9 == 0) break;
            uVar9 = uVar9 - 1;
            pcVar17 = pcVar15 + 1;
            cVar2 = *pcVar15;
            pcVar15 = pcVar17;
          } while (cVar2 != '\0');
          uVar9 = ~uVar9;
          iVar6 = -1;
          pcVar15 = local_3f0;
          do {
            pcVar16 = pcVar15;
            if (iVar6 == 0) break;
            iVar6 = iVar6 + -1;
            pcVar16 = pcVar15 + 1;
            cVar2 = *pcVar15;
            pcVar15 = pcVar16;
          } while (cVar2 != '\0');
          pcVar15 = pcVar17 + -uVar9;
          pcVar17 = pcVar16 + -1;
          for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
            *(undefined4 *)pcVar17 = *(undefined4 *)pcVar15;
            pcVar15 = pcVar15 + 4;
            pcVar17 = pcVar17 + 4;
          }
          for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
            *pcVar17 = *pcVar15;
            pcVar15 = pcVar15 + 1;
            pcVar17 = pcVar17 + 1;
          }
          local_414 = local_414 + 1;
        }
        sVar4 = xStringLengthId(local_3f0,local_408);
        sVar1 = sVar1 + sVar4;
        if ((param_1[5] - param_1[4]) + 1 < (int)sVar1) {
          iVar6 = (int)sVar12;
          uVar9 = 0xffffffff;
          pcVar15 = local_1f4 + iVar6 * 0x19;
          goto code_r0x004e3253;
        }
        local_418 = CONCAT22(local_418._2_2_,(short)local_418 + sVar4);
        sVar12 = sVar12 + 1;
      }
      else {
        iVar8 = doFormat(param_1,local_3f0,iVar6,&local_400);
        iVar13 = (int)sVar12;
        if (local_2e4[iVar13 * 3] == 0) {
          local_2e4[iVar13 * 3] = iVar8;
          local_3d4[iVar13 * 3] = local_400;
        }
        else if (local_2e4[iVar13 * 3 + 1] == 0) {
          local_2e4[iVar13 * 3 + 1] = iVar8;
          local_3d4[iVar13 * 3 + 1] = local_400;
        }
        else if (local_2e4[iVar13 * 3 + 2] == 0) {
          local_2e4[iVar13 * 3 + 2] = iVar8;
          local_3d4[iVar13 * 3 + 2] = local_400;
        }
        if (iVar6 == 0xc) {
          local_408 = local_400;
          local_3f8 = xStringLengthId(&DAT_004f20c8,local_400);
        }
      }
    }
  } while (sVar12 < 1);
  *(undefined1 *)(param_1 + 0x13) = 1;
  goto LAB_004e32ad;
  while( true ) {
    uVar9 = uVar9 - 1;
    pcVar17 = pcVar15 + 1;
    cVar2 = *pcVar15;
    pcVar15 = pcVar17;
    if (cVar2 == '\0') break;
code_r0x004e3253:
    pcVar17 = pcVar15;
    if (uVar9 == 0) break;
  }
  uVar9 = ~uVar9;
  piVar14 = (int *)(pcVar17 + -uVar9);
  piVar18 = param_1 + 0xb;
  for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
    *piVar18 = *piVar14;
    piVar14 = piVar14 + 1;
    piVar18 = piVar18 + 1;
  }
  for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
    *(char *)piVar18 = (char)*piVar14;
    piVar14 = (int *)((int)piVar14 + 1);
    piVar18 = (int *)((int)piVar18 + 1);
  }
  local_414 = local_414 + -1;
  iVar8 = local_2e4[iVar6 * 3 + 2];
  param_1[0x19] = local_2e4[iVar6 * 3];
  param_1[0x1b] = iVar8;
  iVar8 = local_3d4[iVar6 * 3];
  param_1[0x1a] = local_2e4[iVar6 * 3 + 1];
  iVar13 = local_3d4[iVar6 * 3 + 1];
  param_1[0x1c] = iVar8;
  iVar6 = local_3d4[iVar6 * 3 + 2];
  param_1[0x1d] = iVar13;
  param_1[0x1e] = iVar6;
LAB_004e32ad:
  if (local_3fc == 0) {
    local_3f4 = 3;
    *(undefined1 *)(param_1 + 0x13) = 1;
  }
  if (((char)param_1[9] == '\x02') && ((char)param_1[0x13] == '\0')) {
    sVar5 = (((short)param_1[5] - (short)param_1[4]) - (short)local_418) + 1;
    if (local_414 < 1) {
      local_410 = 0;
    }
    else {
      local_410 = (short)((int)sVar5 / local_414);
    }
  }
  iVar6 = param_1[8];
  local_40c = (int)sVar5 - local_410 * local_414;
  switch((char)param_1[9]) {
  case '\0':
    local_418 = param_1[4];
    break;
  case '\x01':
    local_418 = (param_1[5] - (int)(short)local_418) + 1;
    break;
  case '\x02':
    local_418 = param_1[4];
    break;
  case '\x03':
    local_418 = (param_1[5] + param_1[4]) / 2 - (int)((short)local_418 / 2);
  }
  xSetFont(param_1[10],param_1[0x14],param_1[0x15],param_1[0x16],param_1[0x17]);
  if (0 < sVar12) {
    pcVar15 = local_1f4;
    iVar8 = 0;
    local_404 = (int)sVar12;
    do {
      iVar13 = 3;
      do {
        if (*(int *)((int)local_2e4 + iVar8) == 0xc) {
          iVar11 = *(int *)((int)local_3d4 + iVar8);
          iVar22 = param_1[0x17];
          iVar21 = param_1[0x16];
          iVar20 = param_1[0x15];
          iVar19 = param_1[0x14];
          param_1[10] = iVar11;
LAB_004e33f3:
          xSetFont(iVar11,iVar19,iVar20,iVar21,iVar22);
        }
        else if (*(int *)((int)local_2e4 + iVar8) == 0xd) {
          iVar19 = *(int *)((int)local_3d4 + iVar8);
          iVar22 = param_1[0x17];
          iVar21 = param_1[0x16];
          iVar20 = param_1[0x15];
          param_1[0x14] = iVar19;
          iVar11 = param_1[10];
          goto LAB_004e33f3;
        }
        iVar8 = iVar8 + 4;
        iVar13 = iVar13 + -1;
      } while (iVar13 != 0);
      if (param_1[0x28] != 0) {
        xStringL(local_418,iVar6,pcVar15);
        local_414 = xStringLengthId(pcVar15,param_1[10]);
      }
      bVar3 = 0 < local_40c;
      pcVar15 = pcVar15 + 0x19;
      local_40c = local_40c + -1;
      local_418 = local_418 + (uint)bVar3 + local_3f8 + local_414 + (int)local_410;
      local_404 = local_404 + -1;
    } while (local_404 != 0);
  }
  iVar6 = xStringHeightId(&DAT_004f96b4,param_1[10]);
  param_1[8] = param_1[8] + iVar6 + 2;
  switch((char)param_1[0x18]) {
  case '\x01':
    iVar6 = xStringHeightId(&DAT_004f96b4,param_1[10]);
    param_1[8] = param_1[8] + ((int)(iVar6 + (iVar6 >> 0x1f & 3U)) >> 2);
    break;
  case '\x02':
    iVar6 = xStringHeightId(&DAT_004f96b4,param_1[10]);
    param_1[8] = param_1[8] + iVar6 / 2;
    break;
  case '\x03':
    iVar6 = xStringHeightId(&DAT_004f96b4,param_1[10]);
    param_1[8] = param_1[8] + iVar6;
    break;
  case '\x04':
    *(undefined1 *)(param_1 + 0x18) = 0;
    param_1[8] = param_1[8] + param_1[3];
  }
  iVar6 = param_1[8];
  if (param_1[6] < iVar6) {
    param_1[6] = -1;
    param_1[4] = *param_1;
  }
  if (param_1[7] < iVar6) {
    param_1[7] = -1;
    param_1[5] = param_1[2] + *param_1 + -1;
  }
  *(undefined1 *)(param_1 + 0x18) = 0;
  iVar8 = xStringHeightId(&DAT_004f96b4,param_1[10]);
  uVar7 = (undefined3)((uint)(iVar8 + iVar6) >> 8);
  if (iVar8 + iVar6 <= param_1[1] + param_1[3] + -1) {
    return CONCAT31(uVar7,(undefined1)local_3f4);
  }
  if (((char)param_1[0x13] != '\0') && (local_3fc == 0)) {
    return CONCAT31(uVar7,3);
  }
  return CONCAT31(uVar7,1);
}

/* 004e3590 | getNextWord | decompiled */
undefined4 getNextWord(int param_1,char *param_2)

{
  char *pcVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  bool bVar9;
  
  iVar5 = 0;
  iVar6 = 0;
  pcVar1 = (char *)(param_1 + 0x2c);
  if (*pcVar1 == '\0') {
    do {
      cVar2 = *(char *)(*(int *)(param_1 + 0x94) + *(int *)(param_1 + 0x98));
      if ((cVar2 == '\0') ||
         (*(int *)(param_1 + 0x98) = *(int *)(param_1 + 0x98) + 1, cVar2 == '\0')) {
        if (iVar6 != 0) {
          param_2[iVar6] = '\0';
          return 1;
        }
        return 0;
      }
      if ((((iVar5 == 0) && (cVar2 != ' ')) && (cVar2 != '\t')) &&
         ((cVar2 != '\n' && (cVar2 != '\r')))) {
        iVar5 = 1;
      }
      bVar9 = false;
      if (iVar5 == 1) {
        if (((cVar2 == ' ') || (cVar2 == '\t')) || ((cVar2 == '\n' || (cVar2 == '\r')))) {
          iVar5 = 2;
        }
        else {
          param_2[iVar6] = cVar2;
          param_2[iVar6 + 1] = '\0';
          iVar6 = iVar6 + 1;
        }
        bVar9 = iVar5 == 1;
      }
    } while (bVar9 || iVar5 == 0);
    return 1;
  }
  uVar3 = 0xffffffff;
  pcVar7 = pcVar1;
  do {
    pcVar8 = pcVar7;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar8 = pcVar7 + 1;
    cVar2 = *pcVar7;
    pcVar7 = pcVar8;
  } while (cVar2 != '\0');
  uVar3 = ~uVar3;
  pcVar7 = pcVar8 + -uVar3;
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)param_2 = *(undefined4 *)pcVar7;
    pcVar7 = pcVar7 + 4;
    param_2 = param_2 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *param_2 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    param_2 = param_2 + 1;
  }
  *pcVar1 = '\0';
  return 1;
}

/* 004e3660 | isFormatWord | decompiled */
byte isFormatWord(byte *param_1)

{
  char cVar1;
  byte bVar2;
  byte *pbVar3;
  int iVar4;
  byte *pbVar5;
  uint uVar6;
  char *pcVar7;
  bool bVar8;
  
  pbVar5 = &DAT_004f9728;
  pbVar3 = param_1;
  do {
    bVar2 = *pbVar3;
    bVar8 = bVar2 < *pbVar5;
    if (bVar2 != *pbVar5) {
LAB_004e368e:
      iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
      goto LAB_004e3693;
    }
    if (bVar2 == 0) break;
    bVar2 = pbVar3[1];
    bVar8 = bVar2 < pbVar5[1];
    if (bVar2 != pbVar5[1]) goto LAB_004e368e;
    pbVar3 = pbVar3 + 2;
    pbVar5 = pbVar5 + 2;
  } while (bVar2 != 0);
  iVar4 = 0;
LAB_004e3693:
  if (iVar4 == 0) {
    return 1;
  }
  pbVar5 = &DAT_004f9724;
  pbVar3 = param_1;
  do {
    bVar2 = *pbVar3;
    bVar8 = bVar2 < *pbVar5;
    if (bVar2 != *pbVar5) {
LAB_004e36c7:
      iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
      goto LAB_004e36cc;
    }
    if (bVar2 == 0) break;
    bVar2 = pbVar3[1];
    bVar8 = bVar2 < pbVar5[1];
    if (bVar2 != pbVar5[1]) goto LAB_004e36c7;
    pbVar3 = pbVar3 + 2;
    pbVar5 = pbVar5 + 2;
  } while (bVar2 != 0);
  iVar4 = 0;
LAB_004e36cc:
  if (iVar4 == 0) {
    return 2;
  }
  pbVar5 = &DAT_004f9720;
  pbVar3 = param_1;
  do {
    bVar2 = *pbVar3;
    bVar8 = bVar2 < *pbVar5;
    if (bVar2 != *pbVar5) {
LAB_004e3700:
      iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
      goto LAB_004e3705;
    }
    if (bVar2 == 0) break;
    bVar2 = pbVar3[1];
    bVar8 = bVar2 < pbVar5[1];
    if (bVar2 != pbVar5[1]) goto LAB_004e3700;
    pbVar3 = pbVar3 + 2;
    pbVar5 = pbVar5 + 2;
  } while (bVar2 != 0);
  iVar4 = 0;
LAB_004e3705:
  if (iVar4 == 0) {
    return 3;
  }
  pbVar5 = &DAT_004f971c;
  pbVar3 = param_1;
  do {
    bVar2 = *pbVar3;
    bVar8 = bVar2 < *pbVar5;
    if (bVar2 != *pbVar5) {
LAB_004e3739:
      iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
      goto LAB_004e373e;
    }
    if (bVar2 == 0) break;
    bVar2 = pbVar3[1];
    bVar8 = bVar2 < pbVar5[1];
    if (bVar2 != pbVar5[1]) goto LAB_004e3739;
    pbVar3 = pbVar3 + 2;
    pbVar5 = pbVar5 + 2;
  } while (bVar2 != 0);
  iVar4 = 0;
LAB_004e373e:
  if (iVar4 == 0) {
    return 4;
  }
  pbVar5 = &DAT_004f9718;
  pbVar3 = param_1;
  do {
    bVar2 = *pbVar3;
    bVar8 = bVar2 < *pbVar5;
    if (bVar2 != *pbVar5) {
LAB_004e3772:
      iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
      goto LAB_004e3777;
    }
    if (bVar2 == 0) break;
    bVar2 = pbVar3[1];
    bVar8 = bVar2 < pbVar5[1];
    if (bVar2 != pbVar5[1]) goto LAB_004e3772;
    pbVar3 = pbVar3 + 2;
    pbVar5 = pbVar5 + 2;
  } while (bVar2 != 0);
  iVar4 = 0;
LAB_004e3777:
  if (iVar4 == 0) {
    return 5;
  }
  pbVar5 = &DAT_004f9714;
  pbVar3 = param_1;
  do {
    bVar2 = *pbVar3;
    bVar8 = bVar2 < *pbVar5;
    if (bVar2 != *pbVar5) {
LAB_004e37ab:
      iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
      goto LAB_004e37b0;
    }
    if (bVar2 == 0) break;
    bVar2 = pbVar3[1];
    bVar8 = bVar2 < pbVar5[1];
    if (bVar2 != pbVar5[1]) goto LAB_004e37ab;
    pbVar3 = pbVar3 + 2;
    pbVar5 = pbVar5 + 2;
  } while (bVar2 != 0);
  iVar4 = 0;
LAB_004e37b0:
  if (iVar4 == 0) {
    return 6;
  }
  pbVar5 = &DAT_004f9710;
  pbVar3 = param_1;
  do {
    bVar2 = *pbVar3;
    bVar8 = bVar2 < *pbVar5;
    if (bVar2 != *pbVar5) {
LAB_004e37e4:
      iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
      goto LAB_004e37e9;
    }
    if (bVar2 == 0) break;
    bVar2 = pbVar3[1];
    bVar8 = bVar2 < pbVar5[1];
    if (bVar2 != pbVar5[1]) goto LAB_004e37e4;
    pbVar3 = pbVar3 + 2;
    pbVar5 = pbVar5 + 2;
  } while (bVar2 != 0);
  iVar4 = 0;
LAB_004e37e9:
  if (iVar4 == 0) {
    return 7;
  }
  pbVar5 = &DAT_004f970c;
  pbVar3 = param_1;
  do {
    bVar2 = *pbVar3;
    bVar8 = bVar2 < *pbVar5;
    if (bVar2 != *pbVar5) {
LAB_004e381d:
      iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
      goto LAB_004e3822;
    }
    if (bVar2 == 0) break;
    bVar2 = pbVar3[1];
    bVar8 = bVar2 < pbVar5[1];
    if (bVar2 != pbVar5[1]) goto LAB_004e381d;
    pbVar3 = pbVar3 + 2;
    pbVar5 = pbVar5 + 2;
  } while (bVar2 != 0);
  iVar4 = 0;
LAB_004e3822:
  if (iVar4 == 0) {
    return 8;
  }
  pbVar5 = &DAT_004f9708;
  pbVar3 = param_1;
  do {
    bVar2 = *pbVar3;
    bVar8 = bVar2 < *pbVar5;
    if (bVar2 != *pbVar5) {
LAB_004e3856:
      iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
      goto LAB_004e385b;
    }
    if (bVar2 == 0) break;
    bVar2 = pbVar3[1];
    bVar8 = bVar2 < pbVar5[1];
    if (bVar2 != pbVar5[1]) goto LAB_004e3856;
    pbVar3 = pbVar3 + 2;
    pbVar5 = pbVar5 + 2;
  } while (bVar2 != 0);
  iVar4 = 0;
LAB_004e385b:
  if (iVar4 == 0) {
    return 9;
  }
  uVar6 = 0xffffffff;
  pcVar7 = &DAT_004f9700;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  iVar4 = strncmp((char *)param_1,&DAT_004f9700,~uVar6 - 1);
  if (iVar4 == 0) {
    return 10;
  }
  uVar6 = 0xffffffff;
  pcVar7 = &DAT_004f96f8;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  iVar4 = strncmp((char *)param_1,&DAT_004f96f8,~uVar6 - 1);
  if (iVar4 == 0) {
    return 0xb;
  }
  uVar6 = 0xffffffff;
  pcVar7 = &DAT_004f96f0;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  iVar4 = strncmp((char *)param_1,&DAT_004f96f0,~uVar6 - 1);
  if (iVar4 == 0) {
    return 0x10;
  }
  uVar6 = 0xffffffff;
  pcVar7 = &DAT_004f96e8;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  iVar4 = strncmp((char *)param_1,&DAT_004f96e8,~uVar6 - 1);
  if (iVar4 == 0) {
    return 0x11;
  }
  uVar6 = 0xffffffff;
  pcVar7 = &DAT_004f96e0;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  iVar4 = strncmp((char *)param_1,&DAT_004f96e0,~uVar6 - 1);
  if (iVar4 == 0) {
    return 0x12;
  }
  uVar6 = 0xffffffff;
  pcVar7 = &DAT_004f96d8;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  iVar4 = strncmp((char *)param_1,&DAT_004f96d8,~uVar6 - 1);
  if (iVar4 == 0) {
    return 0x13;
  }
  uVar6 = 0xffffffff;
  pcVar7 = &DAT_004f96d4;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  iVar4 = strncmp((char *)param_1,&DAT_004f96d4,~uVar6 - 1);
  if (iVar4 == 0) {
    return 0xc;
  }
  uVar6 = 0xffffffff;
  pcVar7 = &DAT_004f96cc;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  iVar4 = strncmp((char *)param_1,&DAT_004f96cc,~uVar6 - 1);
  if (iVar4 == 0) {
    return 0xd;
  }
  uVar6 = 0xffffffff;
  pcVar7 = &DAT_004f96c8;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  iVar4 = strncmp((char *)param_1,&DAT_004f96c8,~uVar6 - 1);
  if (iVar4 == 0) {
    return 0xe;
  }
  uVar6 = 0xffffffff;
  pcVar7 = &DAT_004f96c4;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  iVar4 = strncmp((char *)param_1,&DAT_004f96c4,~uVar6 - 1);
  if (iVar4 == 0) {
    return 0xf;
  }
  uVar6 = 0xffffffff;
  pcVar7 = &DAT_004f96bc;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  iVar4 = strncmp((char *)param_1,&DAT_004f96bc,~uVar6 - 1);
  return -(iVar4 == 0) & 0x15;
}

/* 004e3a40 | doFormat | decompiled */
undefined4 doFormat(int *param_1,char *param_2,int param_3,undefined4 *param_4)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  undefined4 *unaff_FS_OFFSET;
  char local_1f8 [272];
  char local_e8 [40];
  undefined1 local_c0 [4];
  undefined1 local_bc [4];
  undefined1 local_b8 [71];
  undefined1 auStack_71 [5];
  char local_6c [80];
  int local_1c;
  undefined4 local_18;
  int local_14;
  undefined4 local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004e4109;
  *unaff_FS_OFFSET = &local_10;
  *param_4 = 0;
  switch(param_3) {
  case 1:
    *(undefined1 *)(param_1 + 9) = 0;
    break;
  case 2:
    *(undefined1 *)(param_1 + 9) = 1;
    break;
  case 3:
    *(undefined1 *)(param_1 + 9) = 3;
    break;
  case 4:
    *(undefined1 *)(param_1 + 9) = 2;
    break;
  case 5:
    *(undefined1 *)(param_1 + 0x18) = 1;
    break;
  case 6:
    *(undefined1 *)(param_1 + 0x18) = 2;
    break;
  case 7:
    *(undefined1 *)(param_1 + 0x18) = 3;
    break;
  case 8:
    uVar2 = 8;
    goto LAB_004e3a85;
  case 9:
    uVar2 = 9;
    goto LAB_004e3a85;
  case 10:
  case 0x11:
    sscanf(param_2 + 4,s_<_[_>_><_d,_d>_004f9760,local_e8,&local_14,&local_1c);
    if (param_1[0x28] != 0) {
      xcFile_ctor_char_Ptr_short_long(local_e8,1,param_1[0x27]);
      local_8 = 0;
      iVar3 = xcFile_xExists();
      if (iVar3 != 0) {
        uVar4 = 0xffffffff;
        pcVar6 = local_1f8;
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
        pcVar7 = local_6c;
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
        pcVar6 = local_6c;
        uVar4 = 0xffffffff;
        if (param_3 == 0x11) {
          do {
            if (uVar4 == 0) break;
            uVar4 = uVar4 - 1;
            cVar1 = *pcVar6;
            pcVar6 = pcVar6 + 1;
          } while (cVar1 != '\0');
          if (3 < ~uVar4 - 1) {
            uVar4 = 0xffffffff;
            pcVar6 = local_6c;
            do {
              if (uVar4 == 0) break;
              uVar4 = uVar4 - 1;
              cVar1 = *pcVar6;
              pcVar6 = pcVar6 + 1;
            } while (cVar1 != '\0');
            auStack_71[~uVar4] = 0;
          }
          xcBmap_ctor();
          local_8._0_1_ = 1;
          xcBmap_xInit_long_char_Ptr_long_int_int_int_long(0,local_6c,0,1,0,0,0);
          xcBmap_xTransScr(0,0,0xffffffff,0xffffffff,param_1[4],param_1[8]);
          local_8 = (uint)local_8._1_3_ << 8;
          compiler_doFormat_destroy_local_xcBmap_1();
        }
        else {
          do {
            if (uVar4 == 0) break;
            uVar4 = uVar4 - 1;
            cVar1 = *pcVar6;
            pcVar6 = pcVar6 + 1;
          } while (cVar1 != '\0');
          if (3 < ~uVar4 - 1) {
            uVar4 = 0xffffffff;
            pcVar6 = local_6c;
            do {
              if (uVar4 == 0) break;
              uVar4 = uVar4 - 1;
              cVar1 = *pcVar6;
              pcVar6 = pcVar6 + 1;
            } while (cVar1 != '\0');
            auStack_71[~uVar4] = 0;
          }
          xcBmap_ctor();
          local_8._0_1_ = 2;
          xcBmap_xInit_long_char_Ptr_long_int_int_int_long(0,local_6c,0,0,0,0,0);
          xcBmap_xBlitScr(0,0,0xffffffff,0xffffffff,param_1[4],param_1[8]);
          local_8 = (uint)local_8._1_3_ << 8;
          compiler_doFormat_destroy_local_xcBmap_2();
        }
      }
      local_8 = 0xffffffff;
      compiler_unwind_doFormat_xcFile_dtor_state0();
    }
    param_1[4] = param_1[4] + local_14;
    param_1[6] = param_1[8] + local_1c;
    break;
  case 0xb:
  case 0x12:
    sscanf(param_2 + 4,s_<_[_>_><_d,_d>_004f9760,local_e8,&local_14,&local_1c);
    if (param_1[0x28] != 0) {
      xcFile_ctor_char_Ptr_short_long(local_e8,1,param_1[0x27]);
      local_8 = 3;
      iVar3 = xcFile_xExists();
      if (iVar3 != 0) {
        uVar4 = 0xffffffff;
        pcVar6 = local_e8;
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
        pcVar7 = local_6c;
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
        pcVar6 = local_6c;
        uVar4 = 0xffffffff;
        if (param_3 == 0x12) {
          do {
            if (uVar4 == 0) break;
            uVar4 = uVar4 - 1;
            cVar1 = *pcVar6;
            pcVar6 = pcVar6 + 1;
          } while (cVar1 != '\0');
          if (3 < ~uVar4 - 1) {
            uVar4 = 0xffffffff;
            pcVar6 = local_6c;
            do {
              if (uVar4 == 0) break;
              uVar4 = uVar4 - 1;
              cVar1 = *pcVar6;
              pcVar6 = pcVar6 + 1;
            } while (cVar1 != '\0');
            auStack_71[~uVar4] = 0;
          }
          xcBmap_ctor();
          local_8._0_1_ = 4;
          xcBmap_xInit_long_char_Ptr_long_int_int_int_long(0,local_6c,0,1,0,0,0);
          xcBmap_xTransScr(0,0,0xffffffff,0xffffffff,(param_1[5] - local_14) + 3,param_1[8]);
          local_8 = CONCAT31(local_8._1_3_,3);
          compiler_doFormat_destroy_local_xcBmap_3();
        }
        else {
          do {
            if (uVar4 == 0) break;
            uVar4 = uVar4 - 1;
            cVar1 = *pcVar6;
            pcVar6 = pcVar6 + 1;
          } while (cVar1 != '\0');
          if (3 < ~uVar4 - 1) {
            uVar4 = 0xffffffff;
            pcVar6 = local_6c;
            do {
              if (uVar4 == 0) break;
              uVar4 = uVar4 - 1;
              cVar1 = *pcVar6;
              pcVar6 = pcVar6 + 1;
            } while (cVar1 != '\0');
            auStack_71[~uVar4] = 0;
          }
          xcBmap_ctor();
          local_8._0_1_ = 5;
          xcBmap_xInit_long_char_Ptr_long_int_int_int_long(0,local_6c,0,0,0,0,0);
          xcBmap_xBlitScr(0,0,0xffffffff,0xffffffff,(param_1[5] - local_14) + 3,param_1[8]);
          local_8 = CONCAT31(local_8._1_3_,3);
          compiler_doFormat_destroy_local_xcBmap_4();
        }
      }
      local_8 = 0xffffffff;
      compiler_unwind_doFormat_xcFile_dtor_state3();
    }
    param_1[5] = param_1[5] - local_14;
    param_1[7] = param_1[8] + local_1c;
    break;
  case 0xc:
    sscanf(param_2,s__F_<_d>_004f9758,&local_18);
    uVar2 = 0xc;
    *param_4 = local_18;
    goto LAB_004e3a85;
  case 0xd:
    sscanf(param_2,s__COL_<_d>_004f974c,&local_18);
    uVar2 = 0xd;
    *param_4 = local_18;
    goto LAB_004e3a85;
  case 0xe:
    sscanf(param_2,s__S_<_d>_004f9734,&local_18);
    break;
  case 0xf:
    sscanf(param_2,s__M_<_d>_004f972c,&local_18);
    break;
  case 0x10:
  case 0x13:
    sscanf(param_2 + 4,s_<_[_>_><_d,_d>_004f9760,local_e8,&local_14,&local_1c);
    if (param_1[0x28] != 0) {
      xcFile_ctor_char_Ptr_short_long(local_e8,1,param_1[0x27]);
      local_8 = 6;
      iVar3 = xcFile_xExists();
      if (iVar3 != 0) {
        uVar4 = 0xffffffff;
        pcVar6 = local_1f8;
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
        pcVar7 = local_6c;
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
        pcVar6 = local_6c;
        uVar4 = 0xffffffff;
        if (param_3 == 0x13) {
          do {
            if (uVar4 == 0) break;
            uVar4 = uVar4 - 1;
            cVar1 = *pcVar6;
            pcVar6 = pcVar6 + 1;
          } while (cVar1 != '\0');
          if (3 < ~uVar4 - 1) {
            uVar4 = 0xffffffff;
            pcVar6 = local_6c;
            do {
              if (uVar4 == 0) break;
              uVar4 = uVar4 - 1;
              cVar1 = *pcVar6;
              pcVar6 = pcVar6 + 1;
            } while (cVar1 != '\0');
            auStack_71[~uVar4] = 0;
          }
          xcBmap_ctor();
          local_8._0_1_ = 7;
          xcBmap_xInit_long_char_Ptr_long_int_int_int_long(0,local_6c,0,1,0,0,0);
          xcBmap_xTransScr(0,0,0xffffffff,0xffffffff,(param_1[5] + param_1[4]) / 2 - local_14 / 2,
                           param_1[8]);
          local_8 = CONCAT31(local_8._1_3_,6);
          compiler_doFormat_destroy_local_xcBmap_5();
        }
        else {
          do {
            if (uVar4 == 0) break;
            uVar4 = uVar4 - 1;
            cVar1 = *pcVar6;
            pcVar6 = pcVar6 + 1;
          } while (cVar1 != '\0');
          if (3 < ~uVar4 - 1) {
            uVar4 = 0xffffffff;
            pcVar6 = local_6c;
            do {
              if (uVar4 == 0) break;
              uVar4 = uVar4 - 1;
              cVar1 = *pcVar6;
              pcVar6 = pcVar6 + 1;
            } while (cVar1 != '\0');
            auStack_71[~uVar4] = 0;
          }
          xcBmap_ctor();
          local_8._0_1_ = 8;
          xcBmap_xInit_long_char_Ptr_long_int_int_int_long(0,local_6c,0,0,0,0,0);
          xcBmap_xBlitScr(0,0,0xffffffff,0xffffffff,(param_1[5] + param_1[4]) / 2 - local_14 / 2,
                          param_1[8]);
          local_8 = CONCAT31(local_8._1_3_,6);
          compiler_doFormat_destroy_local_xcBmap_6();
        }
      }
      local_8 = 0xffffffff;
      compiler_unwind_doFormat_xcFile_dtor_state6();
    }
    local_1c = param_1[8] + local_1c;
    param_1[8] = local_1c;
    if (param_1[6] < local_1c) {
      param_1[6] = -1;
      param_1[4] = *param_1;
    }
    if (param_1[7] < local_1c) {
      param_1[7] = -1;
      param_1[5] = param_1[2] + *param_1 + -1;
    }
    break;
  case 0x14:
    sscanf(param_2,s__RGB_<_d,_d,_d>_004f973c,local_c0,local_bc,local_b8);
    uVar2 = 0x14;
    *param_4 = local_18;
    goto LAB_004e3a85;
  case 0x15:
    uVar2 = 0x15;
    *(undefined1 *)(param_1 + 0x18) = 4;
    goto LAB_004e3a85;
  }
  uVar2 = 0;
LAB_004e3a85:
  *unaff_FS_OFFSET = local_10;
  return uVar2;
}

/* 004e3c0d | compiler_doFormat_destroy_local_xcBmap_1 | decompiled */
void compiler_doFormat_destroy_local_xcBmap_1(void)

{
  xcBmap_dtor();
  return;
}

/* 004e3c8d | compiler_doFormat_destroy_local_xcBmap_2 | decompiled */
void compiler_doFormat_destroy_local_xcBmap_2(void)

{
  xcBmap_dtor();
  return;
}

/* 004e3c98 | compiler_unwind_doFormat_xcFile_dtor_state0 | decompiled */
void compiler_unwind_doFormat_xcFile_dtor_state0(void)

{
  xcFile_dtor();
  return;
}

/* 004e3ddc | compiler_doFormat_destroy_local_xcBmap_3 | decompiled */
void compiler_doFormat_destroy_local_xcBmap_3(void)

{
  xcBmap_dtor();
  return;
}

/* 004e3e62 | compiler_doFormat_destroy_local_xcBmap_4 | decompiled */
void compiler_doFormat_destroy_local_xcBmap_4(void)

{
  xcBmap_dtor();
  return;
}

/* 004e3e6d | compiler_unwind_doFormat_xcFile_dtor_state3 | decompiled */
void compiler_unwind_doFormat_xcFile_dtor_state3(void)

{
  xcFile_dtor();
  return;
}

/* 004e4068 | compiler_doFormat_destroy_local_xcBmap_5 | decompiled */
void compiler_doFormat_destroy_local_xcBmap_5(void)

{
  xcBmap_dtor();
  return;
}

/* 004e40fe | compiler_doFormat_destroy_local_xcBmap_6 | decompiled */
void compiler_doFormat_destroy_local_xcBmap_6(void)

{
  xcBmap_dtor();
  return;
}

/* 004e4113 | compiler_unwind_doFormat_xcFile_dtor_state6 | decompiled */
void compiler_unwind_doFormat_xcFile_dtor_state6(void)

{
  xcFile_dtor();
  return;
}

/* 004e41c0 | setPage | decompiled */
void setPage(int param_1,undefined2 param_2)

{
  *(undefined2 *)(param_1 + 0x7e) = param_2;
  return;
}

/* 004e41d0 | thisPage | decompiled */
void thisPage(int param_1)

{
  char cVar1;
  short sVar2;
  
  sVar2 = 0;
  *(undefined4 *)(param_1 + 0x98) = 0;
  *(undefined4 *)(param_1 + 0xa0) = 0;
  resetTextCursor(param_1);
  if (0 < *(short *)(param_1 + 0x7e)) {
    do {
      resetTextCursorPage(param_1);
      do {
        cVar1 = writeTextLine(param_1);
      } while (cVar1 == '\0');
      sVar2 = sVar2 + 1;
    } while (sVar2 < *(short *)(param_1 + 0x7e));
  }
  *(undefined4 *)(param_1 + 0xa0) = 1;
  if (*(short *)(param_1 + 0x7e) == 0) {
    *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_1 + 0x80);
    *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_1 + 0x84);
    *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(param_1 + 0x88);
    *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(param_1 + 0x8c);
    *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(param_1 + 0x90);
    *(undefined1 *)(param_1 + 0x24) = 2;
    *(undefined1 *)(param_1 + 0x60) = 0;
  }
  resetTextCursorPage(param_1);
  do {
    cVar1 = writeTextLine(param_1);
  } while (cVar1 == '\0');
  return;
}

/* 004e4280 | xPrintDocString | decompiled */
void xPrintDocString(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                    undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                    undefined4 param_9,undefined4 param_10)

{
  int iVar1;
  undefined1 local_a4 [164];
  
  iVar1 = createTextSource(local_a4,param_1,param_2,param_3,param_4,param_5,0,param_6,param_7,
                           param_8,param_9,param_10);
  if (iVar1 != 0) {
    definePage(local_a4);
    setPage(local_a4,0);
    thisPage(local_a4);
  }
  return;
}

/* 004e4310 | xcView_ctor | decompiled */
undefined4 * __fastcall xcView_ctor(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004e4363;
  *unaff_FS_OFFSET = &local_10;
  xcList_ctor(4,0x20);
  *param_1 = &PTR_xcList_xGetFirst_004ee820;
  param_1[0xe] = 0;
  param_1[0x10] = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}

/* 004e4380 | xcView_dtor | decompiled */
void __fastcall xcView_dtor(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  puStack_c = &LAB_004e43cf;
  *param_1 = &PTR_xcList_xGetFirst_004ee820;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0;
  if (param_1[0x10] != 0) {
    xcView_xClose(param_1);
  }
  local_8 = 0xffffffff;
  compiler_unwind_xcView_dtor_xcList_dtor_state0();
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004e43d9 | compiler_unwind_xcView_dtor_xcList_dtor_state0 | decompiled */
void compiler_unwind_xcView_dtor_xcList_dtor_state0(void)

{
  xcList_dtor();
  return;
}

/* 004e43f0 | xcView_xOpen | decompiled */
uint __thiscall
xcView_xOpen(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint *unaff_FS_OFFSET;
  undefined1 local_74 [4];
  int local_70;
  undefined4 local_6c;
  undefined4 local_68;
  int local_64;
  int *local_60;
  int *local_5c;
  int *local_58;
  int *local_54;
  int *local_50;
  int *local_4c;
  int *local_48;
  int *local_44;
  int *local_40;
  int *local_3c;
  int *local_38;
  int *local_34;
  int *local_30;
  int *local_2c;
  int *local_28;
  int *local_24;
  int *local_20;
  int *local_1c;
  int *local_18;
  int local_14;
  uint local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  uVar3 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004e4d67;
  *unaff_FS_OFFSET = (uint)&local_10;
  local_10 = uVar3;
  if (0 < param_2) {
    *(uint *)(param_1 + 0x38) = (uint)(DAT_0057f948 < 1);
    iVar2 = xcResource_xReadView(param_2,local_74);
    if (iVar2 == 0) {
      uVar3 = 0x26;
      goto LAB_004e4c6a;
    }
    *(undefined4 *)(param_1 + 0x28) = param_3;
    *(undefined4 *)(param_1 + 0x2c) = param_4;
    *(undefined4 *)(param_1 + 0x30) = param_5;
    *(undefined4 *)(param_1 + 0x34) = param_6;
    *(undefined4 *)(param_1 + 0x24) = param_7;
    xcButtonSys_xDeactivateEditors();
    xcView_xPrePostFn(1);
    local_64 = 0;
    if (0 < local_70) {
      do {
        xcFile_xRead(&local_68,4);
        switch(local_68) {
        case 1:
          local_14 = Ordinal_729(0x9c);
          local_8 = 0;
          piVar4 = (int *)0x0;
          if (local_14 != 0) {
            piVar4 = (int *)xcButtonGfx_ctor();
          }
          local_8 = 0xffffffff;
          local_60 = piVar4;
          cVar1 = (**(code **)(*piVar4 + 4))(local_6c);
          piVar4 = local_60;
          if (cVar1 == '\0') {
            if (local_60 != (int *)0x0) {
              xcButtonGfx_dtor();
LAB_004e4c1d:
              Ordinal_731(piVar4);
            }
          }
          else {
            xcList_xAppend(&local_60);
          }
          break;
        case 2:
          local_14 = Ordinal_729(0xb0);
          local_8 = 1;
          piVar4 = (int *)0x0;
          if (local_14 != 0) {
            piVar4 = (int *)xcButtonTxt_ctor();
          }
          local_8 = 0xffffffff;
          local_5c = piVar4;
          cVar1 = (**(code **)(*piVar4 + 4))(local_6c);
          piVar4 = local_5c;
          if (cVar1 == '\0') {
            if (local_5c != (int *)0x0) {
              xcButtonTxt_dtor();
              goto LAB_004e4c1d;
            }
          }
          else {
            xcList_xAppend(&local_5c);
          }
          break;
        case 3:
          local_14 = Ordinal_729(0x90);
          local_8 = 2;
          piVar4 = (int *)0x0;
          if (local_14 != 0) {
            piVar4 = (int *)xcPad_ctor();
          }
          local_8 = 0xffffffff;
          local_58 = piVar4;
          cVar1 = (**(code **)(*piVar4 + 4))(local_6c);
          piVar4 = local_58;
          if (cVar1 == '\0') {
            if (local_58 != (int *)0x0) {
              xcPad_dtor();
              goto LAB_004e4c1d;
            }
          }
          else {
            xcList_xAppend(&local_58);
          }
          break;
        case 4:
          local_14 = Ordinal_729(200);
          local_8 = 3;
          piVar4 = (int *)0x0;
          if (local_14 != 0) {
            piVar4 = (int *)xcRadioButt_ctor();
          }
          local_8 = 0xffffffff;
          local_54 = piVar4;
          cVar1 = (**(code **)(*piVar4 + 4))(local_6c);
          piVar4 = local_54;
          if (cVar1 == '\0') {
            if (local_54 != (int *)0x0) {
              xcRadioButt_dtor();
              goto LAB_004e4c1d;
            }
          }
          else {
            xcList_xAppend(&local_54);
          }
          break;
        case 5:
          local_14 = Ordinal_729(0xc4);
          local_8 = 4;
          piVar4 = (int *)0x0;
          if (local_14 != 0) {
            piVar4 = (int *)xcCheckBox_ctor();
          }
          local_8 = 0xffffffff;
          local_50 = piVar4;
          cVar1 = (**(code **)(*piVar4 + 4))(local_6c);
          piVar4 = local_50;
          if (cVar1 == '\0') {
            if (local_50 != (int *)0x0) {
              xcCheckBox_dtor();
              goto LAB_004e4c1d;
            }
          }
          else {
            xcList_xAppend(&local_50);
          }
          break;
        case 6:
          local_14 = Ordinal_729(0x1bc);
          local_8 = 5;
          piVar4 = (int *)0x0;
          if (local_14 != 0) {
            piVar4 = (int *)xcEditor_ctor();
          }
          local_8 = 0xffffffff;
          local_4c = piVar4;
          cVar1 = (**(code **)(*piVar4 + 4))(local_6c);
          piVar4 = local_4c;
          if (cVar1 == '\0') {
            if (local_4c != (int *)0x0) {
              xcEditor_dtor();
              goto LAB_004e4c1d;
            }
          }
          else {
            xcList_xAppend(&local_4c);
          }
          break;
        case 7:
          local_14 = Ordinal_729(0x30);
          local_8 = 6;
          piVar4 = (int *)0x0;
          if (local_14 != 0) {
            piVar4 = (int *)xcLine_ctor();
          }
          local_8 = 0xffffffff;
          local_48 = piVar4;
          cVar1 = (**(code **)(*piVar4 + 4))(local_6c);
          piVar4 = local_48;
          if (cVar1 == '\0') {
            if (local_48 != (int *)0x0) {
              xcLine_dtor();
              goto LAB_004e4c1d;
            }
          }
          else {
            xcList_xAppend(&local_48);
          }
          break;
        case 8:
          local_14 = Ordinal_729(0x30);
          local_8 = 7;
          piVar4 = (int *)0x0;
          if (local_14 != 0) {
            piVar4 = (int *)xcFilledRect_ctor();
          }
          local_8 = 0xffffffff;
          local_44 = piVar4;
          cVar1 = (**(code **)(*piVar4 + 4))(local_6c);
          piVar4 = local_44;
          if (cVar1 == '\0') {
            if (local_44 != (int *)0x0) {
              xcFilledRect_dtor();
              goto LAB_004e4c1d;
            }
          }
          else {
            xcList_xAppend(&local_44);
          }
          break;
        case 9:
          local_14 = Ordinal_729(0x30);
          local_8 = 8;
          piVar4 = (int *)0x0;
          if (local_14 != 0) {
            piVar4 = (int *)xcRect_ctor();
          }
          local_8 = 0xffffffff;
          local_40 = piVar4;
          cVar1 = (**(code **)(*piVar4 + 4))(local_6c);
          piVar4 = local_40;
          if (cVar1 == '\0') {
            if (local_40 != (int *)0x0) {
              xcRect_dtor();
              goto LAB_004e4c1d;
            }
          }
          else {
            xcList_xAppend(&local_40);
          }
          break;
        case 10:
          local_14 = Ordinal_729(0x30);
          local_8 = 9;
          piVar4 = (int *)0x0;
          if (local_14 != 0) {
            piVar4 = (int *)xcShadowRect_ctor();
          }
          local_8 = 0xffffffff;
          local_3c = piVar4;
          cVar1 = (**(code **)(*piVar4 + 4))(local_6c);
          piVar4 = local_3c;
          if (cVar1 == '\0') {
            if (local_3c != (int *)0x0) {
              xcShadowRect_dtor();
              goto LAB_004e4c1d;
            }
          }
          else {
            xcList_xAppend(&local_3c);
          }
          break;
        case 0xb:
          local_14 = Ordinal_729(0x9c);
          piVar4 = (int *)0x0;
          local_8 = 10;
          if (local_14 != 0) {
            piVar4 = (int *)xcHScrollbar_ctor();
          }
          local_8 = 0xffffffff;
          local_38 = piVar4;
          cVar1 = (**(code **)(*piVar4 + 4))(local_6c);
          piVar4 = local_38;
          if (cVar1 == '\0') {
            if (local_38 != (int *)0x0) {
              xcHScrollbar_dtor();
              goto LAB_004e4c1d;
            }
          }
          else {
            xcList_xAppend(&local_38);
          }
          break;
        case 0xc:
          local_14 = Ordinal_729(0x9c);
          piVar4 = (int *)0x0;
          local_8 = 0xb;
          if (local_14 != 0) {
            piVar4 = (int *)xcVScrollbar_ctor();
          }
          local_8 = 0xffffffff;
          local_34 = piVar4;
          cVar1 = (**(code **)(*piVar4 + 4))(local_6c);
          piVar4 = local_34;
          if (cVar1 == '\0') {
            if (local_34 != (int *)0x0) {
              xcVScrollbar_dtor();
              goto LAB_004e4c1d;
            }
          }
          else {
            xcList_xAppend(&local_34);
          }
          break;
        case 0xd:
          local_14 = Ordinal_729(0x68);
          piVar4 = (int *)0x0;
          local_8 = 0xc;
          if (local_14 != 0) {
            piVar4 = (int *)xcListboxTxt_ctor();
          }
          local_8 = 0xffffffff;
          local_30 = piVar4;
          cVar1 = (**(code **)(*piVar4 + 4))(local_6c);
          piVar4 = local_30;
          if (cVar1 == '\0') {
            if (local_30 != (int *)0x0) {
              xcListboxTxt_dtor();
              goto LAB_004e4c1d;
            }
          }
          else {
            xcList_xAppend(&local_30);
          }
          break;
        case 0xe:
          local_14 = Ordinal_729(0x58);
          piVar4 = (int *)0x0;
          local_8 = 0xd;
          if (local_14 != 0) {
            piVar4 = (int *)xcListboxGfx_ctor();
          }
          local_8 = 0xffffffff;
          local_2c = piVar4;
          cVar1 = (**(code **)(*piVar4 + 4))(local_6c);
          piVar4 = local_2c;
          if (cVar1 == '\0') {
            if (local_2c != (int *)0x0) {
              xcListboxGfx_dtor();
              goto LAB_004e4c1d;
            }
          }
          else {
            xcList_xAppend(&local_2c);
          }
          break;
        case 0x11:
          local_14 = Ordinal_729(0x30);
          piVar4 = (int *)0x0;
          local_8 = 0xe;
          if (local_14 != 0) {
            piVar4 = (int *)xcIcon_ctor();
          }
          local_8 = 0xffffffff;
          local_28 = piVar4;
          cVar1 = (**(code **)(*piVar4 + 4))(local_6c);
          piVar4 = local_28;
          if (cVar1 == '\0') {
            if (local_28 != (int *)0x0) {
              xcIcon_dtor();
              goto LAB_004e4c1d;
            }
          }
          else {
            xcList_xAppend(&local_28);
          }
          break;
        case 0x12:
          local_14 = Ordinal_729(0x84);
          piVar4 = (int *)0x0;
          local_8 = 0xf;
          if (local_14 != 0) {
            piVar4 = (int *)xcStrc_ctor();
          }
          local_8 = 0xffffffff;
          local_24 = piVar4;
          cVar1 = (**(code **)(*piVar4 + 4))(local_6c);
          piVar4 = local_24;
          if (cVar1 == '\0') {
            if (local_24 != (int *)0x0) {
              xcStrc_dtor();
              goto LAB_004e4c1d;
            }
          }
          else {
            xcList_xAppend(&local_24);
          }
          break;
        case 0x13:
          local_14 = Ordinal_729(0x84);
          piVar4 = (int *)0x0;
          local_8 = 0x10;
          if (local_14 != 0) {
            piVar4 = (int *)xcStrv_ctor();
          }
          local_8 = 0xffffffff;
          local_20 = piVar4;
          cVar1 = (**(code **)(*piVar4 + 4))(local_6c);
          piVar4 = local_20;
          if (cVar1 == '\0') {
            if (local_20 != (int *)0x0) {
              xcStrv_dtor();
              goto LAB_004e4c1d;
            }
          }
          else {
            xcList_xAppend(&local_20);
          }
          break;
        case 0x14:
          local_14 = Ordinal_729(0xec);
          piVar4 = (int *)0x0;
          local_8 = 0x11;
          if (local_14 != 0) {
            piVar4 = (int *)xcDoc_ctor();
          }
          local_8 = 0xffffffff;
          local_1c = piVar4;
          cVar1 = (**(code **)(*piVar4 + 4))(local_6c);
          piVar4 = local_1c;
          if (cVar1 == '\0') {
            if (local_1c != (int *)0x0) {
              xcDoc_dtor();
              goto LAB_004e4c1d;
            }
          }
          else {
            xcList_xAppend(&local_1c);
          }
          break;
        case 0x15:
          local_14 = Ordinal_729(0xc0);
          piVar4 = (int *)0x0;
          local_8 = 0x12;
          if (local_14 != 0) {
            piVar4 = (int *)xcButtonGt_ctor();
          }
          local_8 = 0xffffffff;
          local_18 = piVar4;
          cVar1 = (**(code **)(*piVar4 + 4))(local_6c);
          piVar4 = local_18;
          if (cVar1 == '\0') {
            if (local_18 != (int *)0x0) {
              xcButtonGt_dtor();
              goto LAB_004e4c1d;
            }
          }
          else {
            xcList_xAppend(&local_18);
          }
        }
        local_64 = local_64 + 1;
      } while (local_64 < local_70);
    }
    *(undefined4 *)(param_1 + 0x40) = 1;
    *(int *)(param_1 + 0x3c) = param_2;
    xLinkLboxAndSbar();
    xcView_xDraw(0);
    xcView_xLegalFn();
    uVar3 = xcView_xPrePostFn(2);
    DAT_004f9770 = 0;
  }
  uVar3 = uVar3 & 0xffff0000;
LAB_004e4c6a:
  *unaff_FS_OFFSET = local_10;
  return uVar3;
}

/* 004e4de0 | xcView_xClose | decompiled */
void __fastcall xcView_xClose(int *param_1)

{
  undefined4 *puVar1;
  code *pcVar2;
  int iVar3;
  int *piVar4;
  
  xcView_xPrePostFn(3);
  puVar1 = (undefined4 *)*param_1;
  piVar4 = (int *)(*(code *)*puVar1)(0);
  if (piVar4 != (int *)0x0) {
    pcVar2 = (code *)puVar1[3];
    do {
      iVar3 = *piVar4;
      if (iVar3 != 0) {
        xcViewObj_dtor();
        Ordinal_731(iVar3);
      }
      piVar4 = (int *)(*pcVar2)(1);
    } while (piVar4 != (int *)0x0);
  }
  xcList_xRemoveAll();
  xcButtonSys_xClearEverything();
  xcView_xPrePostFn(4);
  return;
}

/* 004e4e40 | xcView_xDraw | decompiled */
void xcView_xDraw(void)

{
  xcDisplay_xMark_void();
  xcDisplay_xRefresh();
  return;
}

/* 004e4e60 | xcView_xEventFn | decompiled */
uint __thiscall xcView_xEventFn(int param_1,undefined4 param_2)

{
  uint in_EAX;
  uint uVar1;
  
  if (*(code **)(param_1 + 0x28) != (code *)0x0) {
    uVar1 = (**(code **)(param_1 + 0x28))(param_2);
    return uVar1;
  }
  return in_EAX & 0xffff0000;
}

/* 004e4e80 | xcView_xLegalFn | decompiled */
void __fastcall xcView_xLegalFn(int param_1)

{
  if (*(code **)(param_1 + 0x2c) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x004e4e87. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_1 + 0x2c))();
    return;
  }
  return;
}

/* 004e4eb0 | xcView_xPrePostFn | decompiled */
void __thiscall xcView_xPrePostFn(int param_1,undefined4 param_2)

{
  if (*(code **)(param_1 + 0x34) != (code *)0x0) {
    (**(code **)(param_1 + 0x34))(param_2);
  }
  return;
}

/* 004e4ed0 | xcView_xDrawFn | decompiled */
void __thiscall
xcView_xDrawFn(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
              undefined4 param_5)

{
  if (*(code **)(param_1 + 0x24) != (code *)0x0) {
    (**(code **)(param_1 + 0x24))(param_2,param_3,param_4,param_5);
  }
  return;
}

/* 004e4f00 | xcViewObj_ctor | decompiled */
undefined4 * __fastcall xcViewObj_ctor(undefined4 *param_1)

{
  *param_1 = &PTR_xcViewObj_xDraw_004ee840;
  param_1[1] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[2] = 0;
  param_1[4] = 0;
  param_1[3] = 0;
  param_1[5] = 0;
  param_1[9] = 0;
  param_1[8] = 1;
  return param_1;
}

/* 004e4f30 | xcViewObj_dtor | decompiled */
void __fastcall xcViewObj_dtor(undefined4 *param_1)

{
  *param_1 = &PTR_xcViewObj_xDraw_004ee840;
  return;
}

/* 004e4f40 | xcViewObj_xContains_int_int | decompiled */
undefined4 __thiscall xcViewObj_xContains_int_int(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 8);
  if ((((iVar1 <= param_2) && (param_2 <= *(int *)(param_1 + 0x10))) &&
      (*(int *)(param_1 + 0xc) <= param_3)) && (param_3 <= *(int *)(param_1 + 0x14))) {
    return 1;
  }
  iVar2 = *(int *)(param_1 + 0x10);
  if (((iVar2 <= param_2) && (param_2 <= iVar1)) &&
     ((*(int *)(param_1 + 0xc) <= param_3 && (param_3 <= *(int *)(param_1 + 0x14))))) {
    return 1;
  }
  if (((iVar1 <= param_2) && (param_2 <= iVar2)) &&
     ((*(int *)(param_1 + 0x14) <= param_3 && (param_3 <= *(int *)(param_1 + 0xc))))) {
    return 1;
  }
  if ((((iVar2 <= param_2) && (param_2 <= iVar1)) && (*(int *)(param_1 + 0x14) <= param_3)) &&
     (param_3 <= *(int *)(param_1 + 0xc))) {
    return 1;
  }
  return 0;
}

/* 004e4fd0 | xcViewObj_xIsContained_int_int_int_int | decompiled */
undefined4 __thiscall
xcViewObj_xIsContained_int_int_int_int(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_4;
  if (param_2 <= param_4) {
    iVar1 = param_2;
  }
  if (param_4 <= param_2) {
    param_4 = param_2;
  }
  iVar2 = param_5;
  if (param_3 <= param_5) {
    iVar2 = param_3;
  }
  if (param_5 <= param_3) {
    param_5 = param_3;
  }
  if (((((iVar1 <= *(int *)(param_1 + 8)) && (*(int *)(param_1 + 8) <= param_4)) &&
       (iVar1 <= *(int *)(param_1 + 0x10))) &&
      ((*(int *)(param_1 + 0x10) <= param_4 && (iVar2 <= *(int *)(param_1 + 0xc))))) &&
     ((*(int *)(param_1 + 0xc) <= param_5 &&
      ((iVar2 <= *(int *)(param_1 + 0x14) && (*(int *)(param_1 + 0x14) <= param_5)))))) {
    return 1;
  }
  return 0;
}

/* 004e5040 | xcViewObj_xOverlaps_int_int_int_int | decompiled */
bool xcViewObj_xOverlaps_int_int_int_int
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = xcViewObj_xIsContained_int_int_int_int(param_1,param_2,param_3,param_4);
  if (iVar1 != 0) {
    return true;
  }
  iVar1 = xcViewObj_xContains_int_int(param_1,param_2);
  if (iVar1 != 0) {
    return true;
  }
  iVar1 = xcViewObj_xContains_int_int(param_1,param_4);
  if (iVar1 != 0) {
    return true;
  }
  iVar1 = xcViewObj_xContains_int_int(param_3,param_2);
  if (iVar1 != 0) {
    return true;
  }
  iVar1 = xcViewObj_xContains_int_int(param_3,param_4);
  return iVar1 != 0;
}

/* 004e50f0 | xcViewObj_xOverlaps_tagRECT_Ptr | decompiled */
void xcViewObj_xOverlaps_tagRECT_Ptr(undefined4 *param_1)

{
  xcViewObj_xOverlaps_int_int_int_int(*param_1,param_1[1],param_1[2],param_1[3]);
  return;
}

/* 004e5110 | xcViewObj_xDraw | decompiled */
void xcViewObj_xDraw(void)

{
  return;
}

/* 004e5120 | xcViewObj_xLoad | decompiled */
undefined1 xcViewObj_xLoad(void)

{
  return 1;
}

/* 004e5130 | xcViewObj_xGetRect | decompiled */
void __thiscall xcViewObj_xGetRect(int param_1,undefined4 *param_2)

{
  *param_2 = *(undefined4 *)(param_1 + 8);
  param_2[2] = *(undefined4 *)(param_1 + 0x10);
  param_2[1] = *(undefined4 *)(param_1 + 0xc);
  param_2[3] = *(undefined4 *)(param_1 + 0x14);
  return;
}

/* 004e5150 | xSetViewModOffset | decompiled */
void xSetViewModOffset(undefined4 param_1,undefined4 param_2)

{
  DAT_004f9774 = param_1;
  DAT_004f9778 = param_2;
  DAT_004f9770 = 1;
  DAT_004f9772 = 0;
  return;
}

/* 004e5180 | xSetViewModList | decompiled */
void xSetViewModList(undefined2 param_1,undefined4 param_2)

{
  DAT_004f9772 = 1;
  DAT_004f977c = param_1;
  DAT_004f9770 = 1;
  DAT_004f9780 = param_2;
  return;
}

/* 004e51b0 | xSetViewData | decompiled */
void xSetViewData(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  DAT_004f9784 = param_1;
  DAT_004f9788 = param_2;
  DAT_004f978c = param_3;
  return;
}

/* 004e51d0 | xViewModXY | decompiled */
undefined4 xViewModXY(undefined4 param_1,int *param_2,int *param_3)

{
  int iVar1;
  
  if (DAT_004f9770 == '\0') {
    return 1;
  }
  if (DAT_004f9772 == 0) {
    *param_2 = *param_2 + DAT_004f9774;
    *param_3 = *param_3 + DAT_004f9778;
    return 1;
  }
  if (DAT_004f9772 != 1) {
    return 1;
  }
  iVar1 = xGetViewMod(param_1);
  if (iVar1 == 0) {
    return 1;
  }
  if (*(char *)(iVar1 + 4) == '\0') {
    return 0;
  }
  *param_2 = *(int *)(iVar1 + 8);
  *param_3 = *(int *)(iVar1 + 0xc);
  return 1;
}

/* 004e5240 | xGetViewMod | decompiled */
int xGetViewMod(int param_1)

{
  int iVar1;
  short sVar2;
  
  sVar2 = 0;
  iVar1 = 0;
  if (0 < DAT_004f977c) {
    while (*(int *)(DAT_004f9780 + sVar2 * 0x18) != param_1) {
      sVar2 = sVar2 + 1;
      if (DAT_004f977c <= sVar2) {
        return iVar1;
      }
    }
    iVar1 = sVar2 * 0x18 + DAT_004f9780;
  }
  return iVar1;
}

/* 004e5290 | xViewModX2Y2 | decompiled */
undefined4 xViewModX2Y2(undefined4 param_1,int *param_2,int *param_3)

{
  int iVar1;
  
  if (DAT_004f9770 == '\0') {
    return 1;
  }
  if (DAT_004f9772 == 0) {
    *param_2 = *param_2 + DAT_004f9774;
    *param_3 = *param_3 + DAT_004f9778;
    return 1;
  }
  if (DAT_004f9772 != 1) {
    return 1;
  }
  iVar1 = xGetViewMod(param_1);
  if (iVar1 == 0) {
    return 1;
  }
  if (*(char *)(iVar1 + 4) == '\0') {
    return 0;
  }
  *param_2 = *(int *)(iVar1 + 8) + *(int *)(iVar1 + 0x10) + -1;
  *param_3 = *(int *)(iVar1 + 0x14) + *(int *)(iVar1 + 0xc) + -1;
  return 1;
}

/* 004e5310 | xViewModWH | decompiled */
undefined4 xViewModWH(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  
  if (DAT_004f9770 == '\0') {
    return 1;
  }
  if (DAT_004f9772 == 1) {
    iVar1 = xGetViewMod(param_1);
    if (iVar1 == 0) {
      return 1;
    }
    if (*(char *)(iVar1 + 4) == '\0') {
      return 0;
    }
    *param_2 = *(undefined4 *)(iVar1 + 0x10);
    *param_3 = *(undefined4 *)(iVar1 + 0x14);
  }
  return 1;
}

/* 004e5360 | xViewModDisplay | decompiled */
undefined4 xViewModDisplay(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  if (DAT_004f9770 == '\0') {
    return 1;
  }
  *param_1 = DAT_004f9784;
  *param_2 = DAT_004f9788;
  *param_3 = DAT_004f978c;
  return 1;
}

/* 004e53a0 | compiler_startup_gMultimediaList | decompiled */
void compiler_startup_gMultimediaList(void)

{
  compiler_initialize_gMultimediaList();
  compiler_register_cleanup_gMultimediaList();
  return;
}

/* 004e53b0 | compiler_initialize_gMultimediaList | decompiled */
void compiler_initialize_gMultimediaList(void)

{
  xcMultimediaList_ctor();
  return;
}

/* 004e53c0 | compiler_register_cleanup_gMultimediaList | decompiled */
void compiler_register_cleanup_gMultimediaList(void)

{
  _atexit(compiler_cleanup_gMultimediaList);
  return;
}

/* 004e53d0 | compiler_cleanup_gMultimediaList | decompiled */
void compiler_cleanup_gMultimediaList(void)

{
  xcMultimediaList_dtor();
  return;
}

/* 004e53e0 | xcMultimediaList_ctor | decompiled */
undefined4 * __fastcall xcMultimediaList_ctor(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004e5462;
  *unaff_FS_OFFSET = &local_10;
  xcList_ctor(4,0x32);
  *param_1 = &PTR_xcList_xGetFirst_004ee848;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[10] = 0;
  param_1[9] = 0;
  param_1[0xb] = 0;
  param_1[0x10] = 0;
  param_1[0xf] = 0;
  *(undefined2 *)(param_1 + 0x13) = 0;
  param_1[0x11] = 0;
  param_1[0x15] = 0;
  param_1[0x14] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x12] = 0x8000;
  *(undefined2 *)(param_1 + 0xc) = 4;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}

/* 004e5480 | xcMultimediaList_dtor | decompiled */
void __fastcall xcMultimediaList_dtor(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  puStack_c = &LAB_004e550f;
  *unaff_FS_OFFSET = &local_10;
  *param_1 = &PTR_xcList_xGetFirst_004ee848;
  local_8 = 0;
  if (DAT_004f9134 == '\0') {
    piVar2 = (int *)xcList_xGetFirst(0);
    while (piVar2 != (int *)0x0) {
      if (((int *)*piVar2)[0x47] != 0) {
        (**(code **)(*(int *)*piVar2 + 4))();
      }
      iVar1 = *piVar2;
      if (iVar1 != 0) {
        xcMultimedia_dtor();
        Ordinal_731(iVar1);
      }
      piVar2 = (int *)xcList_xGetNext(1);
    }
  }
  local_8 = 0xffffffff;
  compiler_unwind_xcMultimediaList_dtor_xcList_dtor_state0();
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004e5519 | compiler_unwind_xcMultimediaList_dtor_xcList_dtor_state0 | decompiled */
void compiler_unwind_xcMultimediaList_dtor_xcList_dtor_state0(void)

{
  xcList_dtor();
  return;
}

/* 004e5900 | xcMultimediaList_xHousekeep | decompiled */
void __fastcall xcMultimediaList_xHousekeep(int param_1)

{
  undefined4 *puVar1;
  ushort uVar2;
  DWORD DVar3;
  int iVar4;
  int *piVar5;
  
  if (DAT_004f9134 == '\0') {
    DVar3 = GetTickCount();
    if ((*(int *)(param_1 + 0x24) != 0) && (DAT_0059dcc8 < DVar3)) {
      DAT_0059dcc8 = DVar3 + 100;
      iVar4 = xDeviceHasStopped(*(undefined4 *)(param_1 + 0x28));
      if (iVar4 != 0) {
        *(undefined4 *)(param_1 + 0x2c) = 1;
      }
    }
    if ((*(int *)(param_1 + 0x2c) != 0) && (*(int *)(param_1 + 0x24) != 0)) {
      *(undefined4 *)(param_1 + 0x2c) = 0;
      piVar5 = (int *)xcMultimediaList_xGetMultimedia(*(int *)(param_1 + 0x24));
      if ((piVar5 != (int *)0x0) && (piVar5[0x48] == 0)) {
        if (piVar5[0x45] == 0) {
          (**(code **)(*piVar5 + 4))();
        }
        else {
          puVar1 = (undefined4 *)*piVar5;
          (*(code *)puVar1[1])();
          (*(code *)*puVar1)();
        }
      }
    }
    if (((DAT_004f9790 != 0) && (*(int *)(param_1 + 0x3c) != 0)) && (DAT_0059dcc0 < DVar3)) {
      DAT_0059dcc0 = DVar3 + 1000;
      iVar4 = xDeviceHasStopped(*(undefined4 *)(param_1 + 0x40));
      if (iVar4 != 0) {
        *(undefined4 *)(param_1 + 0x44) = 1;
      }
    }
    if ((*(int *)(param_1 + 0x44) != 0) && (*(int *)(param_1 + 0x3c) != 0)) {
      *(undefined4 *)(param_1 + 0x44) = 0;
      piVar5 = (int *)xcMultimediaList_xGetMultimedia(*(int *)(param_1 + 0x3c));
      if ((piVar5 != (int *)0x0) && (piVar5[0x48] == 0)) {
        if (piVar5[0x45] == 0) {
          (**(code **)(*piVar5 + 4))();
        }
        else {
          puVar1 = (undefined4 *)*piVar5;
          (*(code *)puVar1[1])();
          (*(code *)*puVar1)();
        }
      }
    }
    if ((*(int *)(param_1 + 0x50) != 0) && (DAT_0059dcc4 < DVar3)) {
      DAT_0059dcc4 = DVar3 + 100;
      iVar4 = xDeviceHasStopped(*(undefined4 *)(param_1 + 0x54));
      if (iVar4 != 0) {
        *(undefined4 *)(param_1 + 0x58) = 1;
      }
    }
    if ((*(int *)(param_1 + 0x58) != 0) && (*(int *)(param_1 + 0x50) != 0)) {
      *(undefined4 *)(param_1 + 0x58) = 0;
      piVar5 = (int *)xcMultimediaList_xGetMultimedia(*(int *)(param_1 + 0x50));
      if ((piVar5 != (int *)0x0) && (piVar5[0x48] == 0)) {
        if (piVar5[0x45] == 0) {
          (**(code **)(*piVar5 + 4))();
        }
        else {
          puVar1 = (undefined4 *)*piVar5;
          (*(code *)puVar1[1])();
          (*(code *)*puVar1)();
        }
      }
    }
    if ((*(int *)(param_1 + 0x5c) != 0) && (DAT_0059dccc < DVar3)) {
      DAT_0059dccc = DVar3 + 100;
      uVar2 = (ushort)(DAT_004f9794 + 1 >> 0x1f);
      DAT_004f9794 = (((ushort)(DAT_004f9794 + 1) ^ uVar2) - uVar2 & 3 ^ uVar2) - uVar2;
      if (DAT_004f9794 == 0) {
        iVar4 = xcMultimediaList_xGetMultimedia(*(undefined4 *)(param_1 + 0x5c));
        if (iVar4 != 0) {
          xcAnimation_xHousekeep();
        }
      }
    }
    xcDigiSystem_xHousekeep();
  }
  return;
}

/* 004e5b00 | xcMultimediaList_xGetMultimedia | decompiled */
int __fastcall xcMultimediaList_xGetMultimedia(int *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int unaff_retaddr;
  
  if (DAT_004f9134 != '\0') {
    return 0;
  }
  puVar1 = (undefined4 *)*param_1;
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

/* 004e5b50 | xcMultimediaList_xNotifyMidiHasEnded | decompiled */
void __thiscall xcMultimediaList_xNotifyMidiHasEnded(int param_1,int param_2)

{
  if (((DAT_004f9134 == '\0') && (*(int *)(param_1 + 0x24) != 0)) &&
     (*(int *)(param_1 + 0x28) == param_2)) {
    *(undefined4 *)(param_1 + 0x2c) = 1;
  }
  return;
}

/* 004e5b80 | xcMultimediaList_xNotifyCDHasEnded | decompiled */
void __thiscall xcMultimediaList_xNotifyCDHasEnded(int param_1,int param_2)

{
  if (((DAT_004f9134 == '\0') && (*(int *)(param_1 + 0x3c) != 0)) &&
     (*(int *)(param_1 + 0x40) == param_2)) {
    *(undefined4 *)(param_1 + 0x44) = 1;
  }
  return;
}

/* 004e5bb0 | xcMultimediaList_xNotifyAviHasEnded | decompiled */
void __thiscall xcMultimediaList_xNotifyAviHasEnded(int param_1,int param_2)

{
  if (((DAT_004f9134 == '\0') && (*(int *)(param_1 + 0x50) != 0)) &&
     (*(int *)(param_1 + 0x54) == param_2)) {
    *(undefined4 *)(param_1 + 0x58) = 1;
  }
  return;
}

/* 004e5be0 | xcMultimediaList_xSetCDVolume | decompiled */
void __thiscall xcMultimediaList_xSetCDVolume(int param_1,undefined4 param_2)

{
  uint uVar1;
  UINT UVar2;
  short sVar3;
  tagAUXCAPSA local_30;
  
  if (DAT_004f9134 == '\0') {
    *(undefined4 *)(param_1 + 0x48) = param_2;
    sVar3 = 0;
    uVar1 = xcMultimediaList_xGetCDVolume();
    UVar2 = auxGetNumDevs();
    if (0 < (short)UVar2) {
      do {
        auxGetDevCapsA((int)sVar3,&local_30,0x30);
        if (local_30.wTechnology == 1) {
          auxSetVolume((int)sVar3,uVar1 << 0x10 | uVar1);
        }
        sVar3 = sVar3 + 1;
      } while (sVar3 < (short)UVar2);
    }
  }
  return;
}

/* 004e5c50 | xcMultimediaList_xGetCDVolume | decompiled */
undefined4 __fastcall xcMultimediaList_xGetCDVolume(int param_1)

{
  return *(undefined4 *)(param_1 + 0x48);
}

/* 004e5c60 | xcMultimedia_ctor | decompiled */
undefined4 * __fastcall xcMultimedia_ctor(undefined4 *param_1)

{
  *param_1 = &PTR_LAB_004ee868;
  *(undefined2 *)(param_1 + 0x43) = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[0x42] = 0;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  param_1[0x48] = 0;
  return param_1;
}

/* 004e5ca0 | xcMultimedia_dtor | decompiled */
void __fastcall xcMultimedia_dtor(undefined4 *param_1)

{
  *param_1 = &PTR_LAB_004ee868;
  return;
}

/* 004e5cb0 | MCINotify | decompiled */
void MCINotify(undefined4 param_1,undefined4 param_2)

{
  if (DAT_004f9134 == '\0') {
    xcMultimediaList_xNotifyMidiHasEnded(param_2);
    xcMultimediaList_xNotifyCDHasEnded(param_2);
    xcMultimediaList_xNotifyAviHasEnded(param_2);
  }
  return;
}

/* 004e5cf0 | xDeviceHasStopped | decompiled */
bool xDeviceHasStopped(MCIDEVICEID param_1)

{
  undefined1 local_10 [4];
  int local_c;
  undefined4 local_8;
  
  if (DAT_004f9134 != '\0') {
    return true;
  }
  if (param_1 == 0) {
    return true;
  }
  local_8 = 4;
  mciSendCommandA(param_1,0x814,0x100,(DWORD_PTR)local_10);
  return local_c == 0x20d;
}

/* 004e5d50 | xcMultimediaList_xCheckCDDevice | decompiled */
void __thiscall xcMultimediaList_xCheckCDDevice(int param_1,code *param_2)

{
  MCIDEVICEID mciId;
  char cVar1;
  MCIERROR MVar2;
  uint uVar3;
  uint uVar4;
  uint local_44;
  int local_40;
  MCIERROR local_3c;
  undefined1 local_38 [4];
  uint *local_34;
  undefined4 local_30;
  undefined4 local_28;
  undefined1 local_24 [4];
  undefined4 local_20;
  undefined4 local_1c;
  undefined1 local_14 [4];
  MCIDEVICEID local_10;
  uint local_c;
  
  uVar3 = 0;
  local_44 = 0;
  if ((DAT_004f9134 == '\0') && (*(undefined2 *)(param_1 + 0x4c) = 0, param_2 != (code *)0x0)) {
    local_34 = &local_44;
    local_30 = 4;
    local_28 = 0x204;
    local_40 = param_1;
    MVar2 = mciSendCommandA(0x204,0x810,0x102,(DWORD_PTR)local_38);
    if ((MVar2 == 0) && ((1 < local_44 && (local_44 != 0)))) {
      uVar4 = 0;
      do {
        local_c = uVar4 | 0x204;
        MVar2 = mciSendCommandA(0,0x803,0x3002,(DWORD_PTR)local_14);
        mciId = local_10;
        if (MVar2 == 0) {
          local_1c = 3;
          local_3c = mciSendCommandA(local_10,0x814,0x102,(DWORD_PTR)local_24);
          mciSendCommandA(mciId,0x804,0,0);
          if ((local_3c == 0) && (cVar1 = (*param_2)(local_20), cVar1 != '\0')) {
            *(short *)(local_40 + 0x4c) = (short)uVar3;
            return;
          }
        }
        uVar4 = uVar4 + 0x10000;
        uVar3 = uVar3 + 1;
        if (local_44 <= uVar3) {
          return;
        }
      } while( true );
    }
  }
  return;
}

/* 004e5e60 | CMfcdemoApp__GetBaseMessageMap | decompiled */
code * CMfcdemoApp__GetBaseMessageMap(void)

{
  return Ordinal_3761_exref;
}

/* 004e5e70 | CMfcdemoApp_GetMessageMap | decompiled */
undefined ** CMfcdemoApp_GetMessageMap(void)

{
  return &PTR_CMfcdemoApp__GetBaseMessageMap_004ee888;
}

/* 004e5e80 | CMfcdemoApp_ctor | decompiled */
undefined4 * __fastcall CMfcdemoApp_ctor(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004e5ecd;
  *unaff_FS_OFFSET = &local_10;
  Ordinal_504(0);
  *param_1 = &PTR_LAB_004ee8a8;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}

/* 004e5f39 | compiler_CMfcdemoApp_ctor_destroy_base_CWinApp | decompiled */
void compiler_CMfcdemoApp_ctor_destroy_base_CWinApp(void)

{
  Ordinal_721();
  return;
}

/* 004e5f50 | CMfcdemoApp_InitInstance | decompiled */
bool CMfcdemoApp_InitInstance(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined1 auStack_34 [36];
  undefined4 uStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_10 = *unaff_FS_OFFSET;
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_004e5fdb;
  *unaff_FS_OFFSET = &uStack_10;
  Ordinal_2299();
  Ordinal_3655(0);
  uVar1 = Sage4SingleDocTemplate();
  Ordinal_873(uVar1);
  Ordinal_292();
  uStack_8 = 0;
  Ordinal_4635(auStack_34);
  iVar2 = Ordinal_4714(auStack_34);
  uStack_8 = 0xffffffff;
  if (iVar2 != 0) {
    compiler_CMfcdemoApp_InitInstance_destroy_command_line_info();
  }
  else {
    compiler_CMfcdemoApp_InitInstance_destroy_command_line_info();
  }
  *unaff_FS_OFFSET = uStack_10;
  return iVar2 != 0;
}

/* 004e5fe5 | compiler_CMfcdemoApp_InitInstance_destroy_command_line_info | decompiled */
void compiler_CMfcdemoApp_InitInstance_destroy_command_line_info(void)

{
  Ordinal_549();
  return;
}

/* 004e5ff0 | CMfcdemoApp_OnIdle | decompiled */
undefined4 CMfcdemoApp_OnIdle(undefined4 param_1)

{
  short sVar1;
  
  Ordinal_4165(param_1);
  if (DAT_004f97d0 == '\0') {
    return 1;
  }
  xcSage_xSystemTask();
  sVar1 = xEventPump();
  if (sVar1 != 0) {
    PostQuitMessage(0);
  }
  return 1;
}

/* 004e6040 | CMfcdemoApp_InitApplication | decompiled */
void CMfcdemoApp_InitApplication(void)

{
  int iVar1;
  
  xInitResolution();
  if (DAT_004f9798 == '\0') {
    DAT_004f9798 = '\x01';
    iVar1 = SageInit();
    if (iVar1 == 0) {
      PostQuitMessage(0);
    }
  }
  Ordinal_3431();
  return;
}

/* 004e6080 | CMfcdemoApp_ExitInstance | decompiled */
void CMfcdemoApp_ExitInstance(void)

{
  SageEnd();
  Ordinal_2390();
  return;
}

/* 004e6120 | compiler_startup_runtime_class_CMfcdemoDoc | decompiled */
void compiler_startup_runtime_class_CMfcdemoDoc(void)

{
  Ordinal_265(&PTR_s_CMfcdemoDoc_004f97a8);
  return;
}

/* 004e6130 | compiler_initialize_runtime_class_CMfcdemoDoc | decompiled */
void compiler_initialize_runtime_class_CMfcdemoDoc(void)

{
  Ordinal_265(&PTR_s_CMfcdemoDoc_004f97a8);
  return;
}

/* 004e6150 | CMfcdemoDoc__GetBaseMessageMap | decompiled */
code * CMfcdemoDoc__GetBaseMessageMap(void)

{
  return Ordinal_3727_exref;
}

/* 004e6160 | CMfcdemoDoc_GetMessageMap | decompiled */
undefined ** CMfcdemoDoc_GetMessageMap(void)

{
  return &PTR_CMfcdemoDoc__GetBaseMessageMap_004ee948;
}

/* 004e61d0 | CMfcdemoDoc_scalar_deleting_destructor | decompiled */
undefined4 __thiscall CMfcdemoDoc_scalar_deleting_destructor(undefined4 param_1,byte param_2)

{
  CMfcdemoDoc_dtor();
  if ((param_2 & 1) != 0) {
    Ordinal_731(param_1);
  }
  return param_1;
}

/* 004e61f0 | CMfcdemoDoc_dtor | decompiled */
void __fastcall CMfcdemoDoc_dtor(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  puStack_c = &LAB_004e622d;
  *param_1 = &PTR_LAB_004ee968;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  compiler_CMfcdemoDoc_dtor_destroy_base_CDocument(param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004e6237 | compiler_CMfcdemoDoc_dtor_destroy_base_CDocument | decompiled */
void compiler_CMfcdemoDoc_dtor_destroy_base_CDocument(void)

{
  Ordinal_578();
  return;
}

/* 004e6240 | CMfcdemoDoc_OnNewDocument | decompiled */
bool CMfcdemoDoc_OnNewDocument(void)

{
  int iVar1;
  
  iVar1 = Ordinal_4282();
  return iVar1 != 0;
}

/* 004e6250 | CMfcdemoDoc_Serialize | decompiled */
void CMfcdemoDoc_Serialize(void)

{
  return;
}

/* 004e6260 | CDocument_IsModified | decompiled */
undefined4 __fastcall CDocument_IsModified(int param_1)

{
  return *(undefined4 *)(param_1 + 0x48);
}

/* 004e6270 | CDocument_SetModifiedFlag | decompiled */
void __thiscall CDocument_SetModifiedFlag(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x48) = param_2;
  return;
}

/* 004e6300 | compiler_startup_runtime_class_CMainFrame | decompiled */
void compiler_startup_runtime_class_CMainFrame(void)

{
  Ordinal_265(&PTR_s_CMainFrame_004f97d8);
  return;
}

/* 004e6310 | compiler_initialize_runtime_class_CMainFrame | decompiled */
void compiler_initialize_runtime_class_CMainFrame(void)

{
  Ordinal_265(&PTR_s_CMainFrame_004f97d8);
  return;
}

/* 004e6330 | CMainFrame__GetBaseMessageMap | decompiled */
code * CMainFrame__GetBaseMessageMap(void)

{
  return Ordinal_3731_exref;
}

/* 004e6340 | CMainFrame_GetMessageMap | decompiled */
undefined ** CMainFrame_GetMessageMap(void)

{
  return &PTR_CMainFrame__GetBaseMessageMap_004eea20;
}

/* 004e63b0 | CMainFrame_scalar_deleting_destructor | decompiled */
undefined4 __thiscall CMainFrame_scalar_deleting_destructor(undefined4 param_1,byte param_2)

{
  CMainFrame_dtor();
  if ((param_2 & 1) != 0) {
    Ordinal_731(param_1);
  }
  return param_1;
}

/* 004e63d0 | CMainFrame_dtor | decompiled */
void __fastcall CMainFrame_dtor(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  puStack_c = &LAB_004e640d;
  *param_1 = &PTR_LAB_004eead0;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  compiler_CMainFrame_dtor_destroy_base_CFrameWnd(param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004e6417 | compiler_CMainFrame_dtor_destroy_base_CFrameWnd | decompiled */
void compiler_CMainFrame_dtor_destroy_base_CFrameWnd(void)

{
  Ordinal_600();
  return;
}

/* 004e6420 | CMainFrame_PreCreateWindow | decompiled */
void CMainFrame_PreCreateWindow(void)

{
  HBRUSH pHVar1;
  HCURSOR pHVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  pHVar1 = CreateSolidBrush(0);
  pHVar2 = LoadCursorA((HINSTANCE)0x0,&DAT_00007f00);
  iVar5 = 0;
  uVar3 = Ordinal_1090(3,pHVar2,pHVar1);
  Ordinal_762(uVar3);
  *(undefined4 *)(iVar5 + 0x20) = 0x80030000;
  *(undefined4 *)(iVar5 + 8) = 0;
  *(undefined4 *)(iVar5 + 0x2c) = 8;
  *(undefined4 *)(iVar5 + 0x28) = uVar3;
  iVar4 = Ordinal_1035();
  *(undefined4 *)(iVar5 + 4) = *(undefined4 *)(iVar4 + 8);
  Ordinal_4668(iVar5);
  return;
}

/* 004e66c0 | compiler_startup_gResource | decompiled */
void compiler_startup_gResource(void)

{
  compiler_initialize_gResource();
  compiler_register_cleanup_gResource();
  return;
}

/* 004e66d0 | compiler_initialize_gResource | decompiled */
void compiler_initialize_gResource(void)

{
  xcResource_ctor();
  return;
}

/* 004e66e0 | compiler_register_cleanup_gResource | decompiled */
void compiler_register_cleanup_gResource(void)

{
  _atexit(compiler_cleanup_gResource);
  return;
}

/* 004e66f0 | compiler_cleanup_gResource | decompiled */
void compiler_cleanup_gResource(void)

{
  xcResource_dtor();
  return;
}

/* 004e6700 | xcResource_ctor | decompiled */
char * __fastcall xcResource_ctor(char *param_1)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004e6770;
  *unaff_FS_OFFSET = &local_10;
  xcFile_ctor_void();
  uVar2 = 0xffffffff;
  pcVar4 = s_RESOURCE_RES_004f97f0;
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
  *unaff_FS_OFFSET = local_10;
  return param_1;
}

/* 004e6790 | xcResource_dtor | decompiled */
void __fastcall xcResource_dtor(undefined4 param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  puStack_c = &LAB_004e67d6;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0;
  xcFile_xClose(param_1);
  local_8 = 0xffffffff;
  compiler_unwind_xcResource_dtor_xcFile_dtor_state0();
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004e67e0 | compiler_unwind_xcResource_dtor_xcFile_dtor_state0 | decompiled */
void compiler_unwind_xcResource_dtor_xcFile_dtor_state0(void)

{
  xcFile_dtor();
  return;
}

/* 004e67f0 | xcResource_xInit | decompiled */
undefined4 __fastcall xcResource_xInit(undefined4 param_1)

{
  int iVar1;
  char local_c [12];
  
  iVar1 = xcFile_xOpen_char_Ptr_short_long(param_1,1,0);
  if (iVar1 == 0) {
    return 0x14;
  }
  iVar1 = xcFile_xRead(local_c,8);
  if (iVar1 == 8) {
    iVar1 = strncmp(local_c,s__SAGE40__004f9800,8);
    if (iVar1 == 0) {
      return 0;
    }
  }
  return 0x19;
}

/* 004e6850 | xcResource_xRead | decompiled */
bool xcResource_xRead(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 local_14 [8];
  int local_c;
  int local_8;
  
  iVar1 = xcResource_xReadHdr(param_1,param_2,local_14);
  if (iVar1 == 0) {
    return false;
  }
  if (local_c <= param_3) {
    return false;
  }
  xcFile_xSeek(param_3 * local_8,1);
  iVar1 = xcFile_xRead(param_4,local_8);
  return iVar1 == local_8;
}

/* 004e68c0 | xcResource_xReadHdr | decompiled */
undefined4 __thiscall xcResource_xReadHdr(int param_1,int param_2,int param_3,int *param_4)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int local_14 [4];
  undefined4 local_4;
  
  bVar1 = false;
  if (*(int *)(param_1 + 0x130) == 0) {
    return 0;
  }
  xcFile_xSeek(8,0);
  do {
    iVar2 = xcFile_xRead(local_14,0x14);
    if (iVar2 != 0x14) {
      return 0;
    }
    if ((local_14[0] == param_2) && (local_14[1] == param_3)) {
      bVar1 = true;
    }
    else {
      xcFile_xSeek(local_4,1);
    }
  } while (!bVar1);
  piVar3 = local_14;
  for (iVar2 = 5; iVar2 != 0; iVar2 = iVar2 + -1) {
    *param_4 = *piVar3;
    piVar3 = piVar3 + 1;
    param_4 = param_4 + 1;
  }
  return 1;
}

/* 004e6960 | xcResource_xReadView | decompiled */
undefined4 __thiscall xcResource_xReadView(int param_1,int param_2,int *param_3)

{
  int iVar1;
  undefined1 local_14 [8];
  int local_c;
  
  if (param_2 < 1) {
    return 0;
  }
  iVar1 = xcResource_xReadHdr(7,param_2,local_14);
  if (iVar1 == 0) {
    return 0;
  }
  *param_3 = param_2;
  param_3[1] = local_c;
  param_3[2] = param_1 + 0x28;
  return 1;
}

/* 004e69c0 | CDirDraw_ctor | decompiled */
undefined4 * __thiscall CDirDraw_ctor(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  *param_1 = &PTR_CDirDraw_RepaintOffScreenSurfaces_004eebc8;
  param_1[5] = param_2;
  puVar1 = param_1 + 1;
  param_1[2] = 0;
  param_1[3] = 0;
  *puVar1 = 0;
  iVar2 = 8;
  param_1[4] = 0;
  param_1[6] = 0;
  param_1[0x17] = 0;
  puVar3 = param_1 + 7;
  do {
    *puVar3 = 0;
    iVar2 = iVar2 + -1;
    puVar3[8] = 0;
    puVar3 = puVar3 + 1;
  } while (iVar2 != 0);
  iVar2 = DirectDrawCreate(0,puVar1,0);
  if (iVar2 == 0) {
    iVar2 = CDirDraw_InitDirectDraw();
    if (iVar2 == 0) {
      CDirDraw_ReleaseAll();
      *puVar1 = 0;
      return param_1;
    }
  }
  else {
    *puVar1 = 0;
  }
  return param_1;
}

/* 004e6a40 | CDirDraw_InitDirectDraw | decompiled */
undefined4 __fastcall CDirDraw_InitDirectDraw(int param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x50))
                    (*(int **)(param_1 + 4),*(undefined4 *)(param_1 + 0x14),0x11);
  if (iVar1 != 0) {
    return 0;
  }
  iVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x54))
                    (*(int **)(param_1 + 4),(int)DAT_004f9138,(int)DAT_004f913c,(int)DAT_004f9140);
  if (iVar1 != 0) {
    return 0;
  }
  iVar1 = CDirDraw_CreateMainSurfaces();
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = CDirDraw_ClearSurface(0);
  if (iVar1 == 0) {
    return 0;
  }
  CDirDraw_FlipSurfaces();
  return 1;
}

/* 004e6ac0 | CDirDraw_ReleaseAll | decompiled */
void __fastcall CDirDraw_ReleaseAll(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  piVar1 = *(int **)(param_1 + 8);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  piVar1 = *(int **)(param_1 + 0xc);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  uVar3 = 1;
  if (*(int *)(param_1 + 0x18) != 0) {
    puVar2 = (undefined4 *)(param_1 + 0x20);
    do {
      piVar1 = (int *)*puVar2;
      puVar2 = puVar2 + 1;
      uVar3 = uVar3 + 1;
      (**(code **)(*piVar1 + 8))(piVar1);
    } while (uVar3 <= *(uint *)(param_1 + 0x18));
  }
  piVar1 = *(int **)(param_1 + 4);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  return;
}

/* 004e6b10 | CDirDraw_CreateMainSurfaces | decompiled */
undefined4 __fastcall CDirDraw_CreateMainSurfaces(int param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int unaff_ESI;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 uStack_7c;
  int local_6c [5];
  undefined4 *puStack_58;
  undefined4 local_4;
  
  piVar5 = local_6c;
  for (iVar2 = 0x1b; iVar2 != 0; iVar2 = iVar2 + -1) {
    *piVar5 = 0;
    piVar5 = piVar5 + 1;
  }
  local_6c[0] = 0x6c;
  puVar4 = (undefined4 *)(param_1 + 0xc);
  uStack_7c = 0;
  local_6c[1] = 1;
  local_4 = 0x200;
  iVar2 = (**(code **)(**(int **)(param_1 + 4) + 0x18))(*(int **)(param_1 + 4),local_6c,puVar4);
  if (iVar2 != 0) {
    return 0;
  }
  puVar6 = &uStack_7c;
  for (iVar2 = 0x1b; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar6 = 0;
    puVar6 = puVar6 + 1;
  }
  uStack_7c = 0x6c;
  bVar1 = false;
  do {
    iVar2 = (**(code **)(*(int *)*puVar4 + 100))((int *)*puVar4,0,&uStack_7c,1,0);
    if (iVar2 == -0x7789fe3e) {
      (**(code **)(*(int *)*puVar4 + 0x6c))((int *)*puVar4);
    }
    else {
      bVar1 = true;
    }
  } while (!bVar1);
  if (iVar2 == 0) {
    puVar6 = puStack_58;
    for (uVar3 = (uint)(unaff_ESI * local_6c[0]) >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
      *puVar6 = 0;
      puVar6 = puVar6 + 1;
    }
    for (uVar3 = unaff_ESI * local_6c[0] & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *(undefined1 *)puVar6 = 0;
      puVar6 = (undefined4 *)((int)puVar6 + 1);
    }
    (**(code **)(*(int *)*puVar4 + 0x80))((int *)*puVar4,puStack_58);
  }
  return 1;
}

/* 004e6bf0 | CDirDraw_ClearSurface | decompiled */
undefined4 CDirDraw_ClearSurface(void)

{
  return 1;
}

/* 004e6c00 | CDirDraw_FlipSurfaces | decompiled */
undefined4 CDirDraw_FlipSurfaces(void)

{
  return 1;
}

/* 004e6c10 | CDirDraw_DirectDrawOK | decompiled */
bool __fastcall CDirDraw_DirectDrawOK(int param_1)

{
  return *(int *)(param_1 + 4) != 0;
}

/* 004e6c20 | CDirDraw_RepaintOffScreenSurfaces | decompiled */
void CDirDraw_RepaintOffScreenSurfaces(void)

{
  return;
}

/* 004e6c30 | CDirDraw_xLockScreenForDirectAccess | decompiled */
int __thiscall
CDirDraw_xLockScreenForDirectAccess
          (int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 local_6c [4];
  undefined4 uStack_5c;
  int iStack_48;
  byte bStack_3;
  
  iVar1 = *(int *)(param_1 + 0x5c);
  if (*(int *)(param_1 + 0x5c) == 0) {
    local_6c[0] = 0x6c;
    *(undefined4 *)(param_1 + 0x5c) = 0;
    do {
      while (iVar1 = (**(code **)(**(int **)(param_1 + 0xc) + 100))
                               (*(int **)(param_1 + 0xc),param_4,local_6c,1,0), iVar1 == -0x7789fe3e
            ) {
        iVar1 = (**(code **)(**(int **)(param_1 + 0xc) + 0x6c))(*(int **)(param_1 + 0xc));
        if (iVar1 != 0) {
          return 0;
        }
      }
    } while (iVar1 == -0x7789fde4);
    if (iVar1 != 0) {
      return 0;
    }
    *(int *)(param_1 + 0x5c) = iStack_48;
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = uStack_5c;
    }
    iVar1 = iStack_48;
    if ((param_3 != (undefined4 *)0x0) && (*param_3 = 0, (bStack_3 & 8) == 0)) {
      *param_3 = 0;
    }
  }
  return iVar1;
}

/* 004e6ce0 | CDirDraw_xFreeScreenForDirectAccess | decompiled */
void __fastcall CDirDraw_xFreeScreenForDirectAccess(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x5c) != 0) {
    do {
      while( true ) {
        iVar1 = (**(code **)(**(int **)(param_1 + 0xc) + 0x80))
                          (*(int **)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x5c));
        if (iVar1 != -0x7789fe3e) break;
        iVar1 = (**(code **)(**(int **)(param_1 + 0xc) + 0x6c))(*(int **)(param_1 + 0xc));
        if (iVar1 != 0) {
          *(undefined4 *)(param_1 + 0x5c) = 0;
          return;
        }
      }
    } while (iVar1 == -0x7789fde4);
    *(undefined4 *)(param_1 + 0x5c) = 0;
    if (iVar1 != 0) {
      return;
    }
  }
  return;
}

/* 004e6d30 | xDarken_int_int_int_int | decompiled */
void xDarken_int_int_int_int
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  xDarkenBM_long_int_int_int_int(0,param_1,param_2,param_3,param_4);
  return;
}

/* 004e6d50 | xDarkenBM_long_int_int_int_int | decompiled */
void xDarkenBM_long_int_int_int_int
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  xTableBM(param_1,param_2,param_3,param_4,param_5,&DAT_00580380);
  return;
}

/* 004e6d80 | xLighten_int_int_int_int | decompiled */
void xLighten_int_int_int_int
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  xLightenBM_long_int_int_int_int(0,param_1,param_2,param_3,param_4);
  return;
}

/* 004e6da0 | xLightenBM_long_int_int_int_int | decompiled */
void xLightenBM_long_int_int_int_int
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  xTableBM(param_1,param_2,param_3,param_4,param_5,&DAT_00580480);
  return;
}

/* 004e6dd0 | xTransDarken | decompiled */
void xTransDarken(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  xBlitTable(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,&DAT_00580380);
  return;
}

/* 004e6e10 | xTransScrDarken | decompiled */
void xTransScrDarken(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                    undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  xBlitTable(param_1,param_2,param_3,param_4,param_5,0,param_6,param_7,1,&DAT_00580380);
  return;
}

/* 004e6e50 | xTransLighten | decompiled */
void xTransLighten(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  xBlitTable(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,&DAT_00580480);
  return;
}

/* 004e6e90 | xTransScrLighten | decompiled */
void xTransScrLighten(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                     undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  xBlitTable(param_1,param_2,param_3,param_4,param_5,0,param_6,param_7,1,&DAT_00580480);
  return;
}

/* 004e6ed0 | xMaskDarken | decompiled */
void xMaskDarken(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  xMaskTable(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_00580380);
  return;
}

/* 004e6f10 | xTableBM | decompiled */
void xTableBM(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  iVar4 = param_5;
  iVar5 = 0;
  if (param_1 != 0) {
    local_10 = param_2;
    local_c = param_3;
    local_8 = param_2 + param_4 + -1;
    local_4 = param_5 + param_3 + -1;
    local_18 = xcBmapList_xGetBmap(param_1);
    if (local_18 != 0) {
      xcBmap_xLoad(0);
      iVar1 = xcBmap_xLockForDirectAccess(&local_1c,&local_14,&local_10);
      if (iVar1 != 0) {
        if (local_14 != 0) {
          iVar5 = local_1c * param_3 + param_2;
        }
        if (0 < iVar4) {
          do {
            pbVar3 = (byte *)(iVar1 + iVar5);
            iVar2 = param_4;
            if (0 < param_4) {
              do {
                iVar2 = iVar2 + -1;
                *pbVar3 = *(byte *)((uint)*pbVar3 + param_6);
                pbVar3 = pbVar3 + 1;
              } while (iVar2 != 0);
            }
            iVar5 = iVar5 + local_1c;
            iVar4 = iVar4 + -1;
          } while (iVar4 != 0);
        }
        xcBmap_xFreeForDirectAccess();
      }
    }
    return;
  }
  param_2 = param_2 + DAT_005805e0;
  param_3 = param_3 + DAT_005805e4;
  xcDisplay_xModifyForOffset_int_Ptr_int_Ptr(&param_2,&param_3);
  iVar4 = param_5;
  local_10 = param_2;
  local_8 = param_4 + param_2 + -1;
  local_c = param_3;
  local_4 = param_5 + param_3 + -1;
  WaitForSingleObject(DAT_00580078,0xffffffff);
  if (DAT_0058058c != 0) {
    xcAnimCursor_startUpd(param_2,param_3,param_4,iVar4);
  }
  iVar1 = CDirDraw_xLockScreenForDirectAccess(&local_1c,&local_14,&local_10);
  if (iVar1 != 0) {
    if (local_14 != 0) {
      iVar5 = local_1c * param_3 + param_2;
    }
    if (0 < iVar4) {
      do {
        pbVar3 = (byte *)(iVar1 + iVar5);
        iVar2 = param_4;
        if (0 < param_4) {
          do {
            iVar2 = iVar2 + -1;
            *pbVar3 = *(byte *)((uint)*pbVar3 + param_6);
            pbVar3 = pbVar3 + 1;
          } while (iVar2 != 0);
        }
        iVar5 = iVar5 + local_1c;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
    CDirDraw_xFreeScreenForDirectAccess();
    if (DAT_0058058c != 0) {
      xcAnimCursor_endUpd();
    }
    ReleaseMutex(DAT_00580078);
    return;
  }
  if (DAT_0058058c != 0) {
    xcAnimCursor_endUpd();
  }
  ReleaseMutex(DAT_00580078);
  return;
}

/* 004e7110 | xBlitTable | decompiled */
void xBlitTable(undefined4 param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
               int param_7,int param_8,int param_9,int param_10)

{
  int iVar1;
  undefined1 *puVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  iVar4 = 0;
  local_28 = 0;
  if (param_6 == 0) {
    iVar1 = xcBmapList_xGetBmap(param_1);
    if (iVar1 != 0) {
      param_7 = param_7 + DAT_005805e0;
      param_8 = param_8 + DAT_005805e4;
      xcDisplay_xModifyForOffset_int_Ptr_int_Ptr(&param_7,&param_8);
      local_18 = param_7;
      local_14 = param_8;
      local_10 = param_4 + param_7 + -1;
      local_c = param_5 + param_8 + -1;
      WaitForSingleObject(DAT_00580078,0xffffffff);
      if (DAT_0058058c != 0) {
        xcAnimCursor_startUpd(param_7,param_8,param_4,param_5);
      }
      local_24 = CDirDraw_xLockScreenForDirectAccess(&local_1c,&local_2c,&local_18);
      if (local_24 != 0) {
        if (local_2c != 0) {
          iVar4 = param_8 * local_1c + param_7;
        }
        local_18 = param_2;
        local_14 = param_3;
        local_10 = param_4 + param_2 + -1;
        local_c = param_5 + param_3 + -1;
        xcBmap_xLoad(0);
        iVar1 = xcBmap_xLockForDirectAccess(&local_20,&local_2c,&local_18);
        if (iVar1 != 0) {
          if (local_2c != 0) {
            local_28 = local_20 * param_3 + param_2;
          }
          if (0 < param_5) {
            local_4 = param_5;
            do {
              pbVar3 = (byte *)(local_28 + iVar1);
              puVar2 = (undefined1 *)(local_24 + iVar4);
              if (param_9 == 0) {
                iVar5 = param_4;
                if (0 < param_4) {
                  do {
                    iVar5 = iVar5 + -1;
                    *puVar2 = *(undefined1 *)((uint)*pbVar3 + param_10);
                    puVar2 = puVar2 + 1;
                    pbVar3 = pbVar3 + 1;
                  } while (iVar5 != 0);
                }
              }
              else {
                iVar5 = param_4;
                if (0 < param_4) {
                  do {
                    if (*pbVar3 != 0xb) {
                      *puVar2 = *(undefined1 *)((uint)*pbVar3 + param_10);
                    }
                    pbVar3 = pbVar3 + 1;
                    puVar2 = puVar2 + 1;
                    iVar5 = iVar5 + -1;
                  } while (iVar5 != 0);
                }
              }
              iVar4 = iVar4 + local_1c;
              local_28 = local_28 + local_20;
              local_4 = local_4 + -1;
            } while (local_4 != 0);
          }
          xcBmap_xFreeForDirectAccess();
        }
        CDirDraw_xFreeScreenForDirectAccess();
      }
      if (DAT_0058058c != 0) {
        xcAnimCursor_endUpd();
      }
      ReleaseMutex(DAT_00580078);
      return;
    }
  }
  else {
    iVar1 = xcBmapList_xGetBmap(param_1);
    if ((iVar1 != 0) && (local_8 = xcBmapList_xGetBmap(param_6), local_8 != 0)) {
      local_18 = param_7;
      local_14 = param_8;
      local_10 = param_7 + param_4 + -1;
      local_c = param_5 + param_8 + -1;
      xcBmap_xLoad(0);
      local_24 = xcBmap_xLockForDirectAccess(&local_1c,&local_2c,&local_18);
      if (local_24 != 0) {
        if (local_2c != 0) {
          iVar4 = param_8 * local_1c + param_7;
        }
        local_18 = param_2;
        local_14 = param_3;
        local_10 = param_4 + param_2 + -1;
        local_c = param_5 + param_3 + -1;
        xcBmap_xLoad(0);
        iVar1 = xcBmap_xLockForDirectAccess(&local_20,&local_2c,&local_18);
        if (iVar1 != 0) {
          if (local_2c != 0) {
            local_28 = local_20 * param_3 + param_2;
          }
          if (0 < param_5) {
            local_4 = param_5;
            do {
              pbVar3 = (byte *)(local_28 + iVar1);
              puVar2 = (undefined1 *)(local_24 + iVar4);
              if (param_9 == 0) {
                iVar5 = param_4;
                if (0 < param_4) {
                  do {
                    iVar5 = iVar5 + -1;
                    *puVar2 = *(undefined1 *)((uint)*pbVar3 + param_10);
                    puVar2 = puVar2 + 1;
                    pbVar3 = pbVar3 + 1;
                  } while (iVar5 != 0);
                }
              }
              else {
                iVar5 = param_4;
                if (0 < param_4) {
                  do {
                    if (*pbVar3 != 0xb) {
                      *puVar2 = *(undefined1 *)((uint)*pbVar3 + param_10);
                    }
                    pbVar3 = pbVar3 + 1;
                    puVar2 = puVar2 + 1;
                    iVar5 = iVar5 + -1;
                  } while (iVar5 != 0);
                }
              }
              iVar4 = iVar4 + local_1c;
              local_28 = local_28 + local_20;
              local_4 = local_4 + -1;
            } while (local_4 != 0);
          }
          xcBmap_xFreeForDirectAccess();
        }
        xcBmap_xFreeForDirectAccess();
      }
    }
  }
  return;
}

/* 004e74a0 | xMaskTable | decompiled */
void xMaskTable(undefined4 param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
               int param_7,int param_8,int param_9)

{
  int iVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  iVar4 = 0;
  local_28 = 0;
  if (param_6 == 0) {
    iVar1 = xcBmapList_xGetBmap(param_1);
    if (iVar1 != 0) {
      param_7 = param_7 + DAT_005805e0;
      param_8 = param_8 + DAT_005805e4;
      xcDisplay_xModifyForOffset_int_Ptr_int_Ptr(&param_7,&param_8);
      local_18 = param_7;
      local_14 = param_8;
      local_10 = param_4 + param_7 + -1;
      local_c = param_5 + param_8 + -1;
      WaitForSingleObject(DAT_00580078,0xffffffff);
      if (DAT_0058058c != 0) {
        xcAnimCursor_startUpd(param_7,param_8,param_4,param_5);
      }
      local_24 = CDirDraw_xLockScreenForDirectAccess(&local_1c,&local_2c,&local_18);
      if (local_24 != 0) {
        if (local_2c != 0) {
          iVar4 = param_8 * local_1c + param_7;
        }
        local_18 = param_2;
        local_14 = param_3;
        local_10 = param_4 + param_2 + -1;
        local_c = param_5 + param_3 + -1;
        xcBmap_xLoad(0);
        iVar1 = xcBmap_xLockForDirectAccess(&local_20,&local_2c,&local_18);
        if (iVar1 != 0) {
          if (local_2c != 0) {
            local_28 = param_3 * local_20 + param_2;
          }
          if (0 < param_5) {
            local_4 = param_5;
            do {
              pcVar5 = (char *)(local_28 + iVar1);
              pbVar2 = (byte *)(local_24 + iVar4);
              iVar3 = param_4;
              if (0 < param_4) {
                do {
                  if (*pcVar5 != '\v') {
                    *pbVar2 = *(byte *)((uint)*pbVar2 + param_9);
                  }
                  pcVar5 = pcVar5 + 1;
                  pbVar2 = pbVar2 + 1;
                  iVar3 = iVar3 + -1;
                } while (iVar3 != 0);
              }
              iVar4 = iVar4 + local_1c;
              local_28 = local_28 + local_20;
              local_4 = local_4 + -1;
            } while (local_4 != 0);
          }
          xcBmap_xFreeForDirectAccess();
        }
        CDirDraw_xFreeScreenForDirectAccess();
      }
      if (DAT_0058058c != 0) {
        xcAnimCursor_endUpd();
      }
      ReleaseMutex(DAT_00580078);
      return;
    }
  }
  else {
    iVar1 = xcBmapList_xGetBmap(param_1);
    if ((iVar1 != 0) && (local_8 = xcBmapList_xGetBmap(param_6), local_8 != 0)) {
      local_18 = param_7;
      local_14 = param_8;
      local_10 = param_7 + param_4 + -1;
      local_c = param_5 + param_8 + -1;
      xcBmap_xLoad(0);
      local_24 = xcBmap_xLockForDirectAccess(&local_1c,&local_2c,&local_18);
      if (local_24 != 0) {
        if (local_2c != 0) {
          iVar4 = param_8 * local_1c + param_7;
        }
        local_18 = param_2;
        local_14 = param_3;
        local_10 = param_4 + param_2 + -1;
        local_c = param_5 + param_3 + -1;
        xcBmap_xLoad(0);
        iVar1 = xcBmap_xLockForDirectAccess(&local_20,&local_2c,&local_18);
        if (iVar1 != 0) {
          if (local_2c != 0) {
            local_28 = param_3 * local_20 + param_2;
          }
          if (0 < param_5) {
            local_4 = param_5;
            do {
              pcVar5 = (char *)(local_28 + iVar1);
              pbVar2 = (byte *)(local_24 + iVar4);
              iVar3 = param_4;
              if (0 < param_4) {
                do {
                  if (*pcVar5 != '\v') {
                    *pbVar2 = *(byte *)((uint)*pbVar2 + param_9);
                  }
                  pcVar5 = pcVar5 + 1;
                  pbVar2 = pbVar2 + 1;
                  iVar3 = iVar3 + -1;
                } while (iVar3 != 0);
              }
              iVar4 = iVar4 + local_1c;
              local_28 = local_28 + local_20;
              local_4 = local_4 + -1;
            } while (local_4 != 0);
          }
          xcBmap_xFreeForDirectAccess();
        }
        xcBmap_xFreeForDirectAccess();
      }
    }
  }
  return;
}

/* 004e77e0 | DPLobbyCreate | decompiled */
void DPLobbyCreate(void)

{
  DirectPlayLobbyCreateA(0,&DAT_0059de10,0,0,0);
  return;
}

/* 004e7800 | DPLobbyConnect | decompiled */
void DPLobbyConnect(void)

{
  (**(code **)(*DAT_0059de10 + 0xc))(DAT_0059de10,0,&DAT_004f91b0,0);
  return;
}

/* 004e7820 | DPLobbyGetConnectionSettings | decompiled */
int DPLobbyGetConnectionSettings(void)

{
  int iVar1;
  size_t asStack_14 [2];
  undefined1 *puStack_c;
  undefined1 local_4 [4];
  
  puStack_c = local_4;
  iVar1 = -0x7fffbffb;
  if (DAT_0059de10 != (int *)0x0) {
    asStack_14[1] = 0;
    asStack_14[0] = 0;
    iVar1 = (**(code **)(*DAT_0059de10 + 0x20))(DAT_0059de10);
    if (iVar1 == -0x7788ffe2) {
      if (DAT_0059de14 != 0) {
        free((void *)DAT_0059de14);
        DAT_0059de14 = 0;
      }
      DAT_0059de14 = (int)malloc(asStack_14[0]);
      if ((void *)DAT_0059de14 != (void *)0x0) {
        iVar1 = (**(code **)(*DAT_0059de10 + 0x20))(DAT_0059de10,0,DAT_0059de14,asStack_14);
      }
    }
  }
  return iVar1;
}

/* 004e78b0 | DPLobbyRelease | decompiled */
undefined4 DPLobbyRelease(void)

{
  undefined4 uVar1;
  
  uVar1 = 0x80004005;
  if (DAT_0059de14 != 0) {
    free((void *)DAT_0059de14);
    DAT_0059de14 = 0;
  }
  if (DAT_0059de10 != (int *)0x0) {
    uVar1 = (**(code **)(*DAT_0059de10 + 8))(DAT_0059de10);
    DAT_0059de10 = (int *)0x0;
  }
  return uVar1;
}

/* 004e7900 | DPLobbySetConnectionSettings | decompiled */
void DPLobbySetConnectionSettings(void)

{
  (**(code **)(*DAT_0059de10 + 0x30))(DAT_0059de10,0,0,DAT_0059de14);
  return;
}

/* 004e7920 | xLaunchedByLobby | decompiled */
undefined4 xLaunchedByLobby(void)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  
  iVar2 = DPLobbyCreate();
  if (iVar2 < 0) {
    return 0;
  }
  iVar2 = DPLobbyGetConnectionSettings();
  if (iVar2 < 0) {
    if (iVar2 == -0x7788fbd2) {
      iVar2 = DPLobbyRelease();
      if (-1 < iVar2) {
        return 0;
      }
    }
  }
  else {
    if ((*(byte *)(DAT_0059de14 + 4) & 2) != 0) {
      DAT_004f91b8 = 1;
    }
    *(undefined4 *)(*(int *)(DAT_0059de14 + 8) + 4) = 0x44;
    iVar2 = DPLobbySetConnectionSettings();
    if (-1 < iVar2) {
      iVar2 = DPLobbyConnect();
      if (-1 < iVar2) {
        uVar3 = 0xffffffff;
        pcVar5 = *(char **)(*(int *)(DAT_0059de14 + 0xc) + 8);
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
        pcVar6 = (char *)&DAT_004f9810;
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
        iVar2 = (**(code **)(*DAT_004f91b0 + 0x18))
                          (DAT_004f91b0,&DAT_004f91b4,*(undefined4 *)(DAT_0059de14 + 0xc),0,0,0,0);
        if (-1 < iVar2) {
          iVar2 = DPLobbyRelease();
          if (-1 < iVar2) {
            return 1;
          }
        }
      }
    }
  }
  DPLobbyRelease();
                    /* WARNING: Subroutine does not return */
  exit(0);
}

/* 004e7a40 | xcImage_xWhere_int_Ptr_int_Ptr_int_Ptr_int_Ptr | decompiled */
void __thiscall
xcImage_xWhere_int_Ptr_int_Ptr_int_Ptr_int_Ptr
          (int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
          undefined4 *param_5)

{
  *param_2 = *(undefined4 *)(param_1 + 4);
  *param_3 = *(undefined4 *)(param_1 + 8);
  *param_4 = *(undefined4 *)(param_1 + 0xc);
  *param_5 = *(undefined4 *)(param_1 + 0x10);
  return;
}

/* 004e7a70 | xcImage_xSize | decompiled */
void __thiscall xcImage_xSize(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  *param_2 = *(undefined4 *)(param_1 + 0xc);
  *param_3 = *(undefined4 *)(param_1 + 0x10);
  return;
}

/* 004e7a90 | xcImage_xDraw_int_int_long | decompiled */
void __thiscall
xcImage_xDraw_int_int_long(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  
  if (param_4 < 0) {
    param_4 = *param_1;
  }
  if (param_1[6] == 0) {
    if (param_1[5] == 0) {
      iVar1 = xcBmapList_xGetBmap(param_1[7]);
      if (iVar1 != 0) {
        xcBmap_xBlitScr(param_1[1],param_1[2],param_1[3],param_1[4],param_2,param_3);
        return;
      }
    }
    else {
      iVar1 = xcBmapList_xGetBmap(param_1[7]);
      if (iVar1 != 0) {
        xcBmap_xTransScr(param_1[1],param_1[2],param_1[3],param_1[4],param_2,param_3);
        return;
      }
    }
  }
  else {
    xcDisplay_xDrawFn(param_4,param_2,param_3,*param_1);
  }
  return;
}

/* 004e7b30 | compiler_startup_gImageList | decompiled */
void compiler_startup_gImageList(void)

{
  compiler_initialize_gImageList();
  compiler_register_cleanup_gImageList();
  return;
}

/* 004e7b40 | compiler_initialize_gImageList | decompiled */
void compiler_initialize_gImageList(void)

{
  xcImageList_ctor();
  return;
}

/* 004e7b50 | compiler_register_cleanup_gImageList | decompiled */
void compiler_register_cleanup_gImageList(void)

{
  _atexit(compiler_cleanup_gImageList);
  return;
}

/* 004e7b60 | compiler_cleanup_gImageList | decompiled */
void compiler_cleanup_gImageList(void)

{
  xcImageList_dtor();
  return;
}

/* 004e7b70 | xcImageList_ctor | decompiled */
undefined4 * __fastcall xcImageList_ctor(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004e7bbf;
  *unaff_FS_OFFSET = &local_10;
  xcList_ctor(0x20,0x32);
  *param_1 = &PTR_xcList_xGetFirst_004eebd0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}

/* 004e7be0 | xcImageList_dtor | decompiled */
void __fastcall xcImageList_dtor(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  puStack_c = &LAB_004e7c1d;
  *param_1 = &PTR_xcList_xGetFirst_004eebd0;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  compiler_xcImageList_dtor_destroy_base_xcList(param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004e7c27 | compiler_xcImageList_dtor_destroy_base_xcList | decompiled */
void compiler_xcImageList_dtor_destroy_base_xcList(void)

{
  xcList_dtor();
  return;
}

/* 004e7d30 | xcImageList_xGetImage | decompiled */
int * __fastcall xcImageList_xGetImage(int *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int unaff_retaddr;
  
  puVar1 = (undefined4 *)*param_1;
  piVar2 = (int *)(*(code *)*puVar1)(0);
  while( true ) {
    if (piVar2 == (int *)0x0) {
      return (int *)0x0;
    }
    if (*piVar2 == unaff_retaddr) break;
    piVar2 = (int *)(*(code *)puVar1[3])(1);
  }
  return piVar2;
}

/* 004e7d60 | xcDialog_ctor | decompiled */
undefined4 * __fastcall xcDialog_ctor(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004e7db2;
  *unaff_FS_OFFSET = &local_10;
  xcView_ctor();
  *param_1 = &PTR_xcList_xGetFirst_004eebf0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x17] = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}

/* 004e7dd0 | xcDialog_dtor | decompiled */
void __fastcall xcDialog_dtor(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  puStack_c = &LAB_004e7e0d;
  *param_1 = &PTR_xcList_xGetFirst_004eebf0;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  compiler_xcDialog_dtor_destroy_base_xcView(param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004e7e17 | compiler_xcDialog_dtor_destroy_base_xcView | decompiled */
void compiler_xcDialog_dtor_destroy_base_xcView(void)

{
  xcView_dtor();
  return;
}

/* 004e7e20 | xcDialog_xDropShadow | decompiled */
void __fastcall xcDialog_xDropShadow(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  byte *pbVar7;
  int local_34;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  if (*(int *)(param_1 + 0x5c) == 0) {
    xDarken_int_int_int_int(8,*(undefined4 *)(param_1 + 0x58),*(undefined4 *)(param_1 + 0x54),8);
    xDarken_int_int_int_int(*(undefined4 *)(param_1 + 0x54),8,8,*(int *)(param_1 + 0x58) + -8);
    return;
  }
  iVar2 = xcBmapList_xGetBmap(*(undefined4 *)(param_1 + 0x48));
  if (iVar2 != 0) {
    xcBmap_xLoad(0);
    iVar6 = *(int *)(param_1 + 0x4c) + DAT_005805e0;
    iVar3 = *(int *)(param_1 + 0x50) + DAT_005805e4;
    iVar2 = *(int *)(param_1 + 0x54);
    iVar1 = *(int *)(param_1 + 0x58);
    local_14 = 0;
    local_28 = 0;
    local_20 = xcBmap_xLockForDirectAccess(&local_18,&local_24,0);
    if (local_20 != 0) {
      local_10 = iVar6 + 8;
      iVar4 = iVar3 + 8;
      local_8 = *(int *)(param_1 + 0x54) + iVar6 + 7;
      local_4 = *(int *)(param_1 + 0x58) + iVar3 + 7;
      local_c = iVar4;
      WaitForSingleObject(DAT_00580078,0xffffffff);
      if (DAT_0058058c != 0) {
        xcAnimCursor_startUpd
                  (iVar6 + 8,iVar4,*(undefined4 *)(param_1 + 0x54),*(undefined4 *)(param_1 + 0x58));
      }
      iVar3 = CDirDraw_xLockScreenForDirectAccess(&local_1c,&local_24,&local_10);
      if (iVar3 != 0) {
        if (local_24 != 0) {
          local_28 = local_1c * iVar4 + 8 + iVar6;
        }
        local_34 = 0;
        if (0 < iVar1) {
          do {
            pbVar7 = (byte *)(local_28 + iVar3);
            pcVar5 = (char *)(local_20 + local_14);
            iVar6 = 0;
            if (0 < iVar2) {
              do {
                if ((*pcVar5 != '\v') &&
                   (((iVar1 + -8 <= local_34 || (iVar2 + -8 <= iVar6)) ||
                    (pcVar5[local_18 * 8 + 8] == '\v')))) {
                  *pbVar7 = (&DAT_00580380)[*pbVar7];
                }
                pcVar5 = pcVar5 + 1;
                pbVar7 = pbVar7 + 1;
                iVar6 = iVar6 + 1;
              } while (iVar6 < iVar2);
            }
            local_28 = local_28 + local_1c;
            local_14 = local_14 + local_18;
            local_34 = local_34 + 1;
          } while (local_34 < iVar1);
        }
        CDirDraw_xFreeScreenForDirectAccess();
        if (DAT_0058058c != 0) {
          xcAnimCursor_endUpd();
        }
      }
      ReleaseMutex(DAT_00580078);
      xcBmap_xFreeForDirectAccess();
    }
  }
  return;
}

/* 004e8020 | xcDialog_xLightenBehind | decompiled */
void __fastcall xcDialog_xLightenBehind(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  int local_30;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  xLighten_int_int_int_int
            (-*(int *)(param_1 + 0x4c),-*(int *)(param_1 + 0x50),DAT_005805d4,
             *(int *)(param_1 + 0x50));
  iVar5 = 0;
  xLighten_int_int_int_int
            (-*(int *)(param_1 + 0x4c),0,*(int *)(param_1 + 0x4c),
             DAT_005805d8 - *(int *)(param_1 + 0x50));
  xLighten_int_int_int_int
            (0,*(int *)(param_1 + 0x58),DAT_005805d4 - *(int *)(param_1 + 0x4c),
             (DAT_005805d8 - *(int *)(param_1 + 0x50)) - *(int *)(param_1 + 0x58));
  xLighten_int_int_int_int
            (*(int *)(param_1 + 0x54),0,
             (DAT_005805d4 - *(int *)(param_1 + 0x4c)) - *(int *)(param_1 + 0x54),
             *(undefined4 *)(param_1 + 0x58));
  if ((*(int *)(param_1 + 0x5c) != 0) &&
     (iVar1 = xcBmapList_xGetBmap(*(undefined4 *)(param_1 + 0x48)), iVar1 != 0)) {
    iVar6 = 0;
    xcBmap_xLoad(0);
    iVar1 = *(int *)(param_1 + 0x4c) + DAT_005805e0;
    iVar3 = *(int *)(param_1 + 0x50) + DAT_005805e4;
    local_30 = *(int *)(param_1 + 0x58);
    local_1c = *(int *)(param_1 + 0x54);
    local_20 = xcBmap_xLockForDirectAccess(&local_14,&local_24,0);
    if (local_20 != 0) {
      local_8 = *(int *)(param_1 + 0x54) + iVar1 + -1;
      local_4 = *(int *)(param_1 + 0x58) + iVar3 + -1;
      local_10 = iVar1;
      local_c = iVar3;
      WaitForSingleObject(DAT_00580078,0xffffffff);
      if (DAT_0058058c != 0) {
        xcAnimCursor_startUpd
                  (iVar1,iVar3,*(undefined4 *)(param_1 + 0x54),*(undefined4 *)(param_1 + 0x58));
      }
      iVar2 = CDirDraw_xLockScreenForDirectAccess(&local_18,&local_24,&local_10);
      if (iVar2 != 0) {
        if (local_24 != 0) {
          iVar6 = iVar1 + iVar3 * local_18;
        }
        if (0 < local_30) {
          do {
            pbVar4 = (byte *)(iVar6 + iVar2);
            pcVar7 = (char *)(local_20 + iVar5);
            iVar1 = local_1c;
            if (0 < local_1c) {
              do {
                if (*pcVar7 == '\v') {
                  *pbVar4 = (&DAT_00580480)[*pbVar4];
                }
                pcVar7 = pcVar7 + 1;
                pbVar4 = pbVar4 + 1;
                iVar1 = iVar1 + -1;
              } while (iVar1 != 0);
            }
            iVar6 = iVar6 + local_18;
            iVar5 = iVar5 + local_14;
            local_30 = local_30 + -1;
          } while (local_30 != 0);
        }
        CDirDraw_xFreeScreenForDirectAccess();
        if (DAT_0058058c != 0) {
          xcAnimCursor_endUpd();
        }
      }
      ReleaseMutex(DAT_00580078);
      xcBmap_xFreeForDirectAccess();
    }
  }
  return;
}

/* 004e8220 | xcScreen_ctor | decompiled */
undefined4 * __fastcall xcScreen_ctor(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004e826f;
  *unaff_FS_OFFSET = &local_10;
  xcView_ctor();
  *param_1 = &PTR_xcList_xGetFirst_004eec10;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}

/* 004e8290 | xcScreen_dtor | decompiled */
void __fastcall xcScreen_dtor(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  puStack_c = &LAB_004e82cd;
  *param_1 = &PTR_xcList_xGetFirst_004eec10;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  compiler_unwind_xcScreen_dtor_xcView_dtor_state0(param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004e82d7 | compiler_unwind_xcScreen_dtor_xcView_dtor_state0 | decompiled */
void compiler_unwind_xcScreen_dtor_xcView_dtor_state0(void)

{
  xcView_dtor();
  return;
}

/* 004e82e0 | xcScrollbar_ctor | decompiled */
undefined4 * __fastcall xcScrollbar_ctor(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004e8347;
  *unaff_FS_OFFSET = &local_10;
  xcViewObj_ctor();
  *(undefined2 *)((int)param_1 + 0x36) = 0;
  *param_1 = &PTR_xcViewObj_xDraw_004eec30;
  *(undefined2 *)(param_1 + 0xc) = 0;
  param_1[0xb] = 0;
  *(undefined2 *)((int)param_1 + 0x32) = 0;
  param_1[0x1c] = 0;
  *(undefined2 *)(param_1 + 0xe) = 100;
  *(undefined2 *)(param_1 + 0xd) = 10;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}

/* 004e8360 | xcScrollbar_dtor | decompiled */
void __fastcall xcScrollbar_dtor(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  puStack_c = &LAB_004e839d;
  *param_1 = &PTR_xcViewObj_xDraw_004eec30;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  compiler_unwind_xcScrollbar_dtor_xcViewObj_dtor_state0(param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004e83a7 | compiler_unwind_xcScrollbar_dtor_xcViewObj_dtor_state0 | decompiled */
void compiler_unwind_xcScrollbar_dtor_xcViewObj_dtor_state0(void)

{
  xcViewObj_dtor();
  return;
}

/* 004e83b0 | xcScrollbar_xLoad | decompiled */
char __fastcall xcScrollbar_xLoad(int param_1)

{
  char cVar1;
  undefined4 local_64;
  int local_60;
  int local_5c;
  int local_50;
  int local_4c;
  undefined4 local_48;
  undefined2 local_44;
  undefined2 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined2 local_10;
  undefined2 local_c;
  undefined2 local_8;
  undefined2 local_4;
  
  xcFile_xRead(&local_64,100);
  *(undefined4 *)(param_1 + 4) = local_64;
  *(int *)(param_1 + 8) = local_60;
  *(int *)(param_1 + 0xc) = local_5c;
  *(int *)(param_1 + 0x10) = local_50 + local_60 + -1;
  *(undefined4 *)(param_1 + 0x20) = local_48;
  *(undefined4 *)(param_1 + 0x2c) = local_48;
  *(undefined2 *)(param_1 + 0x38) = local_40;
  *(int *)(param_1 + 0x14) = local_4c + local_5c + -1;
  *(undefined2 *)(param_1 + 0x36) = local_44;
  *(int *)(param_1 + 0x18) = (int)(short)local_50;
  *(int *)(param_1 + 0x1c) = (int)(short)local_4c;
  *(undefined4 *)(param_1 + 0x4c) = local_2c;
  *(undefined4 *)(param_1 + 0x50) = local_28;
  *(undefined4 *)(param_1 + 0x48) = local_30;
  *(undefined4 *)(param_1 + 0x58) = local_20;
  *(undefined4 *)(param_1 + 0x5c) = local_1c;
  *(undefined4 *)(param_1 + 0x54) = local_24;
  *(undefined4 *)(param_1 + 0x60) = local_18;
  *(undefined4 *)(param_1 + 100) = local_14;
  *(undefined2 *)(param_1 + 0x68) = local_10;
  *(undefined2 *)(param_1 + 0x6a) = local_c;
  *(undefined2 *)(param_1 + 0x6c) = local_8;
  *(undefined2 *)(param_1 + 0x6e) = local_4;
  *(undefined4 *)(param_1 + 0x3c) = local_3c;
  *(undefined4 *)(param_1 + 0x40) = local_38;
  *(undefined4 *)(param_1 + 0x44) = local_34;
  cVar1 = xViewModXY(local_64,param_1 + 8,(int *)(param_1 + 0xc));
  if (cVar1 == '\0') {
    return '\0';
  }
  cVar1 = xViewModX2Y2(*(undefined4 *)(param_1 + 4),(int *)(param_1 + 0x10),(int *)(param_1 + 0x14))
  ;
  if (cVar1 == '\0') {
    return '\0';
  }
  cVar1 = xViewModWH(*(undefined4 *)(param_1 + 4),(int *)(param_1 + 0x18),param_1 + 0x1c);
  return '\x01' - (cVar1 == '\0');
}

/* 004e8500 | xcScrollbar_xEnable | decompiled */
void __fastcall xcScrollbar_xEnable(int param_1)

{
  if (*(int *)(param_1 + 0x2c) == 0) {
    *(undefined4 *)(param_1 + 0x2c) = 1;
    *(undefined4 *)(param_1 + 0x24) = 1;
  }
  return;
}

/* 004e8520 | xcScrollbar_xDisable | decompiled */
void __fastcall xcScrollbar_xDisable(int param_1)

{
  if (*(int *)(param_1 + 0x2c) != 0) {
    *(undefined4 *)(param_1 + 0x2c) = 0;
    *(undefined4 *)(param_1 + 0x24) = 1;
  }
  return;
}

/* 004e8540 | xcScrollbar_xSetValue | decompiled */
void __thiscall xcScrollbar_xSetValue(int param_1,short param_2)

{
  short sVar1;
  
  sVar1 = *(short *)(param_1 + 0x36);
  if ((param_2 < sVar1) || (sVar1 = *(short *)(param_1 + 0x38), sVar1 < param_2)) {
    param_2 = sVar1;
  }
  *(undefined4 *)(param_1 + 0x24) = 1;
  *(short *)(param_1 + 0x32) = param_2;
  return;
}

/* 004e8570 | xcScrollbar_xSetRange | decompiled */
void __thiscall xcScrollbar_xSetRange(int param_1,short param_2,short param_3,undefined4 param_4)

{
  *(short *)(param_1 + 0x36) = param_2;
  *(short *)(param_1 + 0x38) = param_3;
  if (param_3 < param_2) {
    *(short *)(param_1 + 0x36) = param_3;
  }
  else {
    if (param_3 != param_2) goto LAB_004e8598;
    param_2 = param_2 + 1;
  }
  *(short *)(param_1 + 0x38) = param_2;
LAB_004e8598:
  xcScrollbar_xSetPage(param_4);
  *(undefined4 *)(param_1 + 0x24) = 1;
  return;
}

/* 004e85b0 | xcScrollbar_xSetPage | decompiled */
void __thiscall xcScrollbar_xSetPage(int param_1,short param_2)

{
  if (param_2 < 1) {
    param_2 = (short)(((int)*(short *)(param_1 + 0x38) - (int)*(short *)(param_1 + 0x36)) / 10);
  }
  *(short *)(param_1 + 0x34) = param_2;
  if (*(short *)(param_1 + 0x34) < 1) {
    *(undefined2 *)(param_1 + 0x34) = 1;
  }
  return;
}

/* 004e85f0 | xcScrollbar_xPart | decompiled */
undefined2 xcScrollbar_xPart(void)

{
  return 0;
}

/* 004e8600 | xcScrollbar_xChangeValue | decompiled */
void __thiscall xcScrollbar_xChangeValue(undefined4 *param_1,short param_2)

{
  short sVar1;
  undefined2 extraout_var;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_10 = *unaff_FS_OFFSET;
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_004e86af;
  *unaff_FS_OFFSET = &uStack_10;
  sVar1 = *(short *)((int)param_1 + 0x36);
  if ((param_2 < sVar1) || (sVar1 = *(short *)(param_1 + 0xe), sVar1 < param_2)) {
    param_2 = sVar1;
  }
  if (*(short *)((int)param_1 + 0x32) != param_2) {
    *(short *)((int)param_1 + 0x32) = param_2;
    (**(code **)*param_1)();
    if (param_1[0x1c] == 0) {
      xcEvent_ctor();
      uStack_8 = 0;
      xcEvent_xCreate(8,param_1[1],(int)*(short *)((int)param_1 + 0x32),0xffffffff,0xffffffff,
                      0xffffffff,0xffffffff);
      xcEvent_xAdd();
      uStack_8 = 0xffffffff;
      compiler_xcScrollbar_xChangeValue_destroy_local_xcEvent();
    }
    else {
      xcListbox_xSetTop(CONCAT22(extraout_var,*(undefined2 *)((int)param_1 + 0x32)));
      (*(code *)**(undefined4 **)param_1[0x1c])();
    }
  }
  *unaff_FS_OFFSET = uStack_10;
  return;
}

/* 004e86b9 | compiler_xcScrollbar_xChangeValue_destroy_local_xcEvent | decompiled */
void compiler_xcScrollbar_xChangeValue_destroy_local_xcEvent(void)

{
  return;
}

/* 004e86d0 | xcScrollbar_xGetBgArea | decompiled */
void xcScrollbar_xGetBgArea
               (undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  *param_4 = 0;
  *param_3 = 0;
  *param_2 = 0;
  *param_1 = 0;
  return;
}

/* 004e8700 | xcScrollbar_xGetSliderArea | decompiled */
void xcScrollbar_xGetSliderArea
               (undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  *param_4 = 0;
  *param_3 = 0;
  *param_2 = 0;
  *param_1 = 0;
  return;
}

/* 004e8730 | xcHScrollbar_ctor | decompiled */
undefined4 * __fastcall xcHScrollbar_ctor(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004e87af;
  *unaff_FS_OFFSET = &local_10;
  xcScrollbar_ctor();
  uVar1 = param_1[2];
  *param_1 = &PTR_xcHScrollbar_xDraw_004eec48;
  param_1[0x1d] = uVar1;
  param_1[0x1e] = 0;
  param_1[0x1f] = uVar1;
  param_1[0x20] = 0;
  param_1[0x25] = uVar1;
  param_1[0x26] = 0;
  param_1[0x23] = uVar1;
  param_1[0x24] = 0;
  param_1[0x21] = uVar1;
  param_1[0x22] = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}

/* 004e87d0 | xcHScrollbar_dtor | decompiled */
void __fastcall xcHScrollbar_dtor(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  puStack_c = &LAB_004e880d;
  *param_1 = &PTR_xcHScrollbar_xDraw_004eec48;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  compiler_xcHScrollbar_dtor_destroy_base_xcScrollbar(param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004e8817 | compiler_xcHScrollbar_dtor_destroy_base_xcScrollbar | decompiled */
void compiler_xcHScrollbar_dtor_destroy_base_xcScrollbar(void)

{
  xcScrollbar_dtor();
  return;
}

/* 004e8820 | xcHScrollbar_xLoad | decompiled */
void __thiscall xcHScrollbar_xLoad(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x28) = 0xb;
  xcScrollbar_xLoad(param_2);
  return;
}

/* 004e8840 | xcHScrollbar_xDraw | decompiled */
void __fastcall xcHScrollbar_xDraw(int param_1)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  undefined2 extraout_var_02;
  int iVar6;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  iVar6 = 0;
  local_10 = 0;
  if (*(int *)(param_1 + 0x20) != 0) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    if (((*(int *)(param_1 + 0x54) != 0) && (*(int *)(param_1 + 0x58) != 0)) &&
       (iVar4 = *(int *)(param_1 + 0x5c), iVar4 != 0)) {
      if (((*(int *)(param_1 + 0x2c) != 0) &&
          (*(short *)(param_1 + 0x36) < *(short *)(param_1 + 0x32))) &&
         (iVar4 = *(int *)(param_1 + 0x54), *(short *)(param_1 + 0x30) == 2)) {
        iVar4 = *(int *)(param_1 + 0x58);
      }
      iVar4 = xcImageList_xGetImage(iVar4);
      if (iVar4 != 0) {
        xcImage_xSize(&local_18,&local_14);
        uVar2 = *(undefined4 *)(param_1 + 8);
        xcImage_xDraw_int_int_long(uVar2,*(undefined4 *)(param_1 + 0xc),0xffffffff);
        *(undefined4 *)(param_1 + 0x74) = uVar2;
        *(int *)(param_1 + 0x78) = local_18;
        iVar6 = local_18;
      }
    }
    if (((*(int *)(param_1 + 0x48) != 0) && (*(int *)(param_1 + 0x4c) != 0)) &&
       (iVar4 = *(int *)(param_1 + 0x50), iVar4 != 0)) {
      if (((*(int *)(param_1 + 0x2c) != 0) &&
          (*(short *)(param_1 + 0x32) < *(short *)(param_1 + 0x38))) &&
         (iVar4 = *(int *)(param_1 + 0x48), *(short *)(param_1 + 0x30) == 1)) {
        iVar4 = *(int *)(param_1 + 0x4c);
      }
      iVar4 = xcImageList_xGetImage(iVar4);
      if (iVar4 != 0) {
        xcImage_xSize(&local_18,&local_14);
        iVar4 = (*(int *)(param_1 + 0x10) - local_18) + 1;
        xcImage_xDraw_int_int_long(iVar4,*(undefined4 *)(param_1 + 0xc),0xffffffff);
        *(int *)(param_1 + 0x94) = iVar4;
        local_10 = local_18;
        *(int *)(param_1 + 0x98) = local_18;
      }
    }
    if (local_10 + iVar6 + 8 < *(int *)(param_1 + 0x18)) {
      iVar3 = *(int *)(param_1 + 0xc);
      iVar4 = *(int *)(param_1 + 8) + iVar6;
      if (*(int *)(param_1 + 0x60) == 0) {
        local_18 = (*(int *)(param_1 + 0x18) - local_10) - iVar6;
        local_14 = *(int *)(param_1 + 0x1c);
        xDrawRect_int_int_int_int_short
                  (iVar4,iVar3,local_18,local_14,*(undefined2 *)(param_1 + 0x6e));
        xFillRect_int_int_int_int_short
                  (iVar4 + 1,iVar3 + 1,local_18 + -2,local_14 + -2,
                   CONCAT22(extraout_var,*(undefined2 *)(param_1 + 0x68)));
      }
      else {
        iVar5 = xcImageList_xGetImage(*(int *)(param_1 + 0x60));
        if (iVar5 != 0) {
          xcImage_xDraw_int_int_long(iVar4,iVar3,0xffffffff);
        }
      }
      *(int *)(param_1 + 0x7c) = iVar4 + 1;
      if (*(int *)(param_1 + 0x2c) != 0) {
        local_8 = ((*(int *)(param_1 + 0x18) - local_10) - iVar6) + -2;
        iVar6 = *(int *)(param_1 + 0x1c) + -2;
        sVar1 = *(short *)(param_1 + 0x36);
        local_10 = (int)*(short *)(param_1 + 0x32) - (int)sVar1;
        local_4 = (int)*(short *)(param_1 + 0x38) - (int)sVar1;
        if (*(int *)(param_1 + 100) == 0) {
          iVar5 = ((local_8 - iVar6) * local_10) / local_4;
          iVar4 = iVar5 + 1 + iVar4;
          local_18 = iVar6;
          local_14 = iVar6;
          xShadowRect_int_int_int_int_short_short
                    (iVar4,iVar3 + 1,iVar6,iVar6,
                     CONCAT22((short)((uint)iVar5 >> 0x10),*(undefined2 *)(param_1 + 0x6a)),
                     CONCAT22(sVar1 >> 0xf,*(undefined2 *)(param_1 + 0x6c)));
          xShadowRect_int_int_int_int_short_short
                    (iVar4 + 1,iVar3 + 2,local_18 + -2,local_14 + -2,
                     CONCAT22(extraout_var_02,*(undefined2 *)(param_1 + 0x6a)),
                     CONCAT22(extraout_var_00,*(undefined2 *)(param_1 + 0x6c)));
          xFillRect_int_int_int_int_short
                    (iVar4 + 2,iVar3 + 3,local_18 + -4,local_14 + -4,
                     CONCAT22(extraout_var_01,*(undefined2 *)(param_1 + 0x68)));
        }
        else {
          local_c = xcImageList_xGetImage(*(int *)(param_1 + 100));
          if (local_c != 0) {
            xcImage_xSize(&local_18,&local_14);
            iVar4 = ((local_8 - local_18) * local_10) / local_4 + 1 + iVar4;
            xcImage_xDraw_int_int_long(iVar4,iVar3 + 1 + (iVar6 / 2 - local_14 / 2),0xffffffff);
          }
        }
        iVar4 = iVar4 - *(int *)(param_1 + 0x7c);
        *(int *)(param_1 + 0x80) = iVar4;
        iVar6 = iVar4 + *(int *)(param_1 + 0x7c);
        *(int *)(param_1 + 0x84) = iVar6;
        *(int *)(param_1 + 0x88) = local_18;
        *(int *)(param_1 + 0x8c) = local_18 + iVar6;
        *(int *)(param_1 + 0x90) = (local_8 - iVar4) - local_18;
      }
    }
  }
  return;
}

/* 004e8b40 | xcHScrollbar_xPart | decompiled */
uint __thiscall xcHScrollbar_xPart(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint in_EAX;
  ushort uVar3;
  uint uVar2;
  
  if (*(int *)(param_1 + 0x2c) == 0) {
    return in_EAX & 0xffff0000;
  }
  uVar3 = (ushort)((uint)param_3 >> 0x10);
  if ((param_3 < *(int *)(param_1 + 0xc)) || (*(int *)(param_1 + 0x14) < param_3)) {
    return (uint)uVar3 << 0x10;
  }
  if ((param_2 < *(int *)(param_1 + 8)) || (*(int *)(param_1 + 0x10) < param_2)) {
    return (uint)uVar3 << 0x10;
  }
  iVar1 = *(int *)(param_1 + 0x74);
  if ((iVar1 <= param_2) && (param_2 < *(int *)(param_1 + 0x78) + iVar1)) {
    return CONCAT22((short)((uint)iVar1 >> 0x10),2);
  }
  iVar1 = *(int *)(param_1 + 0x7c);
  if ((iVar1 <= param_2) && (param_2 < *(int *)(param_1 + 0x80) + iVar1)) {
    return CONCAT22((short)((uint)iVar1 >> 0x10),4);
  }
  iVar1 = *(int *)(param_1 + 0x84);
  if ((iVar1 <= param_2) && (param_2 < *(int *)(param_1 + 0x88) + iVar1)) {
    return CONCAT22((short)((uint)iVar1 >> 0x10),5);
  }
  uVar2 = *(uint *)(param_1 + 0x8c);
  if (((int)uVar2 <= param_2) && (param_2 < (int)(*(int *)(param_1 + 0x90) + uVar2))) {
    return CONCAT22((short)(uVar2 >> 0x10),3);
  }
  if ((*(int *)(param_1 + 0x94) <= param_2) &&
     (uVar2 = *(int *)(param_1 + 0x98) + *(int *)(param_1 + 0x94), param_2 < (int)uVar2)) {
    return CONCAT22((short)(uVar2 >> 0x10),1);
  }
  return uVar2 & 0xffff0000;
}

/* 004e8c20 | xcHScrollbar_xGetBgArea | decompiled */
void __thiscall
xcHScrollbar_xGetBgArea
          (int param_1,undefined4 *param_2,undefined4 *param_3,int *param_4,undefined4 *param_5)

{
  *param_3 = *(undefined4 *)(param_1 + 0xc);
  *param_5 = *(undefined4 *)(param_1 + 0x1c);
  *param_2 = *(undefined4 *)(param_1 + 0x7c);
  *param_4 = *(int *)(param_1 + 0x90) + *(int *)(param_1 + 0x80) + *(int *)(param_1 + 0x88);
  return;
}

/* 004e8c60 | xcHScrollbar_xGetSliderArea | decompiled */
void __thiscall
xcHScrollbar_xGetSliderArea
          (int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
          undefined4 *param_5)

{
  *param_3 = *(undefined4 *)(param_1 + 0xc);
  *param_5 = *(undefined4 *)(param_1 + 0x1c);
  *param_2 = *(undefined4 *)(param_1 + 0x84);
  *param_4 = *(undefined4 *)(param_1 + 0x88);
  return;
}

/* 004e8c90 | xcVScrollbar_ctor | decompiled */
undefined4 * __fastcall xcVScrollbar_ctor(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004e8d0f;
  *unaff_FS_OFFSET = &local_10;
  xcScrollbar_ctor();
  uVar1 = param_1[3];
  *param_1 = &PTR_xcVScrollbar_xDraw_004eec60;
  param_1[0x1d] = uVar1;
  param_1[0x1e] = 0;
  param_1[0x1f] = uVar1;
  param_1[0x20] = 0;
  param_1[0x25] = uVar1;
  param_1[0x26] = 0;
  param_1[0x23] = uVar1;
  param_1[0x24] = 0;
  param_1[0x21] = uVar1;
  param_1[0x22] = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}

/* 004e8d30 | xcVScrollbar_dtor | decompiled */
void __fastcall xcVScrollbar_dtor(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  puStack_c = &LAB_004e8d6d;
  *param_1 = &PTR_xcVScrollbar_xDraw_004eec60;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  compiler_xcVScrollbar_dtor_destroy_base_xcScrollbar(param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004e8d77 | compiler_xcVScrollbar_dtor_destroy_base_xcScrollbar | decompiled */
void compiler_xcVScrollbar_dtor_destroy_base_xcScrollbar(void)

{
  xcScrollbar_dtor();
  return;
}

/* 004e8d80 | xcVScrollbar_xLoad | decompiled */
void __thiscall xcVScrollbar_xLoad(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x28) = 0xc;
  xcScrollbar_xLoad(param_2);
  return;
}

/* 004e8da0 | xcVScrollbar_xDraw | decompiled */
void __fastcall xcVScrollbar_xDraw(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  undefined2 extraout_var_02;
  int iVar5;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  iVar5 = 0;
  local_10 = 0;
  if (*(int *)(param_1 + 0x20) != 0) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    if (((*(int *)(param_1 + 0x54) != 0) && (*(int *)(param_1 + 0x58) != 0)) &&
       (iVar3 = *(int *)(param_1 + 0x5c), iVar3 != 0)) {
      if (((*(int *)(param_1 + 0x2c) != 0) &&
          (*(short *)(param_1 + 0x36) < *(short *)(param_1 + 0x32))) &&
         (iVar3 = *(int *)(param_1 + 0x54), *(short *)(param_1 + 0x30) == 2)) {
        iVar3 = *(int *)(param_1 + 0x58);
      }
      iVar3 = xcImageList_xGetImage(iVar3);
      if (iVar3 != 0) {
        xcImage_xSize(&local_14,&local_18);
        uVar1 = *(undefined4 *)(param_1 + 0xc);
        xcImage_xDraw_int_int_long(*(undefined4 *)(param_1 + 8),uVar1,0xffffffff);
        *(undefined4 *)(param_1 + 0x74) = uVar1;
        *(int *)(param_1 + 0x78) = local_18;
        iVar5 = local_18;
      }
    }
    if (((*(int *)(param_1 + 0x48) != 0) && (*(int *)(param_1 + 0x4c) != 0)) &&
       (iVar3 = *(int *)(param_1 + 0x50), iVar3 != 0)) {
      if (((*(int *)(param_1 + 0x2c) != 0) &&
          (*(short *)(param_1 + 0x32) < *(short *)(param_1 + 0x38))) &&
         (iVar3 = *(int *)(param_1 + 0x48), *(short *)(param_1 + 0x30) == 1)) {
        iVar3 = *(int *)(param_1 + 0x4c);
      }
      iVar3 = xcImageList_xGetImage(iVar3);
      if (iVar3 != 0) {
        xcImage_xSize(&local_14,&local_18);
        iVar3 = (*(int *)(param_1 + 0x14) - local_18) + 1;
        xcImage_xDraw_int_int_long(*(undefined4 *)(param_1 + 8),iVar3,0xffffffff);
        *(int *)(param_1 + 0x94) = iVar3;
        local_10 = local_18;
        *(int *)(param_1 + 0x98) = local_18;
      }
    }
    if (local_10 + iVar5 + 8 < *(int *)(param_1 + 0x1c)) {
      iVar2 = *(int *)(param_1 + 8);
      iVar3 = *(int *)(param_1 + 0xc) + iVar5;
      if (*(int *)(param_1 + 0x60) == 0) {
        local_14 = *(int *)(param_1 + 0x18);
        local_18 = (*(int *)(param_1 + 0x1c) - local_10) - iVar5;
        xDrawRect_int_int_int_int_short
                  (iVar2,iVar3,local_14,local_18,
                   CONCAT22((short)((uint)local_14 >> 0x10),*(undefined2 *)(param_1 + 0x6e)));
        xFillRect_int_int_int_int_short
                  (iVar2 + 1,iVar3 + 1,local_14 + -2,local_18 + -2,
                   CONCAT22(extraout_var,*(undefined2 *)(param_1 + 0x68)));
      }
      else {
        iVar4 = xcImageList_xGetImage(*(int *)(param_1 + 0x60));
        if (iVar4 != 0) {
          xcImage_xDraw_int_int_long(iVar2,iVar3,0xffffffff);
        }
      }
      *(int *)(param_1 + 0x7c) = iVar3 + 1;
      if (*(int *)(param_1 + 0x2c) != 0) {
        local_c = *(int *)(param_1 + 0x18) + -2;
        local_4 = ((*(int *)(param_1 + 0x1c) - local_10) - iVar5) + -2;
        iVar5 = (int)*(short *)(param_1 + 0x32) - (int)*(short *)(param_1 + 0x36);
        local_10 = (int)*(short *)(param_1 + 0x38) - (int)*(short *)(param_1 + 0x36);
        if (*(int *)(param_1 + 100) == 0) {
          iVar5 = ((local_4 - local_c) * iVar5) / local_10;
          iVar3 = iVar5 + 1 + iVar3;
          local_18 = local_c;
          local_14 = local_c;
          xShadowRect_int_int_int_int_short_short
                    (iVar2 + 1,iVar3,local_c,local_c,
                     CONCAT22((short)((uint)local_10 >> 0x10),*(undefined2 *)(param_1 + 0x6a)),
                     CONCAT22((short)((uint)iVar5 >> 0x10),*(undefined2 *)(param_1 + 0x6c)));
          xShadowRect_int_int_int_int_short_short
                    (iVar2 + 2,iVar3 + 1,local_14 + -2,local_18 + -2,
                     CONCAT22(extraout_var_02,*(undefined2 *)(param_1 + 0x6a)),
                     CONCAT22(extraout_var_00,*(undefined2 *)(param_1 + 0x6c)));
          xFillRect_int_int_int_int_short
                    (iVar2 + 3,iVar3 + 2,local_14 + -4,local_18 + -4,
                     CONCAT22(extraout_var_01,*(undefined2 *)(param_1 + 0x68)));
        }
        else {
          local_8 = xcImageList_xGetImage(*(int *)(param_1 + 100));
          if (local_8 != 0) {
            xcImage_xSize(&local_14,&local_18);
            iVar3 = ((local_4 - local_18) * iVar5) / local_10 + 1 + iVar3;
            xcImage_xDraw_int_int_long(iVar2 + 1 + (local_c / 2 - local_14 / 2),iVar3,0xffffffff);
          }
        }
        iVar3 = iVar3 - *(int *)(param_1 + 0x7c);
        *(int *)(param_1 + 0x80) = iVar3;
        iVar5 = iVar3 + *(int *)(param_1 + 0x7c);
        *(int *)(param_1 + 0x84) = iVar5;
        *(int *)(param_1 + 0x88) = local_18;
        *(int *)(param_1 + 0x8c) = local_18 + iVar5;
        *(int *)(param_1 + 0x90) = (local_4 - local_18) - iVar3;
      }
    }
  }
  return;
}

/* 004e90b0 | xcVScrollbar_xPart | decompiled */
uint __thiscall xcVScrollbar_xPart(int param_1,uint param_2,int param_3)

{
  int iVar1;
  undefined4 in_EAX;
  ushort uVar3;
  uint uVar2;
  
  uVar3 = (ushort)((uint)in_EAX >> 0x10);
  if (*(int *)(param_1 + 0x2c) == 0) {
    return (uint)uVar3 << 0x10;
  }
  if ((param_3 < *(int *)(param_1 + 0xc)) || (*(int *)(param_1 + 0x14) < param_3)) {
    return (uint)uVar3 << 0x10;
  }
  if (((int)param_2 < *(int *)(param_1 + 8)) || (*(int *)(param_1 + 0x10) < (int)param_2)) {
    return param_2 & 0xffff0000;
  }
  iVar1 = *(int *)(param_1 + 0x74);
  if ((iVar1 <= param_3) && (param_3 < *(int *)(param_1 + 0x78) + iVar1)) {
    return CONCAT22((short)((uint)iVar1 >> 0x10),2);
  }
  iVar1 = *(int *)(param_1 + 0x7c);
  if ((iVar1 <= param_3) && (param_3 < *(int *)(param_1 + 0x80) + iVar1)) {
    return CONCAT22((short)((uint)iVar1 >> 0x10),4);
  }
  iVar1 = *(int *)(param_1 + 0x84);
  if ((iVar1 <= param_3) && (param_3 < *(int *)(param_1 + 0x88) + iVar1)) {
    return CONCAT22((short)((uint)iVar1 >> 0x10),5);
  }
  uVar2 = *(uint *)(param_1 + 0x8c);
  if (((int)uVar2 <= param_3) && (param_3 < (int)(*(int *)(param_1 + 0x90) + uVar2))) {
    return CONCAT22((short)(uVar2 >> 0x10),3);
  }
  if ((*(int *)(param_1 + 0x94) <= param_3) &&
     (uVar2 = *(int *)(param_1 + 0x98) + *(int *)(param_1 + 0x94), param_3 < (int)uVar2)) {
    return CONCAT22((short)(uVar2 >> 0x10),1);
  }
  return uVar2 & 0xffff0000;
}

/* 004e9190 | xcVScrollbar_xGetBgArea | decompiled */
void __thiscall
xcVScrollbar_xGetBgArea
          (int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,int *param_5)

{
  *param_2 = *(undefined4 *)(param_1 + 8);
  *param_4 = *(undefined4 *)(param_1 + 0x18);
  *param_3 = *(undefined4 *)(param_1 + 0x7c);
  *param_5 = *(int *)(param_1 + 0x90) + *(int *)(param_1 + 0x80) + *(int *)(param_1 + 0x88);
  return;
}

/* 004e91d0 | xcVScrollbar_xGetSliderArea | decompiled */
void __thiscall
xcVScrollbar_xGetSliderArea
          (int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
          undefined4 *param_5)

{
  *param_2 = *(undefined4 *)(param_1 + 8);
  *param_4 = *(undefined4 *)(param_1 + 0x18);
  *param_3 = *(undefined4 *)(param_1 + 0x84);
  *param_5 = *(undefined4 *)(param_1 + 0x88);
  return;
}

/* 004e9580 | xIsScrollbarKey | decompiled */
undefined4 xIsScrollbarKey(short param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined2 uVar4;
  
  if ((((param_1 < 0x80) || (0x85 < param_1)) && (param_1 != 0x88)) && (param_1 != 0x89)) {
    return 0;
  }
  piVar3 = (int *)xcDisplay_xGetView();
  if (piVar3 == (int *)0x0) {
    return 0;
  }
  puVar1 = (undefined4 *)*piVar3;
  piVar3 = (int *)(*(code *)*puVar1)(0);
  do {
    if (piVar3 == (int *)0x0) {
      return 0;
    }
    piVar3 = (int *)*piVar3;
    iVar2 = piVar3[10];
    if (((10 < iVar2) && (iVar2 < 0xd)) && (piVar3[0xb] != 0)) {
      uVar4 = (undefined2)((uint)(param_1 + -0x80) >> 0x10);
      switch(param_1 + -0x80) {
      case 0:
        if ((iVar2 == 0xc) && (piVar3[0xf] != 0)) {
          (**(code **)(*piVar3 + 0x14))(CONCAT22(uVar4,*(short *)((int)piVar3 + 0x32) + -1));
          return 1;
        }
        break;
      case 1:
        if ((iVar2 == 0xc) && (piVar3[0xf] != 0)) {
          (**(code **)(*piVar3 + 0x14))(CONCAT22(uVar4,*(short *)((int)piVar3 + 0x32) + 1));
          return 1;
        }
        break;
      case 2:
        if ((iVar2 == 0xb) && (piVar3[0xf] != 0)) {
          (**(code **)(*piVar3 + 0x14))(CONCAT22(uVar4,*(short *)((int)piVar3 + 0x32) + -1));
          return 1;
        }
        break;
      case 3:
        if ((iVar2 == 0xb) && (piVar3[0xf] != 0)) {
          (**(code **)(*piVar3 + 0x14))(CONCAT22(uVar4,*(short *)((int)piVar3 + 0x32) + 1));
          return 1;
        }
        break;
      case 4:
        if (piVar3[0x10] != 0) {
          (**(code **)(*piVar3 + 0x14))
                    (CONCAT22(uVar4,*(short *)((int)piVar3 + 0x32) - (short)piVar3[0xd]));
          return 1;
        }
        break;
      case 5:
        if (piVar3[0x10] != 0) {
          (**(code **)(*piVar3 + 0x14))
                    (CONCAT22(uVar4,*(short *)((int)piVar3 + 0x32) + (short)piVar3[0xd]));
          return 1;
        }
        break;
      case 8:
        if (piVar3[0x10] != 0) {
          (**(code **)(*piVar3 + 0x14))(CONCAT22(uVar4,*(undefined2 *)((int)piVar3 + 0x36)));
          return 1;
        }
        break;
      case 9:
        if (piVar3[0x10] != 0) {
          (**(code **)(*piVar3 + 0x14))(CONCAT22(uVar4,(short)piVar3[0xe]));
          return 1;
        }
      }
    }
    piVar3 = (int *)(*(code *)puVar1[3])(1);
  } while( true );
}

/* 004e9750 | xInterruptScrollbar | decompiled */
void xInterruptScrollbar(void)

{
  if (DAT_004f9860 != (undefined4 *)0x0) {
    *(undefined2 *)(DAT_004f9860 + 0xc) = 0;
    (**(code **)*DAT_004f9860)();
    DAT_004f9860 = (undefined4 *)0x0;
  }
  return;
}

/* 004e9780 | xcIcon_ctor | decompiled */
undefined4 * __fastcall xcIcon_ctor(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004e97cc;
  *unaff_FS_OFFSET = &local_10;
  xcViewObj_ctor();
  *param_1 = &PTR_xcIcon_xDraw_004eec78;
  param_1[0xb] = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}

/* 004e97e0 | xcIcon_dtor | decompiled */
void __fastcall xcIcon_dtor(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  puStack_c = &LAB_004e981d;
  *param_1 = &PTR_xcIcon_xDraw_004eec78;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  compiler_xcIcon_dtor_destroy_base_xcViewObj(param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004e9827 | compiler_xcIcon_dtor_destroy_base_xcViewObj | decompiled */
void compiler_xcIcon_dtor_destroy_base_xcViewObj(void)

{
  xcViewObj_dtor();
  return;
}

/* 004e9830 | xcIcon_xDraw | decompiled */
void __fastcall xcIcon_xDraw(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_10 [16];
  
  if (*(int *)(param_1 + 0x20) != 0) {
    iVar1 = xcImageList_xGetImage(*(undefined4 *)(param_1 + 0x2c));
    if (iVar1 != 0) {
      if (*(int *)(iVar1 + 0x14) != 0) {
        uVar2 = xcViewObj_xGetRect(auStack_10);
        xcDisplay_xRedrawBackdrop_tagRECT_Ptr(uVar2);
      }
      xcImage_xDraw_int_int_long
                (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
                 *(undefined4 *)(param_1 + 4));
    }
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  return;
}

/* 004e9890 | xcIcon_xLoad | decompiled */
char __fastcall xcIcon_xLoad(int param_1)

{
  char cVar1;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  xcFile_xRead(&local_14,0x14);
  *(undefined4 *)(param_1 + 4) = local_14;
  *(undefined4 *)(param_1 + 8) = local_10;
  *(undefined4 *)(param_1 + 0xc) = local_c;
  *(undefined4 *)(param_1 + 0x2c) = local_4;
  *(undefined4 *)(param_1 + 0x20) = local_8;
  xcIcon_xUpdate();
  *(undefined4 *)(param_1 + 0x28) = 0x11;
  cVar1 = xViewModXY(*(undefined4 *)(param_1 + 4),(undefined4 *)(param_1 + 8),
                     (undefined4 *)(param_1 + 0xc));
  if (cVar1 == '\0') {
    return '\0';
  }
  cVar1 = xViewModX2Y2(*(undefined4 *)(param_1 + 4),param_1 + 0x10,param_1 + 0x14);
  if (cVar1 == '\0') {
    return '\0';
  }
  cVar1 = xViewModWH(*(undefined4 *)(param_1 + 4),param_1 + 0x18,param_1 + 0x1c);
  return '\x01' - (cVar1 == '\0');
}

/* 004e9940 | xcIcon_xSetImage | decompiled */
void __thiscall xcIcon_xSetImage(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_10 [16];
  
  iVar1 = param_1[0xb];
  if (param_2 != iVar1) {
    if (((iVar1 != 0) && (iVar1 = xcImageList_xGetImage(iVar1), iVar1 != 0)) &&
       ((*(int *)(iVar1 + 0x14) != 0 || (param_2 == 0)))) {
      uVar2 = xcViewObj_xGetRect(local_10);
      xcDisplay_xRedrawBackdrop_tagRECT_Ptr(uVar2);
    }
    param_1[0xb] = param_2;
    xcIcon_xUpdate();
    (**(code **)*param_1)();
  }
  return;
}

/* 004e99b0 | xcIcon_xUpdate | decompiled */
void __fastcall xcIcon_xUpdate(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x2c) == 0) {
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(undefined4 *)(param_1 + 0x1c) = 0;
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 8) + -1;
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0xc) + -1;
    return;
  }
  iVar1 = xcImageList_xGetImage(*(int *)(param_1 + 0x2c));
  if (iVar1 != 0) {
    xcImage_xSize((int *)(param_1 + 0x18),(int *)(param_1 + 0x1c));
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 8) + *(int *)(param_1 + 0x18) + -1;
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0xc) + *(int *)(param_1 + 0x1c) + -1;
    return;
  }
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 8) + -1;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0xc) + -1;
  return;
}

/* 004e9a30 | xcStrc_ctor | decompiled */
undefined4 * __fastcall xcStrc_ctor(undefined4 *param_1)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004e9ad3;
  *unaff_FS_OFFSET = &local_10;
  xcViewObj_ctor();
  *(undefined2 *)(param_1 + 0x1e) = 10;
  *param_1 = &PTR_xcStrc_xDraw_004eec80;
  *(undefined2 *)((int)param_1 + 0x7a) = 10;
  uVar2 = 0xffffffff;
  *(undefined2 *)(param_1 + 0x1f) = 10;
  param_1[0x20] = 0;
  pcVar4 = (char *)&DAT_004f20bc;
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
  pcVar5 = (char *)(param_1 + 0xe);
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
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0xffffffff;
  param_1[5] = 0xffffffff;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}

/* 004e9af0 | xcStrc_dtor | decompiled */
void __fastcall xcStrc_dtor(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  puStack_c = &LAB_004e9b2d;
  *param_1 = &PTR_xcStrc_xDraw_004eec80;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  compiler_xcStrc_dtor_destroy_base_xcViewObj(param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004e9b37 | compiler_xcStrc_dtor_destroy_base_xcViewObj | decompiled */
void compiler_xcStrc_dtor_destroy_base_xcViewObj(void)

{
  xcViewObj_dtor();
  return;
}

/* 004e9b40 | xcStrc_xDraw | decompiled */
void __fastcall xcStrc_xDraw(int param_1)

{
  short sVar1;
  
  if (*(int *)(param_1 + 0x20) != 0) {
    xcFontList_xSet(*(undefined4 *)(param_1 + 0x80),*(undefined2 *)(param_1 + 0x78),
                    *(undefined2 *)(param_1 + 0x7a),*(undefined2 *)(param_1 + 0x7c),
                    *(undefined2 *)(param_1 + 0x36));
    sVar1 = *(short *)(param_1 + 0x34);
    if (sVar1 == 0) {
      xcFontList_xDrawL(*(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(param_1 + 0x30),
                        param_1 + 0x38,0);
      *(undefined4 *)(param_1 + 0x24) = 0;
      return;
    }
    if (sVar1 == 1) {
      xcFontList_xDrawC(*(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(param_1 + 0x30),
                        param_1 + 0x38,0);
      *(undefined4 *)(param_1 + 0x24) = 0;
      return;
    }
    if (sVar1 == 2) {
      xcFontList_xDrawR(*(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(param_1 + 0x30),
                        param_1 + 0x38,0);
    }
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  return;
}

/* 004e9bf0 | xcStrc_xLoad | decompiled */
uint __fastcall xcStrc_xLoad(int param_1)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  char *pcVar10;
  char *pcVar11;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined2 local_58;
  undefined2 local_54;
  undefined2 local_50;
  short local_4c;
  undefined2 local_48;
  undefined4 local_44;
  char local_40 [64];
  
  xcFile_xRead(&local_68,0x68);
  *(undefined4 *)(param_1 + 4) = local_68;
  *(undefined4 *)(param_1 + 0x2c) = local_64;
  *(undefined4 *)(param_1 + 0x30) = local_60;
  *(undefined2 *)(param_1 + 0x78) = local_58;
  *(undefined2 *)(param_1 + 0x7a) = local_54;
  *(undefined2 *)(param_1 + 0x34) = local_48;
  *(undefined4 *)(param_1 + 0x20) = local_5c;
  *(undefined2 *)(param_1 + 0x7c) = local_50;
  switch(local_44) {
  case 0:
    *(undefined2 *)(param_1 + 0x36) = 0;
    break;
  case 1:
    *(undefined2 *)(param_1 + 0x36) = 2;
    break;
  case 2:
    *(undefined2 *)(param_1 + 0x36) = 1;
    break;
  case 3:
    *(undefined2 *)(param_1 + 0x36) = 0x20;
  }
  pcVar1 = (char *)(param_1 + 0x38);
  uVar7 = 0xffffffff;
  *(int *)(param_1 + 0x80) = (int)local_4c;
  pcVar10 = local_40;
  do {
    pcVar11 = pcVar10;
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    pcVar11 = pcVar10 + 1;
    cVar2 = *pcVar10;
    pcVar10 = pcVar11;
  } while (cVar2 != '\0');
  uVar7 = ~uVar7;
  pcVar10 = pcVar11 + -uVar7;
  pcVar11 = pcVar1;
  for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
    *(undefined4 *)pcVar11 = *(undefined4 *)pcVar10;
    pcVar10 = pcVar10 + 4;
    pcVar11 = pcVar11 + 4;
  }
  for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
    *pcVar11 = *pcVar10;
    pcVar10 = pcVar10 + 1;
    pcVar11 = pcVar11 + 1;
  }
  uVar7 = xViewModXY(*(undefined4 *)(param_1 + 4),param_1 + 0x2c,param_1 + 0x30);
  if ((char)uVar7 != '\0') {
    iVar3 = xcFontList_xGetStringLength(pcVar1,*(undefined4 *)(param_1 + 0x80));
    iVar4 = xcFontList_xGetStringHeight(pcVar1,*(undefined4 *)(param_1 + 0x80));
    iVar6 = *(int *)(param_1 + 0x30);
    *(int *)(param_1 + 0xc) = iVar6 + -1;
    *(int *)(param_1 + 0x14) = iVar4 + iVar6;
    if (*(short *)(param_1 + 0x34) == 0) {
      iVar5 = *(int *)(param_1 + 0x2c) + iVar3;
      *(int *)(param_1 + 8) = *(int *)(param_1 + 0x2c) + -1;
    }
    else if (*(short *)(param_1 + 0x34) == 2) {
      iVar5 = *(int *)(param_1 + 0x2c) + -1;
      *(int *)(param_1 + 8) = iVar3 + *(int *)(param_1 + 0x2c);
    }
    else {
      iVar5 = iVar3 / 2 + *(int *)(param_1 + 0x2c) + 1;
      *(int *)(param_1 + 8) = (*(int *)(param_1 + 0x2c) - iVar3 / 2) + -1;
    }
    *(int *)(param_1 + 0x10) = iVar5;
    uVar7 = *(int *)(param_1 + 0x10) - *(int *)(param_1 + 8);
    uVar9 = (int)uVar7 >> 0x1f;
    uVar8 = (iVar4 + iVar6) - (iVar6 + -1);
    *(uint *)(param_1 + 0x18) = ((uVar7 ^ uVar9) - uVar9) + 1;
    uVar7 = (int)uVar8 >> 0x1f;
    iVar6 = (uVar8 ^ uVar7) - uVar7;
    *(undefined4 *)(param_1 + 0x28) = 0x12;
    *(int *)(param_1 + 0x1c) = iVar6 + 1;
    return CONCAT31((int3)((uint)iVar6 >> 8),1);
  }
  return uVar7 & 0xffffff00;
}

/* 004e9d90 | xcStrv_ctor | decompiled */
undefined4 * __fastcall xcStrv_ctor(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004e9ddb;
  *unaff_FS_OFFSET = &local_10;
  xcStrc_ctor();
  *param_1 = &PTR_xcStrv_xDraw_004eec88;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}

/* 004e9df0 | xcStrv_dtor | decompiled */
void __fastcall xcStrv_dtor(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  puStack_c = &LAB_004e9e2d;
  *param_1 = &PTR_xcStrv_xDraw_004eec88;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  compiler_xcStrv_dtor_destroy_base_xcStrc(param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004e9e37 | compiler_xcStrv_dtor_destroy_base_xcStrc | decompiled */
void compiler_xcStrv_dtor_destroy_base_xcStrc(void)

{
  xcStrc_dtor();
  return;
}

/* 004e9e40 | xcStrv_xDraw | decompiled */
void __fastcall xcStrv_xDraw(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  if (*(int *)(param_1 + 0x20) != 0) {
    if ((0 < *(int *)(param_1 + 0x18)) && (0 < *(int *)(param_1 + 0x1c))) {
      xcDisplay_xRedrawBackdrop_int_int_int_int
                (*(int *)(param_1 + 8),*(int *)(param_1 + 0xc),
                 (*(int *)(param_1 + 0x10) - *(int *)(param_1 + 8)) + 1,
                 (*(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc)) + 1);
    }
    if (*(char *)(param_1 + 0x38) == '\0') {
      *(undefined4 *)(param_1 + 0x1c) = 0;
      *(undefined4 *)(param_1 + 0x18) = 0;
      *(undefined4 *)(param_1 + 0xc) = 0;
      *(undefined4 *)(param_1 + 8) = 0;
      *(undefined4 *)(param_1 + 0x14) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
    }
    else {
      iVar1 = xcFontList_xGetStringLength(param_1 + 0x38,*(undefined4 *)(param_1 + 0x80));
      iVar2 = xcFontList_xGetStringHeight(param_1 + 0x38,*(undefined4 *)(param_1 + 0x80));
      *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0x30) + -1;
      *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x30) + iVar2;
      if (*(short *)(param_1 + 0x34) == 0) {
        iVar3 = *(int *)(param_1 + 0x2c) + iVar1;
        *(int *)(param_1 + 8) = *(int *)(param_1 + 0x2c) + -1;
      }
      else if (*(short *)(param_1 + 0x34) == 2) {
        iVar3 = *(int *)(param_1 + 0x2c) + -1;
        *(int *)(param_1 + 8) = *(int *)(param_1 + 0x2c) - iVar1;
      }
      else {
        iVar3 = iVar1 / 2 + *(int *)(param_1 + 0x2c) + 1;
        *(int *)(param_1 + 8) = (*(int *)(param_1 + 0x2c) - iVar1 / 2) + -1;
      }
      *(int *)(param_1 + 0x10) = iVar3;
      uVar4 = *(int *)(param_1 + 0x10) - *(int *)(param_1 + 8);
      uVar5 = (int)uVar4 >> 0x1f;
      *(uint *)(param_1 + 0x18) = ((uVar4 ^ uVar5) - uVar5) + 1;
      uVar4 = (int)(iVar2 + 1U) >> 0x1f;
      *(uint *)(param_1 + 0x1c) = ((iVar2 + 1U ^ uVar4) - uVar4) + 1;
    }
    if (*(char *)(param_1 + 0x38) != '\0') {
      xcStrc_xDraw();
    }
  }
  return;
}

/* 004e9f60 | xcStrv_xLoad | decompiled */
char __fastcall xcStrv_xLoad(int param_1)

{
  char cVar1;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined2 local_18;
  undefined2 local_14;
  undefined2 local_10;
  short local_c;
  undefined2 local_8;
  undefined4 local_4;
  
  xcFile_xRead(&local_28,0x28);
  *(undefined4 *)(param_1 + 4) = local_28;
  *(undefined4 *)(param_1 + 0x2c) = local_24;
  *(undefined4 *)(param_1 + 0x30) = local_20;
  *(undefined4 *)(param_1 + 0x20) = local_1c;
  *(undefined2 *)(param_1 + 0x78) = local_18;
  *(undefined2 *)(param_1 + 0x7a) = local_14;
  *(undefined2 *)(param_1 + 0x7c) = local_10;
  *(undefined2 *)(param_1 + 0x34) = local_8;
  switch(local_4) {
  case 0:
    *(undefined2 *)(param_1 + 0x36) = 0;
    break;
  case 1:
    *(undefined2 *)(param_1 + 0x36) = 2;
    break;
  case 2:
    *(undefined2 *)(param_1 + 0x36) = 1;
    break;
  case 3:
    *(undefined2 *)(param_1 + 0x36) = 0x20;
  }
  *(undefined4 *)(param_1 + 0x28) = 0x13;
  *(int *)(param_1 + 0x80) = (int)local_c;
  cVar1 = xViewModXY(local_28,(undefined4 *)(param_1 + 0x2c),(undefined4 *)(param_1 + 0x30));
  return '\x01' - (cVar1 == '\0');
}

/* 004ea020 | xcStrv_xSetText | decompiled */
void __thiscall xcStrv_xSetText(int param_1,byte *param_2)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  bool bVar5;
  
  pbVar2 = param_2;
  pbVar4 = (byte *)(param_1 + 0x38);
  do {
    bVar1 = *pbVar2;
    bVar5 = bVar1 < *pbVar4;
    if (bVar1 != *pbVar4) {
LAB_004ea050:
      iVar3 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
      goto LAB_004ea055;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar2[1];
    bVar5 = bVar1 < pbVar4[1];
    if (bVar1 != pbVar4[1]) goto LAB_004ea050;
    pbVar2 = pbVar2 + 2;
    pbVar4 = pbVar4 + 2;
  } while (bVar1 != 0);
  iVar3 = 0;
LAB_004ea055:
  if (iVar3 != 0) {
    strncpy((char *)(param_1 + 0x38),(char *)param_2,0x3f);
    *(undefined1 *)(param_1 + 0x77) = 0;
    *(undefined4 *)(param_1 + 0x24) = 1;
  }
  return;
}

/* 004ea080 | xcStrv_xSetColor | decompiled */
void __thiscall xcStrv_xSetColor(int param_1,short param_2,short param_3,short param_4)

{
  if (((*(short *)(param_1 + 0x78) != param_2) ||
      ((-1 < param_3 && (*(short *)(param_1 + 0x7a) != param_3)))) ||
     ((-1 < param_4 && (*(short *)(param_1 + 0x7c) != param_4)))) {
    *(short *)(param_1 + 0x78) = param_2;
    if (-1 < param_3) {
      *(short *)(param_1 + 0x7a) = param_3;
    }
    if (-1 < param_4) {
      *(short *)(param_1 + 0x7c) = param_3;
    }
    *(undefined4 *)(param_1 + 0x24) = 1;
  }
  return;
}

/* 004ea0e0 | xDDReadPcx | decompiled */
int * xDDReadPcx(LPCSTR param_1,byte param_2,int *param_3,int *param_4)

{
  int iVar1;
  UINT UVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  HFILE unaff_EBP;
  undefined1 *puVar7;
  undefined1 *puVar8;
  byte *pbVar9;
  int *unaff_EDI;
  int *piVar10;
  byte *pbVar11;
  undefined1 *hFile;
  byte bVar12;
  byte bVar13;
  int *piVar14;
  undefined1 local_18c [4];
  HFILE local_188;
  int iStack_184;
  int iStack_17c;
  int local_174 [3];
  byte *local_168;
  undefined4 local_10c;
  char local_108 [3];
  char local_105;
  short local_104;
  short local_102;
  short local_100;
  short local_fe;
  byte bStack_df;
  short sStack_de;
  char local_c7;
  _OFSTRUCT local_88;
  
  local_188 = OpenFile(param_1,&local_88,0);
  if (local_188 == -1) {
    return (int *)0x0;
  }
  UVar2 = _lread(local_188,local_108,0x80);
  if (UVar2 != 0x80) {
    _lclose(local_188);
    return (int *)0x0;
  }
  if (((local_108[0] != '\n') || (local_105 != '\b')) || (local_c7 != '\x01')) {
    _lclose(local_188);
    return (int *)0x0;
  }
  piVar10 = local_174;
  for (iVar4 = 0x1b; iVar4 != 0; iVar4 = iVar4 + -1) {
    *piVar10 = 0;
    piVar10 = piVar10 + 1;
  }
  local_174[0] = 0x6c;
  local_174[1] = 7;
  local_10c = 0x40;
  if ((param_2 & 1) == 0) {
    local_10c = 0x840;
  }
  local_168 = (byte *)(((int)local_100 - (int)local_104) + 1);
  local_174[2] = ((int)local_fe - (int)local_102) + 1;
  *param_3 = (int)local_168;
  piVar14 = (int *)0x0;
  *param_4 = local_174[2];
  hFile = local_18c;
  piVar10 = local_174;
  iVar4 = (**(code **)(**(int **)(DAT_00583d14 + 4) + 0x18))(*(int **)(DAT_00583d14 + 4));
  if (iVar4 != 0) {
    return (int *)0x0;
  }
  (**(code **)(*unaff_EDI + 0x7c))(unaff_EDI,DAT_00580580);
  do {
    while (iVar4 = (**(code **)(*piVar14 + 100))(piVar14,0,local_18c,1,0), pbVar9 = local_168,
          iVar4 == -0x7789fe3e) {
      iVar4 = (**(code **)(*piVar14 + 0x6c))(piVar14);
      if (iVar4 != 0) {
        return (int *)0x0;
      }
    }
  } while (iVar4 == -0x7789fde4);
  if (iVar4 != 0) {
    return (int *)0x0;
  }
  iVar4 = (uint)bStack_df * (int)sStack_de;
  _llseek(unaff_EBP,0x80,0);
  puVar7 = &DAT_0059de58;
  UVar2 = _lread(unaff_EBP,&DAT_0059de58,0x1000);
  if (0 < (int)UVar2) {
    iVar3 = iStack_184 * iVar4;
    iVar1 = iVar4;
    do {
      if (iVar3 < 1) {
        _lclose(unaff_EBP);
        (**(code **)(*piVar14 + 0x80))(piVar14,0);
        return piVar10;
      }
      puVar8 = puVar7 + 1;
      UVar2 = UVar2 - 1;
      hFile = (undefined1 *)CONCAT13(*puVar7,(int3)hFile);
      if (UVar2 == 0) {
        puVar8 = &DAT_0059de58;
        UVar2 = _lread(unaff_EBP,&DAT_0059de58,0x1000);
        if ((int)UVar2 < 1) break;
      }
      bVar12 = (byte)((uint)hFile >> 0x18);
      if ((bVar12 & 0xc0) == 0xc0) {
        uVar6 = (uint)(bVar12 & 0x3f);
        puVar7 = puVar8 + 1;
        UVar2 = UVar2 - 1;
        hFile = (undefined1 *)CONCAT13(*puVar8,(int3)hFile);
        if (UVar2 == 0) {
          puVar7 = &DAT_0059de58;
          UVar2 = _lread(unaff_EBP,&DAT_0059de58,0x1000);
          if ((int)UVar2 < 1) break;
        }
        bVar13 = (byte)((uint)hFile >> 0x18);
        pbVar11 = pbVar9;
        for (uVar5 = (uint)((bVar12 & 0x3f) >> 2); uVar5 != 0; uVar5 = uVar5 - 1) {
          *(uint *)pbVar11 = CONCAT22(CONCAT11(bVar13,bVar13),CONCAT11(bVar13,bVar13));
          pbVar11 = pbVar11 + 4;
        }
        for (uVar5 = uVar6 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
          *pbVar11 = bVar13;
          pbVar11 = pbVar11 + 1;
        }
        pbVar9 = pbVar9 + uVar6;
        iVar3 = iVar3 - uVar6;
        iVar1 = iVar1 - uVar6;
      }
      else {
        *pbVar9 = bVar12;
        pbVar9 = pbVar9 + 1;
        iVar3 = iVar3 + -1;
        iVar1 = iVar1 + -1;
        puVar7 = puVar8;
      }
      if (iVar1 < 1) {
        pbVar9 = pbVar9 + (iStack_17c - iVar4);
        iVar1 = iVar4;
      }
    } while( true );
  }
  (**(code **)(*piVar14 + 0x80))(piVar14,0);
  _lclose((HFILE)hFile);
  return (int *)0x0;
}

/* 004ea430 | xcList_ctor | decompiled */
undefined4 * __thiscall xcList_ctor(undefined4 *param_1,short param_2,short param_3)

{
  int iVar1;
  short sVar2;
  int iVar3;
  
  *(short *)((int)param_1 + 0x1e) = param_3;
  *param_1 = &PTR_xcList_xGetFirst_004eec90;
  iVar3 = (int)param_3;
  iVar1 = xAllocMem((param_2 + 0x14) * iVar3 + 0x14);
  sVar2 = 0;
  param_1[4] = iVar1;
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 4) = 0;
    *(short *)param_1[4] = param_3;
    *(int *)(param_1[4] + 0xc) = param_1[4] + 0x14;
    *(int *)(param_1[4] + 0x10) = param_1[4] + iVar3 * 4 + 0x14;
    *(int *)(param_1[4] + 8) = iVar3 * 0x14 + param_1[4] + 0x14;
    if (0 < param_3) {
      do {
        iVar1 = (int)sVar2;
        sVar2 = sVar2 + 1;
        *(undefined4 *)(*(int *)(param_1[4] + 0xc) + iVar1 * 4) = 0;
      } while (sVar2 < param_3);
    }
  }
  *(short *)(param_1 + 7) = param_2;
  *(undefined2 *)(param_1 + 8) = 0;
  param_1[5] = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  param_1[6] = 0;
  param_1[3] = 0;
  param_1[1] = 0;
  return param_1;
}

/* 004ea4e0 | xcList_dtor | decompiled */
void __fastcall xcList_dtor(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  
  *param_1 = &PTR_xcList_xGetFirst_004eec90;
  iVar2 = param_1[4];
  while (iVar2 != 0) {
    iVar1 = *(int *)(iVar2 + 4);
    xFreeMem(iVar2);
    iVar2 = iVar1;
  }
  return;
}

/* 004ea510 | xcList_xRemoveAll | decompiled */
void __fastcall xcList_xRemoveAll(int param_1)

{
  int iVar1;
  bool bVar2;
  short sVar3;
  int iVar4;
  
  bVar2 = true;
  iVar4 = *(int *)(param_1 + 0x10);
  while (iVar4 != 0) {
    iVar1 = *(int *)(iVar4 + 4);
    if (!bVar2) {
      xFreeMem(iVar4);
    }
    bVar2 = false;
    iVar4 = iVar1;
  }
  sVar3 = 0;
  *(undefined4 *)(*(int *)(param_1 + 0x10) + 4) = 0;
  **(undefined2 **)(param_1 + 0x10) = *(undefined2 *)(param_1 + 0x1e);
  *(int *)(*(int *)(param_1 + 0x10) + 0xc) = *(int *)(param_1 + 0x10) + 0x14;
  *(int *)(*(int *)(param_1 + 0x10) + 0x10) =
       *(int *)(param_1 + 0x10) + *(short *)(param_1 + 0x1e) * 4 + 0x14;
  *(int *)(*(int *)(param_1 + 0x10) + 8) =
       *(short *)(param_1 + 0x1e) * 0x14 + *(int *)(param_1 + 0x10) + 0x14;
  if (0 < *(short *)(param_1 + 0x1e)) {
    do {
      iVar4 = (int)sVar3;
      sVar3 = sVar3 + 1;
      *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x10) + 0xc) + iVar4 * 4) = 0;
    } while (sVar3 < *(short *)(param_1 + 0x1e));
  }
  *(undefined2 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined2 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  return;
}

/* 004ea5b0 | xcList_xAppend | decompiled */
void __thiscall xcList_xAppend(int param_1,undefined4 param_2)

{
  xcList_xAddIndex(param_2,*(undefined2 *)(param_1 + 0x20),1);
  return;
}

/* 004ea5d0 | xcList_xAddIndex | decompiled */
void __thiscall xcList_xAddIndex(int param_1,undefined4 *param_2,short param_3,short param_4)

{
  short sVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined4 *puVar5;
  int *local_4;
  
  if (*(int *)(param_1 + 0x10) == 0) {
    return;
  }
  if (*(short *)(param_1 + 0x20) <= param_3) {
    param_3 = *(short *)(param_1 + 0x20) + -1;
  }
  if (param_3 < 0) {
    param_3 = 0;
  }
  if (param_4 == 1) {
    iVar2 = xcList_node_at(param_3);
    if (iVar2 == 0) {
      local_4 = (int *)0x0;
    }
    else {
      local_4 = *(int **)(iVar2 + 4);
    }
  }
  else {
    iVar2 = 0;
    local_4 = (int *)xcList_node_at(param_3);
    if (local_4 != (int *)0x0) {
      iVar2 = *local_4;
    }
  }
  piVar3 = (int *)xcList_get_free_node();
  if (piVar3 == (int *)0x0) {
    return;
  }
  sVar1 = *(short *)(param_1 + 0x1c);
  puVar5 = (undefined4 *)piVar3[2];
  for (uVar4 = (uint)(int)sVar1 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *puVar5 = *param_2;
    param_2 = param_2 + 1;
    puVar5 = puVar5 + 1;
  }
  for (uVar4 = (int)sVar1 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined1 *)puVar5 = *(undefined1 *)param_2;
    param_2 = (undefined4 *)((int)param_2 + 1);
    puVar5 = (undefined4 *)((int)puVar5 + 1);
  }
  if (iVar2 != 0) {
    if (local_4 != (int *)0x0) {
      *piVar3 = iVar2;
      piVar3[1] = (int)local_4;
      *(int **)(iVar2 + 4) = piVar3;
      *local_4 = (int)piVar3;
      goto LAB_004ea6b2;
    }
    if (iVar2 != 0) {
      *piVar3 = iVar2;
      *(int **)(iVar2 + 4) = piVar3;
      piVar3[1] = 0;
      *(int **)(param_1 + 0x18) = piVar3;
      goto LAB_004ea6b2;
    }
  }
  if (local_4 == (int *)0x0) {
    piVar3[1] = 0;
    *(int **)(param_1 + 0x18) = piVar3;
  }
  else {
    piVar3[1] = (int)local_4;
    *local_4 = (int)piVar3;
  }
  *piVar3 = 0;
  *(int **)(param_1 + 0x14) = piVar3;
LAB_004ea6b2:
  if (param_4 == 1) {
    *(short *)(param_1 + 8) = *(short *)(param_1 + 8) + 1;
  }
  *(int **)(param_1 + 0xc) = piVar3;
  return;
}

/* 004ea6d0 | xcList_xGetFirst | decompiled */
undefined4 __thiscall xcList_xGetFirst(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x14);
  *(int *)(param_1 + 0xc) = iVar1;
  *(undefined4 *)(param_1 + 4) = param_2;
  *(undefined2 *)(param_1 + 8) = 0;
  if (iVar1 != 0) {
    return *(undefined4 *)(iVar1 + 8);
  }
  return 0;
}

/* 004ea700 | xcList_xGetLast | decompiled */
undefined4 __thiscall xcList_xGetLast(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x18);
  *(int *)(param_1 + 0xc) = iVar1;
  *(short *)(param_1 + 8) = *(short *)(param_1 + 0x20) + -1;
  *(undefined4 *)(param_1 + 4) = param_2;
  if (iVar1 != 0) {
    return *(undefined4 *)(iVar1 + 8);
  }
  return 0;
}

/* 004ea730 | xcList_xGetPrevious | decompiled */
undefined4 __thiscall xcList_xGetPrevious(int param_1,short param_2)

{
  int iVar1;
  short sVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  sVar2 = 0;
  puVar4 = *(undefined4 **)(param_1 + 0xc);
  puVar5 = puVar4;
  if (0 < param_2) {
    do {
      puVar5 = (undefined4 *)0x0;
      if (puVar4 == (undefined4 *)0x0) break;
      sVar2 = sVar2 + 1;
      puVar4 = (undefined4 *)*puVar4;
      puVar5 = puVar4;
    } while (sVar2 < param_2);
  }
  iVar3 = (int)*(short *)(param_1 + 8) - (int)param_2;
  *(undefined4 **)(param_1 + 0xc) = puVar5;
  iVar1 = 0;
  if (-1 < iVar3) {
    iVar1 = iVar3;
  }
  *(short *)(param_1 + 8) = (short)iVar1;
  if (puVar5 != (undefined4 *)0x0) {
    return puVar5[2];
  }
  return 0;
}

/* 004ea780 | xcList_xGetNext | decompiled */
undefined4 __thiscall xcList_xGetNext(int param_1,short param_2)

{
  int iVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  
  sVar2 = 0;
  iVar1 = *(int *)(param_1 + 0xc);
  iVar4 = iVar1;
  if (0 < param_2) {
    do {
      iVar4 = 0;
      if (iVar1 == 0) break;
      sVar2 = sVar2 + 1;
      iVar1 = *(int *)(iVar1 + 4);
      iVar4 = iVar1;
    } while (sVar2 < param_2);
  }
  iVar3 = (int)*(short *)(param_1 + 8) + (int)param_2;
  *(int *)(param_1 + 0xc) = iVar4;
  iVar1 = *(short *)(param_1 + 0x20) + -1;
  if (iVar3 <= iVar1) {
    iVar1 = iVar3;
  }
  *(short *)(param_1 + 8) = (short)iVar1;
  if (iVar4 != 0) {
    return *(undefined4 *)(iVar4 + 8);
  }
  return 0;
}

/* 004ea7d0 | xcList_xAdvance | decompiled */
void __thiscall xcList_xAdvance(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0xc))(param_2);
  return;
}

/* 004ea7e0 | xcList_xRetreat | decompiled */
void __thiscall xcList_xRetreat(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 8))(param_2);
  return;
}

/* 004ea7f0 | xcList_xGetAt | decompiled */
undefined4 __thiscall xcList_xGetAt(int param_1,short param_2)

{
  int iVar1;
  
  if (*(short *)(param_1 + 0x20) <= param_2) {
    param_2 = *(short *)(param_1 + 0x20) + -1;
  }
  if (param_2 < 0) {
    param_2 = 0;
  }
  iVar1 = xcList_node_at(param_2);
  *(short *)(param_1 + 8) = param_2;
  *(int *)(param_1 + 0xc) = iVar1;
  if (iVar1 != 0) {
    return *(undefined4 *)(iVar1 + 8);
  }
  return 0;
}

/* 004ea830 | xcList_xCount | decompiled */
undefined2 __fastcall xcList_xCount(int param_1)

{
  return *(undefined2 *)(param_1 + 0x20);
}

/* 004ea840 | xcList_node_at | decompiled */
void __thiscall xcList_node_at(int param_1,short param_2)

{
  int iVar1;
  short sVar2;
  
  if (*(short *)(param_1 + 0x20) <= param_2) {
    param_2 = *(short *)(param_1 + 0x20) + -1;
  }
  if (param_2 < 0) {
    param_2 = 0;
  }
  iVar1 = *(int *)(param_1 + 0x14);
  sVar2 = 0;
  if (0 < param_2) {
    do {
      if (iVar1 == 0) {
        return;
      }
      sVar2 = sVar2 + 1;
      iVar1 = *(int *)(iVar1 + 4);
    } while (sVar2 < param_2);
  }
  return;
}

/* 004ea880 | xcList_get_free_node | decompiled */
undefined4 * __fastcall xcList_get_free_node(int param_1)

{
  bool bVar1;
  short *psVar2;
  short *psVar3;
  short sVar4;
  undefined2 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  
  puVar7 = (undefined4 *)0x0;
  bVar1 = false;
  psVar2 = (short *)0x0;
  psVar3 = *(short **)(param_1 + 0x10);
  do {
    if ((psVar3 == (short *)0x0) || (bVar1)) {
      sVar4 = 0;
      if ((psVar3 == (short *)0x0) &&
         (((!bVar1 && (psVar2 != (short *)0x0)) &&
          (puVar5 = (undefined2 *)
                    xAllocMem((int)*(short *)(param_1 + 0x1e) * (*(short *)(param_1 + 0x1c) + 0x14)
                              + 0x14), puVar5 != (undefined2 *)0x0)))) {
        *(undefined4 *)(puVar5 + 2) = 0;
        *puVar5 = *(undefined2 *)(param_1 + 0x1e);
        *(undefined2 **)(puVar5 + 6) = puVar5 + 10;
        *(undefined2 **)(puVar5 + 8) = puVar5 + *(short *)(param_1 + 0x1e) * 2 + 10;
        *(undefined2 **)(puVar5 + 4) = puVar5 + *(short *)(param_1 + 0x1e) * 10 + 10;
        if (0 < *(short *)(param_1 + 0x1e)) {
          do {
            iVar6 = (int)sVar4;
            sVar4 = sVar4 + 1;
            *(undefined4 *)(*(int *)(puVar5 + 6) + iVar6 * 4) = 0;
          } while (sVar4 < *(short *)(param_1 + 0x1e));
        }
        *(undefined2 **)(psVar2 + 2) = puVar5;
        **(undefined4 **)(puVar5 + 6) = 1;
        puVar7 = *(undefined4 **)(puVar5 + 8);
        puVar7[1] = 0;
        *puVar7 = 0;
        puVar7[2] = *(undefined4 *)(puVar5 + 4);
        puVar7[3] = *(undefined4 *)(puVar5 + 6);
      }
      if (puVar7 != (undefined4 *)0x0) {
        *(short *)(param_1 + 0x20) = *(short *)(param_1 + 0x20) + 1;
      }
      return puVar7;
    }
    sVar4 = 0;
    if (0 < *psVar3) {
      do {
        if (*(int *)(*(int *)(psVar3 + 6) + sVar4 * 4) == 0) {
          iVar6 = (int)sVar4;
          *(undefined4 *)(*(int *)(psVar3 + 6) + iVar6 * 4) = 1;
          puVar7 = (undefined4 *)(iVar6 * 0x10 + *(int *)(psVar3 + 8));
          bVar1 = true;
          puVar7[1] = 0;
          *puVar7 = 0;
          puVar7[2] = *(short *)(param_1 + 0x1c) * iVar6 + *(int *)(psVar3 + 4);
          puVar7[3] = *(int *)(psVar3 + 6) + iVar6 * 4;
          break;
        }
        sVar4 = sVar4 + 1;
      } while (sVar4 < *psVar3);
    }
    psVar2 = psVar3;
    psVar3 = *(short **)(psVar3 + 2);
  } while( true );
}

/* 004ea9d0 | getMilliSec | decompiled */
DWORD getMilliSec(void)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004ea9d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetTickCount();
  return DVar1;
}

/* 004ea9e0 | xHandleKeys | decompiled */
void xHandleKeys(short param_1)

{
  int iVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004eaa7a;
  *unaff_FS_OFFSET = &local_10;
  iVar1 = xcButtonSys_xHandleShortcuts(param_1);
  if (iVar1 == 0) {
    iVar1 = xIsScrollbarKey(param_1);
    if (iVar1 == 0) {
      iVar1 = xIsListboxKey(param_1);
      if (iVar1 == 0) {
        xcEvent_ctor();
        local_8 = 0;
        xcEvent_xCreate(5,(int)param_1,0,0xffffffff,0xffffffff,0xffffffff,0xffffffff);
        xcEvent_xAdd();
        local_8 = 0xffffffff;
        compiler_xHandleKeys_destroy_local_xcEvent();
      }
    }
  }
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004eaa72 | compiler_xHandleKeys_destroy_local_xcEvent | decompiled */
void compiler_xHandleKeys_destroy_local_xcEvent(void)

{
  return;
}

/* 004eaa90 | xcAnimation_ctor | decompiled */
undefined4 * __fastcall xcAnimation_ctor(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004eab2e;
  *unaff_FS_OFFSET = &local_10;
  xcMultimedia_ctor();
  local_8 = 0;
  xcFlic_ctor();
  *param_1 = &PTR_LAB_004eecb0;
  *(undefined1 *)(param_1 + 0xf9) = 0;
  param_1[0x10d] = 0;
  param_1[0x10e] = 0;
  param_1[0x10f] = 0x140;
  param_1[0x112] = 0;
  param_1[0x110] = 200;
  param_1[0x111] = 0x32;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}

/* 004eab60 | xcAnimation_xPlay_int_int | decompiled */
void __thiscall xcAnimation_xPlay_int_int(int *param_1,int param_2,int param_3)

{
  short sVar1;
  int *piVar2;
  int iVar3;
  DWORD DVar4;
  int iStack_8;
  int iStack_4;
  
  if (DAT_004f9134 == '\0') {
    if (DAT_0059dcbc != 0) {
      piVar2 = (int *)xcMultimediaList_xGetMultimedia(DAT_0059dcbc);
      (**(code **)(*piVar2 + 4))();
    }
    param_1[0x113] = param_2;
    param_1[0x114] = param_3;
    sVar1 = (**(code **)(*param_1 + 8))();
    if (sVar1 == 0) {
      if (param_2 < 0) {
        iStack_8 = (int)(DAT_004f9138 / 2) - param_1[0x10f] / 2;
      }
      else {
        iStack_8 = param_2;
      }
      if (param_3 < 0) {
        iStack_4 = (int)(DAT_004f913c / 2) - param_1[0x110] / 2;
      }
      else {
        iStack_4 = param_3;
      }
      iStack_8 = iStack_8 + DAT_005805e0;
      iStack_4 = iStack_4 + DAT_005805e4;
      xcDisplay_xModifyForOffset_int_Ptr_int_Ptr(&iStack_8,&iStack_4);
      iVar3 = xcFlic_Open(DAT_005805d0,param_1 + 0xf9,0,iStack_8,iStack_4);
      if (iVar3 != 0) {
        DAT_0059dcbc = param_1[1];
        iVar3 = xcFlic_Start(DAT_005805d0);
        if (iVar3 == 0) {
          xcFlic_Close();
          return;
        }
        param_1[0x10d] = iStack_8;
        param_1[0x10e] = iStack_4;
        param_1[0x47] = 1;
        param_1[0x48] = 0;
        DVar4 = timeGetTime();
        param_1[0x112] = DVar4;
      }
    }
  }
  return;
}

/* 004eacd0 | xcAnimation_xStop | decompiled */
void __fastcall xcAnimation_xStop(int *param_1)

{
  if ((DAT_004f9134 == '\0') && (param_1[0x47] != 0)) {
    if (param_1[0x48] == 0) {
      xcFlic_Stop();
    }
    xcFlic_Close();
    DAT_0059dcbc = 0;
    param_1[0x47] = 0;
    param_1[0x48] = 0;
    (**(code **)(*param_1 + 0xc))();
    xcPalette_xReset();
  }
  return;
}

/* 004ead40 | xcAnimation_xSetVolume | decompiled */
void xcAnimation_xSetVolume(void)

{
  return;
}

/* 004ead50 | xcAnimation_xLoad | decompiled */
undefined4 __fastcall xcAnimation_xLoad(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  undefined4 *unaff_FS_OFFSET;
  char acStack_1c8 [272];
  undefined1 auStack_b8 [8];
  uint uStack_b0;
  undefined4 uStack_a8;
  char acStack_38 [40];
  undefined4 uStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_10 = *unaff_FS_OFFSET;
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_004eae87;
  *unaff_FS_OFFSET = &uStack_10;
  if (DAT_004f9134 == '\0') {
    sprintf(acStack_38,s__s_FLC_004f9a1c,param_1 + 8);
    xcFile_ctor_char_Ptr_short_long(acStack_38,1,*(undefined4 *)(param_1 + 0x108));
    uStack_8 = 0;
    iVar3 = xcFile_xExists();
    if (iVar3 == 0) {
      uStack_8 = 0xffffffff;
      compiler_unwind_xcAnimation_xLoad_xcFile_dtor_state0();
      uVar2 = 0x14;
      goto LAB_004ead7f;
    }
    iVar3 = xcFile_xOpen_void();
    if (iVar3 != 0) {
      xcFile_xRead(auStack_b8,0x80);
      xcFile_xClose();
      *(uint *)(param_1 + 0x43c) = uStack_b0 & 0xffff;
      *(uint *)(param_1 + 0x440) = uStack_b0 >> 0x10;
    }
    uVar4 = 0xffffffff;
    pcVar6 = acStack_1c8;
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
    pcVar7 = (char *)(param_1 + 0x3e4);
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
    *(undefined4 *)(param_1 + 0x118) = 1;
    uStack_8 = 0xffffffff;
    *(undefined4 *)(param_1 + 0x444) = uStack_a8;
    compiler_unwind_xcAnimation_xLoad_xcFile_dtor_state0();
  }
  uVar2 = 0;
LAB_004ead7f:
  *unaff_FS_OFFSET = uStack_10;
  return uVar2;
}

/* 004eae91 | compiler_unwind_xcAnimation_xLoad_xcFile_dtor_state0 | decompiled */
void compiler_unwind_xcAnimation_xLoad_xcFile_dtor_state0(void)

{
  xcFile_dtor();
  return;
}

/* 004eaea0 | xcAnimation_xUnload | decompiled */
void __fastcall xcAnimation_xUnload(int *param_1)

{
  if (DAT_004f9134 == '\0') {
    if (param_1[0x47] != 0) {
      (**(code **)(*param_1 + 4))();
    }
    param_1[0x46] = 0;
  }
  return;
}

/* 004eaee0 | xcAnimation_xResume | decompiled */
void __fastcall xcAnimation_xResume(int param_1)

{
  if (DAT_004f9134 == '\0') {
    xcAnimation_xPlay_int_int(*(undefined4 *)(param_1 + 0x434),*(undefined4 *)(param_1 + 0x438));
  }
  return;
}

/* 004eaf00 | xcAnimation_xHousekeep | decompiled */
void __fastcall xcAnimation_xHousekeep(int *param_1)

{
  DWORD DVar1;
  int iVar2;
  
  if ((DAT_004f9134 == '\0') && (param_1[0x47] != 0)) {
    DVar1 = timeGetTime();
    if (param_1[0x111] + param_1[0x112] <= (int)DVar1) {
      param_1[0x112] = DVar1;
      iVar2 = xcFlic_Service(DAT_005805d0);
      if (iVar2 == 0) {
        (**(code **)(*param_1 + 4))();
        if (param_1[0x45] != 0) {
          xcAnimation_xPlay_int_int(param_1[0x113],param_1[0x114]);
        }
      }
    }
  }
  return;
}

/* 004eaf70 | xcFlic_ctor | decompiled */
undefined4 * __fastcall xcFlic_ctor(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004eafc4;
  *unaff_FS_OFFSET = &local_10;
  xcFile_ctor_void();
  param_1[1] = 0;
  *param_1 = 0;
  param_1[0x6f] = 0;
  param_1[8] = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}

/* 004eb030 | xcFlic_Open | decompiled */
undefined4 __thiscall
xcFlic_Open(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
           undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  
  param_1[3] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[9] = param_5;
  param_1[10] = param_6;
  param_1[2] = 1;
  iVar1 = xcFlic_OpenAndRead(param_3,param_4);
  if (iVar1 == 0) {
    return 0;
  }
  if (param_1[100] == 0) {
    iVar1 = xcFlic_FillFrame2();
    if (iVar1 == 0) {
      return 0;
    }
  }
  xcFile_xSeek(param_1[99],0);
  param_1[4] = 1;
  iVar1 = xcFlic_NextFrame(param_2);
  if (iVar1 == 0) {
    xcFlic_Close();
    return 0;
  }
  param_1[4] = 0;
  xcFile_xSeek(param_1[100],0);
  *param_1 = 1;
  param_1[7] = 0;
  param_1[6] = *(ushort *)((int)param_1 + 0x142) - 1;
  return 1;
}

/* 004eb110 | xcFlic_Close | decompiled */
void __fastcall xcFlic_Close(undefined4 *param_1)

{
  *param_1 = 0;
  if (param_1[0x6f] != 0) {
    xcFlic_Free(param_1[0x6f]);
  }
  xcFile_xClose();
  return;
}

/* 004eb140 | xcFlic_Service | decompiled */
undefined4 __thiscall xcFlic_Service(int param_1,undefined4 param_2)

{
  int iVar1;
  
  if (*(int *)(param_1 + 4) != 0) {
    iVar1 = xcFlic_NextFrame(param_2);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 4) = 0;
      return 0;
    }
    iVar1 = *(int *)(param_1 + 0x1c) + 1;
    *(int *)(param_1 + 0x1c) = iVar1;
    if (*(int *)(param_1 + 0x18) == iVar1) {
      *(undefined4 *)(param_1 + 4) = 0;
      return 0;
    }
  }
  return 1;
}

/* 004eb190 | xcFlic_Stop | decompiled */
void __fastcall xcFlic_Stop(int param_1)

{
  *(undefined4 *)(param_1 + 4) = 0;
  return;
}

/* 004eb1a0 | xcFlic_Start | decompiled */
undefined4 __thiscall xcFlic_Start(int param_1,undefined4 param_2)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x18) == *(int *)(param_1 + 0x1c)) {
    iVar1 = xcFlic_Restart(param_2);
    if (iVar1 == 0) {
      return 0;
    }
  }
  *(undefined4 *)(param_1 + 4) = 1;
  return 1;
}

/* 004eb1d0 | xcFlic_Restart | decompiled */
int __thiscall xcFlic_Restart(int param_1,undefined4 param_2)

{
  int iVar1;
  
  xcFile_xSeek(*(undefined4 *)(param_1 + 0x18c),0);
  iVar1 = xcFlic_NextFrame(param_2);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 4) = 0;
  }
  xcFile_xSeek(*(undefined4 *)(param_1 + 400),0);
  *(undefined4 *)(param_1 + 0x1c) = 0;
  return iVar1;
}

/* 004eb220 | xcFlic_OpenAndRead | decompiled */
undefined4 __thiscall xcFlic_OpenAndRead(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 0x14) = 1;
  iVar1 = xcFile_xOpen_char_Ptr_short_long(param_2,1,param_3);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x20) = 3;
    return 0;
  }
  iVar1 = xcFile_xRead(param_1 + 0x13c,0x80);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x20) = 2;
    xcFlic_Close();
    return 0;
  }
  if (*(short *)(param_1 + 0x140) != -0x50ee) {
    *(undefined4 *)(param_1 + 0x20) = 4;
    xcFlic_Close();
    return 0;
  }
  xcFile_xSeek(*(undefined4 *)(param_1 + 0x18c),0);
  iVar1 = xcFlic_Malloc((uint)*(ushort *)(param_1 + 0x144) * (uint)*(ushort *)(param_1 + 0x146));
  *(int *)(param_1 + 0x1bc) = iVar1;
  if (iVar1 == 0) {
    xcFlic_Close();
    *(undefined4 *)(param_1 + 0x20) = 1;
    return 0;
  }
  return 1;
}

/* 004eb300 | xcFlic_FillFrame2 | decompiled */
undefined4 __fastcall xcFlic_FillFrame2(int param_1)

{
  int iVar1;
  int local_10 [4];
  
  xcFile_xSeek(*(undefined4 *)(param_1 + 0x18c),0);
  iVar1 = xcFile_xRead(local_10,0x10);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x20) = 5;
    return 0;
  }
  *(int *)(param_1 + 400) = *(int *)(param_1 + 0x18c) + local_10[0];
  return 1;
}

/* 004eb360 | xcFlic_NextFrame | decompiled */
undefined4 __thiscall xcFlic_NextFrame(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int local_10;
  short local_c;
  
  iVar1 = xcFile_xRead(&local_10,0x10);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x20) = 5;
  }
  else if (local_c == -0xe06) {
    iVar1 = local_10 + -0x10;
    if (iVar1 < 1) {
      if ((*(int *)(param_1 + 8) != 0) && (*(int *)(param_1 + 0xc) != 0)) {
        xcFlic_DisplayFrame(param_2);
      }
      return 1;
    }
    iVar2 = xcFlic_Malloc(iVar1);
    if (iVar2 != 0) {
      iVar1 = xcFile_xRead(iVar2,iVar1);
      if (iVar1 != 0) {
        xcFlic_DecodeFrame(&local_10,iVar2,param_2);
        xcFlic_Free(iVar2);
        if (*(int *)(param_1 + 8) != 0) {
          xcFlic_DisplayFrame(param_2);
        }
        return 1;
      }
      xcFlic_Free(iVar2);
    }
  }
  return 0;
}

/* 004eb430 | xcFlic_DecodeFrame | decompiled */
void __thiscall xcFlic_DecodeFrame(int param_1,int param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < *(short *)(param_2 + 6)) {
    do {
      iVar1 = *param_3;
      switch((short)param_3[1]) {
      case 4:
        if (*(int *)(param_1 + 0x10) != 0) {
          xcFlic_DecodeColor((int)param_3 + 6,param_4);
        }
        break;
      case 7:
        xcFlic_DecodeDelta((int)param_3 + 6);
        break;
      case 0xd:
        xcFlic_DecodeBlack((int)param_3 + 6);
        break;
      case 0xf:
        xcFlic_DecodeByteRun((int)param_3 + 6);
        break;
      case 0x10:
        xcFlic_DecodeLiteral((int)param_3 + 6);
      }
      iVar2 = iVar2 + 1;
      param_3 = (int *)((int)param_3 + iVar1);
    } while (iVar2 < *(short *)(param_2 + 6));
  }
  return;
}

/* 004eb4f0 | xcFlic_DecodeColor | decompiled */
void xcFlic_DecodeColor(short *param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  
  iVar3 = 0;
  pbVar5 = (byte *)(param_1 + 1);
  iVar2 = (int)*param_1;
  while (iVar2 = iVar2 + -1, -1 < iVar2) {
    uVar1 = (uint)pbVar5[1];
    iVar4 = iVar3 + (uint)*pbVar5;
    if (uVar1 == 0) {
      uVar1 = 0x100;
    }
    iVar3 = iVar4 + uVar1;
    xcFlic_SetColors(iVar4,pbVar5 + 2,uVar1,param_2);
    pbVar5 = pbVar5 + 2 + uVar1 * 3;
  }
  return;
}

/* 004eb550 | xcFlic_DecodeByteRun | decompiled */
void __thiscall xcFlic_DecodeByteRun(int param_1,char *param_2)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  
  uVar1 = *(ushort *)(param_1 + 0x144);
  iVar6 = 0;
  uVar2 = (uint)*(ushort *)(param_1 + 0x146);
  while (uVar2 = uVar2 - 1, -1 < (int)uVar2) {
    param_2 = param_2 + 1;
    iVar5 = 0;
    if (uVar1 != 0) {
      do {
        iVar3 = (int)*param_2;
        pcVar4 = param_2 + 1;
        if (iVar3 < 0) {
          iVar3 = -iVar3;
          param_2 = pcVar4 + iVar3;
          xcFlic_CopySeg(iVar5,iVar6,pcVar4,iVar3);
        }
        else {
          param_2 = param_2 + 2;
          xcFlic_RepeatOne(iVar5,iVar6,CONCAT31((int3)((uint)pcVar4 >> 8),*pcVar4),iVar3);
        }
        iVar5 = iVar5 + iVar3;
      } while (iVar5 < (int)(uint)uVar1);
    }
    iVar6 = iVar6 + 1;
  }
  return;
}

/* 004eb5d0 | xcFlic_DecodeDelta | decompiled */
void __thiscall xcFlic_DecodeDelta(int param_1,short *param_2)

{
  byte *pbVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  byte *local_10;
  int local_c;
  
  uVar2 = *(ushort *)(param_1 + 0x144);
  iVar6 = 0;
  local_c = (int)*param_2;
  local_10 = (byte *)(param_2 + 1);
LAB_004eb602:
  do {
    pbVar1 = local_10 + 2;
    uVar7 = (uint)*(short *)local_10;
    if ((int)uVar7 < 0) {
      if ((uVar7 & 0x4000) != 0) {
        iVar6 = iVar6 - uVar7;
        local_10 = pbVar1;
        goto LAB_004eb602;
      }
      xcFlic_PutPixel(uVar7,uVar2 - 1,iVar6);
      local_10 = local_10 + 4;
      uVar7 = (uint)*(short *)pbVar1;
      pbVar1 = local_10;
      if (uVar7 != 0) goto LAB_004eb64f;
    }
    else {
LAB_004eb64f:
      local_10 = pbVar1;
      iVar4 = 0;
      do {
        while( true ) {
          iVar5 = iVar4 + (uint)*local_10;
          iVar3 = (char)local_10[1] * 2;
          pbVar1 = local_10 + 2;
          if (iVar3 < 0) break;
          iVar4 = iVar5 + iVar3;
          xcFlic_CopySeg(iVar5,iVar6,pbVar1,iVar3);
          local_10 = pbVar1 + iVar3;
          uVar7 = uVar7 - 1;
          if (uVar7 == 0) goto joined_r0x004eb694;
        }
        iVar4 = (char)local_10[1] * -2;
        local_10 = local_10 + 4;
        xcFlic_RepeatTwo(iVar5,iVar6,CONCAT22((short)((uint)pbVar1 >> 0x10),*(undefined2 *)pbVar1),
                         iVar4 >> 1);
        iVar4 = iVar5 + iVar4;
        uVar7 = uVar7 - 1;
      } while (uVar7 != 0);
    }
joined_r0x004eb694:
    local_c = local_c + -1;
    iVar6 = iVar6 + 1;
    if (local_c < 1) {
      return;
    }
  } while( true );
}

/* 004eb6e0 | xcFlic_DecodeBlack | decompiled */
void __fastcall xcFlic_DecodeBlack(int param_1)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  
  uVar1 = *(ushort *)(param_1 + 0x146);
  iVar3 = 0;
  uVar2 = *(ushort *)(param_1 + 0x144);
  if (uVar1 != 0) {
    do {
      xcFlic_RepeatTwo(0,iVar3,param_1 << 0x10,(int)(uint)uVar2 >> 1);
      if ((uVar2 & 1) != 0) {
        xcFlic_PutPixel(uVar2 - 1,iVar3,0);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)(uint)uVar1);
  }
  return;
}

/* 004eb760 | xcFlic_DecodeLiteral | decompiled */
void __thiscall xcFlic_DecodeLiteral(int param_1,int param_2)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  
  uVar1 = *(ushort *)(param_1 + 0x144);
  uVar2 = *(ushort *)(param_1 + 0x146);
  iVar3 = 0;
  if (uVar2 != 0) {
    do {
      iVar4 = iVar3 + 1;
      xcFlic_CopySeg(0,iVar3,param_2,(uint)uVar1);
      param_2 = param_2 + (uint)uVar1;
      iVar3 = iVar4;
    } while (iVar4 < (int)(uint)uVar2);
  }
  return;
}

/* 004eb7b0 | xcFlic_PutPixel | decompiled */
void __thiscall xcFlic_PutPixel(int param_1,int param_2,int param_3,byte param_4)

{
  if ((((-1 < param_2) && (-1 < param_3)) && (param_2 < (int)(uint)*(ushort *)(param_1 + 0x144))) &&
     (param_3 < (int)(uint)*(ushort *)(param_1 + 0x146))) {
    *(undefined1 *)
     (param_3 * (uint)*(ushort *)(param_1 + 0x144) + *(int *)(param_1 + 0x1bc) + param_2) =
         *(undefined1 *)(param_4 + 0x1c0 + param_1);
  }
  return;
}

/* 004eb800 | xcFlic_ClipLine | decompiled */
undefined4 __thiscall xcFlic_ClipLine(int param_1,int *param_2,int *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *param_2;
  iVar1 = iVar2 + *param_4;
  if ((((-1 < *param_3) && (*param_3 < (int)(uint)*(ushort *)(param_1 + 0x146))) && (-1 < iVar1)) &&
     (iVar2 < (int)(uint)*(ushort *)(param_1 + 0x144))) {
    iVar3 = *param_4;
    if (iVar2 < 0) {
      *param_4 = iVar1;
      *param_2 = 0;
      iVar3 = iVar1;
    }
    if ((int)(uint)*(ushort *)(param_1 + 0x144) < iVar1) {
      iVar3 = (iVar3 - iVar1) + (uint)*(ushort *)(param_1 + 0x144);
      *param_4 = iVar3;
    }
    if (-1 < iVar3) {
      return 1;
    }
  }
  return 0;
}

/* 004eb880 | xcFlic_CopySeg | decompiled */
void __thiscall xcFlic_CopySeg(int param_1,int param_2,int param_3,byte *param_4,int param_5)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = param_2;
  iVar3 = xcFlic_ClipLine(&param_2,&param_3,&param_5);
  if (iVar3 != 0) {
    if (param_2 - iVar2 != 0) {
      param_4 = param_4 + (param_2 - iVar2);
    }
    puVar1 = (undefined1 *)
             ((uint)*(ushort *)(param_1 + 0x144) * param_3 + *(int *)(param_1 + 0x1bc) + param_2);
    while (param_5 = param_5 + -1, -1 < param_5) {
      *puVar1 = *(undefined1 *)(*param_4 + 0x1c0 + param_1);
      puVar1 = puVar1 + 1;
      param_4 = param_4 + 1;
    }
  }
  return;
}

/* 004eb8f0 | xcFlic_RepeatOne | decompiled */
void __thiscall xcFlic_RepeatOne(int param_1,int param_2,int param_3,byte param_4,int param_5)

{
  int iVar1;
  undefined1 *puVar2;
  
  iVar1 = xcFlic_ClipLine(&param_2,&param_3,&param_5);
  if (iVar1 != 0) {
    puVar2 = (undefined1 *)
             ((uint)*(ushort *)(param_1 + 0x144) * param_3 + *(int *)(param_1 + 0x1bc) + param_2);
    param_5 = param_5 + -1;
    if (-1 < param_5) {
      do {
        *puVar2 = *(undefined1 *)(param_4 + 0x1c0 + param_1);
        puVar2 = puVar2 + 1;
        param_5 = param_5 + -1;
      } while (-1 < param_5);
    }
  }
  return;
}

/* 004eb950 | xcFlic_RepeatTwo | decompiled */
void __thiscall
xcFlic_RepeatTwo(int param_1,int param_2,int param_3,undefined4 param_4,uint param_5)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  uint uVar4;
  
  param_5 = param_5 << 1;
  iVar1 = xcFlic_ClipLine(&param_2,&param_3,&param_5);
  if (iVar1 != 0) {
    uVar4 = param_5 & 1;
    puVar2 = (undefined1 *)
             ((uint)*(ushort *)(param_1 + 0x144) * param_3 + *(int *)(param_1 + 0x1bc) + param_2);
    param_5 = ((int)param_5 >> 1) + -1;
    if (-1 < (int)param_5) {
      puVar3 = puVar2;
      do {
        *puVar3 = *(undefined1 *)((byte)param_4 + 0x1c0 + param_1);
        puVar2 = puVar3 + 2;
        puVar3[1] = *(undefined1 *)(param_4._1_1_ + 0x1c0 + param_1);
        param_5 = param_5 + -1;
        puVar3 = puVar2;
      } while (-1 < (int)param_5);
    }
    if (uVar4 != 0) {
      *puVar2 = *(undefined1 *)((byte)param_4 + 0x1c0 + param_1);
    }
  }
  return;
}

/* 004eb9f0 | xcFlic_SetColors | decompiled */
void __thiscall xcFlic_SetColors(int param_1,int param_2,int param_3,int param_4)

{
  undefined1 uVar1;
  int iVar2;
  
  param_4 = param_4 + param_2;
  if (param_2 < param_4) {
    iVar2 = param_3 + param_2 * 3;
    do {
      uVar1 = xcFlic_GetNearestEntry(iVar2);
      *(undefined1 *)(param_1 + 0x1c0 + param_2) = uVar1;
      param_2 = param_2 + 1;
      iVar2 = iVar2 + 3;
    } while (param_2 < param_4);
  }
  return;
}

/* 004eba30 | xcFlic_GetNearestEntry | decompiled */
void xcFlic_GetNearestEntry(byte *param_1)

{
  xcPalette_xGetClosestColor(*param_1 >> 2,param_1[1] >> 2,param_1[2] >> 2,0);
  return;
}

/* 004eba60 | xcFlic_DisplayFrame | decompiled */
void __fastcall xcFlic_DisplayFrame(int param_1)

{
  undefined1 uVar1;
  uint uVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  uint uVar6;
  uint uVar7;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  uVar6 = (uint)*(ushort *)(param_1 + 0x146);
  puVar5 = *(undefined1 **)(param_1 + 0x1bc);
  uVar7 = (uint)*(ushort *)(param_1 + 0x144);
  local_10 = *(int *)(param_1 + 0x24);
  local_c = *(int *)(param_1 + 0x28);
  local_8 = local_10 + uVar7 + -1;
  local_4 = local_c + uVar6 + -1;
  WaitForSingleObject(DAT_00580078,0xffffffff);
  if (DAT_0058058c != 0) {
    xcAnimCursor_startUpd
              (*(undefined4 *)(param_1 + 0x24),*(undefined4 *)(param_1 + 0x28),uVar7,uVar6);
  }
  puVar4 = (undefined1 *)CDirDraw_xLockScreenForDirectAccess(&local_18,&local_14,&local_10);
  if (puVar4 == (undefined1 *)0x0) {
    if (DAT_0058058c != 0) {
      xcAnimCursor_endUpd();
    }
    ReleaseMutex(DAT_00580078);
    return;
  }
  if (local_14 != 0) {
    puVar4 = puVar4 + *(int *)(param_1 + 0x28) * local_18 + *(int *)(param_1 + 0x24);
  }
  for (; uVar2 = uVar7, puVar3 = puVar4, uVar6 != 0; uVar6 = uVar6 - 1) {
    for (; uVar2 != 0; uVar2 = uVar2 - 1) {
      uVar1 = *puVar5;
      puVar5 = puVar5 + 1;
      *puVar3 = uVar1;
      puVar3 = puVar3 + 1;
    }
    puVar4 = puVar4 + local_18;
  }
  CDirDraw_xFreeScreenForDirectAccess();
  if (DAT_0058058c != 0) {
    xcAnimCursor_endUpd();
  }
  ReleaseMutex(DAT_00580078);
  return;
}

/* 004ebb80 | xcFlic_Malloc | decompiled */
void xcFlic_Malloc(undefined4 param_1)

{
  xAllocMem(param_1);
  return;
}

/* 004ebb90 | xcFlic_Free | decompiled */
void xcFlic_Free(undefined4 param_1)

{
  xFreeMem(param_1);
  return;
}

/* 004ebba0 | compiler_startup_xcw | decompiled */
void compiler_startup_xcw(void)

{
  compiler_initialize_xcw();
  compiler_register_cleanup_xcw();
  return;
}

/* 004ebbb0 | compiler_initialize_xcw | decompiled */
void compiler_initialize_xcw(void)

{
  xcMciWindow_ctor();
  return;
}

/* 004ebbc0 | compiler_register_cleanup_xcw | decompiled */
void compiler_register_cleanup_xcw(void)

{
  _atexit(compiler_cleanup_xcw);
  return;
}

/* 004ebbd0 | compiler_cleanup_xcw | decompiled */
void compiler_cleanup_xcw(void)

{
  xcMciWindow_dtor();
  return;
}

/* 004ebbe0 | xcAvi_ctor | decompiled */
undefined4 * __fastcall xcAvi_ctor(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004ebc70;
  *unaff_FS_OFFSET = &local_10;
  xcMultimedia_ctor();
  local_8 = 0;
  CAvi_ctor();
  *param_1 = &PTR_xcAvi_xPlay_void_004eecd0;
  param_1[99] = 0xffffffff;
  param_1[100] = 0xffffffff;
  *(undefined1 *)(param_1 + 0x4f) = 0;
  param_1[0x65] = 0x140;
  param_1[0x66] = 200;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}

/* 004ebca0 | xcAvi_xPlay_void | decompiled */
void xcAvi_xPlay_void(void)

{
  if (DAT_004f9134 == '\0') {
    xcAvi_xPlay_int_int(0xffffffff,0xffffffff);
  }
  return;
}

/* 004ebcc0 | xcAvi_xPlay_int_int | decompiled */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall xcAvi_xPlay_int_int(int *param_1,int param_2,int param_3)

{
  short sVar1;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  int local_18;
  int local_14;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004ebe70;
  *unaff_FS_OFFSET = &local_10;
  if (DAT_004f9134 == '\0') {
    xcDigiSystem_xSuspend();
    sVar1 = (**(code **)(*param_1 + 8))();
    if (sVar1 == 0) {
      local_18 = param_2;
      if ((param_2 < 0) && (local_18 = param_1[99], local_18 < 0)) {
        local_18 = (int)(DAT_004f9138 / 2) - param_1[0x65] / 2;
      }
      if (param_1[100] < 0) {
        local_14 = (int)(DAT_004f913c / 2) - param_1[0x66] / 2;
      }
      else {
        local_14 = param_3;
      }
      local_18 = local_18 + DAT_005805e0;
      local_14 = local_14 + DAT_005805e4;
      xcDisplay_xModifyForOffset_int_Ptr_int_Ptr();
      sVar1 = xcMciWindow_xOpen_int_int_int_int();
      if (sVar1 == 0) {
        Ordinal_2515();
        Ordinal_483(param_1 + 0x4f);
        local_8 = 0xffffffff;
        iVar2 = CAvi_Open();
        if (iVar2 != 0) {
          _DAT_0059dcb4 = param_1[0x4b];
          iVar2 = CAvi_Start();
          if (iVar2 != 0) {
            _DAT_0059dcb8 = 0;
            _DAT_0059dcb0 = param_1[1];
            param_1[99] = local_18;
            param_1[100] = local_14;
            param_1[0x47] = 1;
            param_1[0x48] = 0;
            goto LAB_004ebd09;
          }
        }
      }
    }
    xcDigiSystem_xReInit();
  }
LAB_004ebd09:
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004ebf10 | xcAvi_xLoad | decompiled */
undefined4 __fastcall xcAvi_xLoad(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  undefined4 *unaff_FS_OFFSET;
  char acStack_180 [272];
  char acStack_70 [40];
  undefined1 auStack_48 [32];
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_10 = *unaff_FS_OFFSET;
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_004ec036;
  *unaff_FS_OFFSET = &uStack_10;
  if (DAT_004f9134 == '\0') {
    sprintf(acStack_70,s__s_AVI_004f9a24,param_1 + 8);
    xcFile_ctor_char_Ptr_short_long(acStack_70,1,*(undefined4 *)(param_1 + 0x108));
    uStack_8 = 0;
    iVar3 = xcFile_xExists();
    if (iVar3 == 0) {
      uStack_8 = 0xffffffff;
      compiler_unwind_xcAvi_xLoad_xcFile_dtor_state0();
      uVar2 = 0x14;
      goto LAB_004ebf3f;
    }
    iVar3 = xcFile_xOpen_void();
    if (iVar3 != 0) {
      xcFile_xSeek(0x20,0);
      xcFile_xRead(auStack_48,0x38);
      xcFile_xClose();
      *(undefined4 *)(param_1 + 0x194) = uStack_28;
      *(undefined4 *)(param_1 + 0x198) = uStack_24;
    }
    uVar4 = 0xffffffff;
    pcVar6 = acStack_180;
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
    pcVar7 = (char *)(param_1 + 0x13c);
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
    *(undefined4 *)(param_1 + 0x118) = 1;
    uStack_8 = 0xffffffff;
    compiler_unwind_xcAvi_xLoad_xcFile_dtor_state0();
  }
  uVar2 = 0;
LAB_004ebf3f:
  *unaff_FS_OFFSET = uStack_10;
  return uVar2;
}

/* 004ec040 | compiler_unwind_xcAvi_xLoad_xcFile_dtor_state0 | decompiled */
void compiler_unwind_xcAvi_xLoad_xcFile_dtor_state0(void)

{
  xcFile_dtor();
  return;
}

/* 004ec050 | xcAvi_xUnload | decompiled */
void __fastcall xcAvi_xUnload(int *param_1)

{
  if (DAT_004f9134 == '\0') {
    if (param_1[0x47] != 0) {
      (**(code **)(*param_1 + 4))();
    }
    param_1[0x46] = 0;
  }
  return;
}

/* 004ec090 | xcAvi_xResume | decompiled */
void __fastcall xcAvi_xResume(int param_1)

{
  if (DAT_004f9134 == '\0') {
    xcAvi_xPlay_int_int(*(undefined4 *)(param_1 + 0x18c),*(undefined4 *)(param_1 + 400));
  }
  return;
}

/* 004ec0b0 | xcAudioCD_ctor | decompiled */
undefined4 * __fastcall xcAudioCD_ctor(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004ec104;
  *unaff_FS_OFFSET = &local_10;
  xcMultimedia_ctor();
  *param_1 = &PTR_LAB_004eecf0;
  *(undefined2 *)(param_1 + 0x49) = 2;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}

/* 004ec1a0 | xcAudioCD_xStop | decompiled */
void __fastcall xcAudioCD_xStop(int param_1)

{
  MCIERROR MVar1;
  
  if ((DAT_004f9134 == '\0') && (*(int *)(param_1 + 0x11c) != 0)) {
    MVar1 = mciSendCommandA(DAT_0059dca0,0x808,0,0);
    if (MVar1 != 0) {
      xcAudioCD_ShowMCIError(DAT_005805cc,MVar1);
    }
    MVar1 = mciSendCommandA(DAT_0059dca0,0x804,0,0);
    if (MVar1 != 0) {
      xcAudioCD_ShowMCIError(DAT_005805cc,MVar1);
    }
    DAT_0059dc9c = 0;
    *(undefined4 *)(param_1 + 0x11c) = 0;
    *(undefined4 *)(param_1 + 0x120) = 0;
  }
  return;
}

/* 004ec220 | xcAudioCD_xLoad | decompiled */
uint __fastcall xcAudioCD_xLoad(int param_1)

{
  uint in_EAX;
  int iVar1;
  uint uVar2;
  uint local_4;
  
  if (DAT_004f9134 != '\0') {
    return in_EAX & 0xffff0000;
  }
  iVar1 = sscanf((char *)(param_1 + 8),&DAT_004f20ec,&local_4);
  uVar2 = 0;
  if (iVar1 != 0) {
    *(short *)(param_1 + 0x124) = (short)local_4;
    uVar2 = local_4;
  }
  *(undefined4 *)(param_1 + 0x118) = 1;
  return uVar2 & 0xffff0000;
}

/* 004ec270 | xcAudioCD_xUnload | decompiled */
void __fastcall xcAudioCD_xUnload(int *param_1)

{
  if (DAT_004f9134 == '\0') {
    if (param_1[0x47] != 0) {
      (**(code **)(*param_1 + 4))();
    }
    param_1[0x46] = 0;
  }
  return;
}

/* 004ec2c0 | xcAudioCD_ShowMCIError | decompiled */
void xcAudioCD_ShowMCIError(void)

{
  return;
}

/* 004ec2d0 | xcAudioCD_PlayCDTrack | decompiled */
MCIDEVICEID xcAudioCD_PlayCDTrack(undefined4 param_1,uint param_2)

{
  MCIERROR MVar1;
  undefined4 local_3c;
  uint local_38;
  uint local_34;
  undefined1 local_30 [4];
  uint local_2c;
  undefined4 local_28;
  uint local_24;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined1 local_14 [4];
  MCIDEVICEID local_10;
  uint local_c;
  
  local_c = (int)DAT_0059dcac << 0x10 | 0x204;
  MVar1 = mciSendCommandA(0,0x803,0x3002,(DWORD_PTR)local_14);
  if (MVar1 != 0) {
    xcAudioCD_ShowMCIError(param_1,MVar1);
    return 0;
  }
  local_1c = 10;
  MVar1 = mciSendCommandA(local_10,0x80d,0x402,(DWORD_PTR)local_20);
  if (MVar1 != 0) {
    mciSendCommandA(local_10,0x804,0,0);
    xcAudioCD_ShowMCIError(param_1,MVar1);
    return 0;
  }
  local_24 = param_2;
  local_28 = 1;
  MVar1 = mciSendCommandA(local_10,0x814,0x112,(DWORD_PTR)local_30);
  if (MVar1 != 0) {
    mciSendCommandA(local_10,0x804,0,0);
    xcAudioCD_ShowMCIError(param_1,MVar1);
    return 0;
  }
  local_38 = param_2 & 0xff;
  local_3c = param_1;
  local_34 = ((local_2c >> 0x10 & 0xff) << 0x10 | local_2c & 0xff) << 8 |
             (local_2c >> 8 & 0xff) << 0x10 | local_38;
  MVar1 = mciSendCommandA(local_10,0x806,0xd,(DWORD_PTR)&local_3c);
  if (MVar1 != 0) {
    mciSendCommandA(local_10,0x804,0,0);
    xcAudioCD_ShowMCIError(param_1,MVar1);
    return 0;
  }
  return local_10;
}

/* 004ec440 | xcAudioCD_xSetVolume | decompiled */
void xcAudioCD_xSetVolume(void)

{
  return;
}

/* 004ec450 | xcMidi_ctor | decompiled */
undefined4 * __fastcall xcMidi_ctor(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004ec49f;
  *unaff_FS_OFFSET = &local_10;
  xcMultimedia_ctor();
  *param_1 = &PTR_LAB_004eed10;
  *(undefined1 *)(param_1 + 0x49) = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}

/* 004ec550 | xcMidi_xStop | decompiled */
void __fastcall xcMidi_xStop(int *param_1)

{
  if ((DAT_004f9134 == '\0') && (param_1[0x47] != 0)) {
    xcMidi_StopMIDIFile(DAT_0059dc88);
    DAT_0059dc84 = 0;
    param_1[0x47] = 0;
    param_1[0x48] = 0;
    (**(code **)(*param_1 + 0xc))();
  }
  return;
}

/* 004ec590 | xcMidi_xLoad | decompiled */
undefined4 __fastcall xcMidi_xLoad(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  undefined4 *unaff_FS_OFFSET;
  char acStack_148 [272];
  char acStack_38 [40];
  undefined4 uStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_10 = *unaff_FS_OFFSET;
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_004ec66a;
  *unaff_FS_OFFSET = &uStack_10;
  if (DAT_004f9134 == '\0') {
    sprintf(acStack_38,s__s_MID_004f9a2c,param_1 + 8);
    xcFile_ctor_char_Ptr_short_long(acStack_38,1,*(undefined4 *)(param_1 + 0x108));
    uStack_8 = 0;
    iVar3 = xcFile_xExists();
    if (iVar3 == 0) {
      uStack_8 = 0xffffffff;
      compiler_unwind_xcMidi_xLoad_xcFile_dtor_state0();
      uVar2 = 0x14;
      goto LAB_004ec5bf;
    }
    uVar4 = 0xffffffff;
    pcVar6 = acStack_148;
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
    pcVar7 = (char *)(param_1 + 0x124);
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
    *(undefined4 *)(param_1 + 0x118) = 1;
    uStack_8 = 0xffffffff;
    compiler_unwind_xcMidi_xLoad_xcFile_dtor_state0();
  }
  uVar2 = 0;
LAB_004ec5bf:
  *unaff_FS_OFFSET = uStack_10;
  return uVar2;
}

/* 004ec674 | compiler_unwind_xcMidi_xLoad_xcFile_dtor_state0 | decompiled */
void compiler_unwind_xcMidi_xLoad_xcFile_dtor_state0(void)

{
  xcFile_dtor();
  return;
}

/* 004ec680 | xcMidi_xUnload | decompiled */
void __fastcall xcMidi_xUnload(int *param_1)

{
  if (DAT_004f9134 == '\0') {
    if (param_1[0x47] != 0) {
      (**(code **)(*param_1 + 4))();
    }
    param_1[0x46] = 0;
  }
  return;
}

/* 004ec6b0 | xcMidi_xPause | decompiled */
void __fastcall xcMidi_xPause(int param_1)

{
  MCIERROR MVar1;
  
  if (((DAT_004f9134 == '\0') && (*(int *)(param_1 + 0x11c) != 0)) &&
     (*(int *)(param_1 + 0x120) == 0)) {
    *(undefined4 *)(param_1 + 0x120) = 1;
    MVar1 = mciSendCommandA(DAT_0059dc88,0x809,0,0);
    if (MVar1 != 0) {
      xcMidi_ShowMCIError(DAT_005805cc,MVar1);
    }
  }
  return;
}

/* 004ec710 | xcMidi_xResume | decompiled */
void __fastcall xcMidi_xResume(int param_1)

{
  MCIERROR MVar1;
  
  if (((DAT_004f9134 == '\0') && (*(int *)(param_1 + 0x11c) != 0)) &&
     (*(int *)(param_1 + 0x120) != 0)) {
    *(undefined4 *)(param_1 + 0x120) = 0;
    MVar1 = mciSendCommandA(DAT_0059dc88,0x855,0,0);
    if (MVar1 != 0) {
      xcMidi_ShowMCIError(DAT_005805cc,MVar1);
    }
  }
  return;
}

/* 004ec770 | xcMidi_PlayMIDIFile | decompiled */
MCIDEVICEID xcMidi_PlayMIDIFile(uint param_1,undefined4 param_2)

{
  MCIERROR MVar1;
  undefined1 local_20 [4];
  MCIDEVICEID local_1c;
  char *local_18;
  undefined4 local_14;
  uint local_c [3];
  
  local_14 = param_2;
  local_18 = s_sequencer_004f9a34;
  MVar1 = mciSendCommandA(0,0x803,0x2202,(DWORD_PTR)local_20);
  if (MVar1 != 0) {
    xcMidi_ShowMCIError(param_1,MVar1);
    return 0;
  }
  local_c[0] = param_1 & 0xffff;
  MVar1 = mciSendCommandA(local_1c,0x806,1,(DWORD_PTR)local_c);
  if (MVar1 != 0) {
    xcMidi_ShowMCIError(param_1,MVar1);
    mciSendCommandA(local_1c,0x804,0,0);
    return 0;
  }
  return local_1c;
}

/* 004ec810 | xcMidi_ShowMCIError | decompiled */
void xcMidi_ShowMCIError(HWND param_1,MCIERROR param_2)

{
  CHAR local_100 [256];
  
  mciGetErrorStringA(param_2,local_100,0x100);
  MessageBoxA(param_1,local_100,s_MCI_Error_004f9a40,0x30);
  return;
}

/* 004ec850 | xcMidi_StopMIDIFile | decompiled */
void xcMidi_StopMIDIFile(MCIDEVICEID param_1)

{
  MCIERROR MVar1;
  
  MVar1 = mciSendCommandA(param_1,0x804,0,0);
  if (MVar1 != 0) {
    xcMidi_ShowMCIError(DAT_005805cc,MVar1);
  }
  return;
}

/* 004ec880 | xcMidi_xSetVolume | decompiled */
void xcMidi_xSetVolume(void)

{
  return;
}

/* 004ec890 | xcBaseWindow_ctor | decompiled */
undefined4 * __fastcall xcBaseWindow_ctor(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  return param_1;
}

/* 004ec8a0 | xcBaseWindow_dtor | decompiled */
void __fastcall xcBaseWindow_dtor(int param_1)

{
  if (*(HICON *)(param_1 + 0xc) != (HICON)0x0) {
    DestroyIcon(*(HICON *)(param_1 + 0xc));
  }
  return;
}

/* 004ec8b0 | xcBaseWindow_xOpen | decompiled */
undefined4 __thiscall
xcBaseWindow_xOpen(undefined4 *param_1,int param_2,int param_3,int param_4,int param_5,
                  LPCSTR param_6,HICON param_7,HMENU param_8,DWORD param_9,undefined4 param_10,
                  HWND param_11,HINSTANCE param_12,LPCSTR param_13,WNDPROC param_14)

{
  ATOM AVar1;
  int iVar2;
  HWND hWnd;
  HDC pHVar3;
  int local_2c;
  WNDCLASSA local_28;
  
  iVar2 = xcBaseWindow_xClassDefined(param_13);
  if (iVar2 == 0) {
    xcBaseWindow_xAddClass(param_13);
    local_28.style = 0x23;
    local_28.lpfnWndProc = (WNDPROC)Ordinal_1021();
    if (param_14 != (WNDPROC)0x0) {
      local_28.lpfnWndProc = param_14;
    }
    local_28.cbClsExtra = 0;
    local_28.cbWndExtra = 0;
    local_28.hInstance = param_12;
    if (param_7 == (HICON)0x0) {
      param_7 = LoadIconA((HINSTANCE)0x0,&DAT_00007f00);
    }
    local_28.hIcon = param_7;
    local_28.hCursor = LoadCursorA((HINSTANCE)0x0,&DAT_00007f00);
    local_28.hbrBackground = (HBRUSH)0x0;
    local_28.lpszMenuName = (LPCSTR)0x0;
    local_28.lpszClassName = param_13;
    AVar1 = RegisterClassA(&local_28);
    if (AVar1 == 0) {
      return 2;
    }
  }
  local_2c = param_5;
  if (param_4 < 0) {
    param_4 = GetSystemMetrics(0);
  }
  if (param_5 < 0) {
    local_2c = GetSystemMetrics(1);
  }
  if (param_2 < 0) {
    iVar2 = GetSystemMetrics(0);
    param_2 = iVar2 / 2 - param_4 / 2;
  }
  if (param_3 < 0) {
    iVar2 = GetSystemMetrics(1);
    param_3 = iVar2 / 2 - local_2c / 2;
  }
  hWnd = CreateWindowExA(8,param_13,param_6,param_9,param_2,param_3,param_4,local_2c,param_11,
                         (HMENU)0x0,param_12,&param_10);
  param_1[1] = hWnd;
  if (hWnd == (HWND)0x0) {
    return 3;
  }
  *param_1 = 1;
  pHVar3 = GetDC(hWnd);
  param_1[2] = pHVar3;
  if (param_8 != (HMENU)0x0) {
    SetMenu((HWND)param_1[1],param_8);
  }
  return 0;
}

/* 004eca50 | xcBaseWindow_xClose | decompiled */
void __fastcall xcBaseWindow_xClose(undefined4 *param_1)

{
  ReleaseDC((HWND)param_1[1],(HDC)param_1[2]);
  DestroyWindow((HWND)param_1[1]);
  *param_1 = 0;
  return;
}

/* 004eca80 | xcBaseWindow_xClassDefined | decompiled */
undefined4 xcBaseWindow_xClassDefined(byte *param_1)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  short sVar5;
  bool bVar6;
  
  sVar5 = 0;
  do {
    pbVar2 = &DAT_004f9a50 + sVar5 * 0x10;
    pbVar4 = param_1;
    do {
      bVar1 = *pbVar2;
      bVar6 = bVar1 < *pbVar4;
      if (bVar1 != *pbVar4) {
LAB_004ecab6:
        iVar3 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
        goto LAB_004ecabb;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar2[1];
      bVar6 = bVar1 < pbVar4[1];
      if (bVar1 != pbVar4[1]) goto LAB_004ecab6;
      pbVar2 = pbVar2 + 2;
      pbVar4 = pbVar4 + 2;
    } while (bVar1 != 0);
    iVar3 = 0;
LAB_004ecabb:
    if (iVar3 == 0) {
      return 1;
    }
    sVar5 = sVar5 + 1;
    if (0xf < sVar5) {
      return 0;
    }
  } while( true );
}

/* 004ecae0 | xcBaseWindow_xAddClass | decompiled */
undefined4 xcBaseWindow_xAddClass(char *param_1)

{
  short sVar1;
  
  sVar1 = 0;
  do {
    if ((&DAT_004f9a50)[sVar1 * 0x10] == '\0') {
      strncpy(&DAT_004f9a50 + sVar1 * 0x10,param_1,0xf);
      *(undefined1 *)(sVar1 * 0x10 + 0x4f9a5f) = 0;
      return 1;
    }
    sVar1 = sVar1 + 1;
  } while (sVar1 < 0x10);
  return 0;
}

/* 004ecb30 | fnDefaultWndProc | decompiled */
LRESULT fnDefaultWndProc(HWND param_1,UINT param_2,WPARAM param_3,LPARAM param_4)

{
  LRESULT LVar1;
  
  if (param_2 == 2) {
    OnDestroy(param_1);
    return 0;
  }
  if (param_2 != 0xf) {
    LVar1 = DefWindowProcA(param_1,param_2,param_3,param_4);
    return LVar1;
  }
  SageWindow_OnPaint(param_1);
  return 0;
}

/* 004ecb80 | OnDestroy | decompiled */
void OnDestroy(void)

{
  return;
}

/* 004ecb90 | SageWindow_OnPaint | decompiled */
void SageWindow_OnPaint(HWND param_1)

{
  tagPAINTSTRUCT local_40;
  
  BeginPaint(param_1,&local_40);
  EndPaint(param_1,&local_40);
  return;
}

/* 004ecbc0 | xcMciWindow_ctor | decompiled */
undefined4 __fastcall xcMciWindow_ctor(undefined4 param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004ecbfe;
  *unaff_FS_OFFSET = &local_10;
  xcBaseWindow_ctor();
  *unaff_FS_OFFSET = local_10;
  return param_1;
}

/* 004ecc10 | xcMciWindow_dtor | decompiled */
void __fastcall xcMciWindow_dtor(undefined4 param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  puStack_c = &LAB_004ecc47;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  compiler_xcMciWindow_dtor_destroy_base_xcBaseWindow(param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004ecc51 | compiler_xcMciWindow_dtor_destroy_base_xcBaseWindow | decompiled */
void compiler_xcMciWindow_dtor_destroy_base_xcBaseWindow(void)

{
  xcBaseWindow_dtor();
  return;
}

/* 004ecc60 | xcMciWindow_xOpen_int_int_int_int_char_Ptr_char_Ptr_long_Ptr_HWND_Ptr_uint_uint_long | decompiled */
void xcMciWindow_xOpen_int_int_int_int_char_Ptr_char_Ptr_long_Ptr_HWND_Ptr_uint_uint_long
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  xcBaseWindow_xOpen(param_1,param_2,param_3,param_4,param_5,0,0,0x40000000,1,DAT_005805cc,
                     DAT_00580598,param_6,param_7);
  return;
}

/* 004eccb0 | xcMciWindow_xOpen_int_int_int_int | decompiled */
void xcMciWindow_xOpen_int_int_int_int
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  xcMciWindow_xOpen_int_int_int_int_char_Ptr_char_Ptr_long_Ptr_HWND_Ptr_uint_uint_long
            (param_1,param_2,param_3,param_4,&DAT_004f20bc,s_SAGE4MCI_004f9b50,fnDefaultWndProc);
  return;
}

/* 004ecce0 | CAvi_ctor | decompiled */
undefined4 * __fastcall CAvi_ctor(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  return param_1;
}

/* 004ecd10 | CAvi_Open | decompiled */
undefined4 __thiscall CAvi_Open(undefined4 *param_1,int param_2)

{
  MCIERROR MVar1;
  undefined4 uVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_4c [4];
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  MCIDEVICEID local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  puStack_c = &LAB_004ece36;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0;
  if (param_1[2] != 0) {
    CAvi_Close();
  }
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_20 = Ordinal_2557(1);
  local_1c = 0;
  local_14 = *(undefined4 *)(param_2 + 0x20);
  local_18 = 0x40000000;
  MVar1 = mciSendCommandA(0,0x803,0x30200,(DWORD_PTR)&local_2c);
  if (MVar1 == 0) {
    param_1[2] = local_28;
    local_3c = 0;
    local_38 = DAT_0059ee94;
    local_30 = 0;
    local_34 = 5;
    MVar1 = mciSendCommandA(local_28,0x841,0x50000,(DWORD_PTR)&local_3c);
    if (MVar1 != 0) goto LAB_004ecd88;
    local_44 = 0x4003;
    MVar1 = mciSendCommandA(param_1[2],0x814,0x100,(DWORD_PTR)local_4c);
    if (MVar1 == 0) {
      *param_1 = 1;
      local_8 = 0xffffffff;
      param_1[5] = local_48;
      compiler_CAvi_Open_destroy_filename();
      uVar2 = 1;
      goto LAB_004ecd99;
    }
    param_1[4] = MVar1;
    mciSendCommandA(param_1[2],0x804,0,0);
  }
  else {
LAB_004ecd88:
    param_1[4] = MVar1;
  }
  local_8 = 0xffffffff;
  compiler_CAvi_Open_destroy_filename();
  uVar2 = 0;
LAB_004ecd99:
  *unaff_FS_OFFSET = local_10;
  return uVar2;
}

/* 004ece40 | compiler_CAvi_Open_destroy_filename | decompiled */
void compiler_CAvi_Open_destroy_filename(void)

{
  Ordinal_706();
  return;
}

/* 004ece50 | CAvi_Close | decompiled */
void __fastcall CAvi_Close(undefined4 *param_1)

{
  if (param_1[2] != 0) {
    mciSendCommandA(param_1[2],0x804,0,0);
  }
  param_1[1] = 0;
  *param_1 = 0;
  return;
}

/* 004ece80 | CAvi_Start | decompiled */
undefined4 __fastcall CAvi_Start(undefined4 *param_1)

{
  MCIERROR MVar1;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_10 = 0;
  local_8 = 0;
  local_c = 0;
  MVar1 = mciSendCommandA(param_1[2],0x806,0,(DWORD_PTR)&local_10);
  if (MVar1 != 0) {
    param_1[4] = MVar1;
    mciSendCommandA(param_1[2],0x804,0,0);
    *param_1 = 0;
    return 0;
  }
  param_1[1] = 1;
  return 1;
}

/* 004ecef0 | CAvi_Stop | decompiled */
undefined4 __fastcall CAvi_Stop(undefined4 *param_1)

{
  MCIERROR MVar1;
  
  MVar1 = mciSendCommandA(param_1[2],0x809,0,0);
  if (MVar1 != 0) {
    param_1[4] = MVar1;
    mciSendCommandA(param_1[2],0x804,0,0);
    *param_1 = 0;
    return 0;
  }
  param_1[1] = 0;
  return 1;
}

/* 004ecf3a | DPLAYX.DLL::DirectPlayEnumerateA | decompiled */
void DirectPlayEnumerateA(void)

{
                    /* WARNING: Could not recover jumptable at 0x004ecf3a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DirectPlayEnumerateA();
  return;
}

/* 004ecf40 | DPLAYX.DLL::DirectPlayCreate | decompiled */
void DirectPlayCreate(void)

{
                    /* WARNING: Could not recover jumptable at 0x004ecf40. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DirectPlayCreate();
  return;
}

/* 004ecf46 | DPLAYX.DLL::DirectPlayLobbyCreateA | decompiled */
void DirectPlayLobbyCreateA(void)

{
                    /* WARNING: Could not recover jumptable at 0x004ecf46. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DirectPlayLobbyCreateA();
  return;
}

/* 004ecf4c | MFC40.DLL::Ordinal_731 | decompiled */
void Ordinal_731(void)

{
                    /* WARNING: Could not recover jumptable at 0x004ecf4c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_731();
  return;
}

/* 004ecf52 | MFC40.DLL::Ordinal_721 | decompiled */
void Ordinal_721(void)

{
                    /* WARNING: Could not recover jumptable at 0x004ecf52. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_721();
  return;
}

/* 004ecf58 | MFC40.DLL::Ordinal_469 | decompiled */
void Ordinal_469(void)

{
                    /* WARNING: Could not recover jumptable at 0x004ecf58. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_469();
  return;
}

/* 004ecf5e | MFC40.DLL::Ordinal_729 | decompiled */
void Ordinal_729(void)

{
                    /* WARNING: Could not recover jumptable at 0x004ecf5e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_729();
  return;
}

/* 004ecf64 | MFC40.DLL::Ordinal_706 | decompiled */
void Ordinal_706(void)

{
                    /* WARNING: Could not recover jumptable at 0x004ecf64. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_706();
  return;
}

/* 004ecf6a | MFC40.DLL::Ordinal_3656 | decompiled */
void Ordinal_3656(void)

{
                    /* WARNING: Could not recover jumptable at 0x004ecf6a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_3656();
  return;
}

/* 004ecf70 | MFC40.DLL::Ordinal_486 | decompiled */
void Ordinal_486(void)

{
                    /* WARNING: Could not recover jumptable at 0x004ecf70. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_486();
  return;
}

/* 004ecf7c | MFC40.DLL::Ordinal_1035 | decompiled */
void Ordinal_1035(void)

{
                    /* WARNING: Could not recover jumptable at 0x004ecf7c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_1035();
  return;
}

/* 004ecf82 | MFC40.DLL::Ordinal_762 | decompiled */
void Ordinal_762(void)

{
                    /* WARNING: Could not recover jumptable at 0x004ecf82. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_762();
  return;
}

/* 004ecf88 | MFC40.DLL::Ordinal_704 | decompiled */
void Ordinal_704(void)

{
                    /* WARNING: Could not recover jumptable at 0x004ecf88. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_704();
  return;
}

/* 004ecf8e | MFC40.DLL::Ordinal_1733 | decompiled */
void Ordinal_1733(void)

{
                    /* WARNING: Could not recover jumptable at 0x004ecf8e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_1733();
  return;
}

/* 004ecf94 | MFC40.DLL::Ordinal_4840 | decompiled */
void Ordinal_4840(void)

{
                    /* WARNING: Could not recover jumptable at 0x004ecf94. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_4840();
  return;
}

/* 004ecf9a | MFC40.DLL::Ordinal_4623 | decompiled */
void Ordinal_4623(void)

{
                    /* WARNING: Could not recover jumptable at 0x004ecf9a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_4623();
  return;
}

/* 004ecfa0 | MFC40.DLL::Ordinal_479 | decompiled */
void Ordinal_479(void)

{
                    /* WARNING: Could not recover jumptable at 0x004ecfa0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_479();
  return;
}

/* 004ecfa6 | MFC40.DLL::Ordinal_5676 | decompiled */
void Ordinal_5676(void)

{
                    /* WARNING: Could not recover jumptable at 0x004ecfa6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_5676();
  return;
}

/* 004ecfac | MFC40.DLL::Ordinal_1041 | decompiled */
void Ordinal_1041(void)

{
                    /* WARNING: Could not recover jumptable at 0x004ecfac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_1041();
  return;
}

/* 004ecfb2 | MFC40.DLL::Ordinal_2515 | decompiled */
void Ordinal_2515(void)

{
                    /* WARNING: Could not recover jumptable at 0x004ecfb2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_2515();
  return;
}

/* 004ecfbe | MFC40.DLL::Ordinal_265 | decompiled */
void Ordinal_265(void)

{
                    /* WARNING: Could not recover jumptable at 0x004ecfbe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_265();
  return;
}

/* 004ed108 | MFC40.DLL::Ordinal_719 | decompiled */
void Ordinal_719(void)

{
                    /* WARNING: Could not recover jumptable at 0x004ed108. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_719();
  return;
}

/* 004ed114 | MFC40.DLL::Ordinal_4676 | decompiled */
void Ordinal_4676(void)

{
                    /* WARNING: Could not recover jumptable at 0x004ed114. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_4676();
  return;
}

/* 004ed11a | MFC40.DLL::Ordinal_3715 | decompiled */
void Ordinal_3715(void)

{
                    /* WARNING: Could not recover jumptable at 0x004ed11a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_3715();
  return;
}

/* 004ed120 | MFC40.DLL::Ordinal_4186 | decompiled */
void Ordinal_4186(void)

{
                    /* WARNING: Could not recover jumptable at 0x004ed120. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_4186();
  return;
}

/* 004ed126 | MFC40.DLL::Ordinal_2081 | decompiled */
void Ordinal_2081(void)

{
                    /* WARNING: Could not recover jumptable at 0x004ed126. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_2081();
  return;
}

/* 004ed13e | MFC40.DLL::Ordinal_4704 | decompiled */
void Ordinal_4704(void)

{
                    /* WARNING: Could not recover jumptable at 0x004ed13e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_4704();
  return;
}

/* 004ed1aa | MFC40.DLL::Ordinal_504 | decompiled */
void Ordinal_504(void)

{
                    /* WARNING: Could not recover jumptable at 0x004ed1aa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_504();
  return;
}

/* 004ed1b0 | MFC40.DLL::Ordinal_549 | decompiled */
void Ordinal_549(void)

{
                    /* WARNING: Could not recover jumptable at 0x004ed1b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_549();
  return;
}

/* 004ed1b6 | MFC40.DLL::Ordinal_4714 | decompiled */
void Ordinal_4714(void)

{
                    /* WARNING: Could not recover jumptable at 0x004ed1b6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_4714();
  return;
}

/* 004ed1bc | MFC40.DLL::Ordinal_4635 | decompiled */
void Ordinal_4635(void)

{
                    /* WARNING: Could not recover jumptable at 0x004ed1bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_4635();
  return;
}

/* 004ed1c2 | MFC40.DLL::Ordinal_292 | decompiled */
void Ordinal_292(void)

{
                    /* WARNING: Could not recover jumptable at 0x004ed1c2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_292();
  return;
}

/* 004ed1c8 | MFC40.DLL::Ordinal_873 | decompiled */
void Ordinal_873(void)

{
                    /* WARNING: Could not recover jumptable at 0x004ed1c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_873();
  return;
}

/* 004ed1ce | MFC40.DLL::Ordinal_3655 | decompiled */
void Ordinal_3655(void)

{
                    /* WARNING: Could not recover jumptable at 0x004ed1ce. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_3655();
  return;
}

/* 004ed1d4 | MFC40.DLL::Ordinal_2299 | decompiled */
void Ordinal_2299(void)

{
                    /* WARNING: Could not recover jumptable at 0x004ed1d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_2299();
  return;
}

/* 004ed1da | MFC40.DLL::Ordinal_4165 | decompiled */
void Ordinal_4165(void)

{
                    /* WARNING: Could not recover jumptable at 0x004ed1da. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_4165();
  return;
}

/* 004ed1e0 | MFC40.DLL::Ordinal_5053 | decompiled */
void Ordinal_5053(void)

{
                    /* WARNING: Could not recover jumptable at 0x004ed1e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_5053();
  return;
}

/* 004ed1e6 | MFC40.DLL::Ordinal_3431 | decompiled */
void Ordinal_3431(void)

{
                    /* WARNING: Could not recover jumptable at 0x004ed1e6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_3431();
  return;
}

/* 004ed1ec | MFC40.DLL::Ordinal_2390 | decompiled */
void Ordinal_2390(void)

{
                    /* WARNING: Could not recover jumptable at 0x004ed1ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_2390();
  return;
}

/* 004ed27c | MFC40.DLL::Ordinal_578 | decompiled */
void Ordinal_578(void)

{
                    /* WARNING: Could not recover jumptable at 0x004ed27c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_578();
  return;
}

/* 004ed288 | MFC40.DLL::Ordinal_4282 | decompiled */
void Ordinal_4282(void)

{
                    /* WARNING: Could not recover jumptable at 0x004ed288. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_4282();
  return;
}

/* 004ed31e | MFC40.DLL::Ordinal_600 | decompiled */
void Ordinal_600(void)

{
                    /* WARNING: Could not recover jumptable at 0x004ed31e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_600();
  return;
}

/* 004ed32a | MFC40.DLL::Ordinal_4668 | decompiled */
void Ordinal_4668(void)

{
                    /* WARNING: Could not recover jumptable at 0x004ed32a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_4668();
  return;
}

/* 004ed330 | MFC40.DLL::Ordinal_1090 | decompiled */
void Ordinal_1090(void)

{
                    /* WARNING: Could not recover jumptable at 0x004ed330. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_1090();
  return;
}

/* 004ed348 | MFC40.DLL::Ordinal_483 | decompiled */
void Ordinal_483(void)

{
                    /* WARNING: Could not recover jumptable at 0x004ed348. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_483();
  return;
}

/* 004ed34e | MFC40.DLL::Ordinal_1021 | decompiled */
void Ordinal_1021(void)

{
                    /* WARNING: Could not recover jumptable at 0x004ed34e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_1021();
  return;
}

/* 004ed354 | MFC40.DLL::Ordinal_2557 | decompiled */
void Ordinal_2557(void)

{
                    /* WARNING: Could not recover jumptable at 0x004ed354. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_2557();
  return;
}

/* 004ed35a | MSVCRT40.DLL::sprintf | decompiled */
int __cdecl sprintf(char *_Dest,char *_Format,...)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004ed35a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = sprintf(_Dest,_Format);
  return iVar1;
}

/* 004ed360 | MSVCRT40.DLL::__CxxFrameHandler | decompiled */
void __CxxFrameHandler(void)

{
                    /* WARNING: Could not recover jumptable at 0x004ed360. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  __CxxFrameHandler();
  return;
}

/* 004ed370 | __onexit | decompiled */
/* Library Function - Single Match
    __onexit
   
   Library: Visual Studio 1998 Release */

void __onexit(_onexit_t param_1)

{
  DWORD DVar1;
  
  if (DAT_004f9ba0 == 0) {
    DVar1 = GetVersion();
    if (((DVar1 & 0xff) == 3) && ((DVar1 & 0x80000000) != 0)) {
      DAT_004f9ba0 = DAT_004f9ba0 + 1;
    }
    else {
      DAT_004f9ba0 = DAT_004f9ba0 + -1;
    }
  }
  if (0 < DAT_004f9ba0) {
    while (0 < DAT_004f9ba4) {
      Sleep(0);
    }
    DAT_004f9ba4 = DAT_004f9ba4 + 1;
  }
  if (DAT_0059eeb8 == -1) {
    _onexit(param_1);
  }
  else {
    __dllonexit(param_1,&DAT_0059eeb8,&DAT_0059eeb4);
  }
  if (0 < DAT_004f9ba0) {
    DAT_004f9ba4 = DAT_004f9ba4 + -1;
  }
  return;
}

/* 004ed410 | _atexit | decompiled */
/* Library Function - Single Match
    _atexit
   
   Library: Visual Studio 1998 Release */

int __cdecl _atexit(_func_4879 *param_1)

{
  int iVar1;
  
  iVar1 = __onexit(param_1);
  return -(uint)(iVar1 == 0);
}

/* 004ed430 | __alldiv | decompiled */
/* Library Function - Single Match
    __alldiv
   
   Library: Visual Studio */

undefined8 __alldiv(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  bool bVar10;
  char cVar11;
  uint uVar9;
  
  cVar11 = (int)param_2 < 0;
  if ((bool)cVar11) {
    bVar10 = param_1 != 0;
    param_1 = -param_1;
    param_2 = -(uint)bVar10 - param_2;
  }
  if ((int)param_4 < 0) {
    cVar11 = cVar11 + '\x01';
    bVar10 = param_3 != 0;
    param_3 = -param_3;
    param_4 = -(uint)bVar10 - param_4;
  }
  uVar3 = param_1;
  uVar5 = param_3;
  uVar6 = param_2;
  uVar9 = param_4;
  if (param_4 == 0) {
    uVar3 = param_2 / param_3;
    iVar4 = (int)(((ulonglong)param_2 % (ulonglong)param_3 << 0x20 | (ulonglong)param_1) /
                 (ulonglong)param_3);
  }
  else {
    do {
      uVar8 = uVar9 >> 1;
      uVar5 = uVar5 >> 1 | (uint)((uVar9 & 1) != 0) << 0x1f;
      uVar7 = uVar6 >> 1;
      uVar3 = uVar3 >> 1 | (uint)((uVar6 & 1) != 0) << 0x1f;
      uVar6 = uVar7;
      uVar9 = uVar8;
    } while (uVar8 != 0);
    uVar1 = CONCAT44(uVar7,uVar3) / (ulonglong)uVar5;
    iVar4 = (int)uVar1;
    lVar2 = (ulonglong)param_3 * (uVar1 & 0xffffffff);
    uVar3 = (uint)((ulonglong)lVar2 >> 0x20);
    uVar5 = uVar3 + iVar4 * param_4;
    if (((CARRY4(uVar3,iVar4 * param_4)) || (param_2 < uVar5)) ||
       ((param_2 <= uVar5 && (param_1 < (uint)lVar2)))) {
      iVar4 = iVar4 + -1;
    }
    uVar3 = 0;
  }
  if (cVar11 == '\x01') {
    bVar10 = iVar4 != 0;
    iVar4 = -iVar4;
    uVar3 = -(uint)bVar10 - uVar3;
  }
  return CONCAT44(uVar3,iVar4);
}

/* 004ed4e0 | __allmul | decompiled */
/* Library Function - Single Match
    __allmul
   
   Library: Visual Studio */

longlong __allmul(uint param_1,int param_2,uint param_3,int param_4)

{
  if (param_4 == 0 && param_2 == 0) {
    return (ulonglong)param_1 * (ulonglong)param_3;
  }
  return CONCAT44((int)((ulonglong)param_1 * (ulonglong)param_3 >> 0x20) +
                  param_2 * param_3 + param_1 * param_4,
                  (int)((ulonglong)param_1 * (ulonglong)param_3));
}

/* 004ed514 | MSVCRT40.DLL::strstr | decompiled */
char * __cdecl strstr(char *_Str,char *_SubStr)

{
  char *pcVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004ed514. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pcVar1 = strstr(_Str,_SubStr);
  return pcVar1;
}

/* 004ed520 | `eh_vector_constructor_iterator' | decompiled */
/* Library Function - Single Match
    void __stdcall `eh vector constructor iterator'(void *,unsigned int,int,void (__thiscall*)(void
   *),void (__thiscall*)(void *))
   
   Library: Visual Studio 1998 Release */

void _eh_vector_constructor_iterator_
               (void *param_1,uint param_2,int param_3,_func_void_void_ptr *param_4,
               _func_void_void_ptr *param_5)

{
  void *unaff_EDI;
  undefined4 *unaff_FS_OFFSET;
  int local_20;
  undefined4 local_14;
  undefined *puStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_004eed30;
  puStack_10 = &DAT_004ed8ee;
  *unaff_FS_OFFSET = &local_14;
  local_8 = 0;
  local_20 = 0;
  if (0 < param_3) {
    do {
      (*param_4)(unaff_EDI);
      local_20 = local_20 + 1;
    } while (local_20 < param_3);
  }
  local_8 = 0xffffffff;
  compiler_eh_vector_ctor_unwind_constructed_elements();
  *unaff_FS_OFFSET = local_14;
  return;
}

/* 004ed590 | compiler_eh_vector_ctor_unwind_constructed_elements | decompiled */
void compiler_eh_vector_ctor_unwind_constructed_elements(void)

{
  int unaff_EBP;
  
  if (*(int *)(unaff_EBP + -0x20) == 0) {
    __ArrayUnwind(*(void **)(unaff_EBP + 8),*(uint *)(unaff_EBP + 0xc),*(int *)(unaff_EBP + -0x1c),
                  *(_func_void_void_ptr **)(unaff_EBP + 0x18));
  }
  return;
}

/* 004ed5b0 | `eh_vector_destructor_iterator' | decompiled */
/* Library Function - Single Match
    void __stdcall `eh vector destructor iterator'(void *,unsigned int,int,void (__thiscall*)(void
   *))
   
   Library: Visual Studio 1998 Release */

void _eh_vector_destructor_iterator_
               (void *param_1,uint param_2,int param_3,_func_void_void_ptr *param_4)

{
  void *unaff_EDI;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  undefined *puStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_004eed40;
  puStack_10 = &DAT_004ed8ee;
  *unaff_FS_OFFSET = &local_14;
  local_8 = 0;
  while (param_3 = param_3 + -1, -1 < param_3) {
    (*param_4)(unaff_EDI);
  }
  local_8 = 0xffffffff;
  compiler_eh_vector_dtor_unwind_remaining_elements();
  *unaff_FS_OFFSET = local_14;
  return;
}

/* 004ed620 | compiler_eh_vector_dtor_unwind_remaining_elements | decompiled */
void compiler_eh_vector_dtor_unwind_remaining_elements(void)

{
  int unaff_EBP;
  
  if (*(int *)(unaff_EBP + -0x1c) == 0) {
    __ArrayUnwind(*(void **)(unaff_EBP + 8),*(uint *)(unaff_EBP + 0xc),*(int *)(unaff_EBP + 0x10),
                  *(_func_void_void_ptr **)(unaff_EBP + 0x14));
  }
  return;
}

/* 004ed640 | __ArrayUnwind | decompiled */
/* Library Function - Single Match
    void __stdcall __ArrayUnwind(void *,unsigned int,int,void (__thiscall*)(void *))
   
   Library: Visual Studio 1998 Release */

void __ArrayUnwind(void *param_1,uint param_2,int param_3,_func_void_void_ptr *param_4)

{
  void *unaff_EDI;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  undefined *puStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_004eed50;
  puStack_10 = &DAT_004ed8ee;
  *unaff_FS_OFFSET = &local_14;
  local_8 = 0;
  while (param_3 = param_3 + -1, -1 < param_3) {
    (*param_4)(unaff_EDI);
  }
  *unaff_FS_OFFSET = local_14;
  return;
}

/* 004ed6d6 | MSVCRT40.DLL::ftol | decompiled */
void __cdecl ftol(void)

{
                    /* WARNING: Could not recover jumptable at 0x004ed6d6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ftol();
  return;
}

/* 004ed6e0 | compiler_probe_and_allocate_stack_pages | decompiled */
/* WARNING: Unable to track spacebase fully for stack */

void compiler_probe_and_allocate_stack_pages(void)

{
  uint in_EAX;
  undefined1 *puVar1;
  undefined4 unaff_retaddr;
  
  puVar1 = &stack0x00000004;
  for (; 0xfff < in_EAX; in_EAX = in_EAX - 0x1000) {
    puVar1 = puVar1 + -0x1000;
  }
  *(undefined4 *)(puVar1 + (-4 - in_EAX)) = unaff_retaddr;
  return;
}

/* 004ed710 | entry | decompiled */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry(void)

{
  byte bVar1;
  undefined4 *puVar2;
  uint uVar3;
  HMODULE pHVar4;
  int _Code;
  byte *pbVar5;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uVar7;
  _STARTUPINFOA local_8c;
  int local_40;
  char **local_3c;
  char **local_38 [3];
  _startupinfo local_2c [4];
  undefined1 *local_1c;
  undefined4 uStack_14;
  undefined *puStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  byte *pbVar6;
  
  uStack_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_004eed60;
  puStack_10 = &DAT_004ed8ee;
  *unaff_FS_OFFSET = &uStack_14;
  local_1c = &stack0xffffff68;
  local_8 = 0;
  __set_app_type(2);
  DAT_0059eeb4 = 0xffffffff;
  DAT_0059eeb8 = 0xffffffff;
  puVar2 = (undefined4 *)__p__fmode();
  *puVar2 = DAT_004f9bc0;
  puVar2 = (undefined4 *)__p__commode();
  *puVar2 = DAT_004f9bbc;
  _DAT_0059eeb0 = *(undefined4 *)_adjust_fdiv_exref;
  _setargv();
  if (DAT_004f9bb8 == 0) {
    __setusermatherr(_matherr);
  }
  __setdefaultprecision();
  initterm(&DAT_004f2084,&DAT_004f2088);
  local_2c[0].newmode = DAT_004f9bb4;
  __getmainargs(&local_40,&local_3c,local_38,DAT_004f9bb0,local_2c);
  initterm(&DAT_004f2000,&DAT_004f2080);
  puVar2 = (undefined4 *)__p__acmdln();
  pbVar5 = (byte *)*puVar2;
  bVar1 = *pbVar5;
  if (bVar1 == 0x22) {
    do {
      pbVar6 = pbVar5;
      pbVar5 = pbVar6 + 1;
      if (*pbVar5 == 0) break;
    } while (*pbVar5 != 0x22);
    if (*pbVar5 == 0x22) {
      pbVar5 = pbVar6 + 2;
    }
  }
  else {
    while (0x20 < bVar1) {
      pbVar5 = pbVar5 + 1;
      bVar1 = *pbVar5;
    }
  }
  bVar1 = *pbVar5;
  while ((bVar1 != 0 && (*pbVar5 < 0x21))) {
    pbVar5 = pbVar5 + 1;
    bVar1 = *pbVar5;
  }
  local_8c.dwFlags = 0;
  GetStartupInfoA(&local_8c);
  uVar3 = 10;
  if ((local_8c.dwFlags & 1) != 0) {
    uVar3 = local_8c._48_4_ & 0xffff;
  }
  uVar7 = 0;
  pHVar4 = GetModuleHandleA((LPCSTR)0x0);
  _Code = _WinMain_16(pHVar4,uVar7,pbVar5,uVar3);
                    /* WARNING: Subroutine does not return */
  exit(_Code);
}

/* 004ed8b2 | MSVCRT40.DLL::memset | decompiled */
void * __cdecl memset(void *_Dst,int _Val,size_t _Size)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004ed8b2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = memset(_Dst,_Val,_Size);
  return pvVar1;
}

/* 004ed8b8 | MSVCRT40.DLL::strcat | decompiled */
char * __cdecl strcat(char *_Dest,char *_Source)

{
  char *pcVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004ed8b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pcVar1 = strcat(_Dest,_Source);
  return pcVar1;
}

/* 004ed8be | MSVCRT40.DLL::strcpy | decompiled */
char * __cdecl strcpy(char *_Dest,char *_Source)

{
  char *pcVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004ed8be. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pcVar1 = strcpy(_Dest,_Source);
  return pcVar1;
}

/* 004ed8c4 | MSVCRT40.DLL::strlen | decompiled */
size_t __cdecl strlen(char *_Str)

{
  size_t sVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004ed8c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  sVar1 = strlen(_Str);
  return sVar1;
}

/* 004ed8ca | MSVCRT40.DLL::stat | decompiled */
void __cdecl stat(void)

{
                    /* WARNING: Could not recover jumptable at 0x004ed8ca. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  stat();
  return;
}

/* 004ed8d0 | MSVCRT40.DLL::memcpy | decompiled */
void * __cdecl memcpy(void *_Dst,void *_Src,size_t _Size)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004ed8d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = memcpy(_Dst,_Src,_Size);
  return pvVar1;
}

/* 004ed8d6 | MSVCRT40.DLL::atoi | decompiled */
int __cdecl atoi(char *_Str)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004ed8d6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = atoi(_Str);
  return iVar1;
}

/* 004ed8dc | MSVCRT40.DLL::printf | decompiled */
int __cdecl printf(char *_Format,...)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004ed8dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = printf(_Format);
  return iVar1;
}

/* 004ed8e8 | MSVCRT40.DLL::__dllonexit | decompiled */
void __dllonexit(void)

{
                    /* WARNING: Could not recover jumptable at 0x004ed8e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  __dllonexit();
  return;
}

/* 004ed900 | MSVCRT40.DLL::initterm | decompiled */
void __cdecl initterm(void)

{
                    /* WARNING: Could not recover jumptable at 0x004ed900. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  initterm();
  return;
}

/* 004ed910 | __setdefaultprecision | decompiled */
/* Library Function - Single Match
    __setdefaultprecision
   
   Library: Visual Studio 1998 Release */

void __setdefaultprecision(void)

{
  _controlfp(0x10000,0x30000);
  return;
}

/* 004ed930 | _matherr | decompiled */
undefined4 _matherr(void)

{
  return 0;
}

/* 004ed940 | _setargv | decompiled */
void _setargv(void)

{
  return;
}

/* 004ed942 | MSVCRT40.DLL::_controlfp | decompiled */
uint __cdecl _controlfp(uint _NewValue,uint _Mask)

{
  uint uVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004ed942. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = _controlfp(_NewValue,_Mask);
  return uVar1;
}

/* 004ed950 | WSOCK32.DLL::closesocket | decompiled */
int closesocket(SOCKET s)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004ed950. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = closesocket(s);
  return iVar1;
}

/* 004ed956 | WSOCK32.DLL::getsockname | decompiled */
int getsockname(SOCKET s,sockaddr *name,int *namelen)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004ed956. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = getsockname(s,name,namelen);
  return iVar1;
}

/* 004ed95c | WSOCK32.DLL::bind | decompiled */
int bind(SOCKET s,sockaddr *addr,int namelen)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004ed95c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = bind(s,addr,namelen);
  return iVar1;
}

/* 004ed962 | WSOCK32.DLL::htonl | decompiled */
u_long htonl(u_long hostlong)

{
  u_long uVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004ed962. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = htonl(hostlong);
  return uVar1;
}

/* 004ed968 | WSOCK32.DLL::htons | decompiled */
u_short htons(u_short hostshort)

{
  u_short uVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004ed968. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = htons(hostshort);
  return uVar1;
}

/* 004ed96e | WSOCK32.DLL::socket | decompiled */
SOCKET socket(int af,int type,int protocol)

{
  SOCKET SVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004ed96e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  SVar1 = socket(af,type,protocol);
  return SVar1;
}

/* 004ed974 | WSOCK32.DLL::inet_ntoa | decompiled */
char * inet_ntoa(in_addr in)

{
  char *pcVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004ed974. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pcVar1 = inet_ntoa(in);
  return pcVar1;
}

/* 004ed97a | WSOCK32.DLL::gethostbyname | decompiled */
hostent * gethostbyname(char *name)

{
  hostent *phVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004ed97a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  phVar1 = gethostbyname(name);
  return phVar1;
}

/* 004ed980 | WSOCK32.DLL::gethostname | decompiled */
int gethostname(char *name,int namelen)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004ed980. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = gethostname(name,namelen);
  return iVar1;
}

/* 004ed986 | WSOCK32.DLL::inet_addr | decompiled */
ulong inet_addr(char *cp)

{
  ulong uVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004ed986. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = inet_addr(cp);
  return uVar1;
}

/* 004ed98c | WSOCK32.DLL::WSAStartup | decompiled */
int WSAStartup(WORD wVersionRequired,LPWSADATA lpWSAData)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004ed98c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = WSAStartup(wVersionRequired,lpWSAData);
  return iVar1;
}

/* 004ed992 | WSOCK32.DLL::WSACleanup | decompiled */
int WSACleanup(void)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004ed992. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = WSACleanup();
  return iVar1;
}

/* 004ed998 | WSOCK32.DLL::sendto | decompiled */
int sendto(SOCKET s,char *buf,int len,int flags,sockaddr *to,int tolen)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004ed998. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = sendto(s,buf,len,flags,to,tolen);
  return iVar1;
}

/* 004ed99e | DSOUND.DLL::DirectSoundCreate | decompiled */
void DirectSoundCreate(void)

{
                    /* WARNING: Could not recover jumptable at 0x004ed99e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DirectSoundCreate();
  return;
}

/* 004ed9a4 | DDRAW.DLL::DirectDrawCreate | decompiled */
void DirectDrawCreate(void)

{
                    /* WARNING: Could not recover jumptable at 0x004ed9a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DirectDrawCreate();
  return;
}

/* 004ed9aa | _WinMain@16 | decompiled */
/* Library Function - Single Match
    _WinMain@16
   
   Library: Visual Studio 1998 Release */

void _WinMain_16(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  Ordinal_1368(param_1,param_2,param_3,param_4);
  return;
}

/* 004ed9c3 | AfxInitialize | decompiled */
undefined4 AfxInitialize(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = Ordinal_1035();
  *(char *)(iVar1 + 0x14) = (char)param_1;
  *(undefined4 *)(iVar1 + 0x1040) = param_2;
  if (param_1 == 0) {
    _setmbcp(-3);
  }
  return 1;
}

/* 004eda12 | MFC40.DLL::Ordinal_1368 | decompiled */
void Ordinal_1368(void)

{
                    /* WARNING: Could not recover jumptable at 0x004eda12. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_1368();
  return;
}

