/* Ghidra decompiler listing, Darklords Rising 1.02. Function names and types may be inferred. See functions.tsv. */
/* 004e0030 | xcTextFile_dtor | decompiled */
void __fastcall xcTextFile_dtor(undefined4 param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  puStack_c = &LAB_004e0067;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  compiler_xcTextFile_dtor_destroy_base_xcFile(param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004e0071 | compiler_xcTextFile_dtor_destroy_base_xcFile | decompiled */
void compiler_xcTextFile_dtor_destroy_base_xcFile(void)

{
  xcFile_dtor();
  return;
}

/* 004e0080 | xcTextFile_xWriteLine | decompiled */
void xcTextFile_xWriteLine(char *param_1,short param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  
  if (param_2 < 0) {
    if (param_1 == (char *)0x0) {
      param_2 = 0;
    }
    else {
      iVar2 = -1;
      pcVar3 = param_1;
      do {
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
        cVar1 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
      param_2 = ~(ushort)iVar2 - 1;
    }
  }
  xcFile_xWrite(param_1,(int)param_2);
  return;
}

/* 004e00c0 | xcTextFile_xReadLineNL | decompiled */
int __thiscall xcTextFile_xReadLineNL(int param_1,int param_2,short param_3)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  short sVar4;
  int iVar5;
  short sVar6;
  char local_5;
  int local_4;
  
  sVar6 = 0;
  bVar1 = false;
  bVar2 = false;
  bVar3 = false;
  local_4 = param_1;
  if (param_3 < 0) {
    param_3 = *(short *)(param_1 + 0x110) + -1;
  }
  do {
    if (param_3 <= sVar6) break;
    sVar4 = xcFile_xRead(&local_5,1);
    if (sVar4 < 1) {
      if (sVar6 == 0) {
        return 0xffff;
      }
LAB_004e0141:
      bVar3 = true;
    }
    else {
      iVar5 = (int)sVar6;
      sVar6 = sVar6 + 1;
      *(char *)(iVar5 + param_2) = local_5;
      if (local_5 == '\r') {
        bVar1 = true;
LAB_004e0137:
        bVar2 = false;
      }
      else {
        bVar2 = true;
        if (local_5 != '\n') {
          bVar1 = false;
          goto LAB_004e0137;
        }
      }
      if ((bVar1) && (bVar2)) goto LAB_004e0141;
    }
  } while (!bVar3);
  if ((bVar1) && (bVar2)) {
    sVar6 = sVar6 + -2;
  }
  *(undefined1 *)(sVar6 + param_2) = 0;
  return (int)sVar6;
}

/* 004e0180 | xcTextFile_xWriteLineNL | decompiled */
short xcTextFile_xWriteLineNL(char *param_1,short param_2)

{
  char cVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  char *pcVar5;
  
  if (param_2 < 0) {
    if (param_1 == (char *)0x0) {
      param_2 = 0;
    }
    else {
      iVar4 = -1;
      pcVar5 = param_1;
      do {
        if (iVar4 == 0) break;
        iVar4 = iVar4 + -1;
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
      param_2 = ~(ushort)iVar4 - 1;
    }
  }
  sVar2 = xcFile_xWrite(param_1,(int)param_2);
  sVar3 = xcTextFile_xWriteNL();
  return sVar2 + sVar3;
}

/* 004e01d0 | xcTextFile_xWriteNL | decompiled */
short xcTextFile_xWriteNL(void)

{
  short sVar1;
  short sVar2;
  undefined1 local_1;
  
  local_1 = 0xd;
  sVar1 = xcFile_xWrite(&local_1,1);
  local_1 = 10;
  sVar2 = xcFile_xWrite(&local_1,1);
  return sVar1 + sVar2;
}

/* 004e0210 | xFileFindFirst | decompiled */
void xFileFindFirst(undefined4 param_1)

{
  xFindFirst(param_1,0,0);
  return;
}

/* 004e0230 | xFindFirst | decompiled */
undefined * xFindFirst(undefined4 param_1,undefined4 *param_2,int *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_3 == (int *)0x0) {
    param_3 = &DAT_00500cf8;
  }
  iVar1 = findfirst(param_1,&DAT_0058cc28);
  *param_3 = iVar1;
  if (iVar1 == -1) {
    return (undefined *)0x0;
  }
  if (param_2 != (undefined4 *)0x0) {
    puVar2 = &DAT_0058cc28;
    for (iVar1 = 0x46; iVar1 != 0; iVar1 = iVar1 + -1) {
      *param_2 = *puVar2;
      puVar2 = puVar2 + 1;
      param_2 = param_2 + 1;
    }
  }
  return &DAT_0058cc3c;
}

/* 004e0280 | xFileFindNext | decompiled */
void xFileFindNext(void)

{
  xFindNext(0,0);
  return;
}

/* 004e0290 | xFindNext | decompiled */
undefined * xFindNext(undefined4 *param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_2 == (int *)0x0) {
    param_2 = &DAT_00500cf8;
  }
  if (*param_2 == -1) {
    return (undefined *)0x0;
  }
  iVar1 = findnext(*param_2,&DAT_0058cc28);
  if (iVar1 != 0) {
    return (undefined *)0x0;
  }
  if (param_1 != (undefined4 *)0x0) {
    puVar2 = &DAT_0058cc28;
    for (iVar1 = 0x46; iVar1 != 0; iVar1 = iVar1 + -1) {
      *param_1 = *puVar2;
      puVar2 = puVar2 + 1;
      param_1 = param_1 + 1;
    }
  }
  return &DAT_0058cc3c;
}

/* 004e02e0 | xFileFindClose | decompiled */
void xFileFindClose(void)

{
  xFindClose(0);
  return;
}

/* 004e02f0 | xFindClose | decompiled */
void xFindClose(int *param_1)

{
  if (param_1 == (int *)0x0) {
    param_1 = &DAT_00500cf8;
  }
  if (*param_1 != -1) {
    _findclose(*param_1);
  }
  return;
}

/* 004e0310 | xFileBelowPath | decompiled */
undefined1 * xFileBelowPath(void)

{
  return &DAT_0058ce48;
}

/* 004e0320 | xFileFindFirstBelow | decompiled */
void xFileFindFirstBelow(char *param_1,char *param_2)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  
  uVar2 = 0xffffffff;
  DAT_0058cd40 = 0;
  do {
    pcVar4 = param_1;
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar4 = param_1 + 1;
    cVar1 = *param_1;
    param_1 = pcVar4;
  } while (cVar1 != '\0');
  uVar2 = ~uVar2;
  pcVar4 = pcVar4 + -uVar2;
  pcVar5 = &DAT_0058ce48;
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
  pcVar5 = (char *)&DAT_0058cd48;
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
  DAT_00500ce8 = 0xffffffff;
  DAT_00500ce0 = 1;
  DAT_00500ce4 = 0;
  DAT_00500cec = 0xffffffff;
  DAT_00500cf0 = 0xffffffff;
  DAT_00500cf4 = 0xffffffff;
  xFileFindNextBelow();
  return;
}

/* 004e03b0 | xFileFindNextBelow | decompiled */
int xFileFindNextBelow(void)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  short sVar6;
  uint uVar7;
  uint uVar8;
  byte *pbVar9;
  char *pcVar10;
  char *pcVar11;
  char *pcVar12;
  bool bVar13;
  char local_100 [256];
  
  bVar13 = false;
LAB_004e03c9:
  do {
    if ((DAT_00500ce0 == 0) || (DAT_00500ce4 != 0)) {
      if (DAT_00500ce4 == 0) {
        iVar3 = xFindNext(&DAT_0058c7c8 + DAT_0058cd40 * 0x118,&DAT_00500ce8 + DAT_0058cd40);
        goto joined_r0x004e0470;
      }
    }
    else {
      sprintf(local_100,&DAT_004f90e4,&DAT_0058ce48,&DAT_0058cd48);
      iVar3 = xFindFirst(local_100,&DAT_0058c7c8 + DAT_0058cd40 * 0x118,&DAT_00500ce8 + DAT_0058cd40
                        );
      DAT_00500ce0 = 0;
joined_r0x004e0470:
      if (iVar3 != 0) {
        return iVar3;
      }
      bVar13 = true;
    }
    if (bVar13) {
      DAT_00500ce4 = 1;
      sprintf(local_100,&DAT_00500d00,&DAT_0058ce48);
      pbVar4 = (byte *)xFindFirst(local_100,&DAT_0058c7c8 + DAT_0058cd40 * 0x118,
                                  &DAT_00500ce8 + DAT_0058cd40);
    }
    else {
      pbVar4 = (byte *)xFindNext(&DAT_0058c7c8 + DAT_0058cd40 * 0x118,&DAT_00500ce8 + DAT_0058cd40);
    }
    bVar13 = false;
    if (pbVar4 == (byte *)0x0) {
      if (DAT_0058cd40 == 0) {
        return 0;
      }
      DAT_0058cd40 = DAT_0058cd40 + -1;
      DAT_00500ce4 = 1;
      iVar3 = -1;
      pcVar10 = &DAT_0058ce48;
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        cVar1 = *pcVar10;
        pcVar10 = pcVar10 + 1;
      } while (cVar1 != '\0');
      if (iVar3 != -3) {
        uVar7 = 0xffffffff;
        pcVar10 = &DAT_0058ce48;
        do {
          if (uVar7 == 0) break;
          uVar7 = uVar7 - 1;
          cVar1 = *pcVar10;
          pcVar10 = pcVar10 + 1;
        } while (cVar1 != '\0');
        (&DAT_0058ce46)[~uVar7] = 0;
      }
      iVar3 = -1;
      pcVar10 = &DAT_0058ce48;
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        cVar1 = *pcVar10;
        pcVar10 = pcVar10 + 1;
      } while (cVar1 != '\0');
      for (sVar6 = ~(ushort)iVar3 - 2; (-1 < sVar6 && ((&DAT_0058ce48)[sVar6] != '\\'));
          sVar6 = sVar6 + -1) {
        (&DAT_0058ce48)[sVar6] = '\0';
      }
      goto LAB_004e03c9;
    }
    pbVar9 = &DAT_004fda54;
    pbVar5 = pbVar4;
    do {
      bVar2 = *pbVar5;
      bVar13 = bVar2 < *pbVar9;
      if (bVar2 != *pbVar9) {
LAB_004e05a2:
        iVar3 = (1 - (uint)bVar13) - (uint)(bVar13 != 0);
        goto LAB_004e05a7;
      }
      if (bVar2 == 0) break;
      bVar2 = pbVar5[1];
      bVar13 = bVar2 < pbVar9[1];
      if (bVar2 != pbVar9[1]) goto LAB_004e05a2;
      pbVar5 = pbVar5 + 2;
      pbVar9 = pbVar9 + 2;
    } while (bVar2 != 0);
    iVar3 = 0;
LAB_004e05a7:
    if (iVar3 == 0) {
LAB_004e0701:
      bVar13 = false;
      DAT_00500ce4 = 1;
    }
    else {
      pbVar9 = &DAT_004fda50;
      pbVar5 = pbVar4;
      do {
        bVar2 = *pbVar5;
        bVar13 = bVar2 < *pbVar9;
        if (bVar2 != *pbVar9) {
LAB_004e05d6:
          iVar3 = (1 - (uint)bVar13) - (uint)(bVar13 != 0);
          goto LAB_004e05db;
        }
        if (bVar2 == 0) break;
        bVar2 = pbVar5[1];
        bVar13 = bVar2 < pbVar9[1];
        if (bVar2 != pbVar9[1]) goto LAB_004e05d6;
        pbVar5 = pbVar5 + 2;
        pbVar9 = pbVar9 + 2;
      } while (bVar2 != 0);
      iVar3 = 0;
LAB_004e05db:
      if (iVar3 == 0) goto LAB_004e0701;
      sprintf(local_100,&DAT_004f90e4,&DAT_0058ce48,pbVar4);
      iVar3 = DAT_0058cd40 * 0x118;
      if (((&DAT_0058c7c8)[iVar3] & 0x10) == 0) goto LAB_004e0701;
      if (DAT_0058cd40 + 1 < 4) {
        uVar7 = 0xffffffff;
        pcVar10 = &DAT_0058c7dc + iVar3;
        do {
          pcVar12 = pcVar10;
          if (uVar7 == 0) break;
          uVar7 = uVar7 - 1;
          pcVar12 = pcVar10 + 1;
          cVar1 = *pcVar10;
          pcVar10 = pcVar12;
        } while (cVar1 != '\0');
        uVar7 = ~uVar7;
        iVar3 = -1;
        pcVar10 = &DAT_0058ce48;
        do {
          pcVar11 = pcVar10;
          if (iVar3 == 0) break;
          iVar3 = iVar3 + -1;
          pcVar11 = pcVar10 + 1;
          cVar1 = *pcVar10;
          pcVar10 = pcVar11;
        } while (cVar1 != '\0');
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
        uVar7 = 0xffffffff;
        pcVar10 = (char *)&DAT_00500cfc;
        do {
          pcVar12 = pcVar10;
          if (uVar7 == 0) break;
          uVar7 = uVar7 - 1;
          pcVar12 = pcVar10 + 1;
          cVar1 = *pcVar10;
          pcVar10 = pcVar12;
        } while (cVar1 != '\0');
        uVar7 = ~uVar7;
        iVar3 = -1;
        pcVar10 = &DAT_0058ce48;
        do {
          pcVar11 = pcVar10;
          if (iVar3 == 0) break;
          iVar3 = iVar3 + -1;
          pcVar11 = pcVar10 + 1;
          cVar1 = *pcVar10;
          pcVar10 = pcVar11;
        } while (cVar1 != '\0');
        pcVar10 = pcVar12 + -uVar7;
        pcVar12 = pcVar11 + -1;
        for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
          *(undefined4 *)pcVar12 = *(undefined4 *)pcVar10;
          pcVar10 = pcVar10 + 4;
          pcVar12 = pcVar12 + 4;
        }
        bVar13 = true;
        for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
          *pcVar12 = *pcVar10;
          pcVar10 = pcVar10 + 1;
          pcVar12 = pcVar12 + 1;
        }
        DAT_0058cd40 = DAT_0058cd40 + 1;
        DAT_00500ce4 = 0;
        DAT_00500ce0 = 1;
      }
      else {
        DAT_0058cd40 = DAT_0058cd40 + -1;
        bVar13 = false;
        DAT_00500ce4 = 1;
        iVar3 = -1;
        pcVar10 = &DAT_0058ce48;
        do {
          if (iVar3 == 0) break;
          iVar3 = iVar3 + -1;
          cVar1 = *pcVar10;
          pcVar10 = pcVar10 + 1;
        } while (cVar1 != '\0');
        if (iVar3 != -3) {
          uVar7 = 0xffffffff;
          pcVar10 = &DAT_0058ce48;
          do {
            if (uVar7 == 0) break;
            uVar7 = uVar7 - 1;
            cVar1 = *pcVar10;
            pcVar10 = pcVar10 + 1;
          } while (cVar1 != '\0');
          (&DAT_0058ce46)[~uVar7] = 0;
        }
        iVar3 = -1;
        pcVar10 = &DAT_0058ce48;
        do {
          if (iVar3 == 0) break;
          iVar3 = iVar3 + -1;
          cVar1 = *pcVar10;
          pcVar10 = pcVar10 + 1;
        } while (cVar1 != '\0');
        for (sVar6 = ~(ushort)iVar3 - 2; (-1 < sVar6 && ((&DAT_0058ce48)[sVar6] != '\\'));
            sVar6 = sVar6 + -1) {
          (&DAT_0058ce48)[sVar6] = '\0';
        }
      }
    }
    if (pbVar4 == (byte *)0x0) {
      return 0;
    }
  } while( true );
}

/* 004e0740 | xFileFindCloseBelow | decompiled */
void xFileFindCloseBelow(void)

{
  int *piVar1;
  
  piVar1 = &DAT_00500ce8;
  do {
    if (-1 < *piVar1) {
      xFindClose(piVar1);
    }
    piVar1 = piVar1 + 1;
  } while (piVar1 < &DAT_00500cf8);
  return;
}

/* 004e0770 | xGetDiskFreeSpace | decompiled */
int xGetDiskFreeSpace(LPCSTR param_1)

{
  BOOL BVar1;
  int iVar2;
  DWORD local_10;
  DWORD local_c;
  DWORD local_8;
  DWORD local_4;
  
  iVar2 = 0;
  BVar1 = GetDiskFreeSpaceA(param_1,&local_8,&local_c,&local_10,&local_4);
  if (BVar1 != 0) {
    iVar2 = local_10 * local_c * local_8;
  }
  return iVar2;
}

/* 004e07b0 | xcListbox_ctor | decompiled */
undefined4 * __fastcall xcListbox_ctor(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004e0820;
  *unaff_FS_OFFSET = &local_10;
  xcViewObj_ctor();
  *(undefined2 *)(param_1 + 0x12) = 0;
  *param_1 = &PTR_xcViewObj_xDraw_004f5448;
  *(undefined2 *)((int)param_1 + 0x4a) = 0;
  param_1[0x10] = 1;
  *(undefined2 *)((int)param_1 + 0x4e) = 0;
  param_1[0x11] = 1;
  *(undefined2 *)(param_1 + 0x14) = 0;
  *(undefined2 *)(param_1 + 0x13) = 0xffff;
  param_1[0xc] = 0;
  *(undefined2 *)((int)param_1 + 0x52) = 0xffff;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}

/* 004e0840 | xcListbox_dtor | decompiled */
void __fastcall xcListbox_dtor(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  puStack_c = &LAB_004e087d;
  *param_1 = &PTR_xcViewObj_xDraw_004f5448;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  compiler_unwind_xcListbox_dtor_xcViewObj_dtor_state0(param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004e0887 | compiler_unwind_xcListbox_dtor_xcViewObj_dtor_state0 | decompiled */
void compiler_unwind_xcListbox_dtor_xcViewObj_dtor_state0(void)

{
  xcViewObj_dtor();
  return;
}

/* 004e0890 | xcListbox_xResetData | decompiled */
void __fastcall xcListbox_xResetData(int param_1)

{
  *(undefined2 *)(param_1 + 0x4c) = 0xffff;
  *(undefined4 *)(param_1 + 0x24) = 1;
  *(undefined2 *)(param_1 + 0x52) = 0xffff;
  *(undefined4 *)(param_1 + 0x40) = 1;
  *(undefined4 *)(param_1 + 0x44) = 1;
  *(undefined2 *)(param_1 + 0x4a) = 0;
  *(undefined2 *)(param_1 + 0x4e) = 0;
  *(undefined2 *)(param_1 + 0x50) = 0;
  return;
}

/* 004e08c0 | xcListbox_xSetCurrent | decompiled */
void __thiscall xcListbox_xSetCurrent(int param_1,short param_2)

{
  *(short *)(param_1 + 0x4c) = param_2;
  if ((*(short *)(param_1 + 0x48) <= param_2) && (param_2 <= *(short *)(param_1 + 0x4a))) {
    *(undefined4 *)(param_1 + 0x44) = 1;
    *(undefined4 *)(param_1 + 0x24) = 1;
  }
  return;
}

/* 004e08f0 | xcListbox_xSetTop | decompiled */
void __thiscall xcListbox_xSetTop(int param_1,short param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  
  sVar1 = *(short *)(param_1 + 0x50);
  if ((int)sVar1 - (int)*(short *)(param_1 + 0x34) < (int)param_2) {
    param_2 = sVar1 - *(short *)(param_1 + 0x34);
  }
  if (param_2 < 0) {
    param_2 = 0;
  }
  if (*(short *)(param_1 + 0x48) != param_2) {
    *(short *)(param_1 + 0x48) = param_2;
    iVar3 = sVar1 + -1;
    iVar2 = (int)param_2 + (int)*(short *)(param_1 + 0x34) + -1;
    if (iVar3 <= iVar2) {
      iVar2 = iVar3;
    }
    *(short *)(param_1 + 0x4a) = (short)iVar2;
    *(short *)(param_1 + 0x4e) = ((short)iVar2 - param_2) + 1;
    *(undefined4 *)(param_1 + 0x44) = 1;
    *(undefined4 *)(param_1 + 0x40) = 1;
    *(undefined4 *)(param_1 + 0x24) = 1;
    if (*(int *)(param_1 + 0x30) != 0) {
      xcScrollbar_xSetValue(param_2);
    }
  }
  return;
}

/* 004e0970 | xcListbox_xShowPosition | decompiled */
void __thiscall xcListbox_xShowPosition(int param_1,short param_2)

{
  if ((param_2 < *(short *)(param_1 + 0x48)) || (*(short *)(param_1 + 0x4a) < param_2)) {
    xcListbox_xSetTop(param_2 - *(short *)(param_1 + 0x34) / 2);
  }
  return;
}

/* 004e09a0 | xcListboxTxt_ctor | decompiled */
undefined4 * __fastcall xcListboxTxt_ctor(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004e0a23;
  *unaff_FS_OFFSET = &local_10;
  xcListbox_ctor();
  local_8 = 0;
  *param_1 = &PTR_xcListboxTxt_xDraw_004f5458;
  puVar1 = (undefined4 *)xAllocMem(0x3e90);
  *(undefined2 *)(param_1 + 0x15) = 0;
  param_1[0x18] = puVar1;
  *(undefined2 *)(param_1 + 0x19) = 0x20;
  *(undefined2 *)((int)param_1 + 0x66) = 500;
  if (puVar1 != (undefined4 *)0x0) {
    *(undefined2 *)(puVar1 + 1) = 0;
    *(short *)((int)puVar1 + 6) = *(short *)((int)param_1 + 0x66) + -1;
    *(undefined2 *)(puVar1 + 2) = 0;
    *puVar1 = 0;
  }
  *unaff_FS_OFFSET = local_10;
  return param_1;
}

/* 004e0a40 | xcListboxTxt_dtor | decompiled */
void __fastcall xcListboxTxt_dtor(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  puStack_c = &LAB_004e0a9e;
  *param_1 = &PTR_xcListboxTxt_xDraw_004f5458;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0;
  puVar2 = (undefined4 *)param_1[0x18];
  while (puVar2 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*puVar2;
    xFreeMem(puVar2);
    puVar2 = puVar1;
  }
  local_8 = 0xffffffff;
  compiler_xcListboxTxt_dtor_destroy_base_xcListbox();
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004e0aa8 | compiler_xcListboxTxt_dtor_destroy_base_xcListbox | decompiled */
void compiler_xcListboxTxt_dtor_destroy_base_xcListbox(void)

{
  xcListbox_dtor();
  return;
}

/* 004e0ab0 | xcListboxTxt_xLoad | decompiled */
char __fastcall xcListboxTxt_xLoad(int param_1)

{
  char cVar1;
  undefined4 uStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined2 uStack_20;
  undefined2 uStack_1c;
  undefined4 uStack_18;
  undefined2 uStack_14;
  undefined2 uStack_10;
  undefined2 uStack_c;
  undefined2 uStack_8;
  undefined2 uStack_4;
  
  xcFile_xRead(&uStack_3c,0x3c);
  *(undefined4 *)(param_1 + 4) = uStack_3c;
  *(int *)(param_1 + 8) = iStack_38;
  *(int *)(param_1 + 0xc) = iStack_34;
  *(int *)(param_1 + 0x10) = iStack_38 + iStack_30 + -1;
  *(int *)(param_1 + 0x14) = iStack_2c + iStack_34 + -1;
  *(undefined4 *)(param_1 + 0x20) = uStack_28;
  *(int *)(param_1 + 0x18) = iStack_30;
  *(int *)(param_1 + 0x1c) = iStack_2c;
  *(undefined4 *)(param_1 + 0x2c) = uStack_24;
  *(undefined2 *)(param_1 + 0x34) = uStack_20;
  *(undefined2 *)(param_1 + 0x3c) = uStack_1c;
  *(undefined4 *)(param_1 + 0x58) = uStack_18;
  *(undefined2 *)(param_1 + 0x36) = uStack_14;
  *(undefined2 *)(param_1 + 0x38) = uStack_10;
  *(undefined2 *)(param_1 + 0x5c) = uStack_c;
  *(undefined2 *)(param_1 + 0x5e) = uStack_8;
  *(undefined4 *)(param_1 + 0x28) = 0xd;
  *(undefined2 *)(param_1 + 0x3a) = uStack_4;
  cVar1 = xViewModXY(uStack_3c,param_1 + 8,(int *)(param_1 + 0xc));
  if (cVar1 == '\0') {
    return '\0';
  }
  cVar1 = xViewModX2Y2(*(undefined4 *)(param_1 + 4),param_1 + 0x10,(int *)(param_1 + 0x14));
  if (cVar1 == '\0') {
    return '\0';
  }
  cVar1 = xViewModWH(*(undefined4 *)(param_1 + 4),(int *)(param_1 + 0x18),(int *)(param_1 + 0x1c));
  return '\x01' - (cVar1 == '\0');
}

/* 004e0bc0 | xcListboxTxt_xDraw | decompiled */
void __fastcall xcListboxTxt_xDraw(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  undefined2 extraout_var_02;
  short sVar4;
  short sVar5;
  undefined4 uVar6;
  undefined1 auStack_100 [256];
  
  *(undefined4 *)(param_1 + 0x24) = 0;
  if ((*(int *)(param_1 + 0x44) != 0) && (*(int *)(param_1 + 0x40) == 0)) {
    sVar5 = *(short *)(param_1 + 0x52);
    if (-1 < sVar5) {
      sVar4 = sVar5 - *(short *)(param_1 + 0x48);
      xcListboxTxt_xGetLbb((int)sVar5,auStack_100);
      if ((-1 < sVar4) && (sVar4 < *(short *)(param_1 + 0x4e))) {
        iVar2 = (int)sVar4 * (int)*(short *)(param_1 + 0x3c);
        iVar1 = iVar2 + 1 + *(int *)(param_1 + 0xc);
        xFillRect_int_int_int_int_short
                  (*(int *)(param_1 + 8) + 1,iVar1,*(int *)(param_1 + 0x18) + -2,
                   (int)*(short *)(param_1 + 0x3c),
                   CONCAT22((short)((uint)iVar2 >> 0x10),*(undefined2 *)(param_1 + 0x36)));
        xcFontList_xSet(*(undefined4 *)(param_1 + 0x58),
                        CONCAT22(extraout_var,*(undefined2 *)(param_1 + 0x5c)),0,0,0);
        xcFontList_xDrawL(*(int *)(param_1 + 8) + 6,iVar1 + 1,auStack_100,0);
      }
    }
    sVar5 = *(short *)(param_1 + 0x4c);
    if (-1 < sVar5) {
      sVar4 = sVar5 - *(short *)(param_1 + 0x48);
      xcListboxTxt_xGetLbb((int)sVar5,auStack_100);
      if ((-1 < sVar4) && (sVar4 < *(short *)(param_1 + 0x4e))) {
        iVar2 = (int)sVar4 * (int)*(short *)(param_1 + 0x3c);
        iVar1 = iVar2 + 1 + *(int *)(param_1 + 0xc);
        xFillRect_int_int_int_int_short
                  (*(int *)(param_1 + 8) + 1,iVar1,*(int *)(param_1 + 0x18) + -2,
                   (int)*(short *)(param_1 + 0x3c),
                   CONCAT22((short)((uint)iVar2 >> 0x10),*(undefined2 *)(param_1 + 0x38)));
        xcFontList_xSet(*(undefined4 *)(param_1 + 0x58),
                        CONCAT22(extraout_var_00,*(undefined2 *)(param_1 + 0x5e)),0,0,0);
        xcFontList_xDrawL(*(int *)(param_1 + 8) + 6,iVar1 + 1,auStack_100,0);
      }
    }
    *(undefined2 *)(param_1 + 0x52) = *(undefined2 *)(param_1 + 0x4c);
    *(undefined4 *)(param_1 + 0x40) = 0;
    *(undefined4 *)(param_1 + 0x44) = 0;
    return;
  }
  xDrawRect_int_int_int_int_short
            (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
             *(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c),
             *(undefined2 *)(param_1 + 0x3a));
  sVar5 = 0;
  xFillRect_int_int_int_int_short
            (*(int *)(param_1 + 8) + 1,*(int *)(param_1 + 0xc) + 1,*(int *)(param_1 + 0x18) + -2,
             *(int *)(param_1 + 0x1c) + -2,CONCAT22(extraout_var_01,*(undefined2 *)(param_1 + 0x36))
            );
  if (0 < *(short *)(param_1 + 0x4e)) {
    do {
      if ((*(short *)(param_1 + 0x48) < 0) || (*(short *)(param_1 + 0x50) < 1)) break;
      iVar2 = (int)sVar5;
      xcListboxTxt_xGetLbb(*(short *)(param_1 + 0x48) + iVar2,auStack_100);
      iVar1 = *(short *)(param_1 + 0x3c) * iVar2 + 1 + *(int *)(param_1 + 0xc);
      sVar4 = *(short *)(param_1 + 0x4c) >> 0xf;
      if (*(short *)(param_1 + 0x48) + iVar2 == (int)*(short *)(param_1 + 0x4c)) {
        xFillRect_int_int_int_int_short
                  (*(int *)(param_1 + 8) + 1,iVar1,*(int *)(param_1 + 0x18) + -2,
                   (int)*(short *)(param_1 + 0x3c),CONCAT22(sVar4,*(undefined2 *)(param_1 + 0x38)));
        uVar3 = CONCAT22(extraout_var_02,*(undefined2 *)(param_1 + 0x5e));
        uVar6 = *(undefined4 *)(param_1 + 0x58);
      }
      else {
        uVar3 = CONCAT22(sVar4,*(undefined2 *)(param_1 + 0x5c));
        uVar6 = *(undefined4 *)(param_1 + 0x58);
      }
      sVar5 = sVar5 + 1;
      xcFontList_xSet(uVar6,uVar3,0,0,0);
      xcFontList_xDrawL(*(int *)(param_1 + 8) + 6,iVar1 + 1,auStack_100,0);
    } while (sVar5 < *(short *)(param_1 + 0x4e));
  }
  *(undefined2 *)(param_1 + 0x52) = *(undefined2 *)(param_1 + 0x4c);
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  return;
}

/* 004e0e50 | xcListboxTxt_xResetData | decompiled */
void xcListboxTxt_xResetData(void)

{
  xcListboxTxt_xCleanLbb();
  xcListbox_xResetData();
  return;
}

/* 004e0e70 | xcListboxTxt_xAddData | decompiled */
void __thiscall xcListboxTxt_xAddData(int param_1,int param_2)

{
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 uVar1;
  
  if (param_2 != 0) {
    if (999 < *(short *)(param_1 + 0x50)) {
      return;
    }
    xcListboxTxt_xAddData_NoUpdate(param_2);
  }
  if (*(int *)(param_1 + 0x30) != 0) {
    xcScrollbar_xSetRange(0,*(short *)(param_1 + 0x50) - *(short *)(param_1 + 0x34),0xffffffff);
    xcScrollbar_xSetPage(*(short *)(param_1 + 0x34) + -1);
    if (*(short *)(param_1 + 0x34) < *(short *)(param_1 + 0x50)) {
      xcScrollbar_xEnable();
      uVar1 = extraout_var_00;
    }
    else {
      xcScrollbar_xDisable();
      uVar1 = extraout_var;
    }
    xcScrollbar_xSetValue(CONCAT22(uVar1,*(undefined2 *)(param_1 + 0x48)));
    (**(code **)**(undefined4 **)(param_1 + 0x30))();
  }
  return;
}

/* 004e0ef0 | xcListboxTxt_xAddData_NoUpdate | decompiled */
void __thiscall xcListboxTxt_xAddData_NoUpdate(int param_1,undefined4 param_2)

{
  if (*(short *)(param_1 + 0x50) < 1000) {
    if (*(short *)(param_1 + 0x4e) < *(short *)(param_1 + 0x34)) {
      *(undefined4 *)(param_1 + 0x40) = 1;
      *(short *)(param_1 + 0x4e) = *(short *)(param_1 + 0x4e) + 1;
      *(short *)(param_1 + 0x4a) = *(short *)(param_1 + 0x4a) + 1;
    }
    xcListboxTxt_xAddLbb(param_2);
    *(short *)(param_1 + 0x50) = *(short *)(param_1 + 0x50) + 1;
    if (*(short *)(param_1 + 0x48) < 0) {
      *(undefined2 *)(param_1 + 0x48) = 0;
      *(undefined2 *)(param_1 + 0x4c) = 0;
    }
    *(undefined4 *)(param_1 + 0x40) = 1;
    *(undefined4 *)(param_1 + 0x44) = 1;
    *(undefined4 *)(param_1 + 0x24) = 1;
  }
  return;
}

/* 004e0f50 | xcListboxTxt_xGetData | decompiled */
void xcListboxTxt_xGetData(short param_1,undefined4 param_2)

{
  xcListboxTxt_xGetLbb((int)param_1,param_2);
  return;
}

/* 004e0f70 | xcListboxTxt_xSetWidth | decompiled */
void __thiscall xcListboxTxt_xSetWidth(int *param_1,short param_2)

{
  if ((short)param_1[0x19] != param_2) {
    *(short *)(param_1 + 0x19) = param_2;
    (**(code **)(*param_1 + 8))();
  }
  return;
}

/* 004e0f90 | xcListboxTxt_xCleanLbb | decompiled */
void __fastcall xcListboxTxt_xCleanLbb(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (*(undefined4 **)(param_1 + 0x60) != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)**(undefined4 **)(param_1 + 0x60);
    while (puVar2 != (undefined4 *)0x0) {
      puVar1 = (undefined4 *)*puVar2;
      xFreeMem(puVar2);
      puVar2 = puVar1;
    }
    *(short *)(param_1 + 0x66) = (short)(16000 / (longlong)(*(short *)(param_1 + 100) + 1));
    puVar2 = *(undefined4 **)(param_1 + 0x60);
    *puVar2 = 0;
    *(undefined2 *)(puVar2 + 1) = 0;
    *(short *)((int)puVar2 + 6) = *(short *)(param_1 + 0x66) + -1;
    *(undefined2 *)(puVar2 + 2) = 0;
  }
  return;
}

/* 004e0fe0 | xcListboxTxt_xAddLbb | decompiled */
void __thiscall xcListboxTxt_xAddLbb(int param_1,char *param_2)

{
  short sVar1;
  short sVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  
  puVar3 = *(undefined4 **)(param_1 + 0x60);
  if (puVar3 != (undefined4 *)0x0) {
    sVar1 = *(short *)(param_1 + 0x50);
    sVar2 = *(short *)((int)puVar3 + 6);
    while (sVar2 < sVar1) {
      puVar4 = (undefined4 *)*puVar3;
      if (puVar4 == (undefined4 *)0x0) {
        sVar2 = *(short *)((int)puVar3 + 6);
        puVar4 = (undefined4 *)xAllocMem(0x3e90);
        *(short *)(puVar4 + 1) = sVar2 + 1;
        *(short *)((int)puVar4 + 6) = *(short *)(param_1 + 0x66) + sVar2;
        *(undefined2 *)(puVar4 + 2) = 0;
        *puVar4 = 0;
        *puVar3 = puVar4;
      }
      puVar3 = puVar4;
      sVar2 = *(short *)((int)puVar4 + 6);
    }
    iVar5 = (int)(short)((*(short *)(param_1 + 100) + 1) * *(short *)(puVar3 + 2));
    strncpy((char *)((int)puVar3 + iVar5 + 10),param_2,(int)*(short *)(param_1 + 100));
    *(undefined1 *)((int)puVar3 + iVar5 + *(short *)(param_1 + 100) + 10) = 0;
    *(short *)(puVar3 + 2) = *(short *)(puVar3 + 2) + 1;
  }
  return;
}

/* 004e1080 | xcListboxTxt_xGetLbb | decompiled */
void __thiscall xcListboxTxt_xGetLbb(int param_1,short param_2,char *param_3)

{
  char cVar1;
  short sVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  
  piVar3 = *(int **)(param_1 + 0x60);
  if (piVar3 != (int *)0x0) {
    sVar2 = *(short *)((int)piVar3 + 6);
    while (sVar2 < param_2) {
      piVar3 = (int *)*piVar3;
      if (piVar3 == (int *)0x0) {
        return;
      }
      sVar2 = *(short *)((int)piVar3 + 6);
    }
    uVar4 = 0xffffffff;
    pcVar6 = (char *)((short)((param_2 - (short)piVar3[1]) * (*(short *)(param_1 + 100) + 1)) + 10 +
                     (int)piVar3);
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
    for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined4 *)param_3 = *(undefined4 *)pcVar6;
      pcVar6 = pcVar6 + 4;
      param_3 = param_3 + 4;
    }
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *param_3 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      param_3 = param_3 + 1;
    }
  }
  return;
}

/* 004e10e0 | xcListboxGfx_ctor | decompiled */
undefined4 * __fastcall xcListboxGfx_ctor(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004e1131;
  *unaff_FS_OFFSET = &local_10;
  xcListbox_ctor();
  *param_1 = &PTR_xcListboxGfx_xDraw_004f5468;
  *(undefined2 *)(param_1 + 0x15) = 1;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}

/* 004e1150 | xcListboxGfx_dtor | decompiled */
void __fastcall xcListboxGfx_dtor(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  puStack_c = &LAB_004e118d;
  *param_1 = &PTR_xcListboxGfx_xDraw_004f5468;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  compiler_xcListboxGfx_dtor_destroy_base_xcListbox(param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004e1197 | compiler_xcListboxGfx_dtor_destroy_base_xcListbox | decompiled */
void compiler_xcListboxGfx_dtor_destroy_base_xcListbox(void)

{
  xcListbox_dtor();
  return;
}

/* 004e11a0 | xcListboxGfx_xLoad | decompiled */
char __fastcall xcListboxGfx_xLoad(int param_1)

{
  char cVar1;
  undefined4 uStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined2 uStack_14;
  undefined2 uStack_10;
  undefined2 uStack_c;
  undefined2 uStack_8;
  undefined2 uStack_4;
  
  xcFile_xRead(&uStack_30,0x30);
  *(undefined4 *)(param_1 + 4) = uStack_30;
  *(int *)(param_1 + 8) = iStack_2c;
  *(int *)(param_1 + 0xc) = iStack_28;
  *(int *)(param_1 + 0x10) = iStack_2c + iStack_24 + -1;
  *(int *)(param_1 + 0x14) = iStack_20 + iStack_28 + -1;
  *(undefined4 *)(param_1 + 0x20) = uStack_1c;
  *(int *)(param_1 + 0x18) = iStack_24;
  *(int *)(param_1 + 0x1c) = iStack_20;
  *(undefined4 *)(param_1 + 0x2c) = uStack_18;
  *(undefined2 *)(param_1 + 0x34) = uStack_14;
  *(undefined2 *)(param_1 + 0x3c) = uStack_10;
  *(undefined4 *)(param_1 + 0x28) = 0xe;
  *(undefined2 *)(param_1 + 0x36) = uStack_c;
  *(undefined2 *)(param_1 + 0x38) = uStack_8;
  *(undefined2 *)(param_1 + 0x3a) = uStack_4;
  cVar1 = xViewModXY(uStack_30,(int *)(param_1 + 8),param_1 + 0xc);
  if (cVar1 == '\0') {
    return '\0';
  }
  cVar1 = xViewModX2Y2(*(undefined4 *)(param_1 + 4),(int *)(param_1 + 0x10),param_1 + 0x14);
  if (cVar1 == '\0') {
    return '\0';
  }
  cVar1 = xViewModWH(*(undefined4 *)(param_1 + 4),(int *)(param_1 + 0x18),(int *)(param_1 + 0x1c));
  return '\x01' - (cVar1 == '\0');
}

/* 004e12a0 | xcListboxGfx_xDraw | decompiled */
void __fastcall xcListboxGfx_xDraw(int param_1)

{
  int iVar1;
  short sVar2;
  int iVar3;
  undefined2 extraout_var;
  int iVar4;
  
  *(undefined4 *)(param_1 + 0x24) = 0;
  if ((*(int *)(param_1 + 0x44) != 0) && (*(int *)(param_1 + 0x40) == 0)) {
    sVar2 = *(short *)(param_1 + 0x52) - *(short *)(param_1 + 0x48);
    if ((-1 < sVar2) && (sVar2 < *(short *)(param_1 + 0x4e))) {
      iVar3 = (int)*(short *)(param_1 + 0x3c) * (int)sVar2;
      iVar1 = iVar3 + 1 + *(int *)(param_1 + 0xc);
      xFillRect_int_int_int_int_short
                (*(int *)(param_1 + 8) + 1,iVar1,*(int *)(param_1 + 0x18) + -2,
                 (int)*(short *)(param_1 + 0x3c),
                 CONCAT22((short)((uint)iVar3 >> 0x10),*(undefined2 *)(param_1 + 0x36)));
      xcDisplay_xDrawFn(*(undefined4 *)(param_1 + 4),*(int *)(param_1 + 8) + 6,iVar1,
                        (int)*(short *)(param_1 + 0x48) + (int)sVar2);
    }
    sVar2 = *(short *)(param_1 + 0x4c) - *(short *)(param_1 + 0x48);
    if ((-1 < sVar2) && (sVar2 < *(short *)(param_1 + 0x4e))) {
      iVar3 = (int)*(short *)(param_1 + 0x3c) * (int)sVar2;
      iVar1 = iVar3 + 1 + *(int *)(param_1 + 0xc);
      xFillRect_int_int_int_int_short
                (*(int *)(param_1 + 8) + 1,iVar1,*(int *)(param_1 + 0x18) + -2,
                 (int)*(short *)(param_1 + 0x3c),
                 CONCAT22((short)((uint)iVar3 >> 0x10),*(undefined2 *)(param_1 + 0x38)));
      xcDisplay_xDrawFn(*(undefined4 *)(param_1 + 4),*(int *)(param_1 + 8) + 6,iVar1,
                        (int)*(short *)(param_1 + 0x48) + (int)sVar2);
    }
    *(undefined2 *)(param_1 + 0x52) = *(undefined2 *)(param_1 + 0x4c);
    *(undefined4 *)(param_1 + 0x40) = 0;
    *(undefined4 *)(param_1 + 0x44) = 0;
    return;
  }
  xDrawRect_int_int_int_int_short
            (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
             *(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c),
             *(undefined2 *)(param_1 + 0x3a));
  sVar2 = 0;
  xFillRect_int_int_int_int_short
            (*(int *)(param_1 + 8) + 1,*(int *)(param_1 + 0xc) + 1,*(int *)(param_1 + 0x18) + -2,
             *(int *)(param_1 + 0x1c) + -2,CONCAT22(extraout_var,*(undefined2 *)(param_1 + 0x36)));
  if (0 < *(short *)(param_1 + 0x4e)) {
    do {
      if ((*(short *)(param_1 + 0x48) < 0) || (*(short *)(param_1 + 0x50) < 1)) break;
      iVar4 = (int)sVar2;
      iVar1 = *(short *)(param_1 + 0x3c) * iVar4 + 1 + *(int *)(param_1 + 0xc);
      iVar3 = *(short *)(param_1 + 0x48) + iVar4;
      if (*(short *)(param_1 + 0x4c) == iVar3) {
        xFillRect_int_int_int_int_short
                  (*(int *)(param_1 + 8) + 1,iVar1,*(int *)(param_1 + 0x18) + -2,
                   (int)*(short *)(param_1 + 0x3c),
                   CONCAT22((short)((uint)iVar3 >> 0x10),*(undefined2 *)(param_1 + 0x38)));
        iVar3 = *(short *)(param_1 + 0x48) + iVar4;
      }
      sVar2 = sVar2 + 1;
      xcDisplay_xDrawFn(*(undefined4 *)(param_1 + 4),*(int *)(param_1 + 8) + 6,iVar1,iVar3);
    } while (sVar2 < *(short *)(param_1 + 0x4e));
  }
  *(undefined2 *)(param_1 + 0x52) = *(undefined2 *)(param_1 + 0x4c);
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  return;
}

/* 004e1480 | xcListboxGfx_xAddData | decompiled */
void __thiscall xcListboxGfx_xAddData(int param_1,int param_2)

{
  undefined4 in_EAX;
  undefined2 uVar1;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  
  uVar1 = (undefined2)((uint)in_EAX >> 0x10);
  if ((param_2 == 0) && (*(short *)(param_1 + 0x50) < 1000)) {
    xcListboxGfx_xAddData_NoUpdate();
    uVar1 = extraout_var;
  }
  if (*(int *)(param_1 + 0x30) != 0) {
    xcScrollbar_xSetRange
              (0,CONCAT22(uVar1,*(short *)(param_1 + 0x50) - *(short *)(param_1 + 0x34)),0xffffffff)
    ;
    xcScrollbar_xSetPage(*(short *)(param_1 + 0x34) + -1);
    if (*(short *)(param_1 + 0x34) < *(short *)(param_1 + 0x50)) {
      xcScrollbar_xEnable();
      uVar1 = extraout_var_01;
    }
    else {
      xcScrollbar_xDisable();
      uVar1 = extraout_var_00;
    }
    xcScrollbar_xSetValue(CONCAT22(uVar1,*(undefined2 *)(param_1 + 0x48)));
    (**(code **)**(undefined4 **)(param_1 + 0x30))();
  }
  return;
}

/* 004e14f0 | xcListboxGfx_xAddData_NoUpdate | decompiled */
void __fastcall xcListboxGfx_xAddData_NoUpdate(int param_1)

{
  if (*(short *)(param_1 + 0x50) < 1000) {
    if (*(short *)(param_1 + 0x4e) < *(short *)(param_1 + 0x34)) {
      *(undefined4 *)(param_1 + 0x40) = 1;
      *(short *)(param_1 + 0x4e) = *(short *)(param_1 + 0x4e) + 1;
      *(short *)(param_1 + 0x4a) = *(short *)(param_1 + 0x4a) + 1;
    }
    *(short *)(param_1 + 0x50) = *(short *)(param_1 + 0x50) + 1;
    if (*(short *)(param_1 + 0x48) < 0) {
      *(undefined2 *)(param_1 + 0x48) = 0;
      *(undefined2 *)(param_1 + 0x4c) = 0;
    }
    *(undefined4 *)(param_1 + 0x40) = 1;
    *(undefined4 *)(param_1 + 0x44) = 1;
    *(undefined4 *)(param_1 + 0x24) = 1;
  }
  return;
}

/* 004e1540 | xcListboxGfx_xAddDataList | decompiled */
void xcListboxGfx_xAddDataList(short param_1)

{
  short sVar1;
  
  if (0 < param_1) {
    sVar1 = 0;
    if (0 < param_1 + -1) {
      do {
        sVar1 = sVar1 + 1;
        xcListboxGfx_xAddData_NoUpdate();
      } while ((int)sVar1 < param_1 + -1);
    }
    xcListboxGfx_xAddData(0);
  }
  return;
}

/* 004e1580 | xLinkLboxAndSbar | decompiled */
void xLinkLboxAndSbar(void)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  
  piVar3 = (int *)xcDisplay_xGetView();
  if (piVar3 != (int *)0x0) {
    sVar5 = 0;
    puVar1 = (undefined4 *)*piVar3;
    while( true ) {
      piVar3 = (int *)(*(code *)*puVar1)(0);
      sVar6 = 0;
      if (piVar3 == (int *)0x0) break;
      do {
        sVar7 = sVar6 + 1;
        if ((sVar5 <= sVar6) &&
           ((*(int *)(*piVar3 + 0x28) == 0xd || (*(int *)(*piVar3 + 0x28) == 0xe)))) break;
        piVar3 = (int *)(*(code *)puVar1[3])(1);
        sVar6 = sVar7;
        sVar7 = sVar5;
      } while (piVar3 != (int *)0x0);
      sVar5 = sVar7;
      if (piVar3 == (int *)0x0) {
        return;
      }
      iVar2 = *piVar3;
      if ((*(int *)(iVar2 + 0x2c) != 0) &&
         (iVar4 = xcDisplay_xGetViewObj(*(int *)(iVar2 + 0x2c)), iVar4 != 0)) {
        *(int *)(iVar2 + 0x30) = iVar4;
        *(int *)(iVar4 + 0x70) = iVar2;
        xcScrollbar_xDisable();
      }
    }
  }
  return;
}

/* 004e1670 | xIsListboxMouseMove | decompiled */
undefined4 xIsListboxMouseMove(void)

{
  return 0;
}

/* 004e1890 | xIsListboxKey | decompiled */
undefined4 xIsListboxKey(void)

{
  return 0;
}

/* 004e18a0 | xSetColor | decompiled */
void xSetColor(undefined2 param_1)

{
  DAT_00500d08 = param_1;
  return;
}

/* 004e18b0 | xGetColor | decompiled */
undefined2 xGetColor(void)

{
  return DAT_00500d08;
}

/* 004e18c0 | xSetPixel | decompiled */
void xSetPixel(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  xSetPixelBM_long_int_int_short(0,param_1,param_2,param_3);
  return;
}

/* 004e18e0 | xSetPixelBM_long_int_int_short | decompiled */
void xSetPixelBM_long_int_int_short(int param_1,int param_2,int param_3,undefined1 param_4)

{
  int iVar1;
  int iVar2;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  iVar2 = 0;
  if (param_1 != 0) {
    local_10 = param_2;
    local_8 = param_2 + 1;
    local_c = param_3;
    local_4 = param_3 + 1;
    iVar1 = xcBmapList_xGetBmap(param_1);
    if (iVar1 != 0) {
      xcBmap_xLoad(0);
      iVar1 = xcBmap_xLockForDirectAccess(&local_14,&local_18,&local_10);
      if (iVar1 != 0) {
        if (local_18 != 0) {
          iVar2 = local_14 * param_3 + param_2;
        }
        *(undefined1 *)(iVar1 + iVar2) = param_4;
        xcBmap_xFreeForDirectAccess();
      }
    }
    return;
  }
  param_2 = param_2 + DAT_00589868;
  param_3 = param_3 + DAT_0058986c;
  xcDisplay_xModifyForOffset_int_Ptr_int_Ptr(&param_2,&param_3);
  local_10 = param_2;
  local_8 = param_2 + 1;
  local_c = param_3;
  local_4 = param_3 + 1;
  WaitForSingleObject(DAT_00589300,0xffffffff);
  if (DAT_00589814 != 0) {
    xcAnimCursor_startUpd(param_2,param_3,1,1);
  }
  iVar1 = CDirDraw_xLockScreenForDirectAccess(&local_14,&local_18,&local_10);
  if (iVar1 == 0) {
    if (DAT_00589814 != 0) {
      xcAnimCursor_endUpd();
    }
    ReleaseMutex(DAT_00589300);
    return;
  }
  if (local_18 != 0) {
    iVar2 = local_14 * param_3 + param_2;
  }
  *(undefined1 *)(iVar1 + iVar2) = param_4;
  CDirDraw_xFreeScreenForDirectAccess();
  if (DAT_00589814 != 0) {
    xcAnimCursor_endUpd();
  }
  ReleaseMutex(DAT_00589300);
  return;
}

/* 004e1a70 | xLine_int_int_int_int_short | decompiled */
void xLine_int_int_int_int_short
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  xLineBM_long_int_int_int_int_short(0,param_1,param_2,param_3,param_4,param_5);
  return;
}

/* 004e1aa0 | xLineBM_long_int_int_int_int | decompiled */
void xLineBM_long_int_int_int_int
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  undefined4 uVar1;
  
  uVar1 = xGetColor();
  xLineBM_long_int_int_int_int_short(param_1,param_2,param_3,param_4,param_5,uVar1);
  return;
}

/* 004e1ad0 | xLineBM_long_int_int_int_int_short | decompiled */
void xLineBM_long_int_int_int_int_short
               (undefined4 param_1,int param_2,int param_3,int param_4,int param_5,
               undefined4 param_6)

{
  if ((param_4 == param_2) && (param_5 == param_3)) {
    xSetPixelBM_long_int_int_short(param_1,param_2,param_3,param_6);
    return;
  }
  if (param_4 == param_2) {
    if (param_5 <= param_3) {
      xVLineBM(param_1,param_2,param_5,(param_3 - param_5) + 1,param_6);
      return;
    }
    xVLineBM(param_1,param_2,param_3,(param_5 - param_3) + 1,param_6);
    return;
  }
  if (param_5 == param_3) {
    if (param_4 <= param_2) {
      xHLineBM(param_1,param_4,param_3,(param_2 - param_4) + 1,param_6);
      return;
    }
    xHLineBM(param_1,param_2,param_3,(param_4 - param_2) + 1,param_6);
    return;
  }
  if (param_4 <= param_2) {
    xDLineBM(param_1,param_4,param_5,param_2,param_3,param_6);
    return;
  }
  xDLineBM(param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}

/* 004e1bb0 | xHLineBM | decompiled */
void xHLineBM(int param_1,int param_2,int param_3,uint param_4,undefined1 param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  uVar3 = param_4;
  iVar4 = 0;
  if (param_1 != 0) {
    local_10 = param_2;
    local_8 = param_2 + param_4 + -1;
    local_c = param_3;
    local_4 = param_3 + 1;
    iVar1 = xcBmapList_xGetBmap(param_1);
    if (iVar1 != 0) {
      xcBmap_xLoad(0);
      iVar1 = xcBmap_xLockForDirectAccess(&local_14,&local_18,&local_10);
      if (iVar1 != 0) {
        if (local_18 != 0) {
          iVar4 = param_3 * local_14 + param_2;
        }
        if (0 < (int)uVar3) {
          puVar5 = (undefined4 *)(iVar1 + iVar4);
          for (uVar2 = uVar3 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
            *puVar5 = CONCAT22(CONCAT11(param_5,param_5),CONCAT11(param_5,param_5));
            puVar5 = puVar5 + 1;
          }
          for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
            *(undefined1 *)puVar5 = param_5;
            puVar5 = (undefined4 *)((int)puVar5 + 1);
          }
        }
        xcBmap_xFreeForDirectAccess();
      }
    }
    return;
  }
  param_2 = param_2 + DAT_00589868;
  param_3 = param_3 + DAT_0058986c;
  xcDisplay_xModifyForOffset_int_Ptr_int_Ptr(&param_2,&param_3);
  uVar3 = param_4;
  local_10 = param_2;
  local_c = param_3;
  local_8 = param_4 + param_2 + -1;
  local_4 = param_3 + 1;
  WaitForSingleObject(DAT_00589300,0xffffffff);
  if (DAT_00589814 != 0) {
    xcAnimCursor_startUpd(param_2,param_3,uVar3,1);
  }
  iVar1 = CDirDraw_xLockScreenForDirectAccess(&local_14,&local_18,&local_10);
  if (iVar1 == 0) {
    if (DAT_00589814 != 0) {
      xcAnimCursor_endUpd();
    }
    ReleaseMutex(DAT_00589300);
    return;
  }
  if (local_18 != 0) {
    iVar4 = param_3 * local_14 + param_2;
  }
  if (0 < (int)uVar3) {
    puVar5 = (undefined4 *)(iVar1 + iVar4);
    for (uVar2 = uVar3 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar5 = CONCAT22(CONCAT11(param_5,param_5),CONCAT11(param_5,param_5));
      puVar5 = puVar5 + 1;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *(undefined1 *)puVar5 = param_5;
      puVar5 = (undefined4 *)((int)puVar5 + 1);
    }
  }
  CDirDraw_xFreeScreenForDirectAccess();
  if (DAT_00589814 != 0) {
    xcAnimCursor_endUpd();
  }
  ReleaseMutex(DAT_00589300);
  return;
}

/* 004e1da0 | xVLineBM | decompiled */
void xVLineBM(int param_1,int param_2,int param_3,int param_4,undefined1 param_5)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  iVar4 = param_4;
  iVar3 = 0;
  if (param_1 != 0) {
    local_10 = param_2;
    local_8 = param_2 + 1;
    local_c = param_3;
    local_4 = param_4 + param_3 + -1;
    iVar1 = xcBmapList_xGetBmap(param_1);
    if (iVar1 != 0) {
      xcBmap_xLoad(0);
      iVar1 = xcBmap_xLockForDirectAccess(&local_18,&local_14,&local_10);
      if (iVar1 != 0) {
        if (local_14 != 0) {
          iVar3 = param_3 * local_18 + param_2;
        }
        puVar2 = (undefined1 *)(iVar1 + iVar3);
        if (0 < iVar4) {
          do {
            *puVar2 = param_5;
            puVar2 = puVar2 + local_18;
            iVar4 = iVar4 + -1;
          } while (iVar4 != 0);
        }
        xcBmap_xFreeForDirectAccess();
      }
    }
    return;
  }
  param_2 = param_2 + DAT_00589868;
  param_3 = param_3 + DAT_0058986c;
  xcDisplay_xModifyForOffset_int_Ptr_int_Ptr(&param_2,&param_3);
  iVar4 = param_4;
  local_10 = param_2;
  local_8 = param_2 + 1;
  local_c = param_3;
  local_4 = param_4 + param_3 + -1;
  WaitForSingleObject(DAT_00589300,0xffffffff);
  if (DAT_00589814 != 0) {
    xcAnimCursor_startUpd(param_2,param_3,1,iVar4);
  }
  iVar1 = CDirDraw_xLockScreenForDirectAccess(&local_18,&local_14,&local_10);
  if (iVar1 != 0) {
    if (local_14 != 0) {
      iVar3 = param_3 * local_18 + param_2;
    }
    puVar2 = (undefined1 *)(iVar1 + iVar3);
    if (0 < iVar4) {
      do {
        *puVar2 = param_5;
        puVar2 = puVar2 + local_18;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
    CDirDraw_xFreeScreenForDirectAccess();
    if (DAT_00589814 != 0) {
      xcAnimCursor_endUpd();
    }
    ReleaseMutex(DAT_00589300);
    return;
  }
  if (DAT_00589814 != 0) {
    xcAnimCursor_endUpd();
  }
  ReleaseMutex(DAT_00589300);
  return;
}

/* 004e1f60 | xDLineBM | decompiled */
void xDLineBM(int param_1,int param_2,uint param_3,int param_4,uint param_5,undefined1 param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  uint local_24;
  int local_1c;
  int local_18;
  int local_14;
  uint local_10;
  int local_c;
  uint local_8;
  int local_4;
  
  if (param_1 != 0) {
    local_14 = param_2;
    local_10 = param_5;
    if ((int)param_3 <= (int)param_5) {
      local_10 = param_3;
    }
    local_c = param_4;
    local_8 = param_5;
    if ((int)param_5 <= (int)param_3) {
      local_8 = param_3;
    }
    local_18 = xcBmapList_xGetBmap(param_1);
    if (local_18 != 0) {
      xcBmap_xLoad(0);
      iVar1 = xcBmap_xLockForDirectAccess(&local_1c,&local_4,&local_14);
      if (iVar1 != 0) {
        iVar2 = -1;
        if ((int)param_3 < (int)param_5) {
          iVar2 = 1;
        }
        uVar8 = param_3 - param_5;
        local_3c = param_4 - param_2;
        local_2c = (uVar8 ^ (int)uVar8 >> 0x1f) - ((int)uVar8 >> 0x1f);
        if (local_3c < local_2c) {
          local_38 = local_2c + 1;
          local_34 = local_3c + 1;
          local_2c = 1;
          local_30 = 1;
        }
        else {
          local_30 = local_3c + 1;
          local_2c = local_2c + 1;
          local_34 = 1;
          local_38 = 1;
        }
        if (local_4 == 0) {
          iVar3 = 0;
          uVar8 = (iVar2 == 1) - 1 & uVar8;
          if (iVar2 == 1) {
            local_24 = param_5 - param_3;
          }
          else {
            local_24 = 0;
          }
        }
        else {
          local_3c = param_4;
          local_24 = param_5;
          iVar3 = param_2;
          uVar8 = param_3;
        }
        *(undefined1 *)(uVar8 * local_1c + iVar3 + iVar1) = param_6;
        iVar5 = 0;
        iVar7 = 0;
        do {
          iVar4 = local_34 + iVar5;
          if (local_38 <= iVar4) {
            iVar3 = iVar3 + 1;
            iVar4 = (iVar5 - local_38) + local_34;
          }
          iVar6 = local_2c + iVar7;
          if (local_30 <= iVar6) {
            uVar8 = uVar8 + iVar2;
            iVar6 = (iVar7 - local_30) + local_2c;
          }
          *(undefined1 *)(uVar8 * local_1c + iVar3 + iVar1) = param_6;
          iVar5 = iVar4;
          iVar7 = iVar6;
        } while ((iVar3 != local_3c) || (uVar8 != local_24));
        xcBmap_xFreeForDirectAccess();
      }
    }
    return;
  }
  param_2 = param_2 + DAT_00589868;
  param_3 = param_3 + DAT_0058986c;
  param_4 = param_4 + DAT_00589868;
  param_5 = param_5 + DAT_0058986c;
  xcDisplay_xModifyForOffset_int_Ptr_int_Ptr(&param_2,&param_3);
  xcDisplay_xModifyForOffset_int_Ptr_int_Ptr(&param_4,&param_5);
  local_14 = param_2;
  local_10 = param_5;
  if ((int)param_3 <= (int)param_5) {
    local_10 = param_3;
  }
  local_c = param_4;
  local_8 = param_5;
  if ((int)param_5 <= (int)param_3) {
    local_8 = param_3;
  }
  WaitForSingleObject(DAT_00589300,0xffffffff);
  if (DAT_00589814 != 0) {
    xcAnimCursor_startUpd(local_14,local_10,(local_c - local_14) + 1,(local_8 - local_10) + 1);
  }
  iVar1 = CDirDraw_xLockScreenForDirectAccess(&local_1c,&local_4,&local_14);
  if (iVar1 != 0) {
    iVar2 = -1;
    if ((int)param_3 < (int)param_5) {
      iVar2 = 1;
    }
    uVar8 = param_3 - param_5;
    local_2c = (uVar8 ^ (int)uVar8 >> 0x1f) - ((int)uVar8 >> 0x1f);
    local_3c = param_4 - param_2;
    if (local_3c < local_2c) {
      local_38 = local_2c + 1;
      local_34 = local_3c + 1;
      local_2c = 1;
      local_30 = 1;
    }
    else {
      local_30 = local_3c + 1;
      local_2c = local_2c + 1;
      local_34 = 1;
      local_38 = 1;
    }
    if (local_4 == 0) {
      iVar3 = 0;
      uVar8 = (iVar2 == 1) - 1 & uVar8;
      if (iVar2 == 1) {
        local_24 = param_5 - param_3;
      }
      else {
        local_24 = 0;
      }
    }
    else {
      local_3c = param_4;
      local_24 = param_5;
      iVar3 = param_2;
      uVar8 = param_3;
    }
    *(undefined1 *)(uVar8 * local_1c + iVar3 + iVar1) = param_6;
    iVar5 = 0;
    iVar7 = 0;
    do {
      iVar4 = local_34 + iVar5;
      if (local_38 <= iVar4) {
        iVar3 = iVar3 + 1;
        iVar4 = (iVar5 - local_38) + local_34;
      }
      iVar6 = local_2c + iVar7;
      if (local_30 <= iVar6) {
        uVar8 = uVar8 + iVar2;
        iVar6 = (iVar7 - local_30) + local_2c;
      }
      *(undefined1 *)(uVar8 * local_1c + iVar3 + iVar1) = param_6;
      iVar5 = iVar4;
      iVar7 = iVar6;
    } while ((local_3c != iVar3) || (local_24 != uVar8));
    CDirDraw_xFreeScreenForDirectAccess();
    if (DAT_00589814 != 0) {
      xcAnimCursor_endUpd();
    }
    ReleaseMutex(DAT_00589300);
    return;
  }
  if (DAT_00589814 != 0) {
    xcAnimCursor_endUpd();
  }
  ReleaseMutex(DAT_00589300);
  return;
}

/* 004e2390 | xDrawRect_int_int_int_int_short | decompiled */
void xDrawRect_int_int_int_int_short
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  xDrawRectBM_long_int_int_int_int_short(0,param_1,param_2,param_3,param_4,param_5);
  return;
}

/* 004e23c0 | xDrawRectBM_long_int_int_int_int_short | decompiled */
void xDrawRectBM_long_int_int_int_int_short
               (undefined4 param_1,int param_2,int param_3,int param_4,int param_5,
               undefined4 param_6)

{
  int iVar1;
  
  xLineBM_long_int_int_int_int_short(param_1,param_2,param_3,param_2 + -1 + param_4,param_3,param_6)
  ;
  xLineBM_long_int_int_int_int_short(param_1,param_2,param_3,param_2,param_3 + -1 + param_5,param_6)
  ;
  iVar1 = param_2 + -1 + param_4;
  xLineBM_long_int_int_int_int_short(param_1,iVar1,param_3,iVar1,param_3 + -1 + param_5,param_6);
  param_5 = param_3 + -1 + param_5;
  xLineBM_long_int_int_int_int_short(param_1,param_2,param_5,param_2 + -1 + param_4,param_5,param_6)
  ;
  return;
}

/* 004e2450 | xFillRect_tagRECT_Ptr | decompiled */
void xFillRect_tagRECT_Ptr(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = param_1[1];
  iVar2 = *param_1;
  uVar3 = xGetColor();
  xFillRectBM_long_int_int_int_int_short
            (0,iVar2,iVar1,(param_1[2] - iVar2) + 1,(param_1[3] - iVar1) + 1,uVar3);
  return;
}

/* 004e2480 | xFillRect_tagRECT_Ptr_short | decompiled */
void xFillRect_tagRECT_Ptr_short(int *param_1,undefined4 param_2)

{
  xFillRectBM_long_int_int_int_int_short
            (0,*param_1,param_1[1],(param_1[2] - *param_1) + 1,(param_1[3] - param_1[1]) + 1,param_2
            );
  return;
}

/* 004e24b0 | xFillRect_int_int_int_int_short | decompiled */
void xFillRect_int_int_int_int_short
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  xFillRectBM_long_int_int_int_int_short(0,param_1,param_2,param_3,param_4,param_5);
  return;
}

/* 004e24e0 | xFillRectBM_long_int_int_int_int | decompiled */
void xFillRectBM_long_int_int_int_int
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  undefined4 uVar1;
  
  uVar1 = xGetColor();
  xFillRectBM_long_int_int_int_int_short(param_1,param_2,param_3,param_4,param_5,uVar1);
  return;
}

/* 004e2510 | xFillRectBM_long_int_int_int_int_short | decompiled */
void xFillRectBM_long_int_int_int_int_short
               (int param_1,int param_2,int param_3,uint param_4,int param_5,undefined2 param_6)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined1 uVar4;
  int iVar5;
  undefined4 *puVar6;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  uVar1 = param_4;
  iVar5 = 0;
  if (param_1 != 0) {
    local_10 = param_2;
    local_c = param_3;
    local_8 = param_2 + param_4 + -1;
    local_4 = param_5 + param_3 + -1;
    local_1c = xcBmapList_xGetBmap(param_1);
    if (local_1c != 0) {
      xcBmap_xLoad(0);
      iVar2 = xcBmap_xLockForDirectAccess(&local_20,&local_14,&local_10);
      if (iVar2 != 0) {
        if (local_14 != 0) {
          iVar5 = param_3 * local_20 + param_2;
        }
        if (0 < param_5) {
          local_18 = param_5;
          do {
            if (0 < (int)uVar1) {
              uVar4 = (undefined1)param_6;
              puVar6 = (undefined4 *)(iVar2 + iVar5);
              for (uVar3 = uVar1 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
                *puVar6 = CONCAT22(CONCAT11(uVar4,uVar4),CONCAT11(uVar4,uVar4));
                puVar6 = puVar6 + 1;
              }
              for (uVar3 = uVar1 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
                *(undefined1 *)puVar6 = uVar4;
                puVar6 = (undefined4 *)((int)puVar6 + 1);
              }
            }
            iVar5 = iVar5 + local_20;
            local_18 = local_18 + -1;
          } while (local_18 != 0);
        }
        xcBmap_xFreeForDirectAccess();
      }
    }
    return;
  }
  param_2 = param_2 + DAT_00589868;
  param_3 = param_3 + DAT_0058986c;
  xcDisplay_xModifyForOffset_int_Ptr_int_Ptr(&param_2,&param_3);
  uVar1 = param_4;
  local_10 = param_2;
  local_c = param_3;
  local_8 = param_4 + param_2 + -1;
  local_4 = param_5 + param_3 + -1;
  WaitForSingleObject(DAT_00589300,0xffffffff);
  if (DAT_00589814 != 0) {
    xcAnimCursor_startUpd(param_2,param_3,uVar1,param_5);
  }
  iVar2 = CDirDraw_xLockScreenForDirectAccess(&local_20,&local_14,&local_10);
  if (iVar2 == 0) {
    if (DAT_00589814 != 0) {
      xcAnimCursor_endUpd();
    }
    ReleaseMutex(DAT_00589300);
    return;
  }
  if (local_14 != 0) {
    iVar5 = param_3 * local_20 + param_2;
  }
  if (0 < param_5) {
    local_18 = param_5;
    do {
      if (0 < (int)uVar1) {
        uVar4 = (undefined1)param_6;
        puVar6 = (undefined4 *)(iVar2 + iVar5);
        for (uVar3 = uVar1 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
          *puVar6 = CONCAT22(CONCAT11(uVar4,uVar4),CONCAT11(uVar4,uVar4));
          puVar6 = puVar6 + 1;
        }
        for (uVar3 = uVar1 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
          *(undefined1 *)puVar6 = uVar4;
          puVar6 = (undefined4 *)((int)puVar6 + 1);
        }
      }
      iVar5 = iVar5 + local_20;
      local_18 = local_18 + -1;
    } while (local_18 != 0);
  }
  CDirDraw_xFreeScreenForDirectAccess();
  if (DAT_00589814 != 0) {
    xcAnimCursor_endUpd();
  }
  ReleaseMutex(DAT_00589300);
  return;
}

/* 004e2760 | xShadowRect_int_int_int_int_short_short | decompiled */
void xShadowRect_int_int_int_int_short_short
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6)

{
  xShadowRectBM_long_int_int_int_int_short_short(0,param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}

/* 004e2790 | xShadowRectBM_long_int_int_int_int_short_short | decompiled */
void xShadowRectBM_long_int_int_int_int_short_short
               (undefined4 param_1,int param_2,int param_3,int param_4,int param_5,
               undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  
  xLineBM_long_int_int_int_int_short(param_1,param_2,param_3,param_2 + -1 + param_4,param_3,param_6)
  ;
  xLineBM_long_int_int_int_int_short(param_1,param_2,param_3,param_2,param_3 + -1 + param_5,param_6)
  ;
  iVar1 = param_2 + -1 + param_4;
  xLineBM_long_int_int_int_int_short(param_1,iVar1,param_3,iVar1,param_3 + -1 + param_5,param_7);
  param_5 = param_3 + -1 + param_5;
  xLineBM_long_int_int_int_int_short(param_1,param_2,param_5,param_2 + -1 + param_4,param_5,param_7)
  ;
  return;
}

/* 004e2820 | xcLine_ctor | decompiled */
undefined4 * __fastcall xcLine_ctor(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004e2871;
  *unaff_FS_OFFSET = &local_10;
  xcViewObj_ctor();
  *param_1 = &PTR_xcLine_xDraw_004f5478;
  *(undefined2 *)(param_1 + 0xb) = 10;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}

/* 004e2890 | xcLine_dtor | decompiled */
void __fastcall xcLine_dtor(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  puStack_c = &LAB_004e28cd;
  *param_1 = &PTR_xcLine_xDraw_004f5478;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  compiler_xcLine_dtor_destroy_base_xcViewObj(param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004e28d7 | compiler_xcLine_dtor_destroy_base_xcViewObj | decompiled */
void compiler_xcLine_dtor_destroy_base_xcViewObj(void)

{
  xcViewObj_dtor();
  return;
}

/* 004e28e0 | xcLine_xDraw | decompiled */
void __fastcall xcLine_xDraw(int param_1)

{
  if (*(int *)(param_1 + 0x20) != 0) {
    xLine_int_int_int_int_short
              (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
               *(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),
               *(undefined2 *)(param_1 + 0x2c));
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  return;
}

/* 004e29f0 | xcRect_ctor | decompiled */
undefined4 * __fastcall xcRect_ctor(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004e2a41;
  *unaff_FS_OFFSET = &local_10;
  xcViewObj_ctor();
  *param_1 = &PTR_xcRect_xDraw_004f5480;
  *(undefined2 *)(param_1 + 0xb) = 10;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}

/* 004e2a60 | xcRect_dtor | decompiled */
void __fastcall xcRect_dtor(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  puStack_c = &LAB_004e2a9d;
  *param_1 = &PTR_xcRect_xDraw_004f5480;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  compiler_xcRect_dtor_destroy_base_xcViewObj(param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004e2aa7 | compiler_xcRect_dtor_destroy_base_xcViewObj | decompiled */
void compiler_xcRect_dtor_destroy_base_xcViewObj(void)

{
  xcViewObj_dtor();
  return;
}

/* 004e2ab0 | xcRect_xDraw | decompiled */
void __fastcall xcRect_xDraw(int param_1)

{
  if (*(int *)(param_1 + 0x20) != 0) {
    xDrawRect_int_int_int_int_short
              (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
               *(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c),
               *(undefined2 *)(param_1 + 0x2c));
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  return;
}

/* 004e2be0 | xcFilledRect_ctor | decompiled */
undefined4 * __fastcall xcFilledRect_ctor(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004e2c31;
  *unaff_FS_OFFSET = &local_10;
  xcViewObj_ctor();
  *param_1 = &PTR_xcFilledRect_xDraw_004f5488;
  *(undefined2 *)(param_1 + 0xb) = 10;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}

/* 004e2c50 | xcFilledRect_dtor | decompiled */
void __fastcall xcFilledRect_dtor(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  puStack_c = &LAB_004e2c8d;
  *param_1 = &PTR_xcFilledRect_xDraw_004f5488;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  compiler_xcFilledRect_dtor_destroy_base_xcViewObj(param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004e2c97 | compiler_xcFilledRect_dtor_destroy_base_xcViewObj | decompiled */
void compiler_xcFilledRect_dtor_destroy_base_xcViewObj(void)

{
  xcViewObj_dtor();
  return;
}

/* 004e2ca0 | xcFilledRect_xDraw | decompiled */
void __fastcall xcFilledRect_xDraw(int param_1)

{
  if (*(int *)(param_1 + 0x20) != 0) {
    xFillRect_int_int_int_int_short
              (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
               *(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c),
               *(undefined2 *)(param_1 + 0x2c));
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  return;
}

/* 004e2dd0 | xcShadowRect_ctor | decompiled */
undefined4 * __fastcall xcShadowRect_ctor(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004e2e28;
  *unaff_FS_OFFSET = &local_10;
  xcViewObj_ctor();
  *param_1 = &PTR_xcShadowRect_xDraw_004f5490;
  *(undefined2 *)(param_1 + 0xb) = 10;
  *(undefined2 *)((int)param_1 + 0x2e) = 10;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}

/* 004e2e40 | xcShadowRect_dtor | decompiled */
void __fastcall xcShadowRect_dtor(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  puStack_c = &LAB_004e2e7d;
  *param_1 = &PTR_xcShadowRect_xDraw_004f5490;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  compiler_xcShadowRect_dtor_destroy_base_xcViewObj(param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004e2e87 | compiler_xcShadowRect_dtor_destroy_base_xcViewObj | decompiled */
void compiler_xcShadowRect_dtor_destroy_base_xcViewObj(void)

{
  xcViewObj_dtor();
  return;
}

/* 004e2e90 | xcShadowRect_xDraw | decompiled */
void __fastcall xcShadowRect_xDraw(int param_1)

{
  if (*(int *)(param_1 + 0x20) != 0) {
    xShadowRect_int_int_int_int_short_short
              (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
               *(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c),
               *(undefined2 *)(param_1 + 0x2c),*(undefined2 *)(param_1 + 0x2e));
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  return;
}

/* 004e2ed0 | xcShadowRect_xLoad | decompiled */
char __fastcall xcShadowRect_xLoad(int param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  undefined4 local_c;
  undefined2 local_8;
  undefined2 local_4;
  
  xcFile_xRead(&local_20,0x20);
  *(undefined4 *)(param_1 + 4) = local_20;
  iVar4 = local_1c;
  if (local_14 <= local_1c) {
    iVar4 = local_14;
  }
  *(int *)(param_1 + 8) = iVar4;
  if (local_1c <= local_14) {
    local_1c = local_14;
  }
  *(int *)(param_1 + 0x10) = local_1c;
  iVar3 = local_18;
  if (local_10 <= local_18) {
    iVar3 = local_10;
  }
  *(int *)(param_1 + 0xc) = iVar3;
  if (local_18 <= local_10) {
    local_18 = local_10;
  }
  *(int *)(param_1 + 0x14) = local_18;
  *(undefined4 *)(param_1 + 0x20) = local_c;
  *(undefined2 *)(param_1 + 0x2c) = local_8;
  *(undefined2 *)(param_1 + 0x2e) = local_4;
  uVar2 = local_1c - iVar4 >> 0x1f;
  *(uint *)(param_1 + 0x18) = ((local_1c - iVar4 ^ uVar2) - uVar2) + 1;
  *(undefined4 *)(param_1 + 0x28) = 10;
  uVar2 = local_18 - iVar3 >> 0x1f;
  *(uint *)(param_1 + 0x1c) = ((local_18 - iVar3 ^ uVar2) - uVar2) + 1;
  cVar1 = xViewModXY(local_20,param_1 + 8,param_1 + 0xc);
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

/* 004e2fe0 | compiler_startup_gTimer | decompiled */
void compiler_startup_gTimer(void)

{
  compiler_initialize_gTimer();
  compiler_register_cleanup_gTimer();
  return;
}

/* 004e2ff0 | compiler_initialize_gTimer | decompiled */
void compiler_initialize_gTimer(void)

{
  xcTimer_ctor();
  return;
}

/* 004e3000 | compiler_register_cleanup_gTimer | decompiled */
void compiler_register_cleanup_gTimer(void)

{
  _atexit(compiler_cleanup_gTimer);
  return;
}

/* 004e3010 | compiler_cleanup_gTimer | decompiled */
void compiler_cleanup_gTimer(void)

{
  xcTimer_dtor();
  return;
}

/* 004e3020 | xcTimer_ctor | decompiled */
undefined4 * __fastcall xcTimer_ctor(undefined4 *param_1)

{
  param_1[1] = 0x29a;
  *param_1 = 0;
  param_1[3] = 0;
  *(undefined2 *)(param_1 + 7) = 0;
  param_1[4] = 0;
  *(undefined2 *)((int)param_1 + 0x1e) = 0;
  param_1[5] = 0;
  *(undefined2 *)(param_1 + 8) = 0;
  param_1[6] = 0;
  *(undefined2 *)((int)param_1 + 0x22) = 0;
  *(undefined2 *)(param_1 + 9) = 0;
  *(undefined2 *)((int)param_1 + 0x26) = 0;
  *(undefined2 *)(param_1 + 10) = 0;
  *(undefined2 *)((int)param_1 + 0x2a) = 0;
  return param_1;
}

/* 004e3060 | xcTimer_dtor | decompiled */
void __fastcall xcTimer_dtor(int *param_1)

{
  if (*param_1 != 0) {
    if (*param_1 != 0) {
      KillTimer(DAT_00589854,param_1[1]);
      *param_1 = 0;
    }
    return;
  }
  return;
}

/* 004e30c0 | xcTimer_xWaitOrEvent | decompiled */
short * __thiscall xcTimer_xWaitOrEvent(int param_1,undefined4 param_2,undefined4 param_3)

{
  short sVar1;
  DWORD DVar2;
  short *psVar3;
  
  xcTimer_xSetFutureWait(param_2,param_3);
  DVar2 = timeGetTime();
  while( true ) {
    do {
      if (*(int *)(param_1 + 8) <= (int)DVar2) {
        return (short *)0x0;
      }
      DVar2 = timeGetTime();
      xcSage_xOneLoop(0);
      psVar3 = (short *)xGetNextEvent();
    } while (psVar3 == (short *)0x0);
    sVar1 = *psVar3;
    if (sVar1 == 5) {
      return psVar3;
    }
    if (sVar1 == 0xb) {
      return psVar3;
    }
    if (sVar1 == 0x13) break;
    if (sVar1 == 0x14) {
      return psVar3;
    }
  }
  return psVar3;
}

/* 004e3130 | xcTimer_xWait | decompiled */
void xcTimer_xWait(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  xcTimer_xSetFutureWait(param_1,param_2);
  xcTimer_xFutureWait(param_3);
  return;
}

/* 004e3160 | xcTimer_xSetFutureWait | decompiled */
void __thiscall xcTimer_xSetFutureWait(int param_1,short param_2,undefined2 param_3)

{
  DWORD DVar1;
  
  DVar1 = timeGetTime();
  *(DWORD *)(param_1 + 8) = DVar1;
  switch(param_3) {
  case 0:
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + param_2 * 100;
    return;
  case 1:
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + param_2 * 0x32;
    return;
  case 2:
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + param_2 * 10;
    return;
  case 3:
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + param_2 * 2;
  }
  return;
}

/* 004e31e0 | xcTimer_xFutureWait | decompiled */
void __thiscall xcTimer_xFutureWait(int param_1,char param_2)

{
  DWORD DVar1;
  
  if (0 < *(int *)(param_1 + 8)) {
    do {
      DVar1 = timeGetTime();
      if (param_2 != '\0') {
        xcSage_xSystemTask();
      }
    } while ((int)DVar1 < *(int *)(param_1 + 8));
  }
  return;
}

/* 004e3220 | xcTimer_xSetTimerCallbackFn | decompiled */
void __thiscall
xcTimer_xSetTimerCallbackFn(int param_1,undefined2 param_2,undefined4 param_3,undefined2 param_4)

{
  switch(param_2) {
  case 0:
    *(undefined2 *)(param_1 + 0x1c) = param_4;
    *(undefined4 *)(param_1 + 0xc) = param_3;
    *(undefined2 *)(param_1 + 0x24) = 0;
    return;
  case 1:
    *(undefined2 *)(param_1 + 0x1e) = param_4;
    *(undefined4 *)(param_1 + 0x10) = param_3;
    *(undefined2 *)(param_1 + 0x26) = 0;
    return;
  case 2:
    *(undefined2 *)(param_1 + 0x20) = param_4;
    *(undefined4 *)(param_1 + 0x14) = param_3;
    *(undefined2 *)(param_1 + 0x28) = 0;
    return;
  case 3:
    *(undefined2 *)(param_1 + 0x22) = param_4;
    *(undefined4 *)(param_1 + 0x18) = param_3;
    *(undefined2 *)(param_1 + 0x2a) = 0;
  }
  return;
}

/* 004e33c0 | xcTimer_xGetTimer | decompiled */
DWORD xcTimer_xGetTimer(void)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004e33c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = timeGetTime();
  return DVar1;
}

/* 004e33d0 | xcTimer_xGetTime | decompiled */
void xcTimer_xGetTime(char *param_1)

{
  _strtime(param_1);
  return;
}

/* 004e33f0 | xcTimer_xFormatTime | decompiled */
char * xcTimer_xFormatTime(int param_1,char *param_2)

{
  sprintf(param_2,s__ld__02ld_00500d0c,param_1 / 0x3c,param_1 % 0x3c);
  return param_2;
}

/* 004e3430 | compiler_startup_gBmapList | decompiled */
void compiler_startup_gBmapList(void)

{
  compiler_initialize_gBmapList();
  compiler_register_cleanup_gBmapList();
  return;
}

/* 004e3440 | compiler_initialize_gBmapList | decompiled */
void compiler_initialize_gBmapList(void)

{
  xcBmapList_ctor();
  return;
}

/* 004e3450 | compiler_register_cleanup_gBmapList | decompiled */
void compiler_register_cleanup_gBmapList(void)

{
  _atexit(compiler_cleanup_gBmapList);
  return;
}

/* 004e3460 | compiler_cleanup_gBmapList | decompiled */
void compiler_cleanup_gBmapList(void)

{
  xcBmapList_dtor();
  return;
}

/* 004e3470 | xcBmap_ctor | decompiled */
undefined4 * __fastcall xcBmap_ctor(undefined4 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[0xc] = 0;
  param_1[0xf] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  return param_1;
}

/* 004e34a0 | xcBmap_dtor | decompiled */
void __fastcall xcBmap_dtor(int param_1)

{
  if (*(int *)(param_1 + 8) != 0) {
    xcBmap_xUnload();
    return;
  }
  return;
}

/* 004e34b0 | xcBmap_xInit_int_int | decompiled */
void xcBmap_xInit_int_int(undefined4 param_1,undefined4 param_2)

{
  xcBmap_xInit_long_char_Ptr_long_int_int_int_long(0,&DAT_004f9238,0,0,param_1,param_2,0);
  return;
}

/* 004e34d0 | xcBmap_xInit_long_char_Ptr_long_int_int_int_long | decompiled */
uint __thiscall
xcBmap_xInit_long_char_Ptr_long_int_int_int_long
          (undefined4 *param_1,undefined4 param_2,char *param_3,undefined4 param_4,
          undefined4 param_5,int param_6,int param_7,uint param_8)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  
  uVar2 = 0xffffffff;
  *param_1 = param_2;
  do {
    pcVar4 = param_3;
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar4 = param_3 + 1;
    cVar1 = *param_3;
    param_3 = pcVar4;
  } while (cVar1 != '\0');
  uVar2 = ~uVar2;
  pcVar4 = pcVar4 + -uVar2;
  pcVar5 = (char *)(param_1 + 4);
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
  param_1[0xc] = param_4;
  param_1[3] = param_5;
  if (0 < param_6) {
    param_1[0xd] = param_6;
  }
  if (0 < param_7) {
    param_1[0xe] = param_7;
  }
  param_1[0x10] = param_8;
  return param_8 & 0xffff0000;
}

/* 004e3540 | xcBmap_xLoad | decompiled */
short __thiscall xcBmap_xLoad(int param_1,undefined4 param_2)

{
  char *_Str1;
  bool bVar1;
  short sVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_334 [272];
  undefined1 local_224 [272];
  char local_114 [256];
  undefined4 local_14;
  undefined4 local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004e3728;
  *unaff_FS_OFFSET = &local_10;
  local_14 = (undefined1 *)CONCAT22(1,(undefined2)local_14);
  bVar1 = false;
  if (*(int *)(param_1 + 8) != 0) {
    local_14._2_2_ = 0;
    goto LAB_004e3573;
  }
  if ((*(int *)(param_1 + 0x40) != 0) &&
     (iVar3 = xcBmapList_xGetLoadedMutex(*(int *)(param_1 + 0x40)), iVar3 != 0)) {
    xcBmap_xUnload();
  }
  _Str1 = (char *)(param_1 + 0x10);
  sprintf(local_114,s__s_BMP_00500d20,_Str1);
  xcFile_ctor_char_Ptr_short_long(local_114,1,*(undefined4 *)(param_1 + 0x30));
  local_8 = 0;
  sprintf(local_114,s__s_PCX_00500d18,_Str1);
  xcFile_ctor_char_Ptr_short_long(local_114,1,*(undefined4 *)(param_1 + 0x30));
  local_8 = CONCAT31(local_8._1_3_,1);
  if ((*_Str1 == '\0') || (iVar3 = _stricmp(_Str1,&DAT_004f9238), iVar3 == 0)) {
    local_14 = (undefined1 *)((uint)local_14 & 0xffff);
    bVar1 = true;
  }
  puVar4 = local_14;
  if ((!bVar1) && (iVar3 = xcFile_xExists(), puVar4 = local_14, iVar3 != 0)) {
    bVar1 = true;
    local_14 = (undefined1 *)CONCAT22(1,(undefined2)local_14);
    puVar4 = local_224;
  }
  if (!bVar1) {
    iVar3 = xcFile_xExists();
    if (iVar3 != 0) {
      bVar1 = true;
      puVar4 = local_334;
      local_14 = (undefined1 *)CONCAT22(2,(undefined2)local_14);
    }
    if (!bVar1) {
      local_8 = local_8 & 0xffffff00;
      compiler_unwind_xcBmap_xLoad_xcFile_dtor_state1();
      local_8 = 0xffffffff;
      compiler_unwind_xcBmap_xLoad_xcFile_dtor_state0();
      local_14._2_2_ = 0x14;
      goto LAB_004e3573;
    }
  }
  if (local_14._2_2_ == 0) {
    sVar2 = xcBmap_xCreateDD(param_2);
LAB_004e36de:
    local_14._2_2_ = sVar2;
  }
  else {
    if (local_14._2_2_ == 1) {
      sVar2 = xcBmap_xLoadBMP(puVar4,param_2);
      goto LAB_004e36de;
    }
    if (local_14._2_2_ == 2) {
      sVar2 = xcBmap_xLoadPCX(puVar4,param_2);
      goto LAB_004e36de;
    }
    local_14._2_2_ = 0x16;
  }
  if ((local_14._2_2_ == 0) && (*(undefined4 *)(param_1 + 8) = 1, *(int *)(param_1 + 0xc) != 0)) {
    xcBmap_xCreateTransparency(0xb);
  }
  local_8 = local_8 & 0xffffff00;
  compiler_unwind_xcBmap_xLoad_xcFile_dtor_state1();
  local_8 = 0xffffffff;
  compiler_unwind_xcBmap_xLoad_xcFile_dtor_state0();
LAB_004e3573:
  *unaff_FS_OFFSET = local_10;
  return local_14._2_2_;
}

/* 004e371d | compiler_unwind_xcBmap_xLoad_xcFile_dtor_state1 | decompiled */
void compiler_unwind_xcBmap_xLoad_xcFile_dtor_state1(void)

{
  xcFile_dtor();
  return;
}

/* 004e3732 | compiler_unwind_xcBmap_xLoad_xcFile_dtor_state0 | decompiled */
void compiler_unwind_xcBmap_xLoad_xcFile_dtor_state0(void)

{
  xcFile_dtor();
  return;
}

/* 004e3740 | xcBmap_xUnload | decompiled */
void __fastcall xcBmap_xUnload(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 8) != 0) {
    iVar1 = _stricmp((char *)(param_1 + 0x10),&DAT_004f9238);
    if ((iVar1 != 0) && (*(char *)(param_1 + 0x10) != '\0')) {
      *(undefined4 *)(param_1 + 0x34) = 0;
      *(undefined4 *)(param_1 + 0x38) = 0;
    }
    (**(code **)(**(int **)(param_1 + 0x3c) + 8))(*(int **)(param_1 + 0x3c));
    *(undefined4 *)(param_1 + 8) = 0;
  }
  return;
}

/* 004e3790 | xcBmap_xRestore | decompiled */
bool xcBmap_xRestore(void)

{
  short sVar1;
  
  xcBmap_xUnload();
  sVar1 = xcBmap_xLoad(0);
  return sVar1 == 0;
}

/* 004e37b0 | xcBmap_xGetDC | decompiled */
undefined4 __fastcall xcBmap_xGetDC(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 local_4;
  
  if (*(int *)(param_1 + 0x3c) == 0) {
    return 0;
  }
  while( true ) {
    while( true ) {
      iVar2 = (**(code **)(**(int **)(param_1 + 0x3c) + 0x44))(*(int **)(param_1 + 0x3c),&local_4);
      if (iVar2 == -0x7789fe3e) break;
      if (iVar2 != -0x7789fde4) {
        if (iVar2 != 0) {
          return 0;
        }
        return local_4;
      }
    }
    iVar2 = (**(code **)(**(int **)(param_1 + 0x3c) + 0x6c))(*(int **)(param_1 + 0x3c));
    if (iVar2 != 0) break;
    cVar1 = xcBmap_xRestore();
    if (cVar1 == '\0') {
      return 0;
    }
  }
  return 0;
}

/* 004e3820 | xcBmap_xReleaseDC | decompiled */
void __thiscall xcBmap_xReleaseDC(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x3c) != 0) {
    do {
      while (iVar2 = (**(code **)(**(int **)(param_1 + 0x3c) + 0x68))
                               (*(int **)(param_1 + 0x3c),param_2), iVar2 == -0x7789fe3e) {
        iVar2 = (**(code **)(**(int **)(param_1 + 0x3c) + 0x6c))(*(int **)(param_1 + 0x3c));
        if (iVar2 != 0) {
          return;
        }
        cVar1 = xcBmap_xRestore();
        if (cVar1 == '\0') {
          return;
        }
      }
    } while (iVar2 == -0x7789fde4);
  }
  return;
}

/* 004e3870 | xcBmap_xBlitScr | decompiled */
void xcBmap_xBlitScr(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                    undefined4 param_5,undefined4 param_6)

{
  debugMsg_(9,s_xBlitScr____d__d__d__d__>__d__d__00500d28,param_1,param_2,param_3,param_4,param_5,
            param_6);
  xcDisplay_xModifyForOffset_int_Ptr_int_Ptr(&param_5,&param_6);
  xcBmap_xBlitScrAbs(param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}

/* 004e38e0 | xcBmap_xBlitScrAbs | decompiled */
void __thiscall
xcBmap_xBlitScrAbs(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                  int param_7)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  debugMsg_(9,s_xBlitScrAbs____d__d__d__d__>__d__00500e6c,param_2,param_3,param_4,param_5,param_6,
            param_7);
  if (*(int *)(param_1 + 8) == 0) {
    xcBmap_xLoad(0);
  }
  param_6 = param_6 + DAT_00589868;
  param_7 = param_7 + DAT_0058986c;
  if (param_4 < 0) {
    param_4 = *(int *)(param_1 + 0x34);
  }
  if (param_5 < 0) {
    param_5 = *(int *)(param_1 + 0x38);
  }
  iVar2 = (int)DAT_00500be8;
  if ((((param_6 < iVar2) && (0 < param_4 + param_6)) &&
      (iVar3 = (int)DAT_00500bec, param_7 < iVar3)) && (0 < param_5 + param_7)) {
    local_10 = param_2;
    local_c = param_3;
    local_8 = param_2 + param_4;
    local_4 = param_3 + param_5;
    if (param_6 < 0) {
      local_10 = param_2 - param_6;
      param_6 = 0;
    }
    if (param_7 < 0) {
      param_6 = 0;
      local_c = param_3 - param_7;
    }
    if (iVar2 < param_4 + param_6) {
      local_8 = local_8 + ((iVar2 - param_6) - param_4);
    }
    if (iVar3 < param_5 + param_7) {
      local_4 = local_4 + ((iVar3 - param_7) - param_5);
    }
    WaitForSingleObject(DAT_00589300,0xffffffff);
    if (DAT_00589814 != 0) {
      xcAnimCursor_startUpd(param_6,param_7,param_4,param_5);
    }
    while( true ) {
      while( true ) {
        debugMsg_(10,s_xBlitScrAbs__About_to_try_a_blit_00500e24);
        iVar2 = (**(code **)(**(int **)(DAT_0058cf9c + 0xc) + 0x1c))
                          (*(int **)(DAT_0058cf9c + 0xc),param_6,param_7,
                           *(undefined4 *)(param_1 + 0x3c),&local_10,0);
        if (iVar2 == -0x7789fe3e) break;
        if (iVar2 != -0x7789fde4) {
          if (iVar2 != 0) {
            debugMsg_(10,s_xBlitScrAbs__Unspecified_error_00500d64);
            if (DAT_00589814 != 0) {
              xcAnimCursor_endUpd();
            }
            ReleaseMutex(DAT_00589300);
            return;
          }
          debugMsg_(10,s_xBlitScrAbs__Success_00500d4c);
          if (DAT_00589814 != 0) {
            xcAnimCursor_endUpd();
          }
          ReleaseMutex(DAT_00589300);
          return;
        }
        debugMsg_(10,s_xBlitScrAbs__Busy____Try_Again_00500d84);
      }
      debugMsg_(10,s_xBlitScrAbs__Surface_Lost_00500e08);
      iVar2 = (**(code **)(**(int **)(DAT_0058cf9c + 0xc) + 0x6c))(*(int **)(DAT_0058cf9c + 0xc));
      if (iVar2 != 0) break;
      cVar1 = xcBmap_xRestore();
      if (cVar1 == '\0') {
        debugMsg_(10,s_xBlitScrAbs__bmap_restore_error_00500dc8);
        if (DAT_00589814 != 0) {
          xcAnimCursor_endUpd();
        }
        ReleaseMutex(DAT_00589300);
        return;
      }
      debugMsg_(10,s_xBlitScrAbs__bmap_restored_okay_00500da4);
    }
    debugMsg_(10,s_xBlitScrAbs__Restore_error_00500dec);
    if (DAT_00589814 != 0) {
      xcAnimCursor_endUpd();
    }
    ReleaseMutex(DAT_00589300);
    return;
  }
  debugMsg_(9,s_xBlitScrAbs__completely_offscree_00500e48);
  return;
}

/* 004e3ba0 | xcBmap_xTransScr | decompiled */
void xcBmap_xTransScr(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                     undefined4 param_5,undefined4 param_6)

{
  debugMsg_(9,s_xTransScr____d__d__d__d__>__d__d_00500e94,param_1,param_2,param_3,param_4,param_5,
            param_6);
  xcDisplay_xModifyForOffset_int_Ptr_int_Ptr(&param_5,&param_6);
  xcBmap_xTransScrAbs(param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}

/* 004e3c10 | xcBmap_xTransScrAbs | decompiled */
void __thiscall
xcBmap_xTransScrAbs(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                   int param_7)

{
  char cVar1;
  int iVar2;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  debugMsg_(9,s_xTransScrAbs____d__d__d__d__>__d_00500f44,param_2,param_3,param_4,param_5,param_6,
            param_7);
  if (*(int *)(param_1 + 8) == 0) {
    xcBmap_xLoad(0);
  }
  param_6 = param_6 + DAT_00589868;
  param_7 = param_7 + DAT_0058986c;
  if (param_4 < 0) {
    param_4 = *(int *)(param_1 + 0x34);
  }
  if (param_5 < 0) {
    param_5 = *(int *)(param_1 + 0x38);
  }
  local_10 = param_2;
  local_c = param_3;
  local_8 = param_2 + param_4;
  local_4 = param_5 + param_3;
  if (param_6 < 0) {
    local_10 = param_2 - param_6;
    param_6 = 0;
  }
  if (param_7 < 0) {
    param_6 = 0;
    local_c = param_3 - param_7;
  }
  if ((int)DAT_00500be8 < param_4 + param_6) {
    local_8 = local_8 + ((DAT_00500be8 - param_6) - param_4);
  }
  if ((int)DAT_00500bec < param_5 + param_7) {
    local_4 = local_4 + ((DAT_00500bec - param_7) - param_5);
  }
  WaitForSingleObject(DAT_00589300,0xffffffff);
  if (DAT_00589814 != 0) {
    xcAnimCursor_startUpd(param_6,param_7,param_4,param_5);
  }
  debugMsg_(9,s_xTransScrAbs__after_clipping___d_00500f0c,local_10,local_c,local_8,local_4,param_6,
            param_7);
  while( true ) {
    while( true ) {
      debugMsg_(10,s_xTransScrAbs__About_to_try_a_bli_00500ee8);
      iVar2 = (**(code **)(**(int **)(DAT_0058cf9c + 0xc) + 0x1c))
                        (*(int **)(DAT_0058cf9c + 0xc),param_6,param_7,
                         *(undefined4 *)(param_1 + 0x3c),&local_10,1);
      if (iVar2 == -0x7789fe3e) break;
      if (iVar2 != -0x7789fde4) {
        if (iVar2 != 0) {
          if (DAT_00589814 != 0) {
            xcAnimCursor_endUpd();
          }
          ReleaseMutex(DAT_00589300);
          return;
        }
        debugMsg_(9,s_xTransScrAbs__end_00500eb8);
        if (DAT_00589814 != 0) {
          xcAnimCursor_endUpd();
        }
        ReleaseMutex(DAT_00589300);
        return;
      }
    }
    debugMsg_(10,s_xTransScrAbs__Surface_Lost_00500ecc);
    iVar2 = (**(code **)(**(int **)(DAT_0058cf9c + 0xc) + 0x6c))(*(int **)(DAT_0058cf9c + 0xc));
    if (iVar2 != 0) break;
    cVar1 = xcBmap_xRestore();
    if (cVar1 == '\0') {
      if (DAT_00589814 != 0) {
        xcAnimCursor_endUpd();
      }
      ReleaseMutex(DAT_00589300);
      return;
    }
  }
  if (DAT_00589814 != 0) {
    xcAnimCursor_endUpd();
  }
  ReleaseMutex(DAT_00589300);
  return;
}

/* 004e3e60 | xcBmap_xBlit | decompiled */
void __thiscall
xcBmap_xBlit(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
            undefined4 param_7,undefined4 param_8)

{
  char cVar1;
  int iVar2;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  debugMsg_(9,s_xBlit____d__d__d__d__>__d__d__00500f6c,param_2,param_3,param_4,param_5,param_7,
            param_8);
  if (*(int *)(param_1 + 8) == 0) {
    xcBmap_xLoad(0);
  }
  if (param_4 < 0) {
    param_4 = *(int *)(param_1 + 0x34);
  }
  if (param_5 < 0) {
    param_5 = *(int *)(param_1 + 0x38);
  }
  local_10 = param_2;
  local_c = param_3;
  local_8 = param_2 + param_4;
  local_4 = param_5 + param_3;
  while( true ) {
    while (iVar2 = (**(code **)(**(int **)(param_6 + 0x3c) + 0x1c))
                             (*(int **)(param_6 + 0x3c),param_7,param_8,
                              *(undefined4 *)(param_1 + 0x3c),&local_10,0), iVar2 != -0x7789fe3e) {
      if (iVar2 != -0x7789fde4) {
        return;
      }
    }
    iVar2 = (**(code **)(**(int **)(param_6 + 0x3c) + 0x6c))(*(int **)(param_6 + 0x3c));
    if (iVar2 != 0) break;
    cVar1 = xcBmap_xRestore();
    if (cVar1 == '\0') {
      return;
    }
  }
  return;
}

/* 004e3f30 | xcBmap_xTrans | decompiled */
void __thiscall
xcBmap_xTrans(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
             undefined4 param_7,undefined4 param_8)

{
  char cVar1;
  int iVar2;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  if (*(int *)(param_1 + 8) == 0) {
    xcBmap_xLoad(0);
  }
  if (param_4 < 0) {
    param_4 = *(int *)(param_1 + 0x34);
  }
  if (param_5 < 0) {
    param_5 = *(int *)(param_1 + 0x38);
  }
  local_10 = param_2;
  local_8 = param_2 + param_4;
  local_c = param_3;
  local_4 = param_3 + param_5;
  while( true ) {
    while (iVar2 = (**(code **)(**(int **)(param_6 + 0x3c) + 0x1c))
                             (*(int **)(param_6 + 0x3c),param_7,param_8,
                              *(undefined4 *)(param_1 + 0x3c),&local_10,1), iVar2 != -0x7789fe3e) {
      if (iVar2 != -0x7789fde4) {
        return;
      }
    }
    iVar2 = (**(code **)(**(int **)(param_6 + 0x3c) + 0x6c))(*(int **)(param_6 + 0x3c));
    if (iVar2 != 0) break;
    cVar1 = xcBmap_xRestore();
    if (cVar1 == '\0') {
      return;
    }
  }
  return;
}

/* 004e3fe0 | xcBmap_xBlitFromScr | decompiled */
void xcBmap_xBlitFromScr(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4
                        ,undefined4 param_5,undefined4 param_6)

{
  xcDisplay_xModifyForOffset_int_Ptr_int_Ptr(&param_1,&param_2);
  xcBmap_xBlitFromScrAbs(param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}

/* 004e4020 | xcBmap_xBlitFromScrAbs | decompiled */
void __thiscall
xcBmap_xBlitFromScrAbs
          (int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  param_2 = param_2 + DAT_00589868;
  param_3 = param_3 + DAT_0058986c;
  if (*(int *)(param_1 + 8) == 0) {
    xcBmap_xLoad(0);
  }
  if (param_4 < 0) {
    param_4 = *(int *)(param_1 + 0x34);
  }
  if (param_5 < 0) {
    param_5 = *(int *)(param_1 + 0x38);
  }
  local_8 = param_2 + param_4;
  local_4 = param_5 + param_3;
  local_10 = param_2;
  if (param_2 < 0) {
    local_10 = 0;
    param_6 = param_6 - param_2;
  }
  iVar3 = local_10;
  local_c = param_3;
  if (param_3 < 0) {
    local_c = 0;
    param_7 = param_7 - param_3;
  }
  iVar1 = local_c;
  if ((int)DAT_00500be8 < local_10 + param_4) {
    local_8 = local_8 + ((DAT_00500be8 - local_10) - param_4);
  }
  if ((int)DAT_00500bec < param_5 + local_c) {
    local_4 = local_4 + ((DAT_00500bec - local_c) - param_5);
  }
  WaitForSingleObject(DAT_00589300,0xffffffff);
  if (DAT_00589814 != 0) {
    xcAnimCursor_startUpd(iVar3,iVar1,param_4,param_5);
  }
  do {
    while (iVar3 = (**(code **)(**(int **)(param_1 + 0x3c) + 0x1c))
                             (*(int **)(param_1 + 0x3c),param_6,param_7,
                              *(undefined4 *)(DAT_0058cf9c + 0xc),&local_10,0), iVar3 != -0x7789fe3e
          ) {
      if (iVar3 != -0x7789fde4) {
        if (iVar3 == 0) {
          if (DAT_00589814 != 0) {
            xcAnimCursor_endUpd();
          }
          ReleaseMutex(DAT_00589300);
          return;
        }
        if (DAT_00589814 != 0) {
          xcAnimCursor_endUpd();
        }
        ReleaseMutex(DAT_00589300);
        return;
      }
    }
    iVar3 = (**(code **)(**(int **)(param_1 + 0x3c) + 0x6c))(*(int **)(param_1 + 0x3c));
    if (iVar3 != 0) {
      if (DAT_00589814 != 0) {
        xcAnimCursor_endUpd();
      }
      ReleaseMutex(DAT_00589300);
      return;
    }
    cVar2 = xcBmap_xRestore();
  } while (cVar2 != '\0');
  if (DAT_00589814 != 0) {
    xcAnimCursor_endUpd();
  }
  ReleaseMutex(DAT_00589300);
  return;
}

/* 004e4200 | xcBmap_xCreateDD | decompiled */
undefined4 __thiscall xcBmap_xCreateDD(int param_1,byte param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 *puVar3;
  undefined1 local_70 [4];
  undefined4 local_6c [26];
  undefined4 local_4;
  
  puVar2 = local_6c;
  for (iVar1 = 0x1b; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  local_6c[0] = 0x6c;
  local_6c[1] = 7;
  local_4 = 0x40;
  if ((param_2 & 1) == 0) {
    local_4 = 0x840;
  }
  local_6c[3] = *(undefined4 *)(param_1 + 0x34);
  local_6c[2] = *(undefined4 *)(param_1 + 0x38);
  puVar3 = local_70;
  iVar1 = (**(code **)(**(int **)(DAT_0058cf9c + 4) + 0x18))
                    (*(int **)(DAT_0058cf9c + 4),local_6c,puVar3,0);
  if (iVar1 != 0) {
    return 0x17;
  }
  *(undefined1 **)(param_1 + 0x3c) = puVar3;
  return 0;
}

/* 004e4290 | xcBmap_xLoadPCX | decompiled */
uint __thiscall xcBmap_xLoadPCX(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = xDDReadPcx(param_2,param_3,param_1 + 0x34,param_1 + 0x38);
  *(int *)(param_1 + 0x3c) = iVar1;
  return CONCAT22((short)((uint)iVar1 >> 0x10),-(ushort)(iVar1 == 0)) & 0xffff0015;
}

/* 004e42c0 | xcBmap_xLoadBMP | decompiled */
short xcBmap_xLoadBMP(undefined4 param_1,undefined2 param_2)

{
  LONG LVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  BITMAPINFO *lpbmi;
  int iVar5;
  DWORD DVar6;
  HDC hdc;
  HPALETTE hPal;
  RGBQUAD *pRVar7;
  BITMAPINFO *pBVar8;
  int iVar9;
  PALETTEENTRY *pPVar10;
  uint uVar11;
  char local_41f;
  char local_41e;
  char local_41d;
  int local_41c;
  HPALETTE local_418;
  short local_414;
  int local_412;
  LOGPALETTE local_404 [128];
  
  iVar3 = xcFile_xOpen_void();
  if (iVar3 == 0) {
    sVar2 = 0x15;
  }
  else {
    iVar3 = xcFile_xRead(&local_414,0xe);
    if ((iVar3 == 0xe) || (local_414 == 0x4d42)) {
      uVar4 = xcFile_xSeek(0,1);
      iVar3 = xcFile_xSeek(0,2);
      xcFile_xSeek(uVar4,0);
      if (local_412 != iVar3) {
        local_412 = iVar3;
      }
      iVar3 = local_412 + -0xe;
      lpbmi = (BITMAPINFO *)xAllocMem(iVar3);
      if (lpbmi == (BITMAPINFO *)0x0) {
        sVar2 = 0x18;
      }
      else {
        iVar9 = 0x4000;
        pBVar8 = lpbmi;
        for (; 0 < iVar3; iVar3 = iVar3 - iVar9) {
          if (iVar3 < iVar9) {
            iVar9 = iVar3;
          }
          iVar5 = xcFile_xRead(pBVar8,iVar9);
          if (iVar5 != iVar9) break;
          pBVar8 = (BITMAPINFO *)
                   ((int)&(((BITMAPINFO *)(pBVar8->bmiColors + -10))->bmiHeader).biSize + iVar9);
        }
        DVar6 = (lpbmi->bmiHeader).biClrUsed;
        if (DVar6 == 0) {
          DVar6 = 1 << ((byte)(lpbmi->bmiHeader).biBitCount & 0x1f);
        }
        LVar1 = (lpbmi->bmiHeader).biHeight;
        *(LONG *)(local_41c + 0x38) = LVar1;
        *(LONG *)(local_41c + 0x34) = (lpbmi->bmiHeader).biWidth;
        sVar2 = xcBmap_xCreateDD(CONCAT22((short)((uint)LVar1 >> 0x10),param_2));
        if (sVar2 == 0) {
          sVar2 = 0;
          pRVar7 = lpbmi->bmiColors;
          do {
            pRVar7->rgbBlue = (char)sVar2;
            pRVar7->rgbGreen = (char)((ushort)sVar2 >> 8);
            pRVar7 = (RGBQUAD *)&pRVar7->rgbRed;
            sVar2 = sVar2 + 1;
          } while (sVar2 < 0x100);
          local_404[0].palVersion = 0x300;
          local_404[0].palNumEntries = 0x100;
          pPVar10 = local_404[0].palPalEntry;
          for (iVar3 = 0x100; iVar3 != 0; iVar3 = iVar3 + -1) {
            pPVar10->peRed = '\0';
            pPVar10->peGreen = '\0';
            pPVar10->peBlue = '\0';
            pPVar10->peFlags = '\0';
            pPVar10 = pPVar10 + 1;
          }
          uVar11 = (uint)pPVar10 & 0xffff0000;
          do {
            xcPalette_xGetColor(uVar11,&local_41f,&local_41e,&local_41d);
            sVar2 = (short)uVar11;
            uVar11 = CONCAT22((short)(uVar11 >> 0x10),sVar2 + 1);
            local_404[0].palPalEntry[sVar2].peRed = local_41f << 2;
            local_404[0].palPalEntry[sVar2].peGreen = local_41e << 2;
            local_404[0].palPalEntry[sVar2].peBlue = local_41d << 2;
            local_404[0].palPalEntry[sVar2].peFlags = '\x04';
          } while ((short)(sVar2 + 1) < 0x100);
          hdc = (HDC)xcBmap_xGetDC();
          hPal = CreatePalette(local_404);
          local_418 = SelectPalette(hdc,hPal,0);
          StretchDIBits(hdc,0,0,*(int *)(local_41c + 0x34),*(int *)(local_41c + 0x38),0,0,
                        *(int *)(local_41c + 0x34),*(int *)(local_41c + 0x38),
                        lpbmi->bmiColors + DVar6,lpbmi,1,0xcc0020);
          SelectPalette(hdc,local_418,0);
          DeleteObject(hPal);
          xcBmap_xReleaseDC(hdc);
          xFreeMem(lpbmi);
          sVar2 = 0;
        }
        else {
          xFreeMem(lpbmi);
        }
      }
    }
    else {
      sVar2 = 0x15;
    }
  }
  return sVar2;
}

/* 004e44f0 | xcBmap_xLockForDirectAccess | decompiled */
undefined4 __thiscall
xcBmap_xLockForDirectAccess(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 local_6c [4];
  undefined4 uStack_5c;
  undefined4 uStack_48;
  byte bStack_3;
  
  puVar3 = local_6c;
  for (iVar2 = 0x1b; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  local_6c[0] = 0x6c;
  *(undefined4 *)(param_1 + 0x44) = 0;
  while( true ) {
    while( true ) {
      iVar2 = (**(code **)(**(int **)(param_1 + 0x3c) + 100))
                        (*(int **)(param_1 + 0x3c),param_4,local_6c,1,0);
      if (iVar2 == -0x7789fe3e) break;
      if (iVar2 != -0x7789fde4) {
        if (iVar2 != 0) {
          return 0;
        }
        *(undefined4 *)(param_1 + 0x44) = uStack_48;
        if (param_2 != (undefined4 *)0x0) {
          *param_2 = uStack_5c;
        }
        if ((param_3 != (undefined4 *)0x0) && (*param_3 = 0, (bStack_3 & 8) == 0)) {
          *param_3 = 0;
        }
        return uStack_48;
      }
    }
    iVar2 = (**(code **)(**(int **)(param_1 + 0x3c) + 0x6c))(*(int **)(param_1 + 0x3c));
    if (iVar2 != 0) break;
    cVar1 = xcBmap_xRestore();
    if (cVar1 == '\0') {
      return 0;
    }
  }
  return 0;
}

/* 004e45b0 | xcBmap_xFreeForDirectAccess | decompiled */
void __fastcall xcBmap_xFreeForDirectAccess(int param_1)

{
  char cVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x44) != 0) {
    do {
      while( true ) {
        iVar2 = (**(code **)(**(int **)(param_1 + 0x3c) + 0x80))
                          (*(int **)(param_1 + 0x3c),*(undefined4 *)(param_1 + 0x44));
        if (iVar2 != -0x7789fe3e) break;
        iVar2 = (**(code **)(**(int **)(param_1 + 0x3c) + 0x6c))(*(int **)(param_1 + 0x3c));
        if (iVar2 != 0) goto LAB_004e45f8;
        cVar1 = xcBmap_xRestore();
        if (cVar1 == '\0') {
          *(undefined4 *)(param_1 + 0x44) = 0;
          return;
        }
      }
    } while (iVar2 == -0x7789fde4);
LAB_004e45f8:
    *(undefined4 *)(param_1 + 0x44) = 0;
  }
  return;
}

/* 004e4610 | xcBmap_xWriteBMP | decompiled */
undefined4 xcBmap_xWriteBMP(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  short sVar5;
  short sVar6;
  int *piVar7;
  uint uVar8;
  undefined4 *unaff_FS_OFFSET;
  char local_56c [1296];
  int local_5c [3];
  undefined2 local_50;
  undefined2 local_4e;
  undefined4 local_4c;
  undefined2 local_34;
  int iStack_32;
  undefined2 uStack_2e;
  undefined2 local_2c;
  undefined2 uStack_2a;
  undefined2 local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  char local_13;
  char local_12;
  char local_11;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004e481f;
  *unaff_FS_OFFSET = &local_10;
  xcFile_ctor_void();
  local_8 = 0;
  iVar1 = xcFile_xOpen_char_Ptr_short_long(param_1,2,0);
  if (iVar1 == 0) {
    local_8 = 0xffffffff;
    compiler_unwind_xcBmap_xWriteBMP_xcFile_dtor_state0();
    uVar2 = 0;
  }
  else {
    if (param_2 == (int *)0x0) {
      local_1c = *(int *)(local_18 + 0x34);
      iVar1 = *(int *)(local_18 + 0x38);
    }
    else {
      local_1c = (param_2[2] - *param_2) + 1;
      iVar1 = (param_2[3] - param_2[1]) + 1;
    }
    uStack_2e = 0;
    local_2c = 0;
    local_34 = DAT_00500f8c;
    uStack_2a = 0x436;
    local_28 = 0;
    iStack_32 = iVar1 * local_1c + 0x436;
    piVar7 = local_5c;
    for (iVar3 = 10; iVar3 != 0; iVar3 = iVar3 + -1) {
      *piVar7 = 0;
      piVar7 = piVar7 + 1;
    }
    local_50 = 1;
    uVar8 = (uint)piVar7 & 0xffff0000;
    local_5c[1] = local_1c;
    local_5c[0] = 0x28;
    local_4e = 8;
    local_4c = 0;
    local_5c[2] = iVar1;
    do {
      xcPalette_xGetColor(uVar8,&local_11,&local_12,&local_13);
      sVar5 = (short)uVar8;
      sVar6 = sVar5 + 1;
      uVar8 = CONCAT22((short)(uVar8 >> 0x10),sVar6);
      iVar3 = sVar5 * 4;
      local_56c[iVar3] = local_13 << 2;
      local_56c[iVar3 + 1] = local_12 << 2;
      local_56c[iVar3 + 2] = local_11 << 2;
      local_56c[iVar3 + 3] = '\0';
    } while (sVar6 < 0x100);
    xcFile_xWrite(&local_34,0xe);
    xcFile_xWrite(local_5c,0x28);
    xcFile_xWrite(local_56c,0x400);
    iVar3 = xcBmap_xLockForDirectAccess(&local_20,&local_24,param_2);
    if (iVar3 != 0) {
      if ((local_24 == 0) || (param_2 == (int *)0x0)) {
        iVar4 = (iVar1 + -1) * local_20;
      }
      else {
        iVar4 = param_2[3] * local_20 + *param_2;
      }
      if (0 < iVar1) {
        do {
          xcFile_xWrite(iVar3 + iVar4,local_1c);
          iVar4 = iVar4 - local_20;
          iVar1 = iVar1 + -1;
        } while (iVar1 != 0);
      }
      xcBmap_xFreeForDirectAccess();
    }
    xcFile_xClose();
    local_8 = 0xffffffff;
    compiler_unwind_xcBmap_xWriteBMP_xcFile_dtor_state0();
    uVar2 = 1;
  }
  *unaff_FS_OFFSET = local_10;
  return uVar2;
}

/* 004e4829 | compiler_unwind_xcBmap_xWriteBMP_xcFile_dtor_state0 | decompiled */
void compiler_unwind_xcBmap_xWriteBMP_xcFile_dtor_state0(void)

{
  xcFile_dtor();
  return;
}

/* 004e4840 | xcBmapList_ctor | decompiled */
undefined4 * __fastcall xcBmapList_ctor(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004e4890;
  *unaff_FS_OFFSET = &local_10;
  xcList_ctor(0x48,0x10);
  *param_1 = &PTR_xcList_xGetFirst_004f5498;
  param_1[9] = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}

/* 004e48b0 | xcBmapList_dtor | decompiled */
void __fastcall xcBmapList_dtor(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  puStack_c = &LAB_004e48f9;
  *param_1 = &PTR_xcList_xGetFirst_004f5498;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0;
  xcBmapList_xUnloadAll(param_1);
  local_8 = 0xffffffff;
  compiler_unwind_xcBmapList_dtor_xcList_dtor_state0();
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004e4903 | compiler_unwind_xcBmapList_dtor_xcList_dtor_state0 | decompiled */
void compiler_unwind_xcBmapList_dtor_xcList_dtor_state0(void)

{
  xcList_dtor();
  return;
}

/* 004e4a60 | xcBmapList_xUnloadAll | decompiled */
void __fastcall xcBmapList_xUnloadAll(int *param_1)

{
  undefined4 *puVar1;
  code *pcVar2;
  int iVar3;
  
  puVar1 = (undefined4 *)*param_1;
  iVar3 = (*(code *)*puVar1)(0);
  if (iVar3 != 0) {
    pcVar2 = (code *)puVar1[3];
    do {
      if (*(int *)(iVar3 + 8) != 0) {
        xcBmap_xUnload();
      }
      iVar3 = (*pcVar2)(1);
    } while (iVar3 != 0);
  }
  return;
}

/* 004e4a90 | xcBmapList_xGetBmap | decompiled */
int * __fastcall xcBmapList_xGetBmap(int *param_1)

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

/* 004e4ac0 | xcBmapList_xGetLoadedMutex | decompiled */
int __fastcall xcBmapList_xGetLoadedMutex(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int unaff_retaddr;
  
  puVar1 = (undefined4 *)*param_1;
  iVar2 = (*(code *)*puVar1)(0);
  while( true ) {
    if (iVar2 == 0) {
      return 0;
    }
    if ((*(int *)(iVar2 + 0x40) == unaff_retaddr) && (*(int *)(iVar2 + 8) != 0)) break;
    iVar2 = (*(code *)puVar1[3])(1);
  }
  return iVar2;
}

/* 004e4b10 | xcBmap_xCreateTransparency | decompiled */
undefined4 __thiscall xcBmap_xCreateTransparency(int param_1,short param_2)

{
  char cVar1;
  int iVar2;
  int local_8;
  int local_4;
  
  local_8 = (int)param_2;
  local_4 = local_8;
  while( true ) {
    while( true ) {
      iVar2 = (**(code **)(**(int **)(param_1 + 0x3c) + 0x74))(*(int **)(param_1 + 0x3c),8,&local_8)
      ;
      if (iVar2 == -0x7789fe3e) break;
      if (iVar2 != -0x7789fde4) {
        if (iVar2 != 0) {
          return 0x29;
        }
        *(undefined4 *)(param_1 + 0xc) = 1;
        return 0;
      }
    }
    iVar2 = (**(code **)(**(int **)(param_1 + 0x3c) + 0x6c))(*(int **)(param_1 + 0x3c));
    if (iVar2 != 0) break;
    cVar1 = xcBmap_xRestore();
    if (cVar1 == '\0') {
      return 0x29;
    }
  }
  return 0x29;
}

/* 004e4b90 | debugMsg_ | decompiled */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void debugMsg_(int param_1,char *param_2)

{
  char cVar1;
  DWORD DVar2;
  uint uVar3;
  char *_Str;
  code *pcVar4;
  char *pcVar5;
  char local_20 [32];
  
  if (param_1 <= DAT_00501024) {
    if (DAT_00501020 != 0) {
      DAT_00501060 = (int)fopen(&DAT_0058d0a0,&DAT_00501080);
    }
    pcVar4 = fprintf_exref;
    if (DAT_00501028 != 0) {
      DVar2 = getMilliSec();
      uVar3 = DVar2 - _DAT_0058d0c0;
      sprintf(local_20,s__02ld__02ld__02ld__03ld__00501064,uVar3 / 3600000,
              (int)(((ulonglong)uVar3 / 60000) % 0x3c),(int)(((ulonglong)uVar3 / 1000) % 0x3c),
              uVar3 % 1000);
      pcVar4 = fprintf_exref;
      if (DAT_00501060 != 0) {
        fprintf((FILE *)DAT_00501060,local_20);
      }
      (*(code *)PTR_printf_0050102c)(local_20);
    }
    while (param_1 != 0) {
      param_1 = param_1 + -1;
      (*(code *)PTR_printf_0050102c)(&DAT_004f90c8);
      if (DAT_00501060 != 0) {
        (*pcVar4)(DAT_00501060,&DAT_004fccfc);
      }
    }
    _Str = &DAT_0058cfa0;
    vsprintf(&DAT_0058cfa0,param_2,&stack0x0000000c);
    if (DAT_0058cfa0 == '@') {
      uVar3 = 0xffffffff;
      pcVar5 = &DAT_0058cfa0;
      do {
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
      if ((1 < ~uVar3 - 1) && (_Str = &DAT_0058cfa1, DAT_0058d0c4 != (code *)0x0)) {
        (*DAT_0058d0c4)(&DAT_0058cfa1);
      }
    }
    (*(code *)PTR_printf_0050102c)(_Str);
    if (DAT_00501060 != 0) {
      uVar3 = 0xffffffff;
      pcVar5 = _Str;
      do {
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
      fwrite(_Str,1,~uVar3 - 1,(FILE *)DAT_00501060);
      if (DAT_00501060 != 0) {
        fclose((FILE *)DAT_00501060);
        DAT_00501060 = 0;
      }
    }
  }
  return;
}

/* 004e4d50 | compiler_startup_gFontList | decompiled */
void compiler_startup_gFontList(void)

{
  compiler_initialize_gFontList();
  compiler_register_cleanup_gFontList();
  return;
}

/* 004e4d60 | compiler_initialize_gFontList | decompiled */
void compiler_initialize_gFontList(void)

{
  xcFontList_ctor();
  return;
}

/* 004e4d70 | compiler_register_cleanup_gFontList | decompiled */
void compiler_register_cleanup_gFontList(void)

{
  _atexit(compiler_cleanup_gFontList);
  return;
}

/* 004e4d80 | compiler_cleanup_gFontList | decompiled */
void compiler_cleanup_gFontList(void)

{
  xcFontList_dtor();
  return;
}

/* 004e4d90 | xcFont_ctor | decompiled */
undefined4 * __fastcall xcFont_ctor(undefined4 *param_1)

{
  *(undefined2 *)(param_1 + 9) = 0;
  *param_1 = 0;
  param_1[10] = 0;
  *(undefined1 *)(param_1 + 1) = 0;
  param_1[0xb] = 0;
  return param_1;
}

/* 004e4db0 | xcFont_dtor | decompiled */
void __fastcall xcFont_dtor(int param_1)

{
  if (*(int *)(param_1 + 0x2c) != 0) {
    xcFont_xDestroy();
    return;
  }
  return;
}

/* 004e4dc0 | xcFont_xCreate | decompiled */
undefined4 __thiscall xcFont_xCreate(char *param_1,undefined4 param_2,LPCSTR param_3,short param_4)

{
  char cVar1;
  HFONT pHVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  
  if (*(int *)(param_1 + 0x2c) != 0) {
    xcFont_xDestroy();
  }
  pHVar2 = CreateFontA(-(int)param_4,0,0,0,0,0,0,0,0,0,0,0,0,param_3);
  *(HFONT *)(param_1 + 0x28) = pHVar2;
  if (pHVar2 == (HFONT)0x0) {
    return 7;
  }
  *(short *)(param_1 + 0x24) = param_4;
  uVar3 = 0xffffffff;
  *(undefined4 *)param_1 = param_2;
  param_1[0x2c] = '\x01';
  param_1[0x2d] = '\0';
  param_1[0x2e] = '\0';
  param_1[0x2f] = '\0';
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
  for (uVar4 = uVar3 >> 2; param_1 = param_1 + 4, uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)param_1 = *(undefined4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *param_1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    param_1 = param_1 + 1;
  }
  return 0;
}

/* 004e4e50 | xcFont_xDestroy | decompiled */
void __fastcall xcFont_xDestroy(int param_1)

{
  *(undefined4 *)(param_1 + 0x2c) = 0;
  if (*(HGDIOBJ *)(param_1 + 0x28) != (HGDIOBJ)0x0) {
    DeleteObject(*(HGDIOBJ *)(param_1 + 0x28));
  }
  return;
}

/* 004e4e70 | xcFontList_ctor | decompiled */
void * __fastcall xcFontList_ctor(void *param_1)

{
  short sVar1;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004e4efc;
  *unaff_FS_OFFSET = &local_10;
  _eh_vector_constructor_iterator_(param_1,0x30,10,xcFont_ctor,xcFont_dtor);
  sVar1 = 0;
  do {
    iVar2 = (int)sVar1;
    sVar1 = sVar1 + 1;
    *(undefined4 *)((int)param_1 + iVar2 * 4 + 0x1e0) = 0;
  } while (sVar1 < 10);
  *(undefined2 *)((int)param_1 + 0x208) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x20a) = 0;
  *(undefined2 *)((int)param_1 + 0x210) = 0;
  *(undefined2 *)((int)param_1 + 0x20e) = 0;
  *(undefined2 *)((int)param_1 + 0x20c) = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}

/* 004e4f20 | xcFontList_dtor | decompiled */
void __fastcall xcFontList_dtor(int param_1)

{
  short sVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  puStack_c = &LAB_004e4f8a;
  *unaff_FS_OFFSET = &local_10;
  sVar1 = 0;
  local_8 = 0;
  do {
    if (*(int *)(param_1 + 0x1e0 + sVar1 * 4) != 0) {
      xcFont_xDestroy();
    }
    sVar1 = sVar1 + 1;
  } while (sVar1 < 10);
  local_8 = 0xffffffff;
  compiler_xcFontList_dtor_destroy_font_array();
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004e4f94 | compiler_xcFontList_dtor_destroy_font_array | decompiled */
void compiler_xcFontList_dtor_destroy_font_array(void)

{
  int unaff_EBP;
  
  _eh_vector_destructor_iterator_(*(void **)(unaff_EBP + -0x10),0x30,10,xcFont_dtor);
  return;
}

/* 004e4fb0 | xcFontList_xInit | decompiled */
undefined4 xcFontList_xInit(void)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 local_3c;
  undefined1 local_38 [32];
  undefined4 local_18;
  undefined1 local_14 [8];
  int local_c;
  
  iVar2 = xcResource_xReadHdr(1,0,local_14);
  if (iVar2 == 0) {
    return 0x1a;
  }
  iVar2 = local_c;
  if (9 < local_c) {
    iVar2 = 10;
  }
  iVar4 = 1;
  if (1 < iVar2) {
    do {
      iVar3 = xcResource_xRead(1,0,iVar4,&local_3c);
      if (iVar3 == 0) {
        return 0x1b;
      }
      sVar1 = xcFontList_xAdd(local_3c,local_38,local_18);
      if (sVar1 != 0) {
        return 7;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar2);
  }
  return 0;
}

/* 004e5050 | xcFontList_xSet | decompiled */
void __thiscall
xcFontList_xSet(int param_1,undefined4 param_2,undefined2 param_3,undefined2 param_4,
               undefined2 param_5,undefined2 param_6)

{
  xcFontList_xSetId(param_2);
  *(undefined2 *)(param_1 + 0x20a) = param_6;
  *(undefined2 *)(param_1 + 0x20c) = param_3;
  *(undefined2 *)(param_1 + 0x20e) = param_4;
  *(undefined2 *)(param_1 + 0x210) = param_5;
  return;
}

/* 004e50a0 | xcFontList_xSetId | decompiled */
void __thiscall xcFontList_xSetId(int param_1,undefined4 param_2)

{
  undefined2 uVar1;
  
  uVar1 = xcFontList_xGetIndex(param_2);
  *(undefined2 *)(param_1 + 0x208) = uVar1;
  return;
}

/* 004e50c0 | xcFontList_xAdd | decompiled */
short __thiscall
xcFontList_xAdd(int param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4)

{
  short sVar1;
  short sVar2;
  
  sVar1 = xcFontList_xGetIndex(param_2);
  if (-1 < sVar1) {
    return 0;
  }
  sVar1 = 0;
  do {
    if (*(int *)(param_1 + 0x1e0 + sVar1 * 4) == 0) break;
    sVar1 = sVar1 + 1;
  } while (sVar1 < 10);
  if (9 < sVar1) {
    return 6;
  }
  sVar2 = xcFont_xCreate(param_2,param_3,param_4);
  if (sVar2 == 0) {
    *(undefined4 *)(param_1 + 0x1e0 + sVar1 * 4) = 1;
    sVar2 = 0;
  }
  return sVar2;
}

/* 004e5140 | xcFontList_xDraw | decompiled */
void xcFontList_xDraw(HGDIOBJ param_1,int param_2,int param_3,LPCSTR param_4,undefined2 param_5,
                     undefined2 param_6,undefined2 param_7,int param_8,short param_9,HDC param_10)

{
  char cVar1;
  char cVar2;
  int *piVar3;
  code *pcVar4;
  LPCSTR lpString;
  undefined4 uVar5;
  HGDIOBJ h;
  int iVar6;
  COLORREF CVar7;
  int iVar8;
  tagSIZE *lpsz;
  byte local_20;
  byte local_1f;
  byte local_1e [2];
  undefined4 local_1c;
  byte local_18;
  byte local_17;
  byte local_16 [2];
  HDC local_14;
  tagSIZE local_10;
  HGDIOBJ local_8;
  int local_4;
  
  piVar3 = *(int **)(DAT_005010e0 + 0xc);
  if (piVar3 == (int *)0x0) {
    return;
  }
  if (param_10 == (HDC)0x0) {
    xcDisplay_xModifyForOffset_int_Ptr_int_Ptr(&param_2,&param_3);
  }
  xcPalette_xGetColor(CONCAT22((short)((uint)&local_1c >> 0x10),param_5),&local_18,&local_20,
                      &local_1c);
  xcPalette_xGetColor(CONCAT22((short)((uint)((int)&local_1c + 1) >> 0x10),param_6),&local_17,
                      &local_1f,(int)&local_1c + 1);
  xcPalette_xGetColor(CONCAT22((short)((uint)((int)&local_1c + 2) >> 0x10),param_7),local_16,
                      local_1e,(int)&local_1c + 2);
  uVar5 = local_1c;
  local_18 = local_18 << 2;
  local_17 = local_17 << 2;
  local_16[0] = local_16[0] << 2;
  local_20 = local_20 << 2;
  local_1f = local_1f << 2;
  local_1e[0] = local_1e[0] << 2;
  cVar1 = (char)local_1c << 2;
  cVar2 = local_1c._1_1_ << 2;
  local_1c._0_2_ = CONCAT11(cVar2,cVar1);
  local_1c._2_1_ = SUB41(uVar5,2);
  local_1c._2_1_ = local_1c._2_1_ << 2;
  local_1c._3_1_ = SUB41(uVar5,3);
  local_14 = DAT_00589858;
  if (param_10 != (HDC)0x0) {
    local_14 = param_10;
  }
  h = SelectObject(local_14,param_1);
  lpString = param_4;
  lpsz = &local_10;
  iVar6 = lstrlenA(param_4);
  GetTextExtentPointA(local_14,lpString,iVar6,lpsz);
  SelectObject(local_14,h);
  if (param_9 == 1) {
    CVar7 = local_10.cx / 2;
  }
  else {
    CVar7 = local_10.cx;
    if (param_9 != 2) goto LAB_004e5272;
  }
  param_2 = param_2 - CVar7;
LAB_004e5272:
  WaitForSingleObject(DAT_00589300,0xffffffff);
  if (DAT_00589814 != 0) {
    xcAnimCursor_startUpd(param_2 + -1,param_3 + -1,local_10.cx + 2,local_10.cy + 2);
  }
  if (param_10 == (HDC)0x0) {
    iVar6 = *piVar3;
    pcVar4 = *(code **)(iVar6 + 0x44);
    do {
      while (iVar8 = (*pcVar4)(piVar3,&local_14), iVar8 == -0x7789fe3e) {
        iVar8 = (**(code **)(iVar6 + 0x6c))(piVar3);
        if (iVar8 != 0) {
          if (DAT_00589814 != 0) {
            xcAnimCursor_endUpd();
          }
          ReleaseMutex(DAT_00589300);
          return;
        }
      }
    } while (iVar8 == -0x7789fde4);
    if (iVar8 != 0) {
      if (DAT_00589814 != 0) {
        xcAnimCursor_endUpd();
      }
      ReleaseMutex(DAT_00589300);
      return;
    }
  }
  else {
    local_14 = param_10;
  }
  local_4 = SetBkMode(local_14,1);
  local_8 = SelectObject(local_14,param_1);
  if ((short)param_8 == 1) {
    CVar7 = SetTextColor(local_14,(local_1f | 0x20000) << 8 | (uint)local_1c._1_1_ << 0x10 |
                                  (uint)local_17);
    iVar6 = lstrlenA(lpString);
    TextOutA(local_14,param_2 + 1,param_3 + 1,lpString,iVar6);
    SetTextColor(local_14,(local_20 | 0x20000) << 8 | ((uint)local_1c & 0xff) << 0x10 |
                          (uint)local_18);
  }
  else if ((short)param_8 == 2) {
    CVar7 = SetTextColor(local_14,(local_1f | 0x20000) << 8 | (uint)local_1c._1_1_ << 0x10 |
                                  (uint)local_17);
    iVar6 = lstrlenA(lpString);
    TextOutA(local_14,param_2 + -1,param_3 + -1,lpString,iVar6);
    SetTextColor(local_14,(local_20 | 0x20000) << 8 | ((uint)local_1c & 0xff) << 0x10 |
                          (uint)local_18);
  }
  else if ((short)param_8 == 0x20) {
    CVar7 = SetTextColor(local_14,(local_1f | 0x20000) << 8 | (uint)local_1c._1_1_ << 0x10 |
                                  (uint)local_17);
    iVar6 = lstrlenA(lpString);
    TextOutA(local_14,param_2 + -1,param_3 + -1,lpString,iVar6);
    iVar6 = lstrlenA(lpString);
    TextOutA(local_14,param_2,param_3 + -1,lpString,iVar6);
    SetTextColor(local_14,(local_1e[0] | 0x20000) << 8 | ((uint)local_1c >> 0x10 & 0xff) << 0x10 |
                          (uint)local_16[0]);
    iVar6 = lstrlenA(lpString);
    TextOutA(local_14,param_2,param_3 + 1,lpString,iVar6);
    iVar6 = lstrlenA(lpString);
    TextOutA(local_14,param_2 + 1,param_3 + 1,lpString,iVar6);
    SetTextColor(local_14,(local_20 | 0x20000) << 8 | ((uint)local_1c & 0xff) << 0x10 |
                          (uint)local_18);
  }
  else {
    CVar7 = local_10.cx;
    if ((short)param_8 == 0) {
      CVar7 = SetTextColor(local_14,(local_20 | 0x20000) << 8 | ((uint)local_1c & 0xff) << 0x10 |
                                    (uint)local_18);
    }
  }
  iVar6 = lstrlenA(lpString);
  TextOutA(local_14,param_2,param_3,lpString,iVar6);
  SelectObject(local_14,local_8);
  SetTextColor(local_14,CVar7);
  SetBkMode(local_1c,local_10.cy);
  if (param_8 == 0) {
    (**(code **)(*piVar3 + 0x68))(piVar3,local_1c);
  }
  if (DAT_00589814 != 0) {
    xcAnimCursor_endUpd();
  }
  ReleaseMutex(DAT_00589300);
  return;
}

/* 004e5650 | xcFontList_xGetIndex | decompiled */
short __thiscall xcFontList_xGetIndex(int param_1,int param_2)

{
  short sVar1;
  
  sVar1 = 0;
  while ((*(int *)(param_1 + 0x1e0 + sVar1 * 4) == 0 ||
         (*(int *)(sVar1 * 0x30 + param_1) != param_2))) {
    sVar1 = sVar1 + 1;
    if (9 < sVar1) {
      return -1;
    }
  }
  return sVar1;
}

/* 004e5690 | xcFontList_xDrawL | decompiled */
void __thiscall
xcFontList_xDrawL(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  
  if (-1 < *(short *)(param_1 + 0x208)) {
    if (param_5 == 0) {
      xcFontList_xDraw(*(undefined4 *)(*(short *)(param_1 + 0x208) * 0x30 + 0x28 + param_1),param_2,
                       param_3,param_4,*(undefined2 *)(param_1 + 0x20c),
                       *(undefined2 *)(param_1 + 0x20e),*(undefined2 *)(param_1 + 0x210),
                       *(undefined2 *)(param_1 + 0x20a),0,0);
    }
    else {
      iVar1 = xcBmap_xGetDC();
      if (iVar1 != 0) {
        xcFontList_xDraw(*(undefined4 *)(*(short *)(param_1 + 0x208) * 0x30 + 0x28 + param_1),
                         param_2,param_3,param_4,*(undefined2 *)(param_1 + 0x20c),
                         CONCAT22(extraout_var_00,*(undefined2 *)(param_1 + 0x20e)),
                         CONCAT22(extraout_var,*(undefined2 *)(param_1 + 0x210)),
                         *(undefined2 *)(param_1 + 0x20a),0,iVar1);
        xcBmap_xReleaseDC(iVar1);
        return;
      }
    }
  }
  return;
}

/* 004e5770 | xcFontList_xDrawC | decompiled */
void __thiscall
xcFontList_xDrawC(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  
  if (-1 < *(short *)(param_1 + 0x208)) {
    if (param_5 == 0) {
      xcFontList_xDraw(*(undefined4 *)(*(short *)(param_1 + 0x208) * 0x30 + 0x28 + param_1),param_2,
                       param_3,param_4,*(undefined2 *)(param_1 + 0x20c),
                       *(undefined2 *)(param_1 + 0x20e),*(undefined2 *)(param_1 + 0x210),
                       *(undefined2 *)(param_1 + 0x20a),1,0);
    }
    else {
      iVar1 = xcBmap_xGetDC();
      if (iVar1 != 0) {
        xcFontList_xDraw(*(undefined4 *)(*(short *)(param_1 + 0x208) * 0x30 + 0x28 + param_1),
                         param_2,param_3,param_4,*(undefined2 *)(param_1 + 0x20c),
                         CONCAT22(extraout_var_00,*(undefined2 *)(param_1 + 0x20e)),
                         CONCAT22(extraout_var,*(undefined2 *)(param_1 + 0x210)),
                         *(undefined2 *)(param_1 + 0x20a),1,iVar1);
        xcBmap_xReleaseDC(iVar1);
        return;
      }
    }
  }
  return;
}

/* 004e5850 | xcFontList_xDrawR | decompiled */
void __thiscall
xcFontList_xDrawR(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  
  if (-1 < *(short *)(param_1 + 0x208)) {
    if (param_5 == 0) {
      xcFontList_xDraw(*(undefined4 *)(*(short *)(param_1 + 0x208) * 0x30 + 0x28 + param_1),param_2,
                       param_3,param_4,*(undefined2 *)(param_1 + 0x20c),
                       *(undefined2 *)(param_1 + 0x20e),*(undefined2 *)(param_1 + 0x210),
                       *(undefined2 *)(param_1 + 0x20a),2,0);
    }
    else {
      iVar1 = xcBmap_xGetDC();
      if (iVar1 != 0) {
        xcFontList_xDraw(*(undefined4 *)(*(short *)(param_1 + 0x208) * 0x30 + 0x28 + param_1),
                         param_2,param_3,param_4,*(undefined2 *)(param_1 + 0x20c),
                         CONCAT22(extraout_var_00,*(undefined2 *)(param_1 + 0x20e)),
                         CONCAT22(extraout_var,*(undefined2 *)(param_1 + 0x210)),
                         *(undefined2 *)(param_1 + 0x20a),2,iVar1);
        xcBmap_xReleaseDC(iVar1);
        return;
      }
    }
  }
  return;
}

/* 004e5930 | xcFontList_xGetStringLength | decompiled */
undefined4 __thiscall xcFontList_xGetStringLength(int param_1,LPCSTR param_2,int param_3)

{
  HDC hdc;
  short sVar1;
  HGDIOBJ h;
  int c;
  tagSIZE *lpsz;
  tagSIZE local_8;
  
  if (param_3 < 0) {
    sVar1 = *(short *)(param_1 + 0x208);
  }
  else {
    sVar1 = xcFontList_xGetIndex(param_3);
  }
  hdc = DAT_00589858;
  if (sVar1 < 0) {
    return 0;
  }
  h = SelectObject(DAT_00589858,*(HGDIOBJ *)(sVar1 * 0x30 + 0x28 + param_1));
  lpsz = &local_8;
  c = lstrlenA(param_2);
  GetTextExtentPointA(hdc,param_2,c,lpsz);
  SelectObject(hdc,h);
  return local_8.cx;
}

/* 004e59b0 | xcFontList_xGetStringHeight | decompiled */
undefined4 __thiscall xcFontList_xGetStringHeight(int param_1,LPCSTR param_2,int param_3)

{
  HDC hdc;
  short sVar1;
  HGDIOBJ h;
  int c;
  tagSIZE *lpsz;
  tagSIZE local_8;
  
  if (param_3 < 0) {
    sVar1 = *(short *)(param_1 + 0x208);
  }
  else {
    sVar1 = xcFontList_xGetIndex(param_3);
  }
  hdc = DAT_00589858;
  if (sVar1 < 0) {
    return 0;
  }
  h = SelectObject(DAT_00589858,*(HGDIOBJ *)(sVar1 * 0x30 + 0x28 + param_1));
  lpsz = &local_8;
  c = lstrlenA(param_2);
  GetTextExtentPointA(hdc,param_2,c,lpsz);
  SelectObject(hdc,h);
  return local_8.cy;
}

/* 004e5a30 | compiler_startup_l_eventList | decompiled */
void compiler_startup_l_eventList(void)

{
  compiler_initialize_l_eventList();
  compiler_register_cleanup_l_eventList();
  return;
}

/* 004e5a40 | compiler_initialize_l_eventList | decompiled */
void compiler_initialize_l_eventList(void)

{
  _eh_vector_constructor_iterator_
            (&DAT_0058d300,0x20,0x14,xcEvent_ctor,(_func_void_void_ptr *)0x4e5aa0);
  return;
}

/* 004e5a60 | compiler_register_cleanup_l_eventList | decompiled */
void compiler_register_cleanup_l_eventList(void)

{
  _atexit(compiler_cleanup_l_eventList);
  return;
}

/* 004e5a70 | compiler_cleanup_l_eventList | decompiled */
void compiler_cleanup_l_eventList(void)

{
  _eh_vector_destructor_iterator_(&DAT_0058d300,0x20,0x14,(_func_void_void_ptr *)0x4e5aa0);
  return;
}

/* 004e5a90 | xcEvent_ctor | decompiled */
undefined2 * __fastcall xcEvent_ctor(undefined2 *param_1)

{
  *param_1 = 0;
  *(undefined4 *)(param_1 + 0xe) = 0;
  return param_1;
}

/* 004e5ab0 | xcEvent_xCreate | decompiled */
void __thiscall
xcEvent_xCreate(undefined2 *param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  *param_1 = param_2;
  *(undefined4 *)(param_1 + 2) = param_3;
  *(undefined4 *)(param_1 + 4) = param_4;
  *(undefined4 *)(param_1 + 6) = param_5;
  *(undefined4 *)(param_1 + 8) = param_6;
  *(undefined4 *)(param_1 + 10) = param_7;
  *(undefined4 *)(param_1 + 0xc) = param_8;
  return;
}

/* 004e5af0 | xcEvent_xAdd | decompiled */
void __fastcall xcEvent_xAdd(short *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  ushort uVar4;
  short sVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_30 [8];
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_004e5ce9;
  local_10 = *unaff_FS_OFFSET;
  iVar1 = (int)(short)DAT_00501088;
  *unaff_FS_OFFSET = &local_10;
  if ((ushort)((iVar1 + 1) % 0x14) != DAT_00501084) {
    sVar5 = *param_1;
    if (sVar5 == 10) {
      uVar6 = (uint)DAT_00501084;
      uVar4 = DAT_00501084;
      while (DAT_00501088 != uVar4) {
        if (*(short *)(&DAT_0058d300 + (short)uVar6 * 0x20) == 10) goto LAB_004e5c94;
        uVar6 = ((short)uVar6 + 1) % 0x14;
        uVar4 = (ushort)uVar6;
      }
    }
    if (sVar5 == 0xd) {
      uVar6 = (uint)DAT_00501084;
      uVar4 = DAT_00501084;
      while (DAT_00501088 != uVar4) {
        if (*(short *)(&DAT_0058d300 + (short)uVar6 * 0x20) == 0xd) goto LAB_004e5c94;
        uVar6 = ((short)uVar6 + 1) % 0x14;
        uVar4 = (ushort)uVar6;
      }
    }
    if (sVar5 == 0x10) {
      iVar1 = -1;
      uVar6 = (uint)DAT_00501084;
      while (uVar4 = (ushort)uVar6, DAT_00501088 != uVar4) {
        iVar3 = (short)uVar4 * 0x20;
        if (*(short *)(&DAT_0058d300 + iVar3) == 0x10) {
          iVar1 = *(int *)(&DAT_0058d304 + iVar3);
        }
        uVar6 = ((short)uVar4 + 1) % 0x14;
      }
      if (*(int *)(param_1 + 2) == iVar1) goto LAB_004e5c94;
    }
    if (sVar5 == 1) {
      uVar6 = (uint)DAT_00501084;
      uVar4 = DAT_00501084;
      while (DAT_00501088 != uVar4) {
        sVar5 = (short)uVar6;
        if (*(short *)(&DAT_0058d300 + sVar5 * 0x20) == 1) {
          puVar7 = local_30;
          for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
            *puVar7 = *(undefined4 *)param_1;
            param_1 = param_1 + 2;
            puVar7 = puVar7 + 1;
          }
          local_8 = 0;
          puVar7 = local_30;
          puVar8 = (undefined4 *)(&DAT_0058d300 + sVar5 * 0x20);
          for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
            *puVar8 = *puVar7;
            puVar7 = puVar7 + 1;
            puVar8 = puVar8 + 1;
          }
          local_8 = 0xffffffff;
          compiler_xcEvent_xAdd_destroy_local_xcEvent_1();
          goto LAB_004e5c94;
        }
        uVar6 = (sVar5 + 1) % 0x14;
        uVar4 = (ushort)uVar6;
      }
    }
    uVar2 = xcDisplay_xGetCurrentView();
    *(undefined4 *)(param_1 + 0xe) = uVar2;
    puVar7 = local_30;
    for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar7 = *(undefined4 *)param_1;
      param_1 = param_1 + 2;
      puVar7 = puVar7 + 1;
    }
    local_8 = 1;
    puVar7 = local_30;
    puVar8 = (undefined4 *)(&DAT_0058d300 + (short)DAT_00501088 * 0x20);
    for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar8 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar8 = puVar8 + 1;
    }
    local_8 = 0xffffffff;
    compiler_xcEvent_xAdd_destroy_local_xcEvent_2();
    DAT_00501088 = (ushort)(((short)DAT_00501088 + 1) % 0x14);
  }
LAB_004e5c94:
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004e5cd9 | compiler_xcEvent_xAdd_destroy_local_xcEvent_1 | decompiled */
void compiler_xcEvent_xAdd_destroy_local_xcEvent_1(void)

{
  return;
}

/* 004e5ce1 | compiler_xcEvent_xAdd_destroy_local_xcEvent_2 | decompiled */
void compiler_xcEvent_xAdd_destroy_local_xcEvent_2(void)

{
  return;
}

/* 004e5d00 | xGetNextEvent | decompiled */
undefined * xGetNextEvent(void)

{
  int iVar1;
  
  if (DAT_00501088 == DAT_00501084) {
    return (undefined *)0x0;
  }
  iVar1 = xcDisplay_xGetCurrentView();
  do {
    if (*(int *)(&DAT_0058d31c + DAT_00501084 * 0x20) == iVar1) {
      iVar1 = (int)DAT_00501084;
      DAT_00501084 = (short)((iVar1 + 1) % 0x14);
      return &DAT_0058d300 + iVar1 * 0x20;
    }
    DAT_00501084 = (short)((DAT_00501084 + 1) % 0x14);
  } while (DAT_00501088 != DAT_00501084);
  return (undefined *)0x0;
}

/* 004e5d80 | xFlushEvents | decompiled */
void xFlushEvents(void)

{
  int iVar1;
  BOOL BVar2;
  tagMSG local_1c;
  
  DAT_00501084 = DAT_00501088;
  iVar1 = PeekMessageA(&local_1c,(HWND)0x0,0,0,0);
  while (iVar1 != 0) {
    BVar2 = GetMessageA(&local_1c,(HWND)0x0,0,0);
    if (BVar2 != 0) {
      TranslateMessage(&local_1c);
      DispatchMessageA(&local_1c);
    }
    iVar1 = PeekMessageA(&local_1c,(HWND)0x0,0,0,0);
  }
  return;
}

/* 004e5e00 | xEventPump | decompiled */
undefined2 xEventPump(void)

{
  short sVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_34 [8];
  undefined2 local_12;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004e5ef7;
  *unaff_FS_OFFSET = &local_10;
  xcEvent_ctor();
  local_8 = 0;
  puVar2 = (undefined4 *)xGetNextEvent();
  if (puVar2 == (undefined4 *)0x0) {
LAB_004e5e35:
    local_8 = 0xffffffff;
    compiler_xEventPump_destroy_local_xcEvent();
    local_12 = 0;
  }
  else {
    puVar4 = local_34;
    for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar4 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar4 = puVar4 + 1;
    }
    if (DAT_0050108c != (code *)0x0) {
      sVar1 = (*DAT_0050108c)(local_34);
      if (sVar1 != 0) goto LAB_004e5e35;
    }
    if (DAT_00501090 != (code *)0x0) {
      sVar1 = (*DAT_00501090)(local_34);
      if (sVar1 != 0) goto LAB_004e5e35;
    }
    if (DAT_00501094 != (code *)0x0) {
      sVar1 = (*DAT_00501094)(local_34);
      if (sVar1 != 0) goto LAB_004e5e35;
    }
    if (DAT_00501098 != (code *)0x0) {
      sVar1 = (*DAT_00501098)(local_34);
      if (sVar1 != 0) goto LAB_004e5e35;
    }
    local_12 = xcDisplay_xEventFn(local_34);
    local_8 = 0xffffffff;
    compiler_xEventPump_destroy_local_xcEvent();
  }
  *unaff_FS_OFFSET = local_10;
  return local_12;
}

/* 004e5f01 | compiler_xEventPump_destroy_local_xcEvent | decompiled */
void compiler_xEventPump_destroy_local_xcEvent(void)

{
  return;
}

/* 004e5f10 | compiler_startup_gRelCom | decompiled */
void compiler_startup_gRelCom(void)

{
  compiler_initialize_gRelCom();
  compiler_register_cleanup_gRelCom();
  return;
}

/* 004e5f20 | compiler_initialize_gRelCom | decompiled */
void compiler_initialize_gRelCom(void)

{
  xcReliableCommunications_ctor();
  return;
}

/* 004e5f30 | compiler_register_cleanup_gRelCom | decompiled */
void compiler_register_cleanup_gRelCom(void)

{
  _atexit(compiler_cleanup_gRelCom);
  return;
}

/* 004e5f40 | compiler_cleanup_gRelCom | decompiled */
void compiler_cleanup_gRelCom(void)

{
  return;
}

/* 004e5f50 | xcReliableCommunications_ctor | decompiled */
void __fastcall xcReliableCommunications_ctor(int param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  undefined2 local_2;
  
  sVar1 = 0;
  *(undefined4 *)(param_1 + 0x193c0) = 0;
  do {
    iVar3 = (int)sVar1;
    sVar1 = sVar1 + 1;
    *(undefined4 *)(param_1 + 0x19380 + iVar3 * 4) = 0;
  } while (sVar1 < 0x10);
  sVar1 = 0;
  do {
    iVar3 = (int)sVar1;
    sVar1 = sVar1 + 1;
    *(undefined1 *)(iVar3 * 0x17c + param_1) = 0;
  } while (sVar1 < 0x20);
  local_2 = 0;
  do {
    iVar3 = (int)local_2;
    sVar1 = 0;
    do {
      iVar2 = (int)sVar1;
      sVar1 = sVar1 + 1;
      *(undefined1 *)(param_1 + 0x2f80 + (iVar2 + iVar3 * 0x10) * 0x164) = 0;
    } while (sVar1 < 0x10);
    *(undefined2 *)(param_1 + 0x198c4 + iVar3 * 2) = 0;
    *(undefined4 *)(param_1 + 0x198e4 + iVar3 * 4) = 0;
    sVar1 = 0;
    do {
      iVar2 = (int)sVar1;
      sVar1 = sVar1 + 1;
      *(undefined4 *)(param_1 + 0x193c4 + (iVar2 + iVar3 * 0x14) * 4) = 0;
    } while (sVar1 < 0x14);
    local_2 = local_2 + 1;
  } while (local_2 < 0x10);
  return;
}

/* 004e6020 | xcReliableCommunications_xSend | decompiled */
void __thiscall
xcReliableCommunications_xSend(int param_1,undefined4 *param_2,ushort param_3,char param_4)

{
  uint uVar1;
  int iVar2;
  ushort uVar3;
  undefined4 *puVar4;
  short local_162;
  undefined4 local_160;
  undefined2 local_15a;
  int local_158;
  
  local_162 = -1;
  uVar3 = param_3;
  if ((param_3 & 3) != 0) {
    uVar3 = param_3 + 4 & 0xfffc;
    puVar4 = &local_160;
    for (uVar1 = (uint)(int)(short)uVar3 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
    for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
      *(undefined1 *)puVar4 = 0;
      puVar4 = (undefined4 *)((int)puVar4 + 1);
    }
  }
  puVar4 = &local_160;
  for (uVar1 = (uint)(int)(short)param_3 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
    *puVar4 = *param_2;
    param_2 = param_2 + 1;
    puVar4 = puVar4 + 1;
  }
  for (uVar1 = (int)(short)param_3 & 3; uVar1 != 0; uVar1 = uVar1 - 1) {
    *(undefined1 *)puVar4 = *(undefined1 *)param_2;
    param_2 = (undefined4 *)((int)param_2 + 1);
    puVar4 = (undefined4 *)((int)puVar4 + 1);
  }
  if (param_4 == '\0') {
    local_158 = *(int *)(param_1 + 0x193c0) + 1;
    *(int *)(param_1 + 0x193c0) = local_158;
  }
  else {
    local_158 = -1;
  }
  local_15a = xCommMyNumber();
  xcReliableCommunications_xGetCRC(&local_160,uVar3);
  if (param_4 == '\0') {
    local_162 = xcReliableCommunications_xAddMsgToSendBuffer(&local_160,uVar3);
  }
  if ((((local_158 != -1) && (DAT_005010a8 != -1)) && (local_158 - DAT_005010a8 != 1)) &&
     (-1 < local_162)) {
    local_158 = DAT_005010a8 + 1;
    *(int *)(local_162 * 0x17c + 0x24 + param_1) = local_158;
  }
  do {
    iVar2 = (**(code **)(*DAT_00500c60 + 0x68))
                      (DAT_00500c60,DAT_00500c64,0,0,&local_160,(int)(short)uVar3);
    if (iVar2 == 0) break;
  } while (iVar2 == -0x7788fef2);
  if (local_158 != -1) {
    DAT_005010a8 = local_158;
  }
  return;
}

/* 004e6170 | xcReliableCommunications_xHousekeep | decompiled */
void __fastcall xcReliableCommunications_xHousekeep(int param_1)

{
  char *pcVar1;
  int *piVar2;
  bool bVar3;
  char cVar4;
  DWORD DVar5;
  int iVar6;
  short sVar7;
  int iVar8;
  char local_167;
  short local_166;
  undefined2 uStack_164;
  undefined2 uStack_162;
  undefined1 local_160 [4];
  short local_15c;
  short local_15a;
  undefined2 uStack_158;
  undefined2 uStack_156;
  
  cVar4 = xcReliableCommunications_xReceive(local_160,&local_166,&local_167);
  do {
    if (cVar4 == '\0') {
      sVar7 = 0;
      DVar5 = xcTimer_xGetTimer();
      uStack_164 = (undefined2)DVar5;
      uStack_162 = (undefined2)(DVar5 >> 0x10);
      do {
        pcVar1 = (char *)(sVar7 * 0x17c + param_1);
        if ((*pcVar1 != '\0') && (*(int *)(pcVar1 + 0x14) + 3000 < CONCAT22(uStack_162,uStack_164)))
        {
          *(uint *)(pcVar1 + 0x14) = CONCAT22(uStack_162,uStack_164);
          do {
            iVar6 = (**(code **)(*DAT_00500c60 + 0x68))
                              (DAT_00500c60,DAT_00500c64,0,0,pcVar1 + 0x1c,
                               (int)*(short *)(pcVar1 + 0x18));
            if (iVar6 == 0) break;
          } while (iVar6 == -0x7788fef2);
        }
        sVar7 = sVar7 + 1;
        if (0x1f < sVar7) {
          return;
        }
      } while( true );
    }
    if ((local_167 == '\0') &&
       (cVar4 = xcReliableCommunications_xCheckCRC(local_160,CONCAT22(uStack_164,local_166)),
       cVar4 != '\0')) {
      if (local_15c == -9) {
        xcReliableCommunications_xHandleACK
                  (CONCAT22(uStack_156,uStack_158),CONCAT22(uStack_158,local_15a));
      }
      else if (local_15c == -10) {
        xcReliableCommunications_xHandleNAK
                  (CONCAT22(uStack_156,uStack_158),CONCAT22(uStack_158,local_15a));
      }
      else if (CONCAT22(uStack_156,uStack_158) == -1) {
LAB_004e6296:
        ActOnMessage(local_160,(int)local_166);
        if (CONCAT22(uStack_156,uStack_158) != -1) {
          iVar6 = (int)local_15a;
          uStack_164 = (undefined2)(iVar6 << 4);
          uStack_162 = (undefined2)((uint)(iVar6 << 4) >> 0x10);
          do {
            bVar3 = true;
            sVar7 = 0;
            do {
              iVar8 = param_1 + ((int)sVar7 + CONCAT22(uStack_162,uStack_164)) * 0x164;
              if (*(char *)(iVar8 + 0x2f80) != '\0') {
                piVar2 = (int *)(param_1 + 0x19380 + iVar6 * 4);
                if (*(int *)(iVar8 + 0x2f8c) - *piVar2 == 1) {
                  bVar3 = false;
                  *piVar2 = *(int *)(iVar8 + 0x2f8c);
                  ActOnMessage(iVar8 + 0x2f84,(int)*(short *)(iVar8 + 0x2f82));
                  *(undefined1 *)(iVar8 + 0x2f80) = 0;
                }
              }
              sVar7 = sVar7 + 1;
            } while (sVar7 < 0x10);
          } while (!bVar3);
          sVar7 = 0;
          do {
            iVar8 = param_1 + ((int)sVar7 + CONCAT22(uStack_162,uStack_164)) * 0x164;
            if ((*(char *)(iVar8 + 0x2f80) != '\0') &&
               (*(int *)(iVar8 + 0x2f8c) <= *(int *)(param_1 + 0x19380 + iVar6 * 4))) {
              *(undefined1 *)(iVar8 + 0x2f80) = 0;
            }
            sVar7 = sVar7 + 1;
          } while (sVar7 < 0x10);
        }
      }
      else {
        iVar6 = *(int *)(param_1 + 0x19380 + local_15a * 4);
        if (iVar6 < CONCAT22(uStack_156,uStack_158)) {
          if (CONCAT22(uStack_156,uStack_158) <= iVar6 + 1) {
            xcReliableCommunications_xSendACK
                      (CONCAT22(uStack_156,uStack_158),CONCAT22(uStack_158,local_15a));
            *(uint *)(param_1 + 0x19380 + local_15a * 4) = CONCAT22(uStack_156,uStack_158);
            goto LAB_004e6296;
          }
          xcReliableCommunications_xAddMsgToReceiveBuffer(local_160,CONCAT22(uStack_164,local_166));
          iVar6 = *(int *)(param_1 + 0x19380 + local_15a * 4) + 1;
          if (iVar6 < CONCAT22(uStack_156,uStack_158)) {
            do {
              iVar8 = iVar6 + 1;
              xcReliableCommunications_xSendNAK(iVar6,CONCAT22(uStack_158,local_15a));
              iVar6 = iVar8;
            } while (iVar8 < CONCAT22(uStack_156,uStack_158));
          }
        }
        else {
          xcReliableCommunications_xSendACK
                    (CONCAT22(uStack_156,uStack_158),CONCAT22(uStack_158,local_15a));
        }
      }
    }
    cVar4 = xcReliableCommunications_xReceive(local_160,&local_166,&local_167);
  } while( true );
}

/* 004e6410 | xcReliableCommunications_xReceive | decompiled */
undefined4
xcReliableCommunications_xReceive(undefined4 param_1,undefined4 param_2,undefined1 *param_3)

{
  int iVar1;
  uint uVar2;
  int **ppiVar3;
  int unaff_EDI;
  short sVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  int *apiStack_18c [3];
  undefined1 auStack_178 [4];
  undefined1 local_174 [340];
  undefined4 *puStack_20;
  short *psStack_1c;
  
  apiStack_18c[2] = (int *)local_174;
  *param_3 = 0;
  apiStack_18c[1] = (int *)DAT_00500c64;
  apiStack_18c[0] = DAT_00500c60;
  iVar1 = (**(code **)(*DAT_00500c60 + 0x44))();
  if (iVar1 != 0) {
    return 0;
  }
  if (unaff_EDI == 0) {
    return 0;
  }
  puVar6 = local_174;
  puVar5 = auStack_178;
  apiStack_18c[2] = (int *)0x168;
  iVar1 = (**(code **)(*DAT_00500c60 + 100))
                    (DAT_00500c60,&stack0xfffffe84,puVar5,1,puVar6,apiStack_18c + 2);
  if (iVar1 == -0x7788ff42) {
    return 0;
  }
  if (iVar1 != 0) {
    return 0;
  }
  if (puVar5 == (undefined1 *)0x0) {
    return 0;
  }
  if (puVar6 == (undefined1 *)0x0) {
    *param_3 = 1;
    *psStack_1c = 0;
    xcReliableCommunications_xHandleSystemMessage(apiStack_18c);
  }
  else {
    sVar4 = (short)puVar5;
    *psStack_1c = sVar4;
    ppiVar3 = apiStack_18c;
    for (uVar2 = (uint)(int)sVar4 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puStack_20 = *ppiVar3;
      ppiVar3 = ppiVar3 + 1;
      puStack_20 = puStack_20 + 1;
    }
    for (uVar2 = (int)sVar4 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
      *(undefined1 *)puStack_20 = *(undefined1 *)ppiVar3;
      ppiVar3 = (int **)((int)ppiVar3 + 1);
      puStack_20 = (undefined4 *)((int)puStack_20 + 1);
    }
  }
  return 1;
}

/* 004e6520 | xcReliableCommunications_xHandleSystemMessage | decompiled */
void xcReliableCommunications_xHandleSystemMessage(undefined4 *param_1)

{
  int iVar1;
  undefined1 local_160 [4];
  undefined2 local_15c;
  short local_15a;
  undefined4 local_158;
  
  switch(*param_1) {
  case 3:
    if (param_1[1] == 1) {
      if (DAT_00500cc4 == '\0') {
        if (DAT_00500c68 != 0) {
          if (DAT_00589a6c != (code *)0x0) {
            (*DAT_00589a6c)(0,1,param_1[8],param_1[2]);
          }
          DAT_005899fa = DAT_005899fa + 1;
          return;
        }
      }
      else if (DAT_00500c68 != 0) {
        local_15c = 0xfff9;
        local_158 = 0xffffffff;
        local_15a = 0;
        xcReliableCommunications_xGetCRC(local_160,0xc);
        while (iVar1 = (**(code **)(*DAT_00500c60 + 0x68))
                                 (DAT_00500c60,DAT_00500c64,param_1[2],0,local_160,0xc), iVar1 != 0)
        {
          if (iVar1 != -0x7788fef2) {
            return;
          }
        }
      }
    }
    break;
  case 5:
    local_15a = xcComm_xGetPlayerNumber(param_1[2]);
    if (-1 < local_15a) {
      xcComm_xDeletePlayer(local_15a);
      local_15c = 0xfffc;
      xcComm_xCommCallback(local_160);
      return;
    }
    break;
  case 0x31:
    local_15c = 0xfffa;
    xcComm_xCommCallback(local_160);
    return;
  case 0x101:
    local_15c = 0xfffb;
    xcComm_xCommCallback(local_160);
  }
  return;
}

/* 004e67a0 | xcReliableCommunications_xDropout | decompiled */
void __thiscall xcReliableCommunications_xDropout(int param_1,short param_2)

{
  bool bVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  short sVar6;
  short sVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  
  sVar2 = xCommPlayerNumber();
  for (sVar7 = param_2; sVar7 < sVar2; sVar7 = sVar7 + 1) {
    iVar3 = (int)sVar7;
    sVar6 = 0;
    do {
      iVar4 = (int)sVar6;
      sVar6 = sVar6 + 1;
      iVar4 = param_1 + (iVar4 + iVar3 * 0x10) * 0x164;
      puVar8 = (undefined4 *)(iVar4 + 0x45c0);
      puVar9 = (undefined4 *)(iVar4 + 0x2f80);
      for (iVar5 = 0x59; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar9 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar9 = puVar9 + 1;
      }
    } while (sVar6 < 0x10);
    *(undefined4 *)(param_1 + 0x19380 + iVar3 * 4) = *(undefined4 *)(param_1 + 0x19384 + iVar3 * 4);
  }
  sVar7 = 0;
  do {
    if (param_2 < sVar2) {
      sVar6 = param_2;
      do {
        iVar3 = (int)sVar6;
        sVar6 = sVar6 + 1;
        *(undefined1 *)(iVar3 + param_1 + sVar7 * 0x17c + 1) =
             *(undefined1 *)(iVar3 + param_1 + 2 + sVar7 * 0x17c);
      } while (sVar6 < sVar2);
    }
    sVar7 = sVar7 + 1;
  } while (sVar7 < 0x20);
  sVar7 = 0;
  do {
    bVar1 = true;
    iVar3 = sVar7 * 0x17c;
    if (*(char *)(iVar3 + param_1) != '\0') {
      sVar6 = 0;
      if (0 < sVar2) {
        do {
          if (*(char *)(sVar6 + param_1 + 1 + iVar3) == '\0') {
            bVar1 = false;
            break;
          }
          sVar6 = sVar6 + 1;
        } while (sVar6 < sVar2);
      }
      if (bVar1) {
        *(undefined1 *)(iVar3 + param_1) = 0;
      }
    }
    sVar7 = sVar7 + 1;
    if (0x1f < sVar7) {
      sVar7 = 0;
      if (0 < sVar2) {
        do {
          iVar3 = (int)sVar7;
          sVar6 = 0;
          do {
            iVar4 = (int)sVar6;
            sVar6 = sVar6 + 1;
            iVar4 = iVar4 + iVar3 * 0x14;
            *(undefined4 *)(param_1 + 0x193c4 + iVar4 * 4) =
                 *(undefined4 *)(param_1 + 0x19414 + iVar4 * 4);
          } while (sVar6 < 0x14);
          *(undefined2 *)(param_1 + iVar3 * 2 + 0x198c4) =
               *(undefined2 *)(param_1 + 0x198c6 + iVar3 * 2);
          iVar3 = param_1 + iVar3 * 4;
          sVar7 = sVar7 + 1;
          *(undefined4 *)(iVar3 + 0x198e4) = *(undefined4 *)(iVar3 + 0x198e8);
        } while (sVar7 < sVar2);
      }
      return;
    }
  } while( true );
}

/* 004e6920 | xcReliableCommunications_xAddMsgToSendBuffer | decompiled */
short __thiscall
xcReliableCommunications_xAddMsgToSendBuffer(int param_1,undefined4 *param_2,short param_3)

{
  short sVar1;
  short sVar2;
  DWORD DVar3;
  uint uVar4;
  undefined1 *puVar5;
  short sVar6;
  undefined4 *puVar7;
  int iVar8;
  bool bVar9;
  
  sVar2 = 0;
  do {
    sVar1 = sVar2;
    if (*(char *)(sVar2 * 0x17c + param_1) == '\0') break;
    sVar2 = sVar2 + 1;
    sVar1 = -1;
  } while (sVar2 < 0x20);
  do {
    if (-1 < sVar1) {
      puVar5 = (undefined1 *)(sVar1 * 0x17c + param_1);
      *puVar5 = 1;
      puVar7 = (undefined4 *)(puVar5 + 0x1c);
      for (uVar4 = (uint)(int)param_3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *puVar7 = *param_2;
        param_2 = param_2 + 1;
        puVar7 = puVar7 + 1;
      }
      for (uVar4 = (int)param_3 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(undefined1 *)puVar7 = *(undefined1 *)param_2;
        param_2 = (undefined4 *)((int)param_2 + 1);
        puVar7 = (undefined4 *)((int)puVar7 + 1);
      }
      sVar6 = 0;
      *(short *)(puVar5 + 0x18) = param_3;
      sVar2 = xCommMyNumber();
      do {
        iVar8 = (int)sVar6;
        bVar9 = sVar6 == sVar2;
        sVar6 = sVar6 + 1;
        *(bool *)(iVar8 + param_1 + 1 + sVar1 * 0x17c) = bVar9;
      } while (sVar6 < 0x10);
      DVar3 = xcTimer_xGetTimer();
      *(DWORD *)(puVar5 + 0x14) = DVar3;
      return sVar1;
    }
    xcReliableCommunications_xHousekeep();
    sVar2 = 0;
    do {
      sVar1 = sVar2;
      if (*(char *)(sVar2 * 0x17c + param_1) == '\0') break;
      sVar2 = sVar2 + 1;
      sVar1 = -1;
    } while (sVar2 < 0x20);
  } while( true );
}

/* 004e6a20 | xcReliableCommunications_xAddMsgToReceiveBuffer | decompiled */
undefined4 __thiscall
xcReliableCommunications_xAddMsgToReceiveBuffer(int param_1,undefined4 *param_2,short param_3)

{
  int iVar1;
  undefined2 uVar3;
  undefined4 uVar2;
  uint uVar4;
  int iVar5;
  short sVar6;
  undefined4 *puVar7;
  
  sVar6 = 0;
  iVar5 = *(short *)((int)param_2 + 6) * 0x10;
  do {
    iVar1 = param_1 + (sVar6 + iVar5) * 0x164;
    uVar3 = (undefined2)((uint)iVar1 >> 0x10);
    if ((*(char *)(param_1 + 0x2f80 + (sVar6 + iVar5) * 0x164) != '\0') &&
       (*(int *)(iVar1 + 0x2f8c) == param_2[2])) {
      return CONCAT22(uVar3,0xffff);
    }
    sVar6 = sVar6 + 1;
  } while (sVar6 < 0x10);
  sVar6 = 0;
  uVar2 = CONCAT22(uVar3,0xffff);
  do {
    if (*(char *)(param_1 + 0x2f80 + (sVar6 + iVar5) * 0x164) == '\0') {
      uVar2 = CONCAT22(uVar3,sVar6);
      break;
    }
    sVar6 = sVar6 + 1;
  } while (sVar6 < 0x10);
  if (-1 < (short)uVar2) {
    iVar5 = (short)uVar2 + iVar5;
    iVar1 = param_1 + iVar5 * 0x164;
    *(undefined1 *)(iVar1 + 0x2f80) = 1;
    puVar7 = (undefined4 *)(param_1 + 0x2f84 + iVar5 * 0x164);
    for (uVar4 = (uint)(int)param_3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *puVar7 = *param_2;
      param_2 = param_2 + 1;
      puVar7 = puVar7 + 1;
    }
    for (uVar4 = (int)param_3 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined1 *)puVar7 = *(undefined1 *)param_2;
      param_2 = (undefined4 *)((int)param_2 + 1);
      puVar7 = (undefined4 *)((int)puVar7 + 1);
    }
    *(short *)(iVar1 + 0x2f82) = param_3;
    return uVar2;
  }
  return CONCAT22((short)((uint)uVar2 >> 0x10),0xffff);
}

/* 004e6b00 | xcReliableCommunications_xHandleACK | decompiled */
void __thiscall xcReliableCommunications_xHandleACK(int param_1,int param_2,short param_3)

{
  int iVar1;
  bool bVar2;
  short sVar3;
  DWORD DVar4;
  short sVar5;
  int iVar6;
  short local_2;
  
  sVar3 = xCommPlayerNumber();
  local_2 = 0;
  do {
    iVar1 = local_2 * 0x17c;
    if ((*(char *)(param_1 + iVar1) != '\0') && (*(int *)(param_1 + 0x24 + iVar1) <= param_2)) {
      iVar6 = (int)param_3;
      *(undefined1 *)(iVar6 + iVar1 + 1 + param_1) = 1;
      if (*(int *)(param_1 + 0x24 + iVar1) == param_2) {
        DVar4 = xcTimer_xGetTimer();
        *(DWORD *)(param_1 + 0x193c4 +
                  (iVar6 * 0x14 + (int)*(short *)(param_1 + 0x198c4 + iVar6 * 2)) * 4) =
             DVar4 - *(int *)(param_1 + 0x14 + iVar1);
        *(short *)(param_1 + 0x198c4 + iVar6 * 2) =
             (short)((*(short *)(param_1 + 0x198c4 + iVar6 * 2) + 1) % 0x14);
      }
      sVar5 = 0;
      bVar2 = true;
      if (0 < sVar3) {
        do {
          if (*(char *)(sVar5 + iVar1 + 1 + param_1) == '\0') {
            bVar2 = false;
            break;
          }
          sVar5 = sVar5 + 1;
        } while (sVar5 < sVar3);
      }
      if (bVar2) {
        *(undefined1 *)(param_1 + iVar1) = 0;
      }
    }
    local_2 = local_2 + 1;
    if (0x1f < local_2) {
      return;
    }
  } while( true );
}

/* 004e6be0 | xcReliableCommunications_xHandleNAK | decompiled */
void __thiscall xcReliableCommunications_xHandleNAK(int param_1,int param_2,short param_3)

{
  undefined4 uVar1;
  char *pcVar2;
  int iVar3;
  short sVar4;
  
  sVar4 = 0;
  while ((pcVar2 = (char *)(sVar4 * 0x17c + param_1), *pcVar2 == '\0' ||
         (*(int *)(pcVar2 + 0x24) != param_2))) {
    sVar4 = sVar4 + 1;
    if (0x1f < sVar4) {
      return;
    }
  }
  uVar1 = (&DAT_00589a70)[param_3];
  do {
    iVar3 = (**(code **)(*DAT_00500c60 + 0x68))
                      (DAT_00500c60,DAT_00500c64,uVar1,0,sVar4 * 0x17c + 0x1c + param_1,
                       (int)*(short *)(sVar4 * 0x17c + param_1 + 0x18));
    if (iVar3 == 0) {
      return;
    }
  } while (iVar3 == -0x7788fef2);
  return;
}

/* 004e6c70 | xcReliableCommunications_xSendACK | decompiled */
void xcReliableCommunications_xSendACK(undefined4 param_1,short param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 local_160 [4];
  undefined2 local_15c;
  undefined2 local_15a;
  undefined4 local_158;
  
  local_15c = 0xfff7;
  local_15a = xCommMyNumber();
  local_158 = param_1;
  xcReliableCommunications_xGetCRC(local_160,0xc);
  uVar1 = (&DAT_00589a70)[param_2];
  do {
    iVar2 = (**(code **)(*DAT_00500c60 + 0x68))(DAT_00500c60,DAT_00500c64,uVar1,0,local_160,0xc);
    if (iVar2 == 0) {
      return;
    }
  } while (iVar2 == -0x7788fef2);
  return;
}

/* 004e6cf0 | xcReliableCommunications_xSendNAK | decompiled */
void __thiscall xcReliableCommunications_xSendNAK(int param_1,undefined4 param_2,short param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 local_160 [4];
  undefined2 local_15c;
  undefined2 local_15a;
  undefined4 local_158;
  
  local_15c = 0xfff6;
  piVar1 = (int *)(param_1 + 0x198e4 + param_3 * 4);
  *piVar1 = *piVar1 + 1;
  local_15a = xCommMyNumber();
  local_158 = param_2;
  xcReliableCommunications_xGetCRC(local_160,0xc);
  uVar2 = (&DAT_00589a70)[param_3];
  do {
    iVar3 = (**(code **)(*DAT_00500c60 + 0x68))(DAT_00500c60,DAT_00500c64,uVar2,0,local_160,0xc);
    if (iVar3 == 0) {
      return;
    }
  } while (iVar3 == -0x7788fef2);
  return;
}

/* 004e6d70 | xcReliableCommunications_xGetCRC | decompiled */
void xcReliableCommunications_xGetCRC(uint *param_1,ushort param_2)

{
  short sVar1;
  ushort uVar2;
  short sVar3;
  uint uVar4;
  short sVar5;
  int iVar6;
  uint local_4;
  
  *param_1 = 0;
  sVar1 = (short)((int)((int)(short)param_2 + ((int)(short)param_2 >> 0x1f & 3U)) >> 2);
  sVar5 = 0;
  uVar2 = (short)param_2 >> 0xf;
  sVar3 = ((param_2 ^ uVar2) - uVar2 & 3 ^ uVar2) - uVar2;
  do {
    if (sVar5 < sVar3) {
      *(undefined1 *)((int)&local_4 + (int)sVar5) =
           *(undefined1 *)((int)param_1 + (int)sVar5 + (int)(short)(sVar1 * 4));
    }
    else {
      *(undefined1 *)((int)&local_4 + (int)sVar5) = 0;
    }
    sVar5 = sVar5 + 1;
  } while (sVar5 < 4);
  sVar5 = 1;
  uVar4 = 0;
  if (1 < sVar1) {
    do {
      iVar6 = (int)sVar5;
      sVar5 = sVar5 + 1;
      uVar4 = uVar4 ^ param_1[iVar6];
    } while (sVar5 < sVar1);
  }
  if (0 < sVar3) {
    uVar4 = uVar4 ^ local_4;
  }
  *param_1 = uVar4;
  return;
}

/* 004e6e10 | xcReliableCommunications_xCheckCRC | decompiled */
undefined4 xcReliableCommunications_xCheckCRC(uint *param_1,short param_2)

{
  short sVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  short sVar5;
  int iVar6;
  uint local_4;
  
  sVar1 = (short)((int)((int)param_2 + ((int)param_2 >> 0x1f & 3U)) >> 2);
  uVar4 = (int)param_2 >> 0x1f;
  sVar5 = 0;
  iVar3 = (((int)param_2 ^ uVar4) - uVar4 & 3 ^ uVar4) - uVar4;
  do {
    sVar2 = (short)iVar3;
    if (sVar5 < sVar2) {
      *(undefined1 *)((int)&local_4 + (int)sVar5) =
           *(undefined1 *)((int)param_1 + (int)sVar5 + (int)(short)(sVar1 * 4));
    }
    else {
      *(undefined1 *)((int)&local_4 + (int)sVar5) = 0;
    }
    sVar5 = sVar5 + 1;
  } while (sVar5 < 4);
  sVar5 = 1;
  uVar4 = *param_1;
  if (1 < sVar1) {
    do {
      iVar6 = (int)sVar5;
      sVar5 = sVar5 + 1;
      uVar4 = uVar4 ^ param_1[iVar6];
    } while (sVar5 < sVar1);
  }
  if (0 < sVar2) {
    uVar4 = uVar4 ^ local_4;
  }
  return CONCAT31((int3)((uint)iVar3 >> 8),uVar4 == 0);
}

/* 004e6ea0 | xcReliableCommunications_xGetPingTime | decompiled */
int __thiscall xcReliableCommunications_xGetPingTime(int param_1,short param_2)

{
  int iVar1;
  int iVar2;
  short sVar3;
  
  iVar1 = 0;
  sVar3 = 0;
  do {
    iVar2 = (int)sVar3;
    sVar3 = sVar3 + 1;
    iVar1 = iVar1 + *(int *)(param_1 + 0x193c4 + (iVar2 + param_2 * 0x14) * 4);
  } while (sVar3 < 0x14);
  return iVar1 / 0x14;
}

/* 004e6ee0 | xcReliableCommunications_xGetDroppedPackets | decompiled */
undefined4 __thiscall xcReliableCommunications_xGetDroppedPackets(int param_1,short param_2)

{
  return *(undefined4 *)(param_1 + 0x198e4 + param_2 * 4);
}

/* 004e6ef0 | xcReliableCommunications_xGetTotalPackets | decompiled */
undefined4 __thiscall xcReliableCommunications_xGetTotalPackets(int param_1,short param_2)

{
  return *(undefined4 *)(param_1 + 0x19380 + param_2 * 4);
}

/* 004e6f00 | compiler_startup_gDigiSystem | decompiled */
void compiler_startup_gDigiSystem(void)

{
  compiler_initialize_gDigiSystem();
  compiler_register_cleanup_gDigiSystem();
  return;
}

/* 004e6f10 | compiler_initialize_gDigiSystem | decompiled */
void compiler_initialize_gDigiSystem(void)

{
  xcDigiSystem_ctor();
  return;
}

/* 004e6f20 | compiler_register_cleanup_gDigiSystem | decompiled */
void compiler_register_cleanup_gDigiSystem(void)

{
  _atexit(compiler_cleanup_gDigiSystem);
  return;
}

/* 004e6f30 | compiler_cleanup_gDigiSystem | decompiled */
void compiler_cleanup_gDigiSystem(void)

{
  return;
}

/* 004e6f40 | xcDigi_ctor | decompiled */
undefined4 * __fastcall xcDigi_ctor(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004e6fbb;
  *unaff_FS_OFFSET = &local_10;
  xcMultimedia_ctor();
  local_8 = 0;
  xcFile_ctor_void();
  *param_1 = &PTR_xcDigi_xPlay_void_004f54b8;
  param_1[0x51] = 0;
  *(undefined2 *)(param_1 + 0x97) = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}

/* 004e6fd0 | xcDigi_xPlay_long_long | decompiled */
void xcDigi_xPlay_long_long(int param_1,int param_2)

{
  if (DAT_005a6f88 != 0) {
    param_2 = -param_2;
  }
  xcDigi_xPlayIt(DAT_005a6f84 + param_1,param_2);
  return;
}

/* 004e7000 | xcDigi_xPlay_void | decompiled */
void xcDigi_xPlay_void(void)

{
  xcDigi_xPlayIt(DAT_005a6f84,0);
  return;
}

/* 004e7010 | xcDigi_xSetVolume | decompiled */
void __thiscall xcDigi_xSetVolume(int param_1,int param_2)

{
  debugMsg_(0,s_xcDigi__xSetVolume___ld_005010ac,param_2);
  (**(code **)(**(int **)(param_1 + 300) + 0x3c))(*(int **)(param_1 + 300),DAT_005a6f84 + param_2);
  return;
}

/* 004e7050 | xcDigi_xPlayIt | decompiled */
void __thiscall xcDigi_xPlayIt(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  short sVar2;
  undefined2 uVar3;
  int *piVar4;
  undefined4 unaff_ESI;
  undefined4 uVar5;
  
  if (((DAT_005a6f00 != 0) && (DAT_005a6f04 < DAT_005a6f80)) && (param_1[0x47] == 0)) {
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
    DAT_005a6f04 = DAT_005a6f04 + 1;
  }
  return;
}

/* 004e71a0 | xcDigi_xLoad_void | decompiled */
void xcDigi_xLoad_void(void)

{
  xcDigi_xLoad_BOOL(0);
  return;
}

/* 004e71b0 | xcDigi_xLoad_BOOL | decompiled */
uint __thiscall xcDigi_xLoad_BOOL(int param_1,int param_2)

{
  short sVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  char local_28 [40];
  
  sprintf(local_28,s__s_WAV_005010c8,param_1 + 8);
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

/* 004e72b0 | xcDigi_xUnload | decompiled */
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

/* 004e7330 | xcDigi_xHousekeep | decompiled */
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

/* 004e74c0 | xcDigiSystem_ctor | decompiled */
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

/* 004e7500 | xcDigiSystem_xSuspend | decompiled */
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

/* 004e7580 | xcDigiSystem_xReInit | decompiled */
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

/* 004e75e0 | xcDigiSystem_xInit | decompiled */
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

/* 004e7600 | xcDigiSystem_xHousekeep | decompiled */
void __fastcall xcDigiSystem_xHousekeep(int param_1)

{
  short sVar1;
  short sVar2;
  
  sVar1 = DAT_005a6f80;
  sVar2 = 0;
  if ((0 < *(short *)(param_1 + 0xc)) && (0 < DAT_005a6f80)) {
    do {
      if (*(int *)(param_1 + 0x10 + sVar2 * 4) != 0) {
        xcDigi_xHousekeep();
      }
      sVar2 = sVar2 + 1;
    } while (sVar2 < sVar1);
  }
  return;
}

/* 004e7640 | xcDigiSystem_xAddChannel | decompiled */
short __thiscall xcDigiSystem_xAddChannel(int param_1,undefined4 param_2)

{
  short sVar1;
  
  sVar1 = 0;
  if (0 < DAT_005a6f80) {
    do {
      if (*(int *)(param_1 + 0x10 + sVar1 * 4) == 0) {
        param_1 = param_1 + sVar1 * 4;
        *(undefined4 *)(param_1 + 0x10) = 1;
        *(undefined4 *)(param_1 + 0x30) = param_2;
        return sVar1;
      }
      sVar1 = sVar1 + 1;
    } while (sVar1 < DAT_005a6f80);
  }
  return -1;
}

/* 004e7690 | xcDigiSystem_xDelChannel | decompiled */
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

/* 004e76b0 | xcDigiSystem_xCreatePrimarySoundBuffer | decompiled */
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
  piStack_20 = DAT_00589854;
  iVar1 = (**(code **)(*(int *)*param_1 + 0x18))((int *)*param_1);
  if (iVar1 != 0) {
    return false;
  }
  piStack_20 = (int *)0x14;
  uStack_1c = 1;
  iVar1 = (**(code **)(*(int *)*param_1 + 0xc))((int *)*param_1,&piStack_20,param_1 + 1,0);
  return iVar1 == 0;
}

/* 004e7740 | xcDigiSystem_LoadWaveData | decompiled */
/* WARNING: Removing unreachable block (ram,0x004e77c9) */
/* WARNING: Removing unreachable block (ram,0x004e780a) */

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
      piStack_180 = (int *)0x4e77ef;
      iVar3 = WaveStartDataRead();
      if (iVar3 == 0) {
        local_140 = 0;
        local_13c.unused = 0;
        local_14c = (LPCVOID)0x14;
        local_148 = 0xe8;
        local_144 = local_124;
        uVar5 = uRam00000010 + 0x12;
        ppHStack_17c = (HMMIO *)0x4e785e;
        pvVar4 = GlobalAlloc(0x40,uVar5);
        local_13c.unused = (int)GlobalLock(pvVar4);
        if ((undefined4 *)local_13c.unused == (undefined4 *)0x0) {
          ppHStack_17c = (HMMIO *)0x4e7879;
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
        ppHStack_17c = (HMMIO *)0x4e7803;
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

/* 004e7a20 | xcDigiSystem_OpenStreamBuffer | decompiled */
/* WARNING: Removing unreachable block (ram,0x004e7ab4) */
/* WARNING: Removing unreachable block (ram,0x004e7af7) */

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
      piStack_158 = (int *)0x4e7ada;
      iVar3 = WaveStartDataRead();
      if (iVar3 == 0) {
        local_118 = 0;
        local_114 = (undefined4 *)0x0;
        local_124 = (LPCVOID)0x14;
        local_120 = 0xe8;
        local_11c = param_3;
        uVar5 = uRam00000010 + 0x12;
        ppvStack_154 = (LPCVOID *)0x4e7b56;
        pvVar4 = GlobalAlloc(0x40,uVar5);
        local_114 = GlobalLock(pvVar4);
        if (local_114 == (undefined4 *)0x0) {
          ppvStack_154 = (LPCVOID *)0x4e7b73;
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
        ppvStack_154 = (LPCVOID *)0x4e7af0;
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

/* 004e7d30 | xcDigiSystem_CloseStreamBuffer | decompiled */
void xcDigiSystem_CloseStreamBuffer(int param_1)

{
  mmioClose(*(HMMIO *)(param_1 + 0x270),0);
  return;
}

/* 004e7d50 | xcDigiSystem_ZeroStreamBuffer | decompiled */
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

/* 004e7e00 | xcDigiSystem_ReadStreamBuffer | decompiled */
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
  if (puStack_30 == (undefined4 *)0x0) goto LAB_004e8014;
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
    if (puStack_30 <= puStack_34) goto LAB_004e8014;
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
      goto LAB_004e8014;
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
LAB_004e8014:
  (**(code **)(**(int **)(param_1 + 300) + 0x4c))
            (*(int **)(param_1 + 300),unaff_EBP,puStack_28,puStack_2c,puStack_30);
  return !bVar1;
}

/* 004e8050 | WaveOpenFile | decompiled */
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
          if (_Stack_24.cksize < 0x10) goto LAB_004e81a8;
          LVar1 = mmioRead(hmmio,(HPSTR)&local_10,0x10);
          if (LVar1 == 0x10) {
            if ((short)local_10 == 1) {
              local_26 = 0;
            }
            else {
              LVar1 = mmioRead(hmmio,(HPSTR)&local_26,2);
              if (LVar1 != 2) {
                MVar4 = 0xe102;
                goto LAB_004e81ad;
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
                 uVar3 != cch)) goto LAB_004e81a8;
              MVar4 = mmioAscend(hmmio,&_Stack_24,0);
              if (MVar4 == 0) goto LAB_004e81cf;
            }
          }
          else {
            MVar4 = 0xe102;
          }
        }
      }
      else {
LAB_004e81a8:
        MVar4 = 0xe101;
      }
    }
  }
LAB_004e81ad:
  if ((HGLOBAL)*param_3 != (HGLOBAL)0x0) {
    GlobalFree((HGLOBAL)*param_3);
    *param_3 = 0;
  }
  if (hmmio != (HMMIO)0x0) {
    mmioClose(hmmio,0);
    hmmio = (HMMIO)0x0;
  }
LAB_004e81cf:
  *param_2 = hmmio;
  return MVar4;
}

/* 004e81e0 | WaveStartDataRead | decompiled */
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

/* 004e8220 | WaveReadFile | decompiled */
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
          if (uVar2 != 0) goto LAB_004e82ae;
          if (local_48.pchNext == local_48.pchEndRead) {
            uVar2 = 0xe103;
            goto LAB_004e82ae;
          }
        }
        uVar3 = uVar3 + 1;
        *(char *)(param_3 + -1 + uVar3) = *local_48.pchNext;
        local_48.pchNext = local_48.pchNext + 1;
      } while (uVar3 < param_2);
    }
    uVar2 = mmioSetInfo(param_1,&local_48,0);
    if (uVar2 == 0) {
      *param_5 = param_2;
      return 0;
    }
  }
LAB_004e82ae:
  *param_5 = 0;
  return uVar2;
}

/* 004e8360 | compiler_startup_runtime_class_CMfcdemoView | decompiled */
void compiler_startup_runtime_class_CMfcdemoView(void)

{
  Ordinal_265(&PTR_s_CMfcdemoView_005010f0);
  return;
}

/* 004e8370 | compiler_initialize_runtime_class_CMfcdemoView | decompiled */
void compiler_initialize_runtime_class_CMfcdemoView(void)

{
  Ordinal_265(&PTR_s_CMfcdemoView_005010f0);
  return;
}

/* 004e8390 | CMfcdemoView__GetBaseMessageMap | decompiled */
code * CMfcdemoView__GetBaseMessageMap(void)

{
  return Ordinal_3760_exref;
}

/* 004e83a0 | CMfcdemoView_GetMessageMap | decompiled */
undefined ** CMfcdemoView_GetMessageMap(void)

{
  return &PTR_CMfcdemoView__GetBaseMessageMap_004f54d8;
}

/* 004e8420 | CMfcdemoView_scalar_deleting_destructor | decompiled */
undefined4 __thiscall CMfcdemoView_scalar_deleting_destructor(undefined4 param_1,byte param_2)

{
  CMfcdemoView_dtor();
  if ((param_2 & 1) != 0) {
    Ordinal_731(param_1);
  }
  return param_1;
}

/* 004e8440 | CMfcdemoView_dtor | decompiled */
void __fastcall CMfcdemoView_dtor(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  puStack_c = &LAB_004e847d;
  *param_1 = &PTR_LAB_004f5708;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  compiler_CMfcdemoView_dtor_destroy_base_CView(param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004e8487 | compiler_CMfcdemoView_dtor_destroy_base_CView | decompiled */
void compiler_CMfcdemoView_dtor_destroy_base_CView(void)

{
  Ordinal_719();
  return;
}

/* 004e8490 | CMfcdemoView_PreCreateWindow | decompiled */
void CMfcdemoView_PreCreateWindow(undefined4 param_1)

{
  Ordinal_4676(param_1);
  return;
}

/* 004e84a0 | CMfcdemoView_OnDraw | decompiled */
void CMfcdemoView_OnDraw(void)

{
  return;
}

/* 004e84b0 | CMfcdemoView_OnInitialUpdate | decompiled */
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
  puStack_c = &LAB_004e857e;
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
    Ordinal_3715(s_Error_initializing_DirectDraw_0050110c,s_Message____0050112c,0);
    PostQuitMessage(0);
  }
  else {
    DAT_005010e0 = *(undefined4 *)(param_1 + 0x44);
    SetTimer(*(HWND *)(param_1 + 0x20),1,100,(TIMERPROC)0x0);
    *(undefined4 *)(param_1 + 0x48) = 1;
  }
  *unaff_FS_OFFSET = uStack_10;
  return;
}

/* 004e8c40 | CMfcdemoView_OnMouseMove | decompiled */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
CMfcdemoView_OnMouseMove(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  _DAT_005010e4 = param_3;
  _DAT_005010e8 = param_4;
  _DAT_005010ec = param_2;
  if (*(int *)(param_1 + 0x4c) != 0) {
    iVar1 = xIsScrollbarMouseMove(param_3,param_4);
    if (iVar1 == 0) {
      iVar1 = xIsListboxMouseMove(param_3,param_4);
      if (iVar1 == 0) {
        xcButtonSys_xHandleMouseMove(param_3,param_4,param_2);
      }
    }
  }
  Ordinal_2081();
  return;
}

/* 004e9040 | CMfcdemoView_OnChar | decompiled */
void __thiscall CMfcdemoView_OnChar(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 0x4c) != 0) {
    xHandleKeys(param_2);
  }
  Ordinal_2081();
  return;
}

/* 004e90a0 | CMfcdemoView_PreTranslateMessage | decompiled */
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

/* 004e9120 | CObject_AssertValid | decompiled */
void CObject_AssertValid(void)

{
  return;
}

/* 004e9130 | CObject_Dump | decompiled */
void CObject_Dump(void)

{
  return;
}

/* 004e9140 | CWnd_DoDataExchange | decompiled */
void CWnd_DoDataExchange(void)

{
  return;
}

/* 004e9150 | CWnd_BeginModalState | decompiled */
void __fastcall CWnd_BeginModalState(int param_1)

{
  EnableWindow(*(HWND *)(param_1 + 0x20),0);
  return;
}

/* 004e9160 | CWnd_EndModalState | decompiled */
void __fastcall CWnd_EndModalState(int param_1)

{
  EnableWindow(*(HWND *)(param_1 + 0x20),1);
  return;
}

/* 004e9170 | xcPalette_ctor | decompiled */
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

/* 004e92e0 | xcPalette_xReset | decompiled */
void __fastcall xcPalette_xReset(int param_1)

{
  xcPalette_xSetEntries(10,0xec,param_1 + 0x1e);
  return;
}

/* 004e9300 | xcPalette_xSetEntries | decompiled */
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

/* 004e93f0 | xcPalette_xGetEntries | decompiled */
void __thiscall xcPalette_xGetEntries(int param_1,short param_2,short param_3,int param_4)

{
  byte *pbVar1;
  int *piVar2;
  int iVar3;
  short sVar4;
  byte abStackY_20414 [131060];
  undefined4 uStack_414;
  undefined1 *puStack_410;
  undefined1 local_400 [1016];
  int iStack_8;
  
  piVar2 = *(int **)(param_1 + 0x500);
  if (piVar2 == (int *)0x0) {
    sVar4 = 0;
    if (0 < param_3 * 3) {
      do {
        iVar3 = (int)sVar4;
        sVar4 = sVar4 + 1;
        *(undefined1 *)(iVar3 + param_4) = 0;
      } while ((int)sVar4 < param_3 * 3);
    }
  }
  else {
    puStack_410 = local_400;
    uStack_414 = (int)param_3;
    (**(code **)(*piVar2 + 0x10))(piVar2,0,(int)param_2);
    sVar4 = 0;
    if (0 < param_3) {
      do {
        iVar3 = (int)sVar4;
        sVar4 = sVar4 + 1;
        pbVar1 = (byte *)(iVar3 * 3 + iStack_8);
        *pbVar1 = *(byte *)(&uStack_414 + iVar3) >> 2;
        pbVar1[1] = *(byte *)((int)&uStack_414 + iVar3 * 4 + 1) >> 2;
        pbVar1[2] = *(byte *)((int)&uStack_414 + iVar3 * 4 + 2) >> 2;
      } while (sVar4 < param_3);
    }
  }
  return;
}

/* 004e94a0 | xcPalette_xGetColor | decompiled */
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

/* 004e94d0 | xcPalette_xLoad | decompiled */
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
  puStack_c = &LAB_004e961c;
  *unaff_FS_OFFSET = &local_10;
  xcFile_ctor_char_Ptr_short_long(param_2,1,param_3);
  local_8 = 0;
  iVar1 = xcFile_xOpen_void();
  if ((iVar1 == 0) || (uVar3 = xcFile_xRead(local_420,0x300), uVar3 < 0x300)) {
LAB_004e951d:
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
      if (uVar3 < 0x100) goto LAB_004e951d;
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
      if (uVar3 < 0x100) goto LAB_004e951d;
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

/* 004e9626 | compiler_unwind_xcPalette_xLoad_xcFile_dtor_state0 | decompiled */
void compiler_unwind_xcPalette_xLoad_xcFile_dtor_state0(void)

{
  xcFile_dtor();
  return;
}

/* 004e9680 | xcPalette_xGetClosestColor | decompiled */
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
  short sVar8;
  uint uVar9;
  uint uVar10;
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
    uVar9 = (uint)param_3;
    uVar7 = (uint)param_4;
    uVar4 = (uint)param_2;
    local_812 = 0;
    iVar1 = uVar4 * uVar4 * 3 + (uVar7 * uVar7 + uVar9 * uVar9 * 2) * 2;
    do {
      iVar11 = (int)local_812;
      local_812 = local_812 + 1;
      uVar10 = (uint)*(byte *)(iVar11 * 3 + 2 + param_1);
      pbVar2 = (byte *)(iVar11 * 3 + param_1);
      uVar5 = (uint)pbVar2[1];
      uVar6 = (uint)*pbVar2;
      aiStack_800[iVar11] = uVar6 * uVar6 * 3 + (uVar10 * uVar10 + uVar5 * uVar5 * 2) * 2;
      aiStack_400[iVar11] =
           (uVar6 - uVar4) * (uVar6 - uVar4) * 3 +
           ((uVar10 - uVar7) * (uVar10 - uVar7) + (uVar5 - uVar9) * (uVar5 - uVar9) * 2) * 2;
    } while (local_812 < 0x100);
    sVar8 = 1;
    iVar11 = 10000;
    do {
      iVar3 = aiStack_400[sVar8];
      if ((iVar3 < iVar11) &&
         ((((uVar7 = iVar11 - iVar3 >> 0x1f, (int)((iVar11 - iVar3 ^ uVar7) - uVar7) < 0x65 ||
            (param_5 == 0)) || ((param_5 < 0 && (aiStack_800[sVar8] <= iVar1)))) ||
          ((0 < param_5 && (iVar1 <= aiStack_800[sVar8])))))) {
        iVar11 = iVar3;
        local_814 = sVar8;
      }
      sVar8 = sVar8 + 1;
    } while (sVar8 < 0x100);
  }
  return local_814;
}

/* 004e97e0 | xcDoc_ctor | decompiled */
undefined4 * __fastcall xcDoc_ctor(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004e9862;
  *unaff_FS_OFFSET = &local_10;
  xcViewObj_ctor();
  *(undefined2 *)((int)param_1 + 0x2e) = 10;
  *param_1 = &PTR_xcDoc_xDraw_004f5818;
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

/* 004e9880 | xcDoc_dtor | decompiled */
void __fastcall xcDoc_dtor(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  puStack_c = &LAB_004e98d4;
  *param_1 = &PTR_xcDoc_xDraw_004f5818;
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

/* 004e98de | compiler_xcDoc_dtor_destroy_base_xcViewObj | decompiled */
void compiler_xcDoc_dtor_destroy_base_xcViewObj(void)

{
  xcViewObj_dtor();
  return;
}

/* 004e98f0 | xcDoc_xDraw | decompiled */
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

/* 004e9950 | xcDoc_xLoad | decompiled */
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

/* 004e9a90 | xcDoc_xSetFile | decompiled */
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
  puStack_c = &LAB_004e9bbf;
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

/* 004e9bc9 | compiler_unwind_xcDoc_xSetFile_xcFile_dtor_state0 | decompiled */
void compiler_unwind_xcDoc_xSetFile_xcFile_dtor_state0(void)

{
  xcFile_dtor();
  return;
}

/* 004e9bf0 | xcDoc_xSetString | decompiled */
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

/* 004e9cb0 | xcDoc_xClear | decompiled */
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

/* 004e9cf0 | xcDoc_xSetPage | decompiled */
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

/* 004e9d30 | xcDoc_xSetupTS | decompiled */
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

/* 004e9d80 | xcDoc_xCalculateNumPages | decompiled */
undefined2 __fastcall xcDoc_xCalculateNumPages(int param_1)

{
  return *(undefined2 *)(param_1 + 0xc4);
}

/* 004e9d90 | xcDoc_xDrawPage | decompiled */
void __fastcall xcDoc_xDrawPage(int param_1)

{
  setPage(param_1 + 0x48,(int)*(short *)(param_1 + 0x40));
  thisPage(param_1 + 0x48);
  return;
}

/* 004e9db0 | createTextSource | decompiled */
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

/* 004e9e90 | definePage | decompiled */
void definePage(int param_1)

{
  undefined2 uVar1;
  
  *(undefined2 *)(param_1 + 0x7e) = 0;
  *(undefined4 *)(param_1 + 0x98) = 0;
  uVar1 = calcNumPages(param_1);
  *(undefined2 *)(param_1 + 0x7c) = uVar1;
  return;
}

/* 004e9eb0 | calcNumPages | decompiled */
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

/* 004e9f00 | resetTextCursor | decompiled */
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

/* 004e9f40 | resetTextCursorPage | decompiled */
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

/* 004e9f70 | writeTextLine | decompiled */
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
  local_3f8 = xStringLengthId(&DAT_004f90c8,param_1[10]);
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
      if (local_3fc == 0) goto LAB_004ea20d;
      iVar6 = isFormatWord(local_3f0);
      if (iVar6 == 9) {
        *(undefined1 *)(param_1 + 0x13) = 1;
        goto LAB_004ea20d;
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
          pcVar15 = &DAT_004f90c8;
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
          goto code_r0x004ea1b3;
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
          local_3f8 = xStringLengthId(&DAT_004f90c8,local_400);
        }
      }
    }
  } while (sVar12 < 1);
  *(undefined1 *)(param_1 + 0x13) = 1;
  goto LAB_004ea20d;
  while( true ) {
    uVar9 = uVar9 - 1;
    pcVar17 = pcVar15 + 1;
    cVar2 = *pcVar15;
    pcVar15 = pcVar17;
    if (cVar2 == '\0') break;
code_r0x004ea1b3:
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
LAB_004ea20d:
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
LAB_004ea353:
          xSetFont(iVar11,iVar19,iVar20,iVar21,iVar22);
        }
        else if (*(int *)((int)local_2e4 + iVar8) == 0xd) {
          iVar19 = *(int *)((int)local_3d4 + iVar8);
          iVar22 = param_1[0x17];
          iVar21 = param_1[0x16];
          iVar20 = param_1[0x15];
          param_1[0x14] = iVar19;
          iVar11 = param_1[10];
          goto LAB_004ea353;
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
  iVar6 = xStringHeightId(&DAT_00501164,param_1[10]);
  param_1[8] = param_1[8] + iVar6 + 2;
  switch((char)param_1[0x18]) {
  case '\x01':
    iVar6 = xStringHeightId(&DAT_00501164,param_1[10]);
    param_1[8] = param_1[8] + ((int)(iVar6 + (iVar6 >> 0x1f & 3U)) >> 2);
    break;
  case '\x02':
    iVar6 = xStringHeightId(&DAT_00501164,param_1[10]);
    param_1[8] = param_1[8] + iVar6 / 2;
    break;
  case '\x03':
    iVar6 = xStringHeightId(&DAT_00501164,param_1[10]);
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
  iVar8 = xStringHeightId(&DAT_00501164,param_1[10]);
  uVar7 = (undefined3)((uint)(iVar8 + iVar6) >> 8);
  if (iVar8 + iVar6 <= param_1[1] + param_1[3] + -1) {
    return CONCAT31(uVar7,(undefined1)local_3f4);
  }
  if (((char)param_1[0x13] != '\0') && (local_3fc == 0)) {
    return CONCAT31(uVar7,3);
  }
  return CONCAT31(uVar7,1);
}

/* 004ea4f0 | getNextWord | decompiled */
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

/* 004ea5c0 | isFormatWord | decompiled */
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
  
  pbVar5 = &DAT_005011d8;
  pbVar3 = param_1;
  do {
    bVar2 = *pbVar3;
    bVar8 = bVar2 < *pbVar5;
    if (bVar2 != *pbVar5) {
LAB_004ea5ee:
      iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
      goto LAB_004ea5f3;
    }
    if (bVar2 == 0) break;
    bVar2 = pbVar3[1];
    bVar8 = bVar2 < pbVar5[1];
    if (bVar2 != pbVar5[1]) goto LAB_004ea5ee;
    pbVar3 = pbVar3 + 2;
    pbVar5 = pbVar5 + 2;
  } while (bVar2 != 0);
  iVar4 = 0;
LAB_004ea5f3:
  if (iVar4 == 0) {
    return 1;
  }
  pbVar5 = &DAT_005011d4;
  pbVar3 = param_1;
  do {
    bVar2 = *pbVar3;
    bVar8 = bVar2 < *pbVar5;
    if (bVar2 != *pbVar5) {
LAB_004ea627:
      iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
      goto LAB_004ea62c;
    }
    if (bVar2 == 0) break;
    bVar2 = pbVar3[1];
    bVar8 = bVar2 < pbVar5[1];
    if (bVar2 != pbVar5[1]) goto LAB_004ea627;
    pbVar3 = pbVar3 + 2;
    pbVar5 = pbVar5 + 2;
  } while (bVar2 != 0);
  iVar4 = 0;
LAB_004ea62c:
  if (iVar4 == 0) {
    return 2;
  }
  pbVar5 = &DAT_005011d0;
  pbVar3 = param_1;
  do {
    bVar2 = *pbVar3;
    bVar8 = bVar2 < *pbVar5;
    if (bVar2 != *pbVar5) {
LAB_004ea660:
      iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
      goto LAB_004ea665;
    }
    if (bVar2 == 0) break;
    bVar2 = pbVar3[1];
    bVar8 = bVar2 < pbVar5[1];
    if (bVar2 != pbVar5[1]) goto LAB_004ea660;
    pbVar3 = pbVar3 + 2;
    pbVar5 = pbVar5 + 2;
  } while (bVar2 != 0);
  iVar4 = 0;
LAB_004ea665:
  if (iVar4 == 0) {
    return 3;
  }
  pbVar5 = &DAT_005011cc;
  pbVar3 = param_1;
  do {
    bVar2 = *pbVar3;
    bVar8 = bVar2 < *pbVar5;
    if (bVar2 != *pbVar5) {
LAB_004ea699:
      iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
      goto LAB_004ea69e;
    }
    if (bVar2 == 0) break;
    bVar2 = pbVar3[1];
    bVar8 = bVar2 < pbVar5[1];
    if (bVar2 != pbVar5[1]) goto LAB_004ea699;
    pbVar3 = pbVar3 + 2;
    pbVar5 = pbVar5 + 2;
  } while (bVar2 != 0);
  iVar4 = 0;
LAB_004ea69e:
  if (iVar4 == 0) {
    return 4;
  }
  pbVar5 = &DAT_005011c8;
  pbVar3 = param_1;
  do {
    bVar2 = *pbVar3;
    bVar8 = bVar2 < *pbVar5;
    if (bVar2 != *pbVar5) {
LAB_004ea6d2:
      iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
      goto LAB_004ea6d7;
    }
    if (bVar2 == 0) break;
    bVar2 = pbVar3[1];
    bVar8 = bVar2 < pbVar5[1];
    if (bVar2 != pbVar5[1]) goto LAB_004ea6d2;
    pbVar3 = pbVar3 + 2;
    pbVar5 = pbVar5 + 2;
  } while (bVar2 != 0);
  iVar4 = 0;
LAB_004ea6d7:
  if (iVar4 == 0) {
    return 5;
  }
  pbVar5 = &DAT_005011c4;
  pbVar3 = param_1;
  do {
    bVar2 = *pbVar3;
    bVar8 = bVar2 < *pbVar5;
    if (bVar2 != *pbVar5) {
LAB_004ea70b:
      iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
      goto LAB_004ea710;
    }
    if (bVar2 == 0) break;
    bVar2 = pbVar3[1];
    bVar8 = bVar2 < pbVar5[1];
    if (bVar2 != pbVar5[1]) goto LAB_004ea70b;
    pbVar3 = pbVar3 + 2;
    pbVar5 = pbVar5 + 2;
  } while (bVar2 != 0);
  iVar4 = 0;
LAB_004ea710:
  if (iVar4 == 0) {
    return 6;
  }
  pbVar5 = &DAT_005011c0;
  pbVar3 = param_1;
  do {
    bVar2 = *pbVar3;
    bVar8 = bVar2 < *pbVar5;
    if (bVar2 != *pbVar5) {
LAB_004ea744:
      iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
      goto LAB_004ea749;
    }
    if (bVar2 == 0) break;
    bVar2 = pbVar3[1];
    bVar8 = bVar2 < pbVar5[1];
    if (bVar2 != pbVar5[1]) goto LAB_004ea744;
    pbVar3 = pbVar3 + 2;
    pbVar5 = pbVar5 + 2;
  } while (bVar2 != 0);
  iVar4 = 0;
LAB_004ea749:
  if (iVar4 == 0) {
    return 7;
  }
  pbVar5 = &DAT_005011bc;
  pbVar3 = param_1;
  do {
    bVar2 = *pbVar3;
    bVar8 = bVar2 < *pbVar5;
    if (bVar2 != *pbVar5) {
LAB_004ea77d:
      iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
      goto LAB_004ea782;
    }
    if (bVar2 == 0) break;
    bVar2 = pbVar3[1];
    bVar8 = bVar2 < pbVar5[1];
    if (bVar2 != pbVar5[1]) goto LAB_004ea77d;
    pbVar3 = pbVar3 + 2;
    pbVar5 = pbVar5 + 2;
  } while (bVar2 != 0);
  iVar4 = 0;
LAB_004ea782:
  if (iVar4 == 0) {
    return 8;
  }
  pbVar5 = &DAT_005011b8;
  pbVar3 = param_1;
  do {
    bVar2 = *pbVar3;
    bVar8 = bVar2 < *pbVar5;
    if (bVar2 != *pbVar5) {
LAB_004ea7b6:
      iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
      goto LAB_004ea7bb;
    }
    if (bVar2 == 0) break;
    bVar2 = pbVar3[1];
    bVar8 = bVar2 < pbVar5[1];
    if (bVar2 != pbVar5[1]) goto LAB_004ea7b6;
    pbVar3 = pbVar3 + 2;
    pbVar5 = pbVar5 + 2;
  } while (bVar2 != 0);
  iVar4 = 0;
LAB_004ea7bb:
  if (iVar4 == 0) {
    return 9;
  }
  uVar6 = 0xffffffff;
  pcVar7 = &DAT_005011b0;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  iVar4 = strncmp((char *)param_1,&DAT_005011b0,~uVar6 - 1);
  if (iVar4 == 0) {
    return 10;
  }
  uVar6 = 0xffffffff;
  pcVar7 = &DAT_005011a8;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  iVar4 = strncmp((char *)param_1,&DAT_005011a8,~uVar6 - 1);
  if (iVar4 == 0) {
    return 0xb;
  }
  uVar6 = 0xffffffff;
  pcVar7 = &DAT_005011a0;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  iVar4 = strncmp((char *)param_1,&DAT_005011a0,~uVar6 - 1);
  if (iVar4 == 0) {
    return 0x10;
  }
  uVar6 = 0xffffffff;
  pcVar7 = &DAT_00501198;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  iVar4 = strncmp((char *)param_1,&DAT_00501198,~uVar6 - 1);
  if (iVar4 == 0) {
    return 0x11;
  }
  uVar6 = 0xffffffff;
  pcVar7 = &DAT_00501190;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  iVar4 = strncmp((char *)param_1,&DAT_00501190,~uVar6 - 1);
  if (iVar4 == 0) {
    return 0x12;
  }
  uVar6 = 0xffffffff;
  pcVar7 = &DAT_00501188;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  iVar4 = strncmp((char *)param_1,&DAT_00501188,~uVar6 - 1);
  if (iVar4 == 0) {
    return 0x13;
  }
  uVar6 = 0xffffffff;
  pcVar7 = &DAT_00501184;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  iVar4 = strncmp((char *)param_1,&DAT_00501184,~uVar6 - 1);
  if (iVar4 == 0) {
    return 0xc;
  }
  uVar6 = 0xffffffff;
  pcVar7 = &DAT_0050117c;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  iVar4 = strncmp((char *)param_1,&DAT_0050117c,~uVar6 - 1);
  if (iVar4 == 0) {
    return 0xd;
  }
  uVar6 = 0xffffffff;
  pcVar7 = &DAT_00501178;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  iVar4 = strncmp((char *)param_1,&DAT_00501178,~uVar6 - 1);
  if (iVar4 == 0) {
    return 0xe;
  }
  uVar6 = 0xffffffff;
  pcVar7 = &DAT_00501174;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  iVar4 = strncmp((char *)param_1,&DAT_00501174,~uVar6 - 1);
  if (iVar4 == 0) {
    return 0xf;
  }
  uVar6 = 0xffffffff;
  pcVar7 = &DAT_0050116c;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  iVar4 = strncmp((char *)param_1,&DAT_0050116c,~uVar6 - 1);
  return -(iVar4 == 0) & 0x15;
}

/* 004ea9a0 | doFormat | decompiled */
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
  puStack_c = &LAB_004eb069;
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
    goto LAB_004ea9e5;
  case 9:
    uVar2 = 9;
    goto LAB_004ea9e5;
  case 10:
  case 0x11:
    sscanf(param_2 + 4,s_<_[_>_><_d,_d>_00501210,local_e8,&local_14,&local_1c);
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
    sscanf(param_2 + 4,s_<_[_>_><_d,_d>_00501210,local_e8,&local_14,&local_1c);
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
    sscanf(param_2,s__F_<_d>_00501208,&local_18);
    uVar2 = 0xc;
    *param_4 = local_18;
    goto LAB_004ea9e5;
  case 0xd:
    sscanf(param_2,s__COL_<_d>_005011fc,&local_18);
    uVar2 = 0xd;
    *param_4 = local_18;
    goto LAB_004ea9e5;
  case 0xe:
    sscanf(param_2,s__S_<_d>_005011e4,&local_18);
    break;
  case 0xf:
    sscanf(param_2,s__M_<_d>_005011dc,&local_18);
    break;
  case 0x10:
  case 0x13:
    sscanf(param_2 + 4,s_<_[_>_><_d,_d>_00501210,local_e8,&local_14,&local_1c);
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
    sscanf(param_2,s__RGB_<_d,_d,_d>_005011ec,local_c0,local_bc,local_b8);
    uVar2 = 0x14;
    *param_4 = local_18;
    goto LAB_004ea9e5;
  case 0x15:
    uVar2 = 0x15;
    *(undefined1 *)(param_1 + 0x18) = 4;
    goto LAB_004ea9e5;
  }
  uVar2 = 0;
LAB_004ea9e5:
  *unaff_FS_OFFSET = local_10;
  return uVar2;
}

/* 004eab6d | compiler_doFormat_destroy_local_xcBmap_1 | decompiled */
void compiler_doFormat_destroy_local_xcBmap_1(void)

{
  xcBmap_dtor();
  return;
}

/* 004eabed | compiler_doFormat_destroy_local_xcBmap_2 | decompiled */
void compiler_doFormat_destroy_local_xcBmap_2(void)

{
  xcBmap_dtor();
  return;
}

/* 004eabf8 | compiler_unwind_doFormat_xcFile_dtor_state0 | decompiled */
void compiler_unwind_doFormat_xcFile_dtor_state0(void)

{
  xcFile_dtor();
  return;
}

/* 004ead3c | compiler_doFormat_destroy_local_xcBmap_3 | decompiled */
void compiler_doFormat_destroy_local_xcBmap_3(void)

{
  xcBmap_dtor();
  return;
}

/* 004eadc2 | compiler_doFormat_destroy_local_xcBmap_4 | decompiled */
void compiler_doFormat_destroy_local_xcBmap_4(void)

{
  xcBmap_dtor();
  return;
}

/* 004eadcd | compiler_unwind_doFormat_xcFile_dtor_state3 | decompiled */
void compiler_unwind_doFormat_xcFile_dtor_state3(void)

{
  xcFile_dtor();
  return;
}

/* 004eafc8 | compiler_doFormat_destroy_local_xcBmap_5 | decompiled */
void compiler_doFormat_destroy_local_xcBmap_5(void)

{
  xcBmap_dtor();
  return;
}

/* 004eb05e | compiler_doFormat_destroy_local_xcBmap_6 | decompiled */
void compiler_doFormat_destroy_local_xcBmap_6(void)

{
  xcBmap_dtor();
  return;
}

/* 004eb073 | compiler_unwind_doFormat_xcFile_dtor_state6 | decompiled */
void compiler_unwind_doFormat_xcFile_dtor_state6(void)

{
  xcFile_dtor();
  return;
}

/* 004eb120 | setPage | decompiled */
void setPage(int param_1,undefined2 param_2)

{
  *(undefined2 *)(param_1 + 0x7e) = param_2;
  return;
}

/* 004eb130 | thisPage | decompiled */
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

/* 004eb1e0 | xPrintDocString | decompiled */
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

/* 004eb270 | xcView_ctor | decompiled */
undefined4 * __fastcall xcView_ctor(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004eb2c3;
  *unaff_FS_OFFSET = &local_10;
  xcList_ctor(4,0x20);
  *param_1 = &PTR_xcList_xGetFirst_004f5820;
  param_1[0xe] = 0;
  param_1[0x10] = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}

/* 004eb2e0 | xcView_dtor | decompiled */
void __fastcall xcView_dtor(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  puStack_c = &LAB_004eb32f;
  *param_1 = &PTR_xcList_xGetFirst_004f5820;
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

/* 004eb339 | compiler_unwind_xcView_dtor_xcList_dtor_state0 | decompiled */
void compiler_unwind_xcView_dtor_xcList_dtor_state0(void)

{
  xcList_dtor();
  return;
}

/* 004eb350 | xcView_xOpen | decompiled */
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
  puStack_c = &LAB_004ebcc7;
  *unaff_FS_OFFSET = (uint)&local_10;
  local_10 = uVar3;
  if (0 < param_2) {
    *(uint *)(param_1 + 0x38) = (uint)(DAT_00588bd0 < 1);
    iVar2 = xcResource_xReadView(param_2,local_74);
    if (iVar2 == 0) {
      uVar3 = 0x26;
      goto LAB_004ebbca;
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
LAB_004ebb7d:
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
              goto LAB_004ebb7d;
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
              goto LAB_004ebb7d;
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
              goto LAB_004ebb7d;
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
              goto LAB_004ebb7d;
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
              goto LAB_004ebb7d;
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
              goto LAB_004ebb7d;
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
              goto LAB_004ebb7d;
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
              goto LAB_004ebb7d;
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
              goto LAB_004ebb7d;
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
              goto LAB_004ebb7d;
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
              goto LAB_004ebb7d;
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
              goto LAB_004ebb7d;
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
              goto LAB_004ebb7d;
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
              goto LAB_004ebb7d;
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
              goto LAB_004ebb7d;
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
              goto LAB_004ebb7d;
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
              goto LAB_004ebb7d;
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
              goto LAB_004ebb7d;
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
    DAT_00501220 = 0;
  }
  uVar3 = uVar3 & 0xffff0000;
LAB_004ebbca:
  *unaff_FS_OFFSET = local_10;
  return uVar3;
}

/* 004ebd40 | xcView_xClose | decompiled */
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

/* 004ebda0 | xcView_xDraw | decompiled */
void xcView_xDraw(void)

{
  xcDisplay_xMark_void();
  xcDisplay_xRefresh();
  return;
}

/* 004ebdc0 | xcView_xEventFn | decompiled */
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

/* 004ebde0 | xcView_xLegalFn | decompiled */
void __fastcall xcView_xLegalFn(int param_1)

{
  if (*(code **)(param_1 + 0x2c) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x004ebde7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_1 + 0x2c))();
    return;
  }
  return;
}

/* 004ebdf0 | xcView_xCursorFn | decompiled */
void __thiscall
xcView_xCursorFn(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (*(code **)(param_1 + 0x30) != (code *)0x0) {
    (**(code **)(param_1 + 0x30))(param_2,param_3,param_4);
  }
  return;
}

/* 004ebe10 | xcView_xPrePostFn | decompiled */
void __thiscall xcView_xPrePostFn(int param_1,undefined4 param_2)

{
  if (*(code **)(param_1 + 0x34) != (code *)0x0) {
    (**(code **)(param_1 + 0x34))(param_2);
  }
  return;
}

/* 004ebe30 | xcView_xDrawFn | decompiled */
void __thiscall
xcView_xDrawFn(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
              undefined4 param_5)

{
  if (*(code **)(param_1 + 0x24) != (code *)0x0) {
    (**(code **)(param_1 + 0x24))(param_2,param_3,param_4,param_5);
  }
  return;
}

/* 004ebe60 | xcViewObj_ctor | decompiled */
undefined4 * __fastcall xcViewObj_ctor(undefined4 *param_1)

{
  *param_1 = &PTR_xcViewObj_xDraw_004f5840;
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

/* 004ebe90 | xcViewObj_dtor | decompiled */
void __fastcall xcViewObj_dtor(undefined4 *param_1)

{
  *param_1 = &PTR_xcViewObj_xDraw_004f5840;
  return;
}

/* 004ebea0 | xcViewObj_xContains_int_int | decompiled */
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

/* 004ebf30 | xcViewObj_xIsContained_int_int_int_int | decompiled */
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

/* 004ebfa0 | xcViewObj_xOverlaps_int_int_int_int | decompiled */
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

/* 004ec050 | xcViewObj_xOverlaps_tagRECT_Ptr | decompiled */
void xcViewObj_xOverlaps_tagRECT_Ptr(undefined4 *param_1)

{
  xcViewObj_xOverlaps_int_int_int_int(*param_1,param_1[1],param_1[2],param_1[3]);
  return;
}

/* 004ec070 | xcViewObj_xDraw | decompiled */
void xcViewObj_xDraw(void)

{
  return;
}

/* 004ec080 | xcViewObj_xLoad | decompiled */
undefined1 xcViewObj_xLoad(void)

{
  return 1;
}

/* 004ec090 | xcViewObj_xGetRect | decompiled */
void __thiscall xcViewObj_xGetRect(int param_1,undefined4 *param_2)

{
  *param_2 = *(undefined4 *)(param_1 + 8);
  param_2[2] = *(undefined4 *)(param_1 + 0x10);
  param_2[1] = *(undefined4 *)(param_1 + 0xc);
  param_2[3] = *(undefined4 *)(param_1 + 0x14);
  return;
}

/* 004ec0b0 | xSetViewModOffset | decompiled */
void xSetViewModOffset(undefined4 param_1,undefined4 param_2)

{
  DAT_00501224 = param_1;
  DAT_00501228 = param_2;
  DAT_00501220 = 1;
  DAT_00501222 = 0;
  return;
}

/* 004ec0e0 | xSetViewModList | decompiled */
void xSetViewModList(undefined2 param_1,undefined4 param_2)

{
  DAT_00501222 = 1;
  DAT_0050122c = param_1;
  DAT_00501220 = 1;
  DAT_00501230 = param_2;
  return;
}

/* 004ec110 | xSetViewData | decompiled */
void xSetViewData(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  DAT_00501234 = param_1;
  DAT_00501238 = param_2;
  DAT_0050123c = param_3;
  return;
}

/* 004ec130 | xViewModXY | decompiled */
undefined4 xViewModXY(undefined4 param_1,int *param_2,int *param_3)

{
  int iVar1;
  
  if (DAT_00501220 == '\0') {
    return 1;
  }
  if (DAT_00501222 == 0) {
    *param_2 = *param_2 + DAT_00501224;
    *param_3 = *param_3 + DAT_00501228;
    return 1;
  }
  if (DAT_00501222 != 1) {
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

/* 004ec1a0 | xGetViewMod | decompiled */
int xGetViewMod(int param_1)

{
  int iVar1;
  short sVar2;
  
  sVar2 = 0;
  iVar1 = 0;
  if (0 < DAT_0050122c) {
    while (*(int *)(DAT_00501230 + sVar2 * 0x18) != param_1) {
      sVar2 = sVar2 + 1;
      if (DAT_0050122c <= sVar2) {
        return iVar1;
      }
    }
    iVar1 = sVar2 * 0x18 + DAT_00501230;
  }
  return iVar1;
}

/* 004ec1f0 | xViewModX2Y2 | decompiled */
undefined4 xViewModX2Y2(undefined4 param_1,int *param_2,int *param_3)

{
  int iVar1;
  
  if (DAT_00501220 == '\0') {
    return 1;
  }
  if (DAT_00501222 == 0) {
    *param_2 = *param_2 + DAT_00501224;
    *param_3 = *param_3 + DAT_00501228;
    return 1;
  }
  if (DAT_00501222 != 1) {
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

/* 004ec270 | xViewModWH | decompiled */
undefined4 xViewModWH(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  
  if (DAT_00501220 == '\0') {
    return 1;
  }
  if (DAT_00501222 == 1) {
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

/* 004ec2c0 | xViewModDisplay | decompiled */
undefined4 xViewModDisplay(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  if (DAT_00501220 == '\0') {
    return 1;
  }
  *param_1 = DAT_00501234;
  *param_2 = DAT_00501238;
  *param_3 = DAT_0050123c;
  return 1;
}

/* 004ec300 | compiler_startup_gMultimediaList | decompiled */
void compiler_startup_gMultimediaList(void)

{
  compiler_initialize_gMultimediaList();
  compiler_register_cleanup_gMultimediaList();
  return;
}

/* 004ec310 | compiler_initialize_gMultimediaList | decompiled */
void compiler_initialize_gMultimediaList(void)

{
  xcMultimediaList_ctor();
  return;
}

/* 004ec320 | compiler_register_cleanup_gMultimediaList | decompiled */
void compiler_register_cleanup_gMultimediaList(void)

{
  _atexit(compiler_cleanup_gMultimediaList);
  return;
}

/* 004ec330 | compiler_cleanup_gMultimediaList | decompiled */
void compiler_cleanup_gMultimediaList(void)

{
  xcMultimediaList_dtor();
  return;
}

/* 004ec340 | xcMultimediaList_ctor | decompiled */
undefined4 * __fastcall xcMultimediaList_ctor(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004ec3c2;
  *unaff_FS_OFFSET = &local_10;
  xcList_ctor(4,0x32);
  *param_1 = &PTR_xcList_xGetFirst_004f5848;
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

/* 004ec3e0 | xcMultimediaList_dtor | decompiled */
void __fastcall xcMultimediaList_dtor(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  puStack_c = &LAB_004ec46f;
  *unaff_FS_OFFSET = &local_10;
  *param_1 = &PTR_xcList_xGetFirst_004f5848;
  local_8 = 0;
  if (DAT_00500be4 == '\0') {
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

/* 004ec479 | compiler_unwind_xcMultimediaList_dtor_xcList_dtor_state0 | decompiled */
void compiler_unwind_xcMultimediaList_dtor_xcList_dtor_state0(void)

{
  xcList_dtor();
  return;
}

/* 004ec800 | xcMultimediaList_xHousekeep | decompiled */
void __fastcall xcMultimediaList_xHousekeep(int param_1)

{
  undefined4 *puVar1;
  ushort uVar2;
  DWORD DVar3;
  int iVar4;
  int *piVar5;
  
  if (DAT_00500be4 == '\0') {
    DVar3 = GetTickCount();
    if ((*(int *)(param_1 + 0x24) != 0) && (DAT_005a6fb8 < DVar3)) {
      DAT_005a6fb8 = DVar3 + 100;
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
    if (((DAT_00501240 != 0) && (*(int *)(param_1 + 0x3c) != 0)) && (DAT_005a6fb0 < DVar3)) {
      DAT_005a6fb0 = DVar3 + 1000;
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
    if ((*(int *)(param_1 + 0x50) != 0) && (DAT_005a6fb4 < DVar3)) {
      DAT_005a6fb4 = DVar3 + 100;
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
    if ((*(int *)(param_1 + 0x5c) != 0) && (DAT_005a6fbc < DVar3)) {
      DAT_005a6fbc = DVar3 + 100;
      uVar2 = (ushort)(DAT_00501244 + 1 >> 0x1f);
      DAT_00501244 = (((ushort)(DAT_00501244 + 1) ^ uVar2) - uVar2 & 3 ^ uVar2) - uVar2;
      if (DAT_00501244 == 0) {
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

/* 004eca00 | xcMultimediaList_xGetMultimedia | decompiled */
int __fastcall xcMultimediaList_xGetMultimedia(int *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int unaff_retaddr;
  
  if (DAT_00500be4 != '\0') {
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

/* 004eca50 | xcMultimediaList_xNotifyMidiHasEnded | decompiled */
void __thiscall xcMultimediaList_xNotifyMidiHasEnded(int param_1,int param_2)

{
  if (((DAT_00500be4 == '\0') && (*(int *)(param_1 + 0x24) != 0)) &&
     (*(int *)(param_1 + 0x28) == param_2)) {
    *(undefined4 *)(param_1 + 0x2c) = 1;
  }
  return;
}

/* 004eca80 | xcMultimediaList_xNotifyCDHasEnded | decompiled */
void __thiscall xcMultimediaList_xNotifyCDHasEnded(int param_1,int param_2)

{
  if (((DAT_00500be4 == '\0') && (*(int *)(param_1 + 0x3c) != 0)) &&
     (*(int *)(param_1 + 0x40) == param_2)) {
    *(undefined4 *)(param_1 + 0x44) = 1;
  }
  return;
}

/* 004ecab0 | xcMultimediaList_xNotifyAviHasEnded | decompiled */
void __thiscall xcMultimediaList_xNotifyAviHasEnded(int param_1,int param_2)

{
  if (((DAT_00500be4 == '\0') && (*(int *)(param_1 + 0x50) != 0)) &&
     (*(int *)(param_1 + 0x54) == param_2)) {
    *(undefined4 *)(param_1 + 0x58) = 1;
  }
  return;
}

/* 004ecae0 | xcMultimediaList_xSetCDVolume | decompiled */
void __thiscall xcMultimediaList_xSetCDVolume(int param_1,undefined4 param_2)

{
  uint uVar1;
  UINT UVar2;
  short sVar3;
  tagAUXCAPSA local_30;
  
  if (DAT_00500be4 == '\0') {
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

/* 004ecb50 | xcMultimediaList_xGetCDVolume | decompiled */
undefined4 __fastcall xcMultimediaList_xGetCDVolume(int param_1)

{
  return *(undefined4 *)(param_1 + 0x48);
}

/* 004ecb60 | xcMultimedia_ctor | decompiled */
undefined4 * __fastcall xcMultimedia_ctor(undefined4 *param_1)

{
  *param_1 = &PTR_LAB_004f5868;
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

/* 004ecba0 | xcMultimedia_dtor | decompiled */
void __fastcall xcMultimedia_dtor(undefined4 *param_1)

{
  *param_1 = &PTR_LAB_004f5868;
  return;
}

/* 004ecbb0 | MCINotify | decompiled */
void MCINotify(undefined4 param_1,undefined4 param_2)

{
  if (DAT_00500be4 == '\0') {
    xcMultimediaList_xNotifyMidiHasEnded(param_2);
    xcMultimediaList_xNotifyCDHasEnded(param_2);
    xcMultimediaList_xNotifyAviHasEnded(param_2);
  }
  return;
}

/* 004ecbf0 | xDeviceHasStopped | decompiled */
bool xDeviceHasStopped(MCIDEVICEID param_1)

{
  undefined1 local_10 [4];
  int local_c;
  undefined4 local_8;
  
  if (DAT_00500be4 != '\0') {
    return true;
  }
  if (param_1 == 0) {
    return true;
  }
  local_8 = 4;
  mciSendCommandA(param_1,0x814,0x100,(DWORD_PTR)local_10);
  return local_c == 0x20d;
}

/* 004ecc50 | xcMultimediaList_xCheckCDDevice | decompiled */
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
  if ((DAT_00500be4 == '\0') && (*(undefined2 *)(param_1 + 0x4c) = 0, param_2 != (code *)0x0)) {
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

/* 004ecd60 | CMfcdemoApp__GetBaseMessageMap | decompiled */
code * CMfcdemoApp__GetBaseMessageMap(void)

{
  return Ordinal_3761_exref;
}

/* 004ecd70 | CMfcdemoApp_GetMessageMap | decompiled */
undefined ** CMfcdemoApp_GetMessageMap(void)

{
  return &PTR_CMfcdemoApp__GetBaseMessageMap_004f5888;
}

/* 004ecd80 | CMfcdemoApp_ctor | decompiled */
undefined4 * __fastcall CMfcdemoApp_ctor(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004ecdcd;
  *unaff_FS_OFFSET = &local_10;
  Ordinal_504(0);
  *param_1 = &PTR_LAB_004f58a8;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}

/* 004ece39 | compiler_CMfcdemoApp_ctor_destroy_base_CWinApp | decompiled */
void compiler_CMfcdemoApp_ctor_destroy_base_CWinApp(void)

{
  Ordinal_721();
  return;
}

/* 004ece50 | CMfcdemoApp_InitInstance | decompiled */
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
  puStack_c = &LAB_004ecedb;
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

/* 004ecee5 | compiler_CMfcdemoApp_InitInstance_destroy_command_line_info | decompiled */
void compiler_CMfcdemoApp_InitInstance_destroy_command_line_info(void)

{
  Ordinal_549();
  return;
}

/* 004ecef0 | CMfcdemoApp_OnIdle | decompiled */
undefined4 CMfcdemoApp_OnIdle(undefined4 param_1)

{
  short sVar1;
  
  Ordinal_4165(param_1);
  if (DAT_00501280 == '\0') {
    return 1;
  }
  xcSage_xSystemTask();
  sVar1 = xEventPump();
  if (sVar1 != 0) {
    PostQuitMessage(0);
  }
  return 1;
}

/* 004ecf40 | CMfcdemoApp_InitApplication | decompiled */
void CMfcdemoApp_InitApplication(void)

{
  int iVar1;
  
  xInitResolution();
  if (DAT_00501248 == '\0') {
    DAT_00501248 = '\x01';
    iVar1 = SageInit();
    if (iVar1 == 0) {
      PostQuitMessage(0);
    }
  }
  Ordinal_3431();
  return;
}

/* 004ecf80 | CMfcdemoApp_ExitInstance | decompiled */
void CMfcdemoApp_ExitInstance(void)

{
  SageEnd();
  Ordinal_2390();
  return;
}

/* 004ed020 | compiler_startup_runtime_class_CMfcdemoDoc | decompiled */
void compiler_startup_runtime_class_CMfcdemoDoc(void)

{
  Ordinal_265(&PTR_s_CMfcdemoDoc_00501258);
  return;
}

/* 004ed030 | compiler_initialize_runtime_class_CMfcdemoDoc | decompiled */
void compiler_initialize_runtime_class_CMfcdemoDoc(void)

{
  Ordinal_265(&PTR_s_CMfcdemoDoc_00501258);
  return;
}

/* 004ed050 | CMfcdemoDoc__GetBaseMessageMap | decompiled */
code * CMfcdemoDoc__GetBaseMessageMap(void)

{
  return Ordinal_3727_exref;
}

/* 004ed060 | CMfcdemoDoc_GetMessageMap | decompiled */
undefined ** CMfcdemoDoc_GetMessageMap(void)

{
  return &PTR_CMfcdemoDoc__GetBaseMessageMap_004f5948;
}

/* 004ed0d0 | CMfcdemoDoc_scalar_deleting_destructor | decompiled */
undefined4 __thiscall CMfcdemoDoc_scalar_deleting_destructor(undefined4 param_1,byte param_2)

{
  CMfcdemoDoc_dtor();
  if ((param_2 & 1) != 0) {
    Ordinal_731(param_1);
  }
  return param_1;
}

/* 004ed0f0 | CMfcdemoDoc_dtor | decompiled */
void __fastcall CMfcdemoDoc_dtor(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  puStack_c = &LAB_004ed12d;
  *param_1 = &PTR_LAB_004f5968;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  compiler_CMfcdemoDoc_dtor_destroy_base_CDocument(param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004ed137 | compiler_CMfcdemoDoc_dtor_destroy_base_CDocument | decompiled */
void compiler_CMfcdemoDoc_dtor_destroy_base_CDocument(void)

{
  Ordinal_578();
  return;
}

/* 004ed140 | CMfcdemoDoc_OnNewDocument | decompiled */
bool CMfcdemoDoc_OnNewDocument(void)

{
  int iVar1;
  
  iVar1 = Ordinal_4282();
  return iVar1 != 0;
}

/* 004ed150 | CMfcdemoDoc_Serialize | decompiled */
void CMfcdemoDoc_Serialize(void)

{
  return;
}

/* 004ed160 | CDocument_IsModified | decompiled */
undefined4 __fastcall CDocument_IsModified(int param_1)

{
  return *(undefined4 *)(param_1 + 0x48);
}

/* 004ed170 | CDocument_SetModifiedFlag | decompiled */
void __thiscall CDocument_SetModifiedFlag(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x48) = param_2;
  return;
}

/* 004ed200 | compiler_startup_runtime_class_CMainFrame | decompiled */
void compiler_startup_runtime_class_CMainFrame(void)

{
  Ordinal_265(&PTR_s_CMainFrame_00501288);
  return;
}

/* 004ed210 | compiler_initialize_runtime_class_CMainFrame | decompiled */
void compiler_initialize_runtime_class_CMainFrame(void)

{
  Ordinal_265(&PTR_s_CMainFrame_00501288);
  return;
}

/* 004ed230 | CMainFrame__GetBaseMessageMap | decompiled */
code * CMainFrame__GetBaseMessageMap(void)

{
  return Ordinal_3731_exref;
}

/* 004ed240 | CMainFrame_GetMessageMap | decompiled */
undefined ** CMainFrame_GetMessageMap(void)

{
  return &PTR_CMainFrame__GetBaseMessageMap_004f5a20;
}

/* 004ed2b0 | CMainFrame_scalar_deleting_destructor | decompiled */
undefined4 __thiscall CMainFrame_scalar_deleting_destructor(undefined4 param_1,byte param_2)

{
  CMainFrame_dtor();
  if ((param_2 & 1) != 0) {
    Ordinal_731(param_1);
  }
  return param_1;
}

/* 004ed2d0 | CMainFrame_dtor | decompiled */
void __fastcall CMainFrame_dtor(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  puStack_c = &LAB_004ed30d;
  *param_1 = &PTR_LAB_004f5ad0;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  compiler_CMainFrame_dtor_destroy_base_CFrameWnd(param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004ed317 | compiler_CMainFrame_dtor_destroy_base_CFrameWnd | decompiled */
void compiler_CMainFrame_dtor_destroy_base_CFrameWnd(void)

{
  Ordinal_600();
  return;
}

/* 004ed320 | CMainFrame_PreCreateWindow | decompiled */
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

/* 004ed5d0 | compiler_startup_gResource | decompiled */
void compiler_startup_gResource(void)

{
  compiler_initialize_gResource();
  compiler_register_cleanup_gResource();
  return;
}

/* 004ed5e0 | compiler_initialize_gResource | decompiled */
void compiler_initialize_gResource(void)

{
  xcResource_ctor();
  return;
}

/* 004ed5f0 | compiler_register_cleanup_gResource | decompiled */
void compiler_register_cleanup_gResource(void)

{
  _atexit(compiler_cleanup_gResource);
  return;
}

/* 004ed600 | compiler_cleanup_gResource | decompiled */
void compiler_cleanup_gResource(void)

{
  xcResource_dtor();
  return;
}

/* 004ed610 | xcResource_ctor | decompiled */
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
  puStack_c = &LAB_004ed680;
  *unaff_FS_OFFSET = &local_10;
  xcFile_ctor_void();
  uVar2 = 0xffffffff;
  pcVar4 = s_RESOURCE_RES_005012a0;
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

/* 004ed6a0 | xcResource_dtor | decompiled */
void __fastcall xcResource_dtor(undefined4 param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  puStack_c = &LAB_004ed6e6;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0;
  xcFile_xClose(param_1);
  local_8 = 0xffffffff;
  compiler_unwind_xcResource_dtor_xcFile_dtor_state0();
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004ed6f0 | compiler_unwind_xcResource_dtor_xcFile_dtor_state0 | decompiled */
void compiler_unwind_xcResource_dtor_xcFile_dtor_state0(void)

{
  xcFile_dtor();
  return;
}

/* 004ed700 | xcResource_xInit | decompiled */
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
    iVar1 = strncmp(local_c,s__SAGE40__005012b0,8);
    if (iVar1 == 0) {
      return 0;
    }
  }
  return 0x19;
}

/* 004ed760 | xcResource_xRead | decompiled */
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
  xcFile_xSeek(local_8 * param_3,1);
  iVar1 = xcFile_xRead(param_4,local_8);
  return iVar1 == local_8;
}

/* 004ed7e0 | xcResource_xReadHdr | decompiled */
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
    if ((param_2 == local_14[0]) && (param_3 == local_14[1])) {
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

/* 004ed880 | xcResource_xReadView | decompiled */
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

/* 004ed8e0 | CDirDraw_ctor | decompiled */
undefined4 * __thiscall CDirDraw_ctor(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  *param_1 = &PTR_CDirDraw_RepaintOffScreenSurfaces_004f5bc8;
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

/* 004ed960 | CDirDraw_InitDirectDraw | decompiled */
undefined4 __fastcall CDirDraw_InitDirectDraw(int param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x50))
                    (*(int **)(param_1 + 4),*(undefined4 *)(param_1 + 0x14),0x11);
  if (iVar1 != 0) {
    return 0;
  }
  iVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x54))
                    (*(int **)(param_1 + 4),(int)DAT_00500be8,(int)DAT_00500bec,(int)DAT_00500bf0);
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

/* 004ed9e0 | CDirDraw_ReleaseAll | decompiled */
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

/* 004eda30 | CDirDraw_CreateMainSurfaces | decompiled */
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

/* 004edb10 | CDirDraw_ClearSurface | decompiled */
undefined4 CDirDraw_ClearSurface(void)

{
  return 1;
}

/* 004edb20 | CDirDraw_FlipSurfaces | decompiled */
undefined4 CDirDraw_FlipSurfaces(void)

{
  return 1;
}

/* 004edb30 | CDirDraw_DirectDrawOK | decompiled */
bool __fastcall CDirDraw_DirectDrawOK(int param_1)

{
  return *(int *)(param_1 + 4) != 0;
}

/* 004edb40 | CDirDraw_RepaintOffScreenSurfaces | decompiled */
void CDirDraw_RepaintOffScreenSurfaces(void)

{
  return;
}

/* 004edb50 | CDirDraw_xLockScreenForDirectAccess | decompiled */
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

/* 004edc00 | CDirDraw_xFreeScreenForDirectAccess | decompiled */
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

/* 004edc50 | xDarken_int_int_int_int | decompiled */
void xDarken_int_int_int_int
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  xDarkenBM_long_int_int_int_int(0,param_1,param_2,param_3,param_4);
  return;
}

/* 004edc70 | xDarkenBM_long_int_int_int_int | decompiled */
void xDarkenBM_long_int_int_int_int
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  xTableBM(param_1,param_2,param_3,param_4,param_5,&DAT_00589608);
  return;
}

/* 004edca0 | xLighten_int_int_int_int | decompiled */
void xLighten_int_int_int_int
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  xLightenBM_long_int_int_int_int(0,param_1,param_2,param_3,param_4);
  return;
}

/* 004edcc0 | xLightenBM_long_int_int_int_int | decompiled */
void xLightenBM_long_int_int_int_int
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  xTableBM(param_1,param_2,param_3,param_4,param_5,&DAT_00589708);
  return;
}

/* 004edcf0 | xTransDarken | decompiled */
void xTransDarken(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  xBlitTable(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,&DAT_00589608);
  return;
}

/* 004edd30 | xTransScrDarken | decompiled */
void xTransScrDarken(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                    undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  xBlitTable(param_1,param_2,param_3,param_4,param_5,0,param_6,param_7,1,&DAT_00589608);
  return;
}

/* 004edd70 | xTransLighten | decompiled */
void xTransLighten(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  xBlitTable(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,&DAT_00589708);
  return;
}

/* 004eddb0 | xTransScrLighten | decompiled */
void xTransScrLighten(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                     undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  xBlitTable(param_1,param_2,param_3,param_4,param_5,0,param_6,param_7,1,&DAT_00589708);
  return;
}

/* 004eddf0 | xMaskDarken | decompiled */
void xMaskDarken(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  xMaskTable(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_00589608);
  return;
}

/* 004ede30 | xTableBM | decompiled */
void xTableBM(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  byte *pbVar2;
  int iVar3;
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
          iVar5 = param_3 * local_1c + param_2;
        }
        if (0 < iVar4) {
          do {
            pbVar2 = (byte *)(iVar1 + iVar5);
            iVar3 = param_4;
            if (0 < param_4) {
              do {
                iVar3 = iVar3 + -1;
                *pbVar2 = *(byte *)((uint)*pbVar2 + param_6);
                pbVar2 = pbVar2 + 1;
              } while (iVar3 != 0);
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
  param_2 = param_2 + DAT_00589868;
  param_3 = param_3 + DAT_0058986c;
  xcDisplay_xModifyForOffset_int_Ptr_int_Ptr(&param_2,&param_3);
  iVar4 = param_5;
  local_10 = param_2;
  local_8 = param_4 + param_2 + -1;
  local_c = param_3;
  local_4 = param_5 + param_3 + -1;
  WaitForSingleObject(DAT_00589300,0xffffffff);
  if (DAT_00589814 != 0) {
    xcAnimCursor_startUpd(param_2,param_3,param_4,iVar4);
  }
  iVar1 = CDirDraw_xLockScreenForDirectAccess(&local_1c,&local_14,&local_10);
  if (iVar1 != 0) {
    if (local_14 != 0) {
      iVar5 = param_3 * local_1c + param_2;
    }
    if (0 < iVar4) {
      do {
        pbVar2 = (byte *)(iVar1 + iVar5);
        iVar3 = param_4;
        if (0 < param_4) {
          do {
            iVar3 = iVar3 + -1;
            *pbVar2 = *(byte *)((uint)*pbVar2 + param_6);
            pbVar2 = pbVar2 + 1;
          } while (iVar3 != 0);
        }
        iVar5 = iVar5 + local_1c;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
    CDirDraw_xFreeScreenForDirectAccess();
    if (DAT_00589814 != 0) {
      xcAnimCursor_endUpd();
    }
    ReleaseMutex(DAT_00589300);
    return;
  }
  if (DAT_00589814 != 0) {
    xcAnimCursor_endUpd();
  }
  ReleaseMutex(DAT_00589300);
  return;
}

/* 004ee030 | xBlitTable | decompiled */
void xBlitTable(undefined4 param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
               int param_7,int param_8,int param_9,int param_10)

{
  int iVar1;
  undefined1 *puVar2;
  byte *pbVar3;
  int iVar4;
  int local_30;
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
  
  local_2c = 0;
  local_28 = 0;
  if (param_6 == 0) {
    iVar1 = xcBmapList_xGetBmap(param_1);
    if (iVar1 != 0) {
      param_7 = param_7 + DAT_00589868;
      param_8 = param_8 + DAT_0058986c;
      xcDisplay_xModifyForOffset_int_Ptr_int_Ptr(&param_7,&param_8);
      local_18 = param_7;
      local_14 = param_8;
      local_10 = param_4 + param_7 + -1;
      local_c = param_5 + param_8 + -1;
      WaitForSingleObject(DAT_00589300,0xffffffff);
      if (DAT_00589814 != 0) {
        xcAnimCursor_startUpd(param_7,param_8,param_4,param_5);
      }
      local_24 = CDirDraw_xLockScreenForDirectAccess(&local_1c,&local_30,&local_18);
      if (local_24 != 0) {
        if (local_30 != 0) {
          local_28 = local_1c * param_8 + param_7;
        }
        local_18 = param_2;
        local_14 = param_3;
        local_10 = param_4 + param_2 + -1;
        local_c = param_5 + param_3 + -1;
        xcBmap_xLoad(0);
        iVar1 = xcBmap_xLockForDirectAccess(&local_20,&local_30,&local_18);
        if (iVar1 != 0) {
          if (local_30 != 0) {
            local_2c = local_20 * param_3 + param_2;
          }
          if (0 < param_5) {
            local_4 = param_5;
            do {
              pbVar3 = (byte *)(local_2c + iVar1);
              puVar2 = (undefined1 *)(local_24 + local_28);
              if (param_9 == 0) {
                iVar4 = param_4;
                if (0 < param_4) {
                  do {
                    iVar4 = iVar4 + -1;
                    *puVar2 = *(undefined1 *)((uint)*pbVar3 + param_10);
                    puVar2 = puVar2 + 1;
                    pbVar3 = pbVar3 + 1;
                  } while (iVar4 != 0);
                }
              }
              else {
                iVar4 = param_4;
                if (0 < param_4) {
                  do {
                    if (*pbVar3 != 0xb) {
                      *puVar2 = *(undefined1 *)((uint)*pbVar3 + param_10);
                    }
                    pbVar3 = pbVar3 + 1;
                    puVar2 = puVar2 + 1;
                    iVar4 = iVar4 + -1;
                  } while (iVar4 != 0);
                }
              }
              local_2c = local_2c + local_20;
              local_28 = local_28 + local_1c;
              local_4 = local_4 + -1;
            } while (local_4 != 0);
          }
          xcBmap_xFreeForDirectAccess();
        }
        CDirDraw_xFreeScreenForDirectAccess();
      }
      if (DAT_00589814 != 0) {
        xcAnimCursor_endUpd();
      }
      ReleaseMutex(DAT_00589300);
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
      local_24 = xcBmap_xLockForDirectAccess(&local_1c,&local_30,&local_18);
      if (local_24 != 0) {
        if (local_30 != 0) {
          local_28 = local_1c * param_8 + param_7;
        }
        local_18 = param_2;
        local_14 = param_3;
        local_10 = param_4 + param_2 + -1;
        local_c = param_5 + param_3 + -1;
        xcBmap_xLoad(0);
        iVar1 = xcBmap_xLockForDirectAccess(&local_20,&local_30,&local_18);
        if (iVar1 != 0) {
          if (local_30 != 0) {
            local_2c = local_20 * param_3 + param_2;
          }
          if (0 < param_5) {
            local_4 = param_5;
            do {
              pbVar3 = (byte *)(local_2c + iVar1);
              puVar2 = (undefined1 *)(local_24 + local_28);
              if (param_9 == 0) {
                iVar4 = param_4;
                if (0 < param_4) {
                  do {
                    iVar4 = iVar4 + -1;
                    *puVar2 = *(undefined1 *)((uint)*pbVar3 + param_10);
                    puVar2 = puVar2 + 1;
                    pbVar3 = pbVar3 + 1;
                  } while (iVar4 != 0);
                }
              }
              else {
                iVar4 = param_4;
                if (0 < param_4) {
                  do {
                    if (*pbVar3 != 0xb) {
                      *puVar2 = *(undefined1 *)((uint)*pbVar3 + param_10);
                    }
                    pbVar3 = pbVar3 + 1;
                    puVar2 = puVar2 + 1;
                    iVar4 = iVar4 + -1;
                  } while (iVar4 != 0);
                }
              }
              local_2c = local_2c + local_20;
              local_28 = local_28 + local_1c;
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

/* 004ee3c0 | xMaskTable | decompiled */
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
      param_7 = param_7 + DAT_00589868;
      param_8 = param_8 + DAT_0058986c;
      xcDisplay_xModifyForOffset_int_Ptr_int_Ptr(&param_7,&param_8);
      local_18 = param_7;
      local_14 = param_8;
      local_10 = param_4 + param_7 + -1;
      local_c = param_5 + param_8 + -1;
      WaitForSingleObject(DAT_00589300,0xffffffff);
      if (DAT_00589814 != 0) {
        xcAnimCursor_startUpd(param_7,param_8,param_4,param_5);
      }
      local_24 = CDirDraw_xLockScreenForDirectAccess(&local_1c,&local_2c,&local_18);
      if (local_24 != 0) {
        if (local_2c != 0) {
          iVar4 = local_1c * param_8 + param_7;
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
      if (DAT_00589814 != 0) {
        xcAnimCursor_endUpd();
      }
      ReleaseMutex(DAT_00589300);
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
          iVar4 = local_1c * param_8 + param_7;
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

/* 004ee700 | DPLobbyCreate | decompiled */
void DPLobbyCreate(void)

{
  DirectPlayLobbyCreateA(0,&DAT_005a7100,0,0,0);
  return;
}

/* 004ee720 | DPLobbyConnect | decompiled */
void DPLobbyConnect(void)

{
  (**(code **)(*DAT_005a7100 + 0xc))(DAT_005a7100,0,&DAT_00500c60,0);
  return;
}

/* 004ee740 | DPLobbyGetConnectionSettings | decompiled */
int DPLobbyGetConnectionSettings(void)

{
  int iVar1;
  size_t asStack_14 [2];
  undefined1 *puStack_c;
  undefined1 local_4 [4];
  
  puStack_c = local_4;
  iVar1 = -0x7fffbffb;
  if (DAT_005a7100 != (int *)0x0) {
    asStack_14[1] = 0;
    asStack_14[0] = 0;
    iVar1 = (**(code **)(*DAT_005a7100 + 0x20))(DAT_005a7100);
    if (iVar1 == -0x7788ffe2) {
      if (DAT_005a7104 != 0) {
        free((void *)DAT_005a7104);
        DAT_005a7104 = 0;
      }
      DAT_005a7104 = (int)malloc(asStack_14[0]);
      if ((void *)DAT_005a7104 != (void *)0x0) {
        iVar1 = (**(code **)(*DAT_005a7100 + 0x20))(DAT_005a7100,0,DAT_005a7104,asStack_14);
      }
    }
  }
  return iVar1;
}

/* 004ee7d0 | DPLobbyRelease | decompiled */
undefined4 DPLobbyRelease(void)

{
  undefined4 uVar1;
  
  uVar1 = 0x80004005;
  if (DAT_005a7104 != 0) {
    free((void *)DAT_005a7104);
    DAT_005a7104 = 0;
  }
  if (DAT_005a7100 != (int *)0x0) {
    uVar1 = (**(code **)(*DAT_005a7100 + 8))(DAT_005a7100);
    DAT_005a7100 = (int *)0x0;
  }
  return uVar1;
}

/* 004ee820 | DPLobbySetConnectionSettings | decompiled */
void DPLobbySetConnectionSettings(void)

{
  (**(code **)(*DAT_005a7100 + 0x30))(DAT_005a7100,0,0,DAT_005a7104);
  return;
}

/* 004ee840 | xLaunchedByLobby | decompiled */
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
    if ((*(byte *)(DAT_005a7104 + 4) & 2) != 0) {
      DAT_00500c68 = 1;
    }
    *(undefined4 *)(*(int *)(DAT_005a7104 + 8) + 4) = 0x44;
    iVar2 = DPLobbySetConnectionSettings();
    if (-1 < iVar2) {
      iVar2 = DPLobbyConnect();
      if (-1 < iVar2) {
        uVar3 = 0xffffffff;
        pcVar5 = *(char **)(*(int *)(DAT_005a7104 + 0xc) + 8);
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
        pcVar6 = (char *)&DAT_005012c0;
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
        iVar2 = (**(code **)(*DAT_00500c60 + 0x18))
                          (DAT_00500c60,&DAT_00500c64,*(undefined4 *)(DAT_005a7104 + 0xc),0,0,0,0);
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

/* 004ee960 | xcImage_xWhere_int_Ptr_int_Ptr_int_Ptr_int_Ptr | decompiled */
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

/* 004ee990 | xcImage_xSize | decompiled */
void __thiscall xcImage_xSize(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  *param_2 = *(undefined4 *)(param_1 + 0xc);
  *param_3 = *(undefined4 *)(param_1 + 0x10);
  return;
}

/* 004ee9b0 | xcImage_xDraw_int_int_long | decompiled */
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

/* 004eea50 | compiler_startup_gImageList | decompiled */
void compiler_startup_gImageList(void)

{
  compiler_initialize_gImageList();
  compiler_register_cleanup_gImageList();
  return;
}

/* 004eea60 | compiler_initialize_gImageList | decompiled */
void compiler_initialize_gImageList(void)

{
  xcImageList_ctor();
  return;
}

/* 004eea70 | compiler_register_cleanup_gImageList | decompiled */
void compiler_register_cleanup_gImageList(void)

{
  _atexit(compiler_cleanup_gImageList);
  return;
}

/* 004eea80 | compiler_cleanup_gImageList | decompiled */
void compiler_cleanup_gImageList(void)

{
  xcImageList_dtor();
  return;
}

/* 004eea90 | xcImageList_ctor | decompiled */
undefined4 * __fastcall xcImageList_ctor(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004eeadf;
  *unaff_FS_OFFSET = &local_10;
  xcList_ctor(0x20,0x32);
  *param_1 = &PTR_xcList_xGetFirst_004f5bd0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}

/* 004eeb00 | xcImageList_dtor | decompiled */
void __fastcall xcImageList_dtor(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  puStack_c = &LAB_004eeb3d;
  *param_1 = &PTR_xcList_xGetFirst_004f5bd0;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  compiler_xcImageList_dtor_destroy_base_xcList(param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004eeb47 | compiler_xcImageList_dtor_destroy_base_xcList | decompiled */
void compiler_xcImageList_dtor_destroy_base_xcList(void)

{
  xcList_dtor();
  return;
}

/* 004eec50 | xcImageList_xGetImage | decompiled */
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

/* 004eec80 | xcDialog_ctor | decompiled */
undefined4 * __fastcall xcDialog_ctor(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004eecd2;
  *unaff_FS_OFFSET = &local_10;
  xcView_ctor();
  *param_1 = &PTR_xcList_xGetFirst_004f5bf0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x17] = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}

/* 004eecf0 | xcDialog_dtor | decompiled */
void __fastcall xcDialog_dtor(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  puStack_c = &LAB_004eed2d;
  *param_1 = &PTR_xcList_xGetFirst_004f5bf0;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  compiler_xcDialog_dtor_destroy_base_xcView(param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004eed37 | compiler_xcDialog_dtor_destroy_base_xcView | decompiled */
void compiler_xcDialog_dtor_destroy_base_xcView(void)

{
  xcView_dtor();
  return;
}

/* 004eed40 | xcDialog_xDropShadow | decompiled */
void __fastcall xcDialog_xDropShadow(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  char *pcVar7;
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
    iVar5 = *(int *)(param_1 + 0x4c) + DAT_00589868;
    iVar3 = *(int *)(param_1 + 0x50) + DAT_0058986c;
    iVar2 = *(int *)(param_1 + 0x54);
    iVar1 = *(int *)(param_1 + 0x58);
    local_14 = 0;
    local_28 = 0;
    local_20 = xcBmap_xLockForDirectAccess(&local_18,&local_24,0);
    if (local_20 != 0) {
      local_10 = iVar5 + 8;
      iVar4 = iVar3 + 8;
      local_8 = *(int *)(param_1 + 0x54) + iVar5 + 7;
      local_4 = *(int *)(param_1 + 0x58) + iVar3 + 7;
      local_c = iVar4;
      WaitForSingleObject(DAT_00589300,0xffffffff);
      if (DAT_00589814 != 0) {
        xcAnimCursor_startUpd
                  (iVar5 + 8,iVar4,*(undefined4 *)(param_1 + 0x54),*(undefined4 *)(param_1 + 0x58));
      }
      iVar3 = CDirDraw_xLockScreenForDirectAccess(&local_1c,&local_24,&local_10);
      if (iVar3 != 0) {
        if (local_24 != 0) {
          local_28 = iVar4 * local_1c + 8 + iVar5;
        }
        local_34 = 0;
        if (0 < iVar1) {
          do {
            pbVar6 = (byte *)(local_28 + iVar3);
            pcVar7 = (char *)(local_20 + local_14);
            iVar5 = 0;
            if (0 < iVar2) {
              do {
                if ((*pcVar7 != '\v') &&
                   (((iVar1 + -8 <= local_34 || (iVar2 + -8 <= iVar5)) ||
                    (pcVar7[local_18 * 8 + 8] == '\v')))) {
                  *pbVar6 = (&DAT_00589608)[*pbVar6];
                }
                pcVar7 = pcVar7 + 1;
                pbVar6 = pbVar6 + 1;
                iVar5 = iVar5 + 1;
              } while (iVar5 < iVar2);
            }
            local_28 = local_28 + local_1c;
            local_14 = local_14 + local_18;
            local_34 = local_34 + 1;
          } while (local_34 < iVar1);
        }
        CDirDraw_xFreeScreenForDirectAccess();
        if (DAT_00589814 != 0) {
          xcAnimCursor_endUpd();
        }
      }
      ReleaseMutex(DAT_00589300);
      xcBmap_xFreeForDirectAccess();
    }
  }
  return;
}

/* 004eef40 | xcDialog_xLightenBehind | decompiled */
void __fastcall xcDialog_xLightenBehind(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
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
            (-*(int *)(param_1 + 0x4c),-*(int *)(param_1 + 0x50),DAT_0058985c,
             *(int *)(param_1 + 0x50));
  iVar6 = 0;
  xLighten_int_int_int_int
            (-*(int *)(param_1 + 0x4c),0,*(int *)(param_1 + 0x4c),
             DAT_00589860 - *(int *)(param_1 + 0x50));
  xLighten_int_int_int_int
            (0,*(int *)(param_1 + 0x58),DAT_0058985c - *(int *)(param_1 + 0x4c),
             (DAT_00589860 - *(int *)(param_1 + 0x50)) - *(int *)(param_1 + 0x58));
  xLighten_int_int_int_int
            (*(int *)(param_1 + 0x54),0,
             (DAT_0058985c - *(int *)(param_1 + 0x4c)) - *(int *)(param_1 + 0x54),
             *(undefined4 *)(param_1 + 0x58));
  if ((*(int *)(param_1 + 0x5c) != 0) &&
     (iVar1 = xcBmapList_xGetBmap(*(undefined4 *)(param_1 + 0x48)), iVar1 != 0)) {
    iVar1 = 0;
    xcBmap_xLoad(0);
    iVar5 = *(int *)(param_1 + 0x4c) + DAT_00589868;
    iVar2 = *(int *)(param_1 + 0x50) + DAT_0058986c;
    local_1c = *(int *)(param_1 + 0x54);
    local_30 = *(int *)(param_1 + 0x58);
    local_20 = xcBmap_xLockForDirectAccess(&local_14,&local_24,0);
    if (local_20 != 0) {
      local_8 = *(int *)(param_1 + 0x54) + iVar5 + -1;
      local_4 = *(int *)(param_1 + 0x58) + iVar2 + -1;
      local_10 = iVar5;
      local_c = iVar2;
      WaitForSingleObject(DAT_00589300,0xffffffff);
      if (DAT_00589814 != 0) {
        xcAnimCursor_startUpd
                  (iVar5,iVar2,*(undefined4 *)(param_1 + 0x54),*(undefined4 *)(param_1 + 0x58));
      }
      iVar3 = CDirDraw_xLockScreenForDirectAccess(&local_18,&local_24,&local_10);
      if (iVar3 != 0) {
        if (local_24 != 0) {
          iVar1 = local_18 * iVar2 + iVar5;
        }
        if (0 < local_30) {
          do {
            pbVar7 = (byte *)(iVar1 + iVar3);
            pcVar4 = (char *)(local_20 + iVar6);
            iVar2 = local_1c;
            if (0 < local_1c) {
              do {
                if (*pcVar4 == '\v') {
                  *pbVar7 = (&DAT_00589708)[*pbVar7];
                }
                pcVar4 = pcVar4 + 1;
                pbVar7 = pbVar7 + 1;
                iVar2 = iVar2 + -1;
              } while (iVar2 != 0);
            }
            iVar1 = iVar1 + local_18;
            iVar6 = iVar6 + local_14;
            local_30 = local_30 + -1;
          } while (local_30 != 0);
        }
        CDirDraw_xFreeScreenForDirectAccess();
        if (DAT_00589814 != 0) {
          xcAnimCursor_endUpd();
        }
      }
      ReleaseMutex(DAT_00589300);
      xcBmap_xFreeForDirectAccess();
    }
  }
  return;
}

/* 004ef140 | xcScreen_ctor | decompiled */
undefined4 * __fastcall xcScreen_ctor(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004ef18f;
  *unaff_FS_OFFSET = &local_10;
  xcView_ctor();
  *param_1 = &PTR_xcList_xGetFirst_004f5c10;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}

/* 004ef1b0 | xcScreen_dtor | decompiled */
void __fastcall xcScreen_dtor(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  puStack_c = &LAB_004ef1ed;
  *param_1 = &PTR_xcList_xGetFirst_004f5c10;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  compiler_unwind_xcScreen_dtor_xcView_dtor_state0(param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004ef1f7 | compiler_unwind_xcScreen_dtor_xcView_dtor_state0 | decompiled */
void compiler_unwind_xcScreen_dtor_xcView_dtor_state0(void)

{
  xcView_dtor();
  return;
}

/* 004ef200 | xcScrollbar_ctor | decompiled */
undefined4 * __fastcall xcScrollbar_ctor(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004ef267;
  *unaff_FS_OFFSET = &local_10;
  xcViewObj_ctor();
  *(undefined2 *)((int)param_1 + 0x36) = 0;
  *param_1 = &PTR_xcViewObj_xDraw_004f5c30;
  *(undefined2 *)(param_1 + 0xc) = 0;
  param_1[0xb] = 0;
  *(undefined2 *)((int)param_1 + 0x32) = 0;
  param_1[0x1c] = 0;
  *(undefined2 *)(param_1 + 0xe) = 100;
  *(undefined2 *)(param_1 + 0xd) = 10;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}

/* 004ef280 | xcScrollbar_dtor | decompiled */
void __fastcall xcScrollbar_dtor(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  puStack_c = &LAB_004ef2bd;
  *param_1 = &PTR_xcViewObj_xDraw_004f5c30;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  compiler_unwind_xcScrollbar_dtor_xcViewObj_dtor_state0(param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004ef2c7 | compiler_unwind_xcScrollbar_dtor_xcViewObj_dtor_state0 | decompiled */
void compiler_unwind_xcScrollbar_dtor_xcViewObj_dtor_state0(void)

{
  xcViewObj_dtor();
  return;
}

/* 004ef2d0 | xcScrollbar_xLoad | decompiled */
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

/* 004ef420 | xcScrollbar_xEnable | decompiled */
void __fastcall xcScrollbar_xEnable(int param_1)

{
  if (*(int *)(param_1 + 0x2c) == 0) {
    *(undefined4 *)(param_1 + 0x2c) = 1;
    *(undefined4 *)(param_1 + 0x24) = 1;
  }
  return;
}

/* 004ef440 | xcScrollbar_xDisable | decompiled */
void __fastcall xcScrollbar_xDisable(int param_1)

{
  if (*(int *)(param_1 + 0x2c) != 0) {
    *(undefined4 *)(param_1 + 0x2c) = 0;
    *(undefined4 *)(param_1 + 0x24) = 1;
  }
  return;
}

/* 004ef460 | xcScrollbar_xSetValue | decompiled */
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

/* 004ef490 | xcScrollbar_xSetRange | decompiled */
void __thiscall xcScrollbar_xSetRange(int param_1,short param_2,short param_3,undefined4 param_4)

{
  *(short *)(param_1 + 0x36) = param_2;
  *(short *)(param_1 + 0x38) = param_3;
  if (param_3 < param_2) {
    *(short *)(param_1 + 0x36) = param_3;
  }
  else {
    if (param_3 != param_2) goto LAB_004ef4b8;
    param_2 = param_2 + 1;
  }
  *(short *)(param_1 + 0x38) = param_2;
LAB_004ef4b8:
  xcScrollbar_xSetPage(param_4);
  *(undefined4 *)(param_1 + 0x24) = 1;
  return;
}

/* 004ef4d0 | xcScrollbar_xSetPage | decompiled */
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

/* 004ef510 | xcScrollbar_xPart | decompiled */
undefined2 xcScrollbar_xPart(void)

{
  return 0;
}

/* 004ef520 | xcScrollbar_xChangeValue | decompiled */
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
  puStack_c = &LAB_004ef5cf;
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

/* 004ef5d9 | compiler_xcScrollbar_xChangeValue_destroy_local_xcEvent | decompiled */
void compiler_xcScrollbar_xChangeValue_destroy_local_xcEvent(void)

{
  return;
}

/* 004ef5f0 | xcScrollbar_xGetBgArea | decompiled */
void xcScrollbar_xGetBgArea
               (undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  *param_4 = 0;
  *param_3 = 0;
  *param_2 = 0;
  *param_1 = 0;
  return;
}

/* 004ef620 | xcScrollbar_xGetSliderArea | decompiled */
void xcScrollbar_xGetSliderArea
               (undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  *param_4 = 0;
  *param_3 = 0;
  *param_2 = 0;
  *param_1 = 0;
  return;
}

/* 004ef650 | xcHScrollbar_ctor | decompiled */
undefined4 * __fastcall xcHScrollbar_ctor(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004ef6cf;
  *unaff_FS_OFFSET = &local_10;
  xcScrollbar_ctor();
  uVar1 = param_1[2];
  *param_1 = &PTR_xcHScrollbar_xDraw_004f5c48;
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

/* 004ef6f0 | xcHScrollbar_dtor | decompiled */
void __fastcall xcHScrollbar_dtor(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  puStack_c = &LAB_004ef72d;
  *param_1 = &PTR_xcHScrollbar_xDraw_004f5c48;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  compiler_xcHScrollbar_dtor_destroy_base_xcScrollbar(param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004ef737 | compiler_xcHScrollbar_dtor_destroy_base_xcScrollbar | decompiled */
void compiler_xcHScrollbar_dtor_destroy_base_xcScrollbar(void)

{
  xcScrollbar_dtor();
  return;
}

/* 004ef740 | xcHScrollbar_xLoad | decompiled */
void __thiscall xcHScrollbar_xLoad(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x28) = 0xb;
  xcScrollbar_xLoad(param_2);
  return;
}

/* 004ef760 | xcHScrollbar_xDraw | decompiled */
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
        *(int *)(param_1 + 0x88) = local_18;
        iVar6 = *(int *)(param_1 + 0x7c) + iVar4;
        *(int *)(param_1 + 0x80) = iVar4;
        *(int *)(param_1 + 0x84) = iVar6;
        *(int *)(param_1 + 0x8c) = iVar6 + local_18;
        *(int *)(param_1 + 0x90) = (local_8 - iVar4) - local_18;
      }
    }
  }
  return;
}

/* 004efa60 | xcHScrollbar_xPart | decompiled */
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

/* 004efb40 | xcHScrollbar_xGetBgArea | decompiled */
void __thiscall
xcHScrollbar_xGetBgArea
          (int param_1,undefined4 *param_2,undefined4 *param_3,int *param_4,undefined4 *param_5)

{
  *param_3 = *(undefined4 *)(param_1 + 0xc);
  *param_5 = *(undefined4 *)(param_1 + 0x1c);
  *param_2 = *(undefined4 *)(param_1 + 0x7c);
  *param_4 = *(int *)(param_1 + 0x80) + *(int *)(param_1 + 0x88) + *(int *)(param_1 + 0x90);
  return;
}

/* 004efb80 | xcHScrollbar_xGetSliderArea | decompiled */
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

/* 004efbb0 | xcVScrollbar_ctor | decompiled */
undefined4 * __fastcall xcVScrollbar_ctor(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004efc2f;
  *unaff_FS_OFFSET = &local_10;
  xcScrollbar_ctor();
  uVar1 = param_1[3];
  *param_1 = &PTR_xcVScrollbar_xDraw_004f5c60;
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

/* 004efc50 | xcVScrollbar_dtor | decompiled */
void __fastcall xcVScrollbar_dtor(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  puStack_c = &LAB_004efc8d;
  *param_1 = &PTR_xcVScrollbar_xDraw_004f5c60;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  compiler_xcVScrollbar_dtor_destroy_base_xcScrollbar(param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004efc97 | compiler_xcVScrollbar_dtor_destroy_base_xcScrollbar | decompiled */
void compiler_xcVScrollbar_dtor_destroy_base_xcScrollbar(void)

{
  xcScrollbar_dtor();
  return;
}

/* 004efca0 | xcVScrollbar_xLoad | decompiled */
void __thiscall xcVScrollbar_xLoad(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x28) = 0xc;
  xcScrollbar_xLoad(param_2);
  return;
}

/* 004efcc0 | xcVScrollbar_xDraw | decompiled */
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
        *(int *)(param_1 + 0x90) = (local_4 - iVar3) - local_18;
      }
    }
  }
  return;
}

/* 004effd0 | xcVScrollbar_xPart | decompiled */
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

