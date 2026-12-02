/* Ghidra decompiler listing, Darklords Rising 1.00. Function names and types may be inferred. See functions.tsv. */
/* 004d00ee | FUN_004d00ee | decompiled */
void FUN_004d00ee(void)

{
  ReplyMessage(0x6002);
  return;
}

/* 004d012a | FUN_004d012a | decompiled */
void __thiscall
FUN_004d012a(int param_1,UINT param_2,int param_3,int param_4,int param_5,int param_6)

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

/* 004d0182 | FUN_004d0182 | decompiled */
void __thiscall FUN_004d0182(int param_1,int param_2,int param_3)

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

/* 004d01c5 | FUN_004d01c5 | decompiled */
undefined4 __fastcall FUN_004d01c5(int param_1)

{
  return *(undefined4 *)(param_1 + 0x3a8);
}

/* 004d01cc | FUN_004d01cc | decompiled */
bool FUN_004d01cc(char *param_1)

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

/* 004d02aa | FUN_004d02aa | decompiled */
undefined4 __fastcall FUN_004d02aa(int param_1)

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
          FUN_004d01cc(*(int *)(param_1 + 0x308) + 0x6a);
          *(undefined4 *)(param_1 + 0x398) = 1;
          goto LAB_004d038c;
        }
      }
    }
    uVar6 = 1;
  }
  else {
LAB_004d038c:
    uVar6 = 0;
  }
  return uVar6;
}

/* 004d039c | FUN_004d039c | decompiled */
void __fastcall FUN_004d039c(int param_1)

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

/* 004d03ec | FUN_004d03ec | decompiled */
void __fastcall FUN_004d03ec(int param_1)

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
    sprintf(local_238 + 2,&DAT_004f8f98,
            iVar2 * 0x10000 + 100 + *(int *)(*(int *)(param_1 + 0x308) + 0x124));
    strcat(local_238 + 2,(char *)(*(int *)(param_1 + 0x308) + 4));
    strcat(local_238 + 2,&DAT_004f8f94);
    strcat(local_238 + 2,(char *)(*(int *)(param_1 + 0x308) + 0x6a));
    strcat(local_238 + 2,&DAT_004f8f94);
    pcVar3 = *(char **)(param_1 + 0x394);
    if (pcVar3 == (char *)0x0) {
      pcVar3 = &DAT_004f8f90;
    }
    else {
      iVar2 = 0;
LAB_004d04b7:
      if (*pcVar3 != '\0') {
        iVar2 = iVar2 + 1;
        do {
          pcVar6 = pcVar3 + 1;
          pcVar3 = pcVar3 + 1;
          if (*pcVar6 == '\n') break;
        } while (*pcVar6 != '\0');
        goto LAB_004d04b7;
      }
      sprintf(local_38,&DAT_004f2090,iVar2);
      strcat(local_38,&DAT_004f8f94);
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
          strcat(local_238 + 2,&DAT_004f8f94);
        }
      }
      pcVar3 = &DAT_004f6190;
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

/* 004d05ec | FUN_004d05ec | decompiled */
void FUN_004d05ec(char *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  char local_104;
  undefined4 local_103;
  
  local_104 = (char)DAT_004f20bc;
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
  FUN_004d066f(param_2,param_3,0x80000002,&local_104,"Install","Target Location");
  return;
}

/* 004d066f | FUN_004d066f | decompiled */
void FUN_004d066f(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  if (param_3 != 0) {
    FUN_004d06c3(param_1,param_2,param_3);
    return;
  }
  FUN_004d06a4(param_1,param_2,param_4,param_5,param_6);
  return;
}

/* 004d06a4 | FUN_004d06a4 | decompiled */
void FUN_004d06a4(LPSTR param_1,DWORD param_2,LPCSTR param_3,LPCSTR param_4,LPCSTR param_5)

{
  GetPrivateProfileStringA(param_4,param_5,(LPCSTR)&DAT_004f20bc,param_1,param_2,param_3);
  return;
}

/* 004d06c3 | FUN_004d06c3 | decompiled */
HKEY FUN_004d06c3(LPBYTE param_1,HKEY param_2,HKEY param_3,HKEY param_4,char *param_5,LPCSTR param_6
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
        goto LAB_004d0720;
      }
    }
    LVar1 = RegQueryValueExA(param_4,param_6,(LPDWORD)0x0,(LPDWORD)&param_3,param_1,
                             (LPDWORD)&local_8);
    if ((LVar1 != 0) || (pHVar3 = local_8, param_3 != (HKEY)0x1)) {
      strcpy((char *)param_1,(char *)&DAT_004f20bc);
      pHVar3 = (HKEY)0x0;
    }
    if (param_4 != param_2) {
      RegCloseKey(param_4);
    }
    RegCloseKey(param_2);
  }
  else {
LAB_004d0720:
    pHVar3 = (HKEY)0x0;
  }
  return pHVar3;
}

/* 004d0790 | FUN_004d0790 | decompiled */
void FUN_004d0790(void)

{
  FUN_004d07c0();
  return;
}

/* 004d07a0 | FUN_004d07a0 | decompiled */
void FUN_004d07a0(void)

{
  _atexit(FUN_004d07b0);
  return;
}

/* 004d07b0 | FUN_004d07b0 | decompiled */
void FUN_004d07b0(void)

{
  FUN_004d08a0();
  return;
}

/* 004d07c0 | FUN_004d07c0 | decompiled */
undefined2 * __fastcall FUN_004d07c0(undefined2 *param_1)

{
  int iVar1;
  short sVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004d0879;
  *unaff_FS_OFFSET = &local_10;
  _eh_vector_constructor_iterator_(param_1 + 2,0x60,4,FUN_004e7d60,FUN_004e7dd0);
  local_8 = 0;
  FUN_004e8220();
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

/* 004d08a0 | FUN_004d08a0 | decompiled */
void __fastcall FUN_004d08a0(int param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  local_10 = *unaff_FS_OFFSET;
  puStack_c = &LAB_004d090d;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 1;
  FUN_004d0f50();
  if (*(int *)(param_1 + 0x250) != 0) {
    FUN_004d0dd0();
  }
  local_8 = local_8 & 0xffffff00;
  FUN_004d08ff();
  local_8 = 0xffffffff;
  FUN_004d0917();
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004d08ff | FUN_004d08ff | decompiled */
void FUN_004d08ff(void)

{
  FUN_004e8290();
  return;
}

/* 004d0917 | FUN_004d0917 | decompiled */
void FUN_004d0917(void)

{
  int unaff_EBP;
  
  _eh_vector_destructor_iterator_((void *)(*(int *)(unaff_EBP + -0x10) + 4),0x60,4,FUN_004e7dd0);
  return;
}

/* 004d0930 | FUN_004d0930 | decompiled */
undefined4 __thiscall
FUN_004d0930(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7,int param_8)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  FUN_004e9750();
  FUN_004d0f50();
  if (*(int *)(param_1 + 0x250) != 0) {
    FUN_004d0dd0();
  }
  iVar1 = FUN_004e6850(5,0,param_2,&local_14);
  if (iVar1 == 0) {
    return 0x24;
  }
  FUN_004e5360(&local_10,&local_8,&local_4);
  *(undefined4 *)(param_1 + 0x1c8) = local_14;
  *(undefined4 *)(param_1 + 0x1cc) = local_10;
  *(undefined4 *)(param_1 + 0x1d0) = local_8;
  *(undefined4 *)(param_1 + 0x1d4) = local_4;
  *(undefined4 *)(param_1 + 0x250) = 1;
  if (param_8 < 1) {
    param_8 = local_c;
  }
  FUN_004d1150(0);
  uVar2 = FUN_004e43f0(param_8,param_3,param_4,param_5,param_6,param_7);
  if ((short)uVar2 != 0) {
    *(undefined4 *)(param_1 + 0x250) = 0;
  }
  return uVar2;
}

/* 004d0a20 | FUN_004d0a20 | decompiled */
short __thiscall
FUN_004d0a20(short *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
  puStack_c = &LAB_004d0dab;
  *unaff_FS_OFFSET = &local_10;
  FUN_004e9750();
  if (*param_1 < 4) {
    iVar2 = FUN_004e6850(6,0,param_2,&local_3c);
    if (iVar2 == 0) {
      local_14._2_2_ = 0x25;
    }
    else {
      FUN_004e5360(&local_38,&local_30,&local_2c);
      FUN_004e4eb0(5);
      FUN_004d2b30();
      local_1c = param_8;
      if (((param_8 < 0) && (local_1c = local_28, local_28 < 1)) &&
         (local_1c = (int)(DAT_004f9138 / 2) - local_30 / 2, local_1c < 1)) {
        local_1c = 0;
      }
      local_14 = param_9;
      if (((param_9 < 0) && (local_14 = local_24, local_24 < 1)) &&
         (local_14 = (int)(DAT_004f913c / 2) - local_2c / 2, local_14 < 1)) {
        local_14 = 0;
      }
      iVar2 = (int)*param_1;
      *param_1 = *param_1 + 1;
      *(undefined4 *)(param_1 + iVar2 * 0xe + 0xf0) = *(undefined4 *)(param_1 + 0xec);
      *(undefined4 *)(param_1 + iVar2 * 0xe + 0xf2) = *(undefined4 *)(param_1 + 0xee);
      if ((param_11 == '\0') || (param_1[0x12a] < DAT_004f9138)) {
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
        iVar3 = local_30 + 0x10;
        if ((int)DAT_004f9138 <= local_30 + 0x10) {
          iVar3 = (int)DAT_004f9138;
        }
        *(int *)(param_1 + iVar2 * 0xe + 0xf8) = iVar3;
        iVar3 = local_2c + 0x10;
        if ((int)DAT_004f913c <= local_2c + 0x10) {
          iVar3 = (int)DAT_004f913c;
        }
      }
      else {
        (param_1 + iVar2 * 0xe + 0xf4)[0] = 0;
        (param_1 + iVar2 * 0xe + 0xf4)[1] = 0;
        (param_1 + iVar2 * 0xe + 0xf6)[0] = 0;
        (param_1 + iVar2 * 0xe + 0xf6)[1] = 0;
        *(int *)(param_1 + iVar2 * 0xe + 0xf8) = (int)DAT_004f9138;
        iVar3 = (int)DAT_004f913c;
      }
      *(int *)(param_1 + iVar2 * 0xe + 0xfa) = iVar3;
      if ((int)DAT_004f9138 <=
          *(int *)(param_1 + iVar2 * 0xe + 0xf8) + *(int *)(param_1 + iVar2 * 0xe + 0xf4)) {
        *(int *)(param_1 + iVar2 * 0xe + 0xf8) =
             (int)DAT_004f9138 - *(int *)(param_1 + iVar2 * 0xe + 0xf4);
      }
      if ((int)DAT_004f913c <=
          *(int *)(param_1 + iVar2 * 0xe + 0xfa) + *(int *)(param_1 + iVar2 * 0xe + 0xf6)) {
        *(int *)(param_1 + iVar2 * 0xe + 0xfa) =
             (int)DAT_004f913c - *(int *)(param_1 + iVar2 * 0xe + 0xf6);
      }
      local_18 = Ordinal_729(0x48);
      uVar4 = 0;
      local_8 = 0;
      if (local_18 != 0) {
        uVar4 = FUN_004dc510();
      }
      local_8 = 0xffffffff;
      *(undefined4 *)(param_1 + iVar2 * 0xe + 0xfc) = uVar4;
      FUN_004dc550(*(undefined4 *)(param_1 + iVar2 * 0xe + 0xf8),
                   *(undefined4 *)(param_1 + iVar2 * 0xe + 0xfa));
      FUN_004dc5e0(0);
      FUN_004dd0c0(*(undefined4 *)(param_1 + iVar2 * 0xe + 0xf4),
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
      FUN_004d1150(0);
      sVar1 = FUN_004e43f0(param_10,param_3,param_4,param_5,param_6,param_7);
      local_14._2_2_ = sVar1;
      if (sVar1 == 0) {
        if ((*param_1 == 1) && (hMenu = GetMenu(DAT_005805cc), hMenu != (HMENU)0x0)) {
          iVar2 = GetMenuItemCount(hMenu);
          uIDEnableItem = 0;
          if (0 < iVar2) {
            do {
              UVar5 = uIDEnableItem + 1;
              EnableMenuItem(hMenu,uIDEnableItem,0x401);
              uIDEnableItem = UVar5;
            } while ((int)UVar5 < iVar2);
          }
          DrawMenuBar(DAT_005805cc);
        }
      }
      else {
        *param_1 = *param_1 + -1;
        iVar2 = *(int *)(param_1 + iVar2 * 0xe + 0xfc);
        if (iVar2 != 0) {
          FUN_004dc540();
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

/* 004d0dd0 | FUN_004d0dd0 | decompiled */
void __fastcall FUN_004d0dd0(int param_1)

{
  FUN_004e9750();
  FUN_004d0f50();
  FUN_004d2b30();
  FUN_004e4de0();
  *(undefined4 *)(param_1 + 0x250) = 0;
  *(undefined4 *)(param_1 + 0x1dc) = 0;
  *(undefined4 *)(param_1 + 0x1d8) = 0;
  return;
}

/* 004d0e10 | FUN_004d0e10 | decompiled */
void __fastcall FUN_004d0e10(short *param_1)

{
  HMENU hMenu;
  int iVar1;
  UINT uIDEnableItem;
  UINT UVar2;
  
  FUN_004e9750();
  if (0 < *param_1) {
    FUN_004d2b30();
    iVar1 = (int)(short)(*param_1 + -1);
    *param_1 = *param_1 + -1;
    FUN_004dc980(0,0,*(undefined4 *)(param_1 + iVar1 * 0xe + 0xf8),
                 *(undefined4 *)(param_1 + iVar1 * 0xe + 0xfa),
                 *(undefined4 *)(param_1 + iVar1 * 0xe + 0xf4),
                 *(undefined4 *)(param_1 + iVar1 * 0xe + 0xf6));
    iVar1 = *(int *)(param_1 + *param_1 * 0xe + 0xfc);
    if (iVar1 != 0) {
      FUN_004dc540();
      Ordinal_731(iVar1);
    }
    *(undefined4 *)(param_1 + 0xec) = *(undefined4 *)(param_1 + *param_1 * 0xe + 0xf0);
    *(undefined4 *)(param_1 + 0xee) = *(undefined4 *)(param_1 + *param_1 * 0xe + 0xf2);
    FUN_004e4de0();
    if (*param_1 == 0) {
      hMenu = GetMenu(DAT_005805cc);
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
        DrawMenuBar(DAT_005805cc);
      }
    }
    if (*param_1 == 0) {
      FUN_004e4eb0(6);
      return;
    }
    FUN_004e4eb0(6);
  }
  return;
}

/* 004d0f50 | FUN_004d0f50 | decompiled */
void __fastcall FUN_004d0f50(short *param_1)

{
  short sVar1;
  
  sVar1 = *param_1;
  while (0 < sVar1) {
    FUN_004d0e10();
    sVar1 = *param_1;
  }
  return;
}

/* 004d0f70 | FUN_004d0f70 | decompiled */
undefined4 __fastcall FUN_004d0f70(short *param_1)

{
  if (0 < *param_1) {
    return *(undefined4 *)(param_1 + *param_1 * 0x30 + -0x10);
  }
  if (*(int *)(param_1 + 0x128) == 0) {
    return 0;
  }
  return *(undefined4 *)(param_1 + 0xe0);
}

/* 004d0fa0 | FUN_004d0fa0 | decompiled */
void __fastcall FUN_004d0fa0(short *param_1)

{
  if (0 < *param_1) {
    FUN_004e7e20();
    return;
  }
  return;
}

/* 004d0fc0 | FUN_004d0fc0 | decompiled */
void __fastcall FUN_004d0fc0(short *param_1)

{
  if (*param_1 < 1) {
    return;
  }
  if (DAT_004f9138 <= param_1[0x12a]) {
    FUN_004e8020();
    return;
  }
  FUN_004e7e20();
  return;
}

/* 004d1000 | FUN_004d1000 | decompiled */
void FUN_004d1000(void)

{
  undefined4 *puVar1;
  code *pcVar2;
  int *piVar3;
  
  piVar3 = (int *)FUN_004d14c0();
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

/* 004d1040 | FUN_004d1040 | decompiled */
void FUN_004d1040(int param_1)

{
  if (param_1 != 0) {
    FUN_004d10b0(param_1);
    FUN_004d1000();
    return;
  }
  FUN_004d1070();
  FUN_004d1000();
  return;
}

/* 004d1070 | FUN_004d1070 | decompiled */
void FUN_004d1070(void)

{
  undefined4 *puVar1;
  code *pcVar2;
  int *piVar3;
  
  piVar3 = (int *)FUN_004d14c0();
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

/* 004d10b0 | FUN_004d10b0 | decompiled */
void FUN_004d10b0(void)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 unaff_retaddr;
  
  piVar2 = (int *)FUN_004d14c0();
  if (piVar2 != (int *)0x0) {
    puVar1 = (undefined4 *)*piVar2;
    piVar2 = (int *)(*(code *)*puVar1)(0);
    if (piVar2 != (int *)0x0) {
      while (iVar3 = FUN_004e50f0(unaff_retaddr), iVar3 == 0) {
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

/* 004d1110 | FUN_004d1110 | decompiled */
void FUN_004d1110(int param_1,int param_2,int param_3,int param_4)

{
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  local_10 = param_1;
  local_8 = param_1 + param_3 + -1;
  local_c = param_2;
  local_4 = param_4 + param_2 + -1;
  FUN_004d1150(&local_10);
  return;
}

/* 004d1150 | FUN_004d1150 | decompiled */
void __thiscall FUN_004d1150(short *param_1,int *param_2)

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
      iVar2 = DAT_004f913c + -1;
      local_10 = *(int *)(param_1 + 0xea) + -1;
      if (*(int *)(param_1 + 0xea) + -1 <= iVar2) goto LAB_004d11db;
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
LAB_004d11db:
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
    if ((iVar3 != 0) && (iVar3 = FUN_004ddb30(iVar3), iVar3 != 0)) {
      if (local_c != 0) {
        FUN_004dcc40(local_1c,local_18,iVar4,iVar5,iVar2,local_4);
        return;
      }
      FUN_004dc910(local_1c,local_18,iVar4,iVar5,iVar2,local_4);
      return;
    }
    FUN_004da950(10);
    FUN_004db4f0(&local_1c);
  }
  return;
}

/* 004d12b0 | FUN_004d12b0 | decompiled */
void __thiscall FUN_004d12b0(int param_1,int *param_2,int *param_3)

{
  *param_2 = *param_2 + *(int *)(param_1 + 0x1d8);
  *param_3 = *param_3 + *(int *)(param_1 + 0x1dc);
  return;
}

/* 004d12d0 | FUN_004d12d0 | decompiled */
void __thiscall FUN_004d12d0(int param_1,int *param_2,int *param_3)

{
  *param_2 = *param_2 - *(int *)(param_1 + 0x1d8);
  *param_3 = *param_3 - *(int *)(param_1 + 0x1dc);
  return;
}

/* 004d12f0 | FUN_004d12f0 | decompiled */
uint __thiscall FUN_004d12f0(short *param_1,undefined4 param_2)

{
  uint in_EAX;
  uint uVar1;
  
  if (0 < *param_1) {
    uVar1 = FUN_004e4e60(param_2);
    return uVar1;
  }
  if (*(int *)(param_1 + 0x128) != 0) {
    uVar1 = FUN_004e4e60(param_2);
    return uVar1;
  }
  return in_EAX & 0xffff0000;
}

/* 004d1340 | FUN_004d1340 | decompiled */
void __fastcall FUN_004d1340(short *param_1)

{
  if (0 < *param_1) {
    FUN_004e4e80();
    return;
  }
  if (*(int *)(param_1 + 0x128) != 0) {
    FUN_004e4e80();
    return;
  }
  return;
}

/* 004d13d0 | FUN_004d13d0 | decompiled */
void __thiscall FUN_004d13d0(short *param_1,undefined4 param_2)

{
  if (0 < *param_1) {
    FUN_004e4eb0(param_2);
    return;
  }
  if (*(int *)(param_1 + 0x128) != 0) {
    FUN_004e4eb0(param_2);
  }
  return;
}

/* 004d1410 | FUN_004d1410 | decompiled */
void __thiscall
FUN_004d1410(short *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  if (0 < *param_1) {
    FUN_004e4ed0(param_2,param_3,param_4,param_5);
    return;
  }
  if (*(int *)(param_1 + 0x128) != 0) {
    FUN_004e4ed0(param_2,param_3,param_4,param_5);
  }
  return;
}

/* 004d1470 | FUN_004d1470 | decompiled */
int FUN_004d1470(void)

{
  undefined4 *puVar1;
  int *piVar2;
  int unaff_retaddr;
  
  piVar2 = (int *)FUN_004d14c0();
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

/* 004d14c0 | FUN_004d14c0 | decompiled */
short * __fastcall FUN_004d14c0(short *param_1)

{
  if (*(int *)(param_1 + 0x128) == 0) {
    return (short *)0x0;
  }
  if (0 < *param_1) {
    return param_1 + *param_1 * 0x30 + -0x2e;
  }
  return param_1 + 0xc2;
}

/* 004d14f0 | FUN_004d14f0 | decompiled */
void __thiscall FUN_004d14f0(short *param_1,short param_2)

{
  short sVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  sVar1 = *param_1;
  uVar2 = *(undefined4 *)(param_1 + 0xec);
  uVar3 = *(undefined4 *)(param_1 + 0xee);
  if (param_2 == 0) {
    param_1[0xec] = 0;
    param_1[0xed] = 0;
    param_1[0xee] = 0;
    param_1[0xef] = 0;
    *param_1 = 0;
  }
  else {
    *(undefined4 *)(param_1 + 0xec) = *(undefined4 *)(param_1 + param_2 * 0xe + 0xe2);
    uVar4 = *(undefined4 *)(param_1 + param_2 * 0xe + 0xe4);
    *param_1 = param_2;
    *(undefined4 *)(param_1 + 0xee) = uVar4;
  }
  FUN_004d1150(0);
  FUN_004d1040(0);
  FUN_004d13d0(7);
  *param_1 = sVar1;
  *(undefined4 *)(param_1 + 0xec) = uVar2;
  *(undefined4 *)(param_1 + 0xee) = uVar3;
  return;
}

/* 004d15a0 | FUN_004d15a0 | decompiled */
void FUN_004d15a0(void)

{
  FUN_004d15d0();
  return;
}

/* 004d15b0 | FUN_004d15b0 | decompiled */
void FUN_004d15b0(void)

{
  _atexit(FUN_004d15c0);
  return;
}

/* 004d15c0 | FUN_004d15c0 | decompiled */
void FUN_004d15c0(void)

{
  return;
}

/* 004d15d0 | FUN_004d15d0 | decompiled */
undefined4 * __fastcall FUN_004d15d0(undefined4 *param_1)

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

/* 004d1620 | FUN_004d1620 | decompiled */
void __fastcall FUN_004d1620(undefined4 *param_1)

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

/* 004d2670 | FUN_004d2670 | decompiled */
int FUN_004d2670(undefined4 param_1,short param_2)

{
  short sVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  undefined4 unaff_retaddr;
  
  puVar2 = (undefined4 *)FUN_004d14c0();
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
        ((iVar4 = FUN_004e4f40(unaff_retaddr,param_1), iVar4 != 0 &&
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

/* 004d2760 | FUN_004d2760 | decompiled */
undefined4 __thiscall FUN_004d2760(int param_1,short param_2)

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
  puStack_c = &LAB_004d2a16;
  *unaff_FS_OFFSET = &local_10;
  piVar4 = (int *)FUN_004d14c0();
  if (piVar4 != (int *)0x0) {
    if ((*(int *)(param_1 + 0x10) != 0) && (iVar6 = FUN_004d57e0(param_2), iVar6 != 0)) {
      uVar5 = 1;
      goto LAB_004d2792;
    }
    if (param_2 == 0xd) {
      piVar7 = (int *)(**(code **)*piVar4)(0);
      while (piVar7 != (int *)0x0) {
        puVar1 = (undefined4 *)*piVar7;
        iVar6 = puVar1[10];
        if (((((0 < iVar6) && (iVar6 < 3)) || (iVar6 == 0x15)) &&
            ((puVar1[0x21] != 0 && (puVar1[0xc] != 0)))) &&
           ((*(short *)(puVar1 + 0xb) == 0 || (*(short *)(puVar1 + 0xb) == 3)))) {
          FUN_004deb30();
          local_8 = 0;
          FUN_004deb50(3,puVar1[1],0,0xffffffff,0xffffffff,0xffffffff,0xffffffff);
          FUN_004deb90();
          FUN_004d2c10(1);
          pcVar3 = *(code **)*puVar1;
          (*pcVar3)();
          FUN_004d2c10(0);
          (*pcVar3)();
          local_8 = 0xffffffff;
          FUN_004d28c5();
          uVar5 = 1;
          goto LAB_004d2792;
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
          FUN_004d44e0(puVar2[0x23] == 0);
          FUN_004deb30();
          local_8 = 1;
          FUN_004deb50(0x11,puVar2[1],puVar2[0x23],0xffffffff,0xffffffff,0xffffffff,0xffffffff);
          FUN_004deb90();
          local_8 = 0xffffffff;
          FUN_004d2937();
        }
        else if (puVar2[10] == 4) {
          if (puVar2[0x23] == 0) {
            FUN_004d4e40(1);
            FUN_004deb30();
            local_8 = 2;
            FUN_004deb50(0x12,puVar2[1],puVar2[0x23],0xffffffff,0xffffffff,0xffffffff,0xffffffff);
            FUN_004deb90();
            local_8 = 0xffffffff;
            FUN_004d29a2();
          }
        }
        else {
          FUN_004deb30();
          local_8 = 3;
          FUN_004deb50(3,puVar2[1],0,0xffffffff,0xffffffff,0xffffffff,0xffffffff);
          FUN_004deb90();
          local_8 = 0xffffffff;
          FUN_004d2a20();
        }
        FUN_004d2c10(1);
        pcVar3 = *(code **)*puVar2;
        (*pcVar3)();
        FUN_004d2c10(0);
        (*pcVar3)();
        uVar5 = 1;
        goto LAB_004d2792;
      }
      piVar4 = (int *)(*(code *)puVar1[3])(1);
    }
  }
  uVar5 = 0;
LAB_004d2792:
  *unaff_FS_OFFSET = local_10;
  return uVar5;
}

/* 004d28c5 | FUN_004d28c5 | decompiled */
void FUN_004d28c5(void)

{
  return;
}

/* 004d2937 | FUN_004d2937 | decompiled */
void FUN_004d2937(void)

{
  return;
}

/* 004d29a2 | FUN_004d29a2 | decompiled */
void FUN_004d29a2(void)

{
  return;
}

/* 004d2a20 | FUN_004d2a20 | decompiled */
void FUN_004d2a20(void)

{
  return;
}

/* 004d2a30 | FUN_004d2a30 | decompiled */
void FUN_004d2a30(void)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int unaff_retaddr;
  
  piVar3 = (int *)FUN_004d14c0();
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
      FUN_004d4e40(1);
    }
  }
  return;
}

/* 004d2a90 | FUN_004d2a90 | decompiled */
void FUN_004d2a90(void)

{
  undefined4 *puVar1;
  code *pcVar2;
  int iVar3;
  int *piVar4;
  short unaff_retaddr;
  
  piVar4 = (int *)FUN_004d14c0();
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
          FUN_004d4e40(0);
          (**(code **)*puVar1)();
        }
        piVar4 = (int *)(*pcVar2)(1);
      } while (piVar4 != (int *)0x0);
    }
  }
  return;
}

/* 004d2b10 | FUN_004d2b10 | decompiled */
void __fastcall FUN_004d2b10(int param_1)

{
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}

/* 004d2b20 | FUN_004d2b20 | decompiled */
void __thiscall FUN_004d2b20(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x10) = param_2;
  return;
}

/* 004d2b30 | FUN_004d2b30 | decompiled */
void __fastcall FUN_004d2b30(int param_1)

{
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_004d57a0();
    return;
  }
  return;
}

/* 004d2b40 | FUN_004d2b40 | decompiled */
undefined4 * __fastcall FUN_004d2b40(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004d2ba1;
  *unaff_FS_OFFSET = &local_10;
  FUN_004e4f00();
  *(undefined2 *)(param_1 + 0xb) = 0;
  *param_1 = &PTR_FUN_004ee408;
  *(undefined2 *)(param_1 + 0x22) = 0;
  *(undefined1 *)(param_1 + 0xd) = 0;
  param_1[0xc] = 1;
  *(undefined1 *)(param_1 + 0x11) = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}

/* 004d2bc0 | FUN_004d2bc0 | decompiled */
void __fastcall FUN_004d2bc0(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  puStack_c = &LAB_004d2bfd;
  *param_1 = &PTR_FUN_004ee408;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  FUN_004d2c07(param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004d2c07 | FUN_004d2c07 | decompiled */
void FUN_004d2c07(void)

{
  FUN_004e4f30();
  return;
}

/* 004d2c10 | FUN_004d2c10 | decompiled */
void __thiscall FUN_004d2c10(int param_1,short param_2)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004d2cac;
  *unaff_FS_OFFSET = &local_10;
  if ((*(short *)(param_1 + 0x2c) != param_2) || (*(int *)(param_1 + 0x30) == 0)) {
    *(short *)(param_1 + 0x2c) = param_2;
    *(undefined4 *)(param_1 + 0x30) = 1;
    *(undefined4 *)(param_1 + 0x24) = 1;
    if ((param_2 == 0) || (param_2 == 1)) {
      FUN_004deb30();
      local_8 = 0;
      FUN_004deb50(0x17 - (uint)(param_2 == 0),*(undefined4 *)(param_1 + 4),0,0,0,0,0);
      FUN_004deb90();
      local_8 = 0xffffffff;
      FUN_004d2cb6();
    }
  }
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004d2cb6 | FUN_004d2cb6 | decompiled */
void FUN_004d2cb6(void)

{
  return;
}

/* 004d2cc0 | FUN_004d2cc0 | decompiled */
void __fastcall FUN_004d2cc0(int param_1)

{
  if (*(int *)(param_1 + 0x30) == 0) {
    *(undefined4 *)(param_1 + 0x30) = 1;
    *(undefined4 *)(param_1 + 0x24) = 1;
    *(undefined4 *)(param_1 + 0x20) = 1;
  }
  return;
}

/* 004d2ce0 | FUN_004d2ce0 | decompiled */
void __fastcall FUN_004d2ce0(int param_1)

{
  undefined4 uVar1;
  undefined1 local_10 [16];
  
  if (*(int *)(param_1 + 0x30) != 0) {
    uVar1 = FUN_004e5130(local_10);
    FUN_004d1150(uVar1);
    *(undefined4 *)(param_1 + 0x30) = 0;
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  return;
}

/* 004d2d20 | FUN_004d2d20 | decompiled */
void __thiscall FUN_004d2d20(int param_1,char *param_2,char *param_3)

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

/* 004d2d80 | FUN_004d2d80 | decompiled */
undefined4 * __fastcall FUN_004d2d80(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004d2de1;
  *unaff_FS_OFFSET = &local_10;
  FUN_004d2b40();
  *param_1 = &PTR_FUN_004ee410;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}

/* 004d2e00 | FUN_004d2e00 | decompiled */
void __fastcall FUN_004d2e00(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  puStack_c = &LAB_004d2e3d;
  *param_1 = &PTR_FUN_004ee410;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  FUN_004d2e47(param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004d2e47 | FUN_004d2e47 | decompiled */
void FUN_004d2e47(void)

{
  FUN_004d2bc0();
  return;
}

/* 004d2e50 | FUN_004d2e50 | decompiled */
void __fastcall FUN_004d2e50(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  *(undefined4 *)(param_1 + 0x24) = 0;
  if ((((*(int *)(param_1 + 0x20) != 0) && (*(int *)(param_1 + 0x30) != 0)) &&
      (*(short *)(param_1 + 0x2c) != -1)) && (*(int *)(param_1 + 0x8c) != 0)) {
    uVar1 = *(undefined4 *)(param_1 + 0x90);
    iVar2 = (int)*(short *)(param_1 + 0x2c) * *(int *)(param_1 + 0x1c) + *(int *)(param_1 + 0x94);
    FUN_004ddb30(*(int *)(param_1 + 0x8c));
    if ((*(short *)(param_1 + 0x2c) == 0) && (*(int *)(param_1 + 0x84) != 0)) {
      iVar2 = *(int *)(param_1 + 0x1c) << 2;
    }
    if (*(int *)(param_1 + 0x98) != 0) {
      FUN_004dcc40(uVar1,iVar2,*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c),
                   *(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc));
      return;
    }
    FUN_004dc910(uVar1,iVar2,*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c),
                 *(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc));
  }
  return;
}

/* 004d3040 | FUN_004d3040 | decompiled */
undefined4 * __fastcall FUN_004d3040(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004d30b3;
  *unaff_FS_OFFSET = &local_10;
  FUN_004d2b40();
  *param_1 = &PTR_FUN_004ee418;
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

/* 004d30d0 | FUN_004d30d0 | decompiled */
void __fastcall FUN_004d30d0(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  puStack_c = &LAB_004d310d;
  *param_1 = &PTR_FUN_004ee418;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  FUN_004d3117(param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004d3117 | FUN_004d3117 | decompiled */
void FUN_004d3117(void)

{
  FUN_004d2bc0();
  return;
}

/* 004d3120 | FUN_004d3120 | decompiled */
void __fastcall FUN_004d3120(int param_1)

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
      FUN_004ddb30(*(int *)(param_1 + 0x8c));
      if ((*(short *)(param_1 + 0x2c) == 0) && (*(int *)(param_1 + 0x84) != 0)) {
        iVar8 = *(int *)(param_1 + 0x1c) << 2;
      }
      if (*(int *)(param_1 + 0x98) == 0) {
        FUN_004dc910(uVar11,iVar8,*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c),
                     *(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc));
      }
      else {
        FUN_004dcc40(uVar11,iVar8,*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c),
                     *(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc));
      }
    }
    if ((*(int *)(param_1 + 0xac) != 0) && (pcVar1 = (char *)(param_1 + 0xb0), *pcVar1 != '\0')) {
      iVar2 = FUN_004dea50(pcVar1,*(int *)(param_1 + 0xac));
      iVar9 = *(int *)(param_1 + 8) + *(int *)(param_1 + 0x18) / 2;
      iVar5 = (*(int *)(param_1 + 0x1c) / 2 - iVar2 / 2) + *(int *)(param_1 + 0xc);
      iVar8 = iVar5 + DAT_0057fbda;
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
            uVar3 = CONCAT22(sVar4,DAT_0057fbd8);
            uVar11 = CONCAT22(uVar6,*(undefined2 *)(param_1 + 0xa0));
            uVar10 = CONCAT22(sVar7,*(undefined2 *)(param_1 + 0xa2));
            uVar12 = uVar3;
          }
          FUN_004de0f0(*(undefined4 *)(param_1 + 0xac),
                       CONCAT22((short)(uVar3 >> 0x10),*(undefined2 *)(param_1 + 0xa6)),uVar10,
                       uVar11,uVar12);
          FUN_004de810(iVar9,iVar8,pcVar1,0);
          return;
        case 1:
          if (*(int *)(param_1 + 0x9c) == 0) {
            uVar11 = 0;
            uVar10 = 0;
            uVar12 = 0;
          }
          else {
            uVar3 = CONCAT22(sVar4,DAT_0057fbd8);
            uVar11 = CONCAT22(uVar6,*(undefined2 *)(param_1 + 0xa0));
            uVar10 = CONCAT22(sVar7,*(undefined2 *)(param_1 + 0xa2));
            uVar12 = uVar3;
          }
          FUN_004de0f0(*(undefined4 *)(param_1 + 0xac),
                       CONCAT22((short)(uVar3 >> 0x10),*(undefined2 *)(param_1 + 0xa8)),uVar10,
                       uVar11,uVar12);
          FUN_004de810(iVar9,iVar8 + 1,pcVar1,0);
          return;
        case 2:
          FUN_004de0f0(*(undefined4 *)(param_1 + 0xac),
                       CONCAT22(sVar4,*(undefined2 *)(param_1 + 0xa2)),0,0,0);
          FUN_004de810(iVar9,iVar8,pcVar1,0);
          return;
        case 3:
          if (*(int *)(param_1 + 0x9c) == 0) {
            uVar11 = 0;
            uVar10 = 0;
            uVar12 = 0;
          }
          else {
            uVar3 = CONCAT22(sVar4,DAT_0057fbd8);
            uVar11 = CONCAT22(uVar6,*(undefined2 *)(param_1 + 0xa0));
            uVar10 = CONCAT22(sVar7,*(undefined2 *)(param_1 + 0xa2));
            uVar12 = uVar3;
          }
          FUN_004de0f0(*(undefined4 *)(param_1 + 0xac),
                       CONCAT22((short)(uVar3 >> 0x10),*(undefined2 *)(param_1 + 0xa8)),uVar10,
                       uVar11,uVar12);
          FUN_004de810(iVar9,iVar8,pcVar1,0);
        }
      }
    }
  }
  return;
}

/* 004d3550 | FUN_004d3550 | decompiled */
void __thiscall FUN_004d3550(int param_1,byte *param_2)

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
LAB_004d3583:
      iVar3 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
      goto LAB_004d3588;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar2[1];
    bVar7 = bVar1 < pbVar6[1];
    if (bVar1 != pbVar6[1]) goto LAB_004d3583;
    pbVar2 = pbVar2 + 2;
    pbVar6 = pbVar6 + 2;
  } while (bVar1 != 0);
  iVar3 = 0;
LAB_004d3588:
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

/* 004d35c0 | FUN_004d35c0 | decompiled */
undefined4 * __fastcall FUN_004d35c0(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004d361b;
  *unaff_FS_OFFSET = &local_10;
  FUN_004d2b40();
  *param_1 = &PTR_FUN_004ee420;
  param_1[0x27] = 0;
  *(undefined1 *)(param_1 + 0x28) = 0;
  param_1[0x23] = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}

/* 004d3630 | FUN_004d3630 | decompiled */
void __fastcall FUN_004d3630(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  puStack_c = &LAB_004d366d;
  *param_1 = &PTR_FUN_004ee420;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  FUN_004d3677(param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004d3677 | FUN_004d3677 | decompiled */
void FUN_004d3677(void)

{
  FUN_004d2bc0();
  return;
}

/* 004d3680 | FUN_004d3680 | decompiled */
void __fastcall FUN_004d3680(int param_1)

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
    FUN_004db550(*(int *)(param_1 + 8) + 2,*(int *)(param_1 + 0xc) + 2,*(int *)(param_1 + 0x18) + -4
                 ,*(int *)(param_1 + 0x1c) + -4,*(undefined2 *)(param_1 + 0x94));
    uVar6 = extraout_var_01;
    if ((*(int *)(param_1 + 0x84) != 0) && (*(short *)(param_1 + 0x2c) != 2)) {
      FUN_004db430(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
                   *(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c),10);
      uVar6 = extraout_var_02;
    }
    uVar2 = *(ushort *)(param_1 + 0x2c);
    if (uVar2 < 4) {
      sVar5 = (short)uVar2 >> 0xf;
      switch(uVar2) {
      default:
        FUN_004db800(*(int *)(param_1 + 8) + 1,*(int *)(param_1 + 0xc) + 1,
                     *(int *)(param_1 + 0x18) + -2,*(int *)(param_1 + 0x1c) + -2,
                     CONCAT22(uVar6,*(undefined2 *)(param_1 + 0x90)),
                     CONCAT22(sVar5,*(undefined2 *)(param_1 + 0x92)));
        if (*(int *)(param_1 + 0x84) == 0) {
          FUN_004db800(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
                       *(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c),
                       CONCAT22(extraout_var_03,*(undefined2 *)(param_1 + 0x90)),
                       CONCAT22(extraout_var,*(undefined2 *)(param_1 + 0x92)));
        }
        break;
      case 1:
        FUN_004db800(*(int *)(param_1 + 8) + 1,*(int *)(param_1 + 0xc) + 1,
                     *(int *)(param_1 + 0x18) + -2,*(int *)(param_1 + 0x1c) + -2,
                     CONCAT22(uVar6,*(undefined2 *)(param_1 + 0x92)),
                     CONCAT22(sVar5,*(undefined2 *)(param_1 + 0x90)));
        if (*(int *)(param_1 + 0x84) == 0) {
          FUN_004db800(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
                       *(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c),
                       CONCAT22(extraout_var_04,*(undefined2 *)(param_1 + 0x92)),
                       CONCAT22(extraout_var_00,*(undefined2 *)(param_1 + 0x90)));
        }
        break;
      case 2:
        FUN_004db430(*(int *)(param_1 + 8) + 1,*(int *)(param_1 + 0xc) + 1,
                     *(int *)(param_1 + 0x18) + -2,*(int *)(param_1 + 0x1c) + -2,
                     CONCAT22(sVar5,*(undefined2 *)(param_1 + 0x92)));
        FUN_004db430(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
                     *(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c),
                     CONCAT22(extraout_var_05,*(undefined2 *)(param_1 + 0x92)));
      }
    }
    if ((*(int *)(param_1 + 0x9c) != 0) && (pcVar1 = (char *)(param_1 + 0xa0), *pcVar1 != '\0')) {
      iVar3 = FUN_004dea50(pcVar1,*(int *)(param_1 + 0x9c));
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
          FUN_004de0f0(uVar11,uVar4,uVar12,uVar13,uVar14);
          FUN_004de810(iVar10,iVar9,pcVar1,0);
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
          FUN_004de0f0(uVar11,uVar4,uVar12,uVar13,uVar14);
          FUN_004de810(iVar10,iVar9 + 1,pcVar1,0);
          return;
        case 2:
          FUN_004de0f0(*(undefined4 *)(param_1 + 0x9c),
                       CONCAT22(sVar5,*(undefined2 *)(param_1 + 0x92)),0,0,0);
          FUN_004de810(iVar10,iVar9,pcVar1,0);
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
          FUN_004de0f0(uVar11,uVar4,uVar12,uVar13,uVar14);
          FUN_004de810(iVar10,iVar9,pcVar1,0);
        }
      }
    }
  }
  return;
}

/* 004d3bd0 | FUN_004d3bd0 | decompiled */
undefined4 * __fastcall FUN_004d3bd0(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004d3c37;
  *unaff_FS_OFFSET = &local_10;
  FUN_004d2b40();
  *param_1 = &PTR_FUN_004ee428;
  param_1[0x28] = 0;
  *(undefined1 *)(param_1 + 0x29) = 0;
  param_1[0x24] = 0;
  param_1[0x2d] = 0;
  param_1[0x23] = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}

/* 004d3c50 | FUN_004d3c50 | decompiled */
void __fastcall FUN_004d3c50(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  puStack_c = &LAB_004d3c8d;
  *param_1 = &PTR_FUN_004ee428;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  FUN_004d3c97(param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004d3c97 | FUN_004d3c97 | decompiled */
void FUN_004d3c97(void)

{
  FUN_004d2bc0();
  return;
}

/* 004d3ca0 | FUN_004d3ca0 | decompiled */
void __fastcall FUN_004d3ca0(int param_1)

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
    iVar4 = FUN_004ddb30(*(int *)(param_1 + 0xb4));
    if (iVar4 != 0) {
      if (*(int *)(param_1 + 0xc0) == 0) {
        FUN_004dc910(*(undefined4 *)(param_1 + 0xb8),iVar3 * uStack_4 + *(int *)(param_1 + 0xbc),
                     iVar3,iVar3,iVar6,iVar10);
      }
      else {
        FUN_004dcc40(*(undefined4 *)(param_1 + 0xb8),iVar3 * uStack_4 + *(int *)(param_1 + 0xbc),
                     iVar3,iVar3,iVar6,iVar10);
      }
    }
    goto switchD_004d3ffc_default;
  }
  uVar5 = (uint)sVar8;
  if (*(int *)(param_1 + 0x90) == 0) {
    switch(uVar5) {
    case 0:
      FUN_004db430(iVar6,iVar10,iVar3,iVar3,10);
      FUN_004db550(iVar6 + 1,iVar10 + 1,iVar3 + -2,iVar3 + -2,
                   CONCAT22(extraout_var,*(undefined2 *)(param_1 + 0x98)));
      if (*(int *)(param_1 + 0x8c) == 0) goto switchD_004d3ffc_default;
      FUN_004dab20(iVar6,iVar10,iVar6 + -1 + iVar3,iVar10 + -1 + iVar3,10);
      iVar12 = iVar6 + -1 + iVar3;
      iVar4 = iVar10 + -1 + iVar3;
      goto LAB_004d412a;
    case 1:
      FUN_004db430(iVar6,iVar10,iVar3,iVar3,10);
      FUN_004db550(iVar6 + 1,iVar10 + 1,iVar3 + -2,iVar3 + -2,
                   CONCAT22(extraout_var_00,*(undefined2 *)(param_1 + 0x94)));
      if (*(int *)(param_1 + 0x8c) != 0) goto switchD_004d3ffc_default;
      goto LAB_004d4107;
    case 2:
      FUN_004db430(iVar6,iVar10,iVar3,iVar3,10);
      FUN_004db550(iVar6 + 1,iVar10 + 1,iVar3 + -2,iVar3 + -2,
                   CONCAT22(extraout_var_01,*(undefined2 *)(param_1 + 0x96)));
      iVar4 = *(int *)(param_1 + 0x8c);
      break;
    case 3:
      FUN_004db430(iVar6,iVar10,iVar3,iVar3,10);
      FUN_004db550(iVar6 + 1,iVar10 + 1,iVar3 + -2,iVar3 + -2,
                   CONCAT22(extraout_var_02,*(undefined2 *)(param_1 + 0x94)));
      iVar4 = *(int *)(param_1 + 0x8c);
      break;
    default:
      goto switchD_004d3ffc_default;
    }
    if (iVar4 == 0) goto switchD_004d3ffc_default;
LAB_004d4107:
    iVar4 = iVar10 + -1 + iVar3;
    iVar12 = iVar6 + -1 + iVar3;
    FUN_004dab20(iVar6,iVar10,iVar12,iVar4,10);
  }
  else {
    if (3 < uVar5) goto switchD_004d3ffc_default;
    sVar8 = sVar8 >> 0xf;
    switch(uVar5) {
    case 0:
      FUN_004db800(iVar6,iVar10,iVar3,iVar3,*(undefined2 *)(param_1 + 0x96),
                   CONCAT22(sVar8,*(undefined2 *)(param_1 + 0x94)));
      FUN_004db430(iVar6 + 1,iVar10 + 1,iVar3 + -2,iVar3 + -2,10);
      FUN_004db550(iVar6 + 2,iVar10 + 2,iVar3 + -4,iVar3 + -4,
                   CONCAT22(extraout_var_03,*(undefined2 *)(param_1 + 0x98)));
      if (*(int *)(param_1 + 0x8c) == 0) goto switchD_004d3ffc_default;
      FUN_004dab20(iVar6 + 1,iVar10 + 1,iVar6 + -2 + iVar3,iVar10 + -2 + iVar3,10);
      iVar12 = iVar6 + -2 + iVar3;
      iVar4 = iVar10 + -2 + iVar3;
      iVar6 = iVar6 + 1;
      iVar10 = iVar10 + 1;
      break;
    case 1:
      FUN_004db800(iVar6,iVar10,iVar3,iVar3,*(undefined2 *)(param_1 + 0x96),
                   CONCAT22(sVar8,*(undefined2 *)(param_1 + 0x94)));
      FUN_004db430(iVar6 + 1,iVar10 + 1,iVar3 + -2,iVar3 + -2,10);
      FUN_004db550(iVar6 + 2,iVar10 + 2,iVar3 + -4,iVar3 + -4,
                   CONCAT22(extraout_var_04,*(undefined2 *)(param_1 + 0x94)));
      if (*(int *)(param_1 + 0x8c) != 0) goto switchD_004d3ffc_default;
      iVar4 = iVar10 + -2 + iVar3;
      iVar12 = iVar6 + -2 + iVar3;
      FUN_004dab20(iVar6 + 1,iVar10 + 1,iVar12,iVar4,10);
      iVar6 = iVar6 + 1;
      iVar10 = iVar10 + 1;
      break;
    case 2:
      FUN_004db800(iVar6,iVar10,iVar3,iVar3,*(undefined2 *)(param_1 + 0x96),
                   CONCAT22(sVar8,*(undefined2 *)(param_1 + 0x94)));
      FUN_004db430(iVar6 + 1,iVar10 + 1,iVar3 + -2,iVar3 + -2,10);
      FUN_004db550(iVar6 + 2,iVar10 + 2,iVar3 + -4,iVar3 + -4,
                   CONCAT22(extraout_var_05,*(undefined2 *)(param_1 + 0x96)));
      if (*(int *)(param_1 + 0x8c) == 0) goto switchD_004d3ffc_default;
      iVar4 = iVar10 + -2 + iVar3;
      iVar12 = iVar6 + -2 + iVar3;
      FUN_004dab20(iVar6 + 1,iVar10 + 1,iVar12,iVar4,10);
      iVar6 = iVar6 + 1;
      iVar10 = iVar10 + 1;
      break;
    case 3:
      FUN_004db800(iVar6,iVar10,iVar3,iVar3,*(undefined2 *)(param_1 + 0x96),
                   CONCAT22(sVar8,*(undefined2 *)(param_1 + 0x94)));
      FUN_004db430(iVar6 + 1,iVar10 + 1,iVar3 + -2,iVar3 + -2,10);
      FUN_004db550(iVar6 + 2,iVar10 + 2,iVar3 + -4,iVar3 + -4,
                   CONCAT22(extraout_var_06,*(undefined2 *)(param_1 + 0x94)));
      if (*(int *)(param_1 + 0x8c) == 0) goto switchD_004d3ffc_default;
      iVar4 = iVar10 + -2 + iVar3;
      iVar12 = iVar6 + -2 + iVar3;
      FUN_004dab20(iVar6 + 1,iVar10 + 1,iVar12,iVar4,10);
      iVar6 = iVar6 + 1;
      iVar10 = iVar10 + 1;
    }
  }
LAB_004d412a:
  FUN_004dab20(iVar6,iVar4,iVar12,iVar10,10);
switchD_004d3ffc_default:
  if ((*(int *)(param_1 + 0xa0) != 0) && (pcVar1 = (char *)(param_1 + 0xa4), *pcVar1 != '\0')) {
    iVar6 = FUN_004dea50(pcVar1,*(int *)(param_1 + 0xa0));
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
        FUN_004de0f0(uVar11,uVar7,uVar13,uVar14,uVar15);
        FUN_004de730(iVar3,iVar10,pcVar1,0);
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
        FUN_004de0f0(uVar11,uVar7,uVar13,uVar14,uVar15);
        FUN_004de730(iVar3,iVar10,pcVar1,0);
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
        FUN_004de0f0(uVar11,uVar7,uVar14,uVar14,uVar13);
        FUN_004de730(iVar3,iVar10,pcVar1,0);
      }
    }
  }
  return;
}

/* 004d44e0 | FUN_004d44e0 | decompiled */
void __thiscall FUN_004d44e0(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x24) = 1;
  *(undefined4 *)(param_1 + 0x8c) = param_2;
  return;
}

/* 004d4500 | FUN_004d4500 | decompiled */
undefined4 * __fastcall FUN_004d4500(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004d456e;
  *unaff_FS_OFFSET = &local_10;
  FUN_004d2b40();
  *param_1 = &PTR_FUN_004ee430;
  param_1[0x28] = 0;
  *(undefined2 *)(param_1 + 0x2d) = 0;
  *(undefined1 *)(param_1 + 0x29) = 0;
  param_1[0x24] = 0;
  param_1[0x2e] = 0;
  param_1[0x23] = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}

/* 004d4580 | FUN_004d4580 | decompiled */
void __fastcall FUN_004d4580(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  puStack_c = &LAB_004d45bd;
  *param_1 = &PTR_FUN_004ee430;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  FUN_004d45c7(param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004d45c7 | FUN_004d45c7 | decompiled */
void FUN_004d45c7(void)

{
  FUN_004d2bc0();
  return;
}

/* 004d45d0 | FUN_004d45d0 | decompiled */
void __fastcall FUN_004d45d0(int param_1)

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
    iVar3 = FUN_004ddb30(*(int *)(param_1 + 0xb8));
    if (iVar3 != 0) {
      if (*(int *)(param_1 + 0xc4) == 0) {
        FUN_004dc910(*(undefined4 *)(param_1 + 0xbc),iVar10 * uStack_4 + *(int *)(param_1 + 0xc0),
                     iVar10,iVar10,iVar5,iVar9);
      }
      else {
        FUN_004dcc40(*(undefined4 *)(param_1 + 0xbc),iVar10 * uStack_4 + *(int *)(param_1 + 0xc0),
                     iVar10,iVar10,iVar5,iVar9);
      }
    }
    goto switchD_004d4977_default;
  }
  uVar4 = (uint)sVar7;
  if (*(int *)(param_1 + 0x90) == 0) {
    switch(uVar4) {
    case 0:
      FUN_004db430(iVar5,iVar9,iVar10,iVar10,10);
      FUN_004db550(iVar5 + 1,iVar9 + 1,iVar10 + -2,iVar10 + -2,
                   CONCAT22(extraout_var,*(undefined2 *)(param_1 + 0x98)));
      iVar3 = *(int *)(param_1 + 0x8c);
      break;
    case 1:
      FUN_004db430(iVar5,iVar9,iVar10,iVar10,10);
      FUN_004db550(iVar5 + 1,iVar9 + 1,iVar10 + -2,iVar10 + -2,
                   CONCAT22(extraout_var_00,*(undefined2 *)(param_1 + 0x94)));
      if (*(int *)(param_1 + 0x8c) != 0) goto switchD_004d4977_default;
      goto LAB_004d4a5f;
    case 2:
      FUN_004db430(iVar5,iVar9,iVar10,iVar10,10);
      FUN_004db550(iVar5 + 1,iVar9 + 1,iVar10 + -2,iVar10 + -2,
                   CONCAT22(extraout_var_01,*(undefined2 *)(param_1 + 0x96)));
      iVar3 = *(int *)(param_1 + 0x8c);
      break;
    case 3:
      FUN_004db430(iVar5,iVar9,iVar10,iVar10,10);
      FUN_004db550(iVar5 + 1,iVar9 + 1,iVar10 + -2,iVar10 + -2,
                   CONCAT22(extraout_var_02,*(undefined2 *)(param_1 + 0x94)));
      iVar3 = *(int *)(param_1 + 0x8c);
      break;
    default:
      goto switchD_004d4977_default;
    }
joined_r0x004d4a5d:
    if (iVar3 == 0) goto switchD_004d4977_default;
LAB_004d4a5f:
    iVar3 = iVar10 + -8;
    uVar13 = 10;
    iVar10 = iVar10 + -8;
    iVar9 = iVar9 + 4;
    iVar5 = iVar5 + 4;
  }
  else {
    if (3 < uVar4) goto switchD_004d4977_default;
    sVar7 = sVar7 >> 0xf;
    switch(uVar4) {
    case 0:
      FUN_004db800(iVar5,iVar9,iVar10,iVar10,*(undefined2 *)(param_1 + 0x96),
                   CONCAT22(sVar7,*(undefined2 *)(param_1 + 0x94)));
      FUN_004db430(iVar5 + 1,iVar9 + 1,iVar10 + -2,iVar10 + -2,10);
      FUN_004db550(iVar5 + 2,iVar9 + 2,iVar10 + -4,iVar10 + -4,
                   CONCAT22(extraout_var_03,*(undefined2 *)(param_1 + 0x98)));
      if (*(int *)(param_1 + 0x8c) == 0) goto switchD_004d4977_default;
      FUN_004db430(iVar5 + 4,iVar9 + 4,iVar10 + -8,iVar10 + -8,10);
      FUN_004db800(iVar5 + 5,iVar9 + 5,iVar10 + -10,iVar10 + -10,
                   CONCAT22(extraout_var_13,*(undefined2 *)(param_1 + 0x94)),
                   CONCAT22(extraout_var_04,*(undefined2 *)(param_1 + 0x96)));
      uVar13 = CONCAT22(extraout_var_05,*(undefined2 *)(param_1 + 0x98));
      iVar3 = iVar10 + -0xc;
      iVar10 = iVar10 + -0xc;
      iVar9 = iVar9 + 6;
      iVar5 = iVar5 + 6;
      break;
    case 1:
      FUN_004db800(iVar5,iVar9,iVar10,iVar10,*(undefined2 *)(param_1 + 0x96),
                   CONCAT22(sVar7,*(undefined2 *)(param_1 + 0x94)));
      FUN_004db430(iVar5 + 1,iVar9 + 1,iVar10 + -2,iVar10 + -2,10);
      FUN_004db550(iVar5 + 2,iVar9 + 2,iVar10 + -4,iVar10 + -4,
                   CONCAT22(extraout_var_06,*(undefined2 *)(param_1 + 0x94)));
      if (*(int *)(param_1 + 0x8c) != 0) goto switchD_004d4977_default;
      FUN_004db430(iVar5 + 4,iVar9 + 4,iVar10 + -8,iVar10 + -8,10);
      FUN_004db800(iVar5 + 5,iVar9 + 5,iVar10 + -10,iVar10 + -10,
                   CONCAT22(extraout_var_14,*(undefined2 *)(param_1 + 0x94)),
                   CONCAT22(extraout_var_07,*(undefined2 *)(param_1 + 0x96)));
      uVar13 = CONCAT22(extraout_var_08,*(undefined2 *)(param_1 + 0x98));
      iVar3 = iVar10 + -0xc;
      iVar10 = iVar10 + -0xc;
      iVar9 = iVar9 + 6;
      iVar5 = iVar5 + 6;
      break;
    case 2:
      FUN_004db800(iVar5,iVar9,iVar10,iVar10,*(undefined2 *)(param_1 + 0x96),
                   CONCAT22(sVar7,*(undefined2 *)(param_1 + 0x94)));
      FUN_004db430(iVar5 + 1,iVar9 + 1,iVar10 + -2,iVar10 + -2,10);
      FUN_004db550(iVar5 + 2,iVar9 + 2,iVar10 + -4,iVar10 + -4,
                   CONCAT22(extraout_var_09,*(undefined2 *)(param_1 + 0x96)));
      iVar3 = *(int *)(param_1 + 0x8c);
      goto joined_r0x004d4a5d;
    case 3:
      FUN_004db800(iVar5,iVar9,iVar10,iVar10,*(undefined2 *)(param_1 + 0x96),
                   CONCAT22(sVar7,*(undefined2 *)(param_1 + 0x94)));
      FUN_004db430(iVar5 + 1,iVar9 + 1,iVar10 + -2,iVar10 + -2,10);
      FUN_004db550(iVar5 + 2,iVar9 + 2,iVar10 + -4,iVar10 + -4,
                   CONCAT22(extraout_var_10,*(undefined2 *)(param_1 + 0x94)));
      if (*(int *)(param_1 + 0x8c) == 0) goto switchD_004d4977_default;
      FUN_004db430(iVar5 + 4,iVar9 + 4,iVar10 + -8,iVar10 + -8,10);
      FUN_004db800(iVar5 + 5,iVar9 + 5,iVar10 + -10,iVar10 + -10,
                   CONCAT22(extraout_var_15,*(undefined2 *)(param_1 + 0x94)),
                   CONCAT22(extraout_var_11,*(undefined2 *)(param_1 + 0x96)));
      uVar13 = CONCAT22(extraout_var_12,*(undefined2 *)(param_1 + 0x98));
      iVar3 = iVar10 + -0xc;
      iVar10 = iVar10 + -0xc;
      iVar9 = iVar9 + 6;
      iVar5 = iVar5 + 6;
    }
  }
  FUN_004db550(iVar5,iVar9,iVar10,iVar3,uVar13);
switchD_004d4977_default:
  if ((*(int *)(param_1 + 0xa0) != 0) && (pcVar1 = (char *)(param_1 + 0xa4), *pcVar1 != '\0')) {
    iVar5 = FUN_004dea50(pcVar1,*(int *)(param_1 + 0xa0));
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
        FUN_004de0f0(uVar13,uVar6,uVar11,uVar12,uVar14);
        FUN_004de730(iVar10,iVar9,pcVar1,0);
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
        FUN_004de0f0(uVar13,uVar6,uVar11,uVar12,uVar14);
        FUN_004de730(iVar10,iVar9,pcVar1,0);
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
        FUN_004de0f0(uVar13,uVar6,uVar12,uVar12,uVar11);
        FUN_004de730(iVar10,iVar9,pcVar1,0);
      }
    }
  }
  return;
}

/* 004d4e40 | FUN_004d4e40 | decompiled */
void __thiscall FUN_004d4e40(int param_1,int param_2)

{
  if (param_2 != 0) {
    FUN_004d2a90(*(undefined2 *)(param_1 + 0xb4));
  }
  *(undefined4 *)(param_1 + 0x24) = 1;
  *(int *)(param_1 + 0x8c) = param_2;
  return;
}

/* 004d4e70 | FUN_004d4e70 | decompiled */
undefined4 * __fastcall FUN_004d4e70(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004d4ebf;
  *unaff_FS_OFFSET = &local_10;
  FUN_004d2b40();
  *param_1 = &PTR_FUN_004ee438;
  param_1[0x23] = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}

/* 004d4ee0 | FUN_004d4ee0 | decompiled */
void __fastcall FUN_004d4ee0(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  puStack_c = &LAB_004d4f1d;
  *param_1 = &PTR_FUN_004ee438;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  FUN_004d4f27(param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004d4f27 | FUN_004d4f27 | decompiled */
void FUN_004d4f27(void)

{
  FUN_004d2bc0();
  return;
}

/* 004d4f30 | FUN_004d4f30 | decompiled */
void __fastcall FUN_004d4f30(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_10 [16];
  
  *(undefined4 *)(param_1 + 0x24) = 0;
  if ((((*(int *)(param_1 + 0x20) != 0) && (*(int *)(param_1 + 0x30) != 0)) &&
      (*(short *)(param_1 + 0x2c) != -1)) && (*(int *)(param_1 + 0x8c) != 0)) {
    iVar1 = FUN_004e7d30(*(int *)(param_1 + 0x8c));
    if (iVar1 != 0) {
      if (*(int *)(iVar1 + 0x14) != 0) {
        uVar2 = FUN_004e5130(auStack_10);
        FUN_004d1150(uVar2);
      }
      FUN_004e7a90(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
                   *(undefined4 *)(param_1 + 4));
    }
  }
  return;
}

/* 004d4fb0 | FUN_004d4fb0 | decompiled */
char __fastcall FUN_004d4fb0(int param_1)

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
  
  FUN_004d8dd0(&local_6c,0x6c);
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
  cVar1 = FUN_004e51d0(*(undefined4 *)(param_1 + 4),param_1 + 8,(int *)(param_1 + 0xc));
  if (cVar1 == '\0') {
    return '\0';
  }
  cVar1 = FUN_004e5290(*(undefined4 *)(param_1 + 4),param_1 + 0x10,(int *)(param_1 + 0x14));
  if (cVar1 == '\0') {
    return '\0';
  }
  cVar1 = FUN_004e5310(*(undefined4 *)(param_1 + 4),param_1 + 0x18,param_1 + 0x1c);
  return '\x01' - (cVar1 == '\0');
}

/* 004d50f0 | FUN_004d50f0 | decompiled */
undefined4 * __fastcall FUN_004d50f0(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004d5155;
  *unaff_FS_OFFSET = &local_10;
  FUN_004d2b40();
  *(undefined2 *)(param_1 + 0x6e) = 0;
  *param_1 = &PTR_FUN_004ee440;
  *(undefined1 *)(param_1 + 0x29) = 0;
  param_1[0x6d] = 0;
  *(undefined2 *)((int)param_1 + 0x1ba) = 1;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}

/* 004d5170 | FUN_004d5170 | decompiled */
void __fastcall FUN_004d5170(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  puStack_c = &LAB_004d51ad;
  *param_1 = &PTR_FUN_004ee440;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  FUN_004d51b7(param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004d51b7 | FUN_004d51b7 | decompiled */
void FUN_004d51b7(void)

{
  FUN_004d2bc0();
  return;
}

/* 004d51c0 | FUN_004d51c0 | decompiled */
void __fastcall FUN_004d51c0(int param_1)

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
      FUN_004db430(*piVar3,*(undefined4 *)(param_1 + 0xc),*piVar2,*piVar1,
                   *(undefined2 *)(param_1 + 0x98));
      uVar4 = extraout_var_00;
    }
    else {
      FUN_004db800(*piVar3,*(undefined4 *)(param_1 + 0xc),*piVar2,*piVar1,
                   *(undefined2 *)(param_1 + 0x92),*(undefined2 *)(param_1 + 0x90));
      uVar4 = extraout_var;
    }
    FUN_004db430(*piVar3 + 1,*(int *)(param_1 + 0xc) + 1,*piVar2 + -2,*piVar1 + -2,
                 CONCAT22(uVar4,*(undefined2 *)(param_1 + 0x98)));
    FUN_004db550(*piVar3 + 2,*(int *)(param_1 + 0xc) + 2,*piVar2 + -4,*piVar1 + -4,
                 CONCAT22(extraout_var_01,*(undefined2 *)(param_1 + 0x94)));
    FUN_004d52b0();
    FUN_004d53b0(0);
  }
  return;
}

/* 004d52b0 | FUN_004d52b0 | decompiled */
void __fastcall FUN_004d52b0(int param_1)

{
  char cVar1;
  int iVar2;
  short sVar3;
  uint unaff_EDI;
  uint uVar4;
  char local_100 [256];
  
  FUN_004de0f0(*(undefined4 *)(param_1 + 0xa0),*(undefined2 *)(param_1 + 0x96),0,0,0);
  if (*(short *)(param_1 + 0x1ba) != 1) {
    uVar4 = unaff_EDI & 0xffff0000;
    iVar2 = FUN_004dea50(&DAT_004f8fa4,*(undefined4 *)(param_1 + 0xa0));
    cVar1 = FUN_004d5d70(0,local_100,0);
    while (sVar3 = (short)uVar4, cVar1 != '\0') {
      uVar4 = CONCAT22((short)(uVar4 >> 0x10),sVar3 + 1);
      FUN_004de730(*(int *)(param_1 + 8) + 3,(int)sVar3 * (iVar2 + 3) + *(int *)(param_1 + 0xc) + 3,
                   local_100,0);
      cVar1 = FUN_004d5d70(uVar4,local_100,0);
    }
    if (local_100[0] != '\0') {
      FUN_004de730(*(int *)(param_1 + 8) + 3,(int)sVar3 * (iVar2 + 3) + *(int *)(param_1 + 0xc) + 3,
                   local_100,0);
    }
    return;
  }
  FUN_004de730(*(int *)(param_1 + 8) + 3,*(int *)(param_1 + 0xc) + 3,param_1 + 0xa4,0);
  return;
}

/* 004d53b0 | FUN_004d53b0 | decompiled */
void __thiscall FUN_004d53b0(int param_1,int param_2)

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
  iVar2 = FUN_004dea50(&DAT_004f8fa4,*(undefined4 *)(param_1 + 0xa0));
  if (*(short *)(param_1 + 0x1ba) == 1) {
    iVar3 = FUN_004de9d0(param_1 + 0xa4,*(undefined4 *)(param_1 + 0xa0));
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
      goto LAB_004d54d8;
    }
  }
  else {
    uVar7 = unaff_ESI & 0xffff0000;
    cVar1 = FUN_004d5d70(0,local_100,0);
    while (cVar1 != '\0') {
      uVar7 = CONCAT22((short)(uVar7 >> 0x10),(short)uVar7 + 1);
      cVar1 = FUN_004d5d70(uVar7,local_100,0);
    }
    iVar3 = FUN_004de9d0(local_100,*(undefined4 *)(param_1 + 0xa0));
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
      goto LAB_004d54d8;
    }
  }
  uVar4 = CONCAT22((short)((uint)iVar3 >> 0x10),*(undefined2 *)(param_1 + 0x9c));
LAB_004d54d8:
  FUN_004db550(iVar5,iVar6,6,iVar2,uVar4);
  if (param_2 != 0) {
    *(ushort *)(param_1 + 0x1b8) = (ushort)(*(ushort *)(param_1 + 0x1b8) == 0);
  }
  return;
}

/* 004d5720 | FUN_004d5720 | decompiled */
void __thiscall FUN_004d5720(undefined4 *param_1,char *param_2)

{
  strncpy((char *)(param_1 + 0x29),param_2,(int)*(short *)((int)param_1 + 0x1a6));
  *(undefined1 *)(*(short *)((int)param_1 + 0x1a6) + 0xa4 + (int)param_1) = 0;
  (**(code **)*param_1)();
  return;
}

/* 004d5760 | FUN_004d5760 | decompiled */
void __fastcall FUN_004d5760(int param_1)

{
  if (*(int *)(param_1 + 0x1b4) == 0) {
    FUN_004d2b30();
    *(undefined4 *)(param_1 + 0x1b4) = 1;
    *(undefined2 *)(param_1 + 0x1b8) = 0;
    FUN_004d2b20(param_1);
    FUN_004d53b0(0);
  }
  return;
}

/* 004d57a0 | FUN_004d57a0 | decompiled */
void __fastcall FUN_004d57a0(undefined4 *param_1)

{
  if (param_1[0x6d] != 0) {
    param_1[0x6d] = 0;
    *(undefined2 *)(param_1 + 0x6e) = 0;
    FUN_004d2b10();
    (**(code **)*param_1)();
  }
  return;
}

/* 004d57e0 | FUN_004d57e0 | decompiled */
undefined4 __thiscall FUN_004d57e0(undefined4 *param_1,short param_2)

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
  puStack_c = &LAB_004d5c2e;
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
        FUN_004deb30();
        local_8 = 0;
        FUN_004deb50(6,param_1[1],pcVar7,0xffffffff,0xffffffff,0xffffffff,0xffffffff);
        FUN_004deb90();
        local_8 = 0xffffffff;
        FUN_004d5893();
        uVar2 = 1;
      }
      else {
        sscanf(pcVar7,&DAT_004f20ec,&local_14);
        if (local_14 < (int)param_1[0x6b]) {
          local_14 = param_1[0x6b];
        }
        if ((int)param_1[0x6c] < local_14) {
          local_14 = param_1[0x6c];
        }
        FUN_004deb30();
        local_8 = 1;
        FUN_004deb50(6,param_1[1],local_14,0xffffffff,0xffffffff,0xffffffff,0xffffffff);
        FUN_004deb90();
        local_8 = 0xffffffff;
        FUN_004d5911();
        uVar2 = 1;
      }
      goto LAB_004d5c42;
    }
    goto code_r0x004d5c40;
  }
  if (param_2 == 9) {
    FUN_004d5ca0();
    uVar2 = 1;
    goto LAB_004d5c42;
  }
  if (param_2 == 0x1b) {
    FUN_004d57a0();
    uVar2 = 1;
    goto LAB_004d5c42;
  }
  if (param_1[0x6a] == 0) {
    if (((((0x1f < param_2) && (param_2 < 0x7f)) || (param_2 == 0x9c)) ||
        ((0xdf < param_2 && (param_2 < 0xfd)))) || (param_2 == 0xdf)) {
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
        iVar4 = FUN_004de9d0(local_134,uVar2);
        if (*(short *)((int)param_1 + 0x1ba) == 1) {
          if (param_1[6] + -0xf < iVar4) {
            uVar2 = FUN_004d5c40(unaff_ESI);
            return uVar2;
          }
        }
        else {
          uVar5 = (uint)pcVar7 & 0xffff0000;
          cVar1 = FUN_004d5d70(0,local_234,local_134);
          while (cVar1 != '\0') {
            uVar5 = CONCAT22((short)(uVar5 >> 0x10),(short)uVar5 + 1);
            cVar1 = FUN_004d5d70(uVar5,local_234,local_134);
          }
          if (*(short *)((int)param_1 + 0x1ba) <= (short)uVar5) goto code_r0x004d5c40;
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
        FUN_004deb30();
        local_8 = 2;
        FUN_004deb50(6,param_1[1],param_1 + 0x29,0xffffffff,0xffffffff,0xffffffff,0xffffffff);
        FUN_004deb90();
        local_8 = 0xffffffff;
        FUN_004d5add();
        uVar2 = 1;
        goto LAB_004d5c42;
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
      iVar4 = FUN_004de9d0(pcVar7,uVar2);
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
        sscanf((char *)(param_1 + 0x29),&DAT_004f20ec,&local_14);
        if (local_14 < (int)param_1[0x6b]) {
          local_14 = param_1[0x6b];
        }
        if ((int)param_1[0x6c] < local_14) {
          local_14 = param_1[0x6c];
        }
        FUN_004deb30();
        local_8 = 3;
        FUN_004deb50(6,param_1[1],local_14,0xffffffff,0xffffffff,0xffffffff,0xffffffff);
        FUN_004deb90();
        local_8 = 0xffffffff;
        FUN_004d5c38();
        uVar2 = 1;
        goto LAB_004d5c42;
      }
    }
  }
code_r0x004d5c40:
  uVar2 = 0;
LAB_004d5c42:
  *unaff_FS_OFFSET = uStack_10;
  return uVar2;
}

/* 004d5893 | FUN_004d5893 | decompiled */
void FUN_004d5893(void)

{
  return;
}

/* 004d5911 | FUN_004d5911 | decompiled */
void FUN_004d5911(void)

{
  return;
}

/* 004d5add | FUN_004d5add | decompiled */
void FUN_004d5add(void)

{
  return;
}

/* 004d5c38 | FUN_004d5c38 | decompiled */
void FUN_004d5c38(void)

{
  return;
}

/* 004d5c40 | FUN_004d5c40 | decompiled */
undefined4 FUN_004d5c40(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return 0;
}

/* 004d5c60 | FUN_004d5c60 | decompiled */
void __thiscall FUN_004d5c60(undefined4 *param_1,short param_2)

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

/* 004d5ca0 | FUN_004d5ca0 | decompiled */
void __fastcall FUN_004d5ca0(int param_1)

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
  local_10 = (undefined4 *)FUN_004d14c0();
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
        FUN_004d5760();
        return;
      }
      if (local_c != (undefined4 *)0x0) {
        FUN_004d5760();
      }
    }
  }
  return;
}

/* 004d5d70 | FUN_004d5d70 | decompiled */
uint __thiscall FUN_004d5d70(int param_1,short param_2,char *param_3,int param_4)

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
        iVar3 = FUN_004de9d0(local_200,*(undefined4 *)(param_1 + 0xa0));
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
      bVar11 = param_2 != local_20c;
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

/* 004d5f50 | FUN_004d5f50 | decompiled */
void FUN_004d5f50(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_004d1470(param_1);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x24) = 1;
  }
  return;
}

/* 004d5f70 | FUN_004d5f70 | decompiled */
void FUN_004d5f70(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_004d1470(param_1);
  if (iVar1 != 0) {
    FUN_004d2c10(param_2);
  }
  return;
}

/* 004d5f90 | FUN_004d5f90 | decompiled */
undefined4 FUN_004d5f90(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = FUN_004d2670(param_1,param_2,param_3);
  if (iVar1 == 0) {
    return 0;
  }
  return *(undefined4 *)(iVar1 + 4);
}

/* 004d5fc0 | FUN_004d5fc0 | decompiled */
void FUN_004d5fc0(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_004d1470(param_1);
  if (iVar1 != 0) {
    FUN_004d2ce0();
    return;
  }
  return;
}

/* 004d5fe0 | FUN_004d5fe0 | decompiled */
void FUN_004d5fe0(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_004d1470(param_1);
  if (iVar1 != 0) {
    FUN_004d2cc0();
    return;
  }
  return;
}

/* 004d6000 | FUN_004d6000 | decompiled */
void FUN_004d6000(undefined4 param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  
  iVar2 = FUN_004d1470(param_1);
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

/* 004d6050 | FUN_004d6050 | decompiled */
void FUN_004d6050(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_004d1470(param_1);
  if (iVar1 != 0) {
    FUN_004d5720(param_2);
  }
  return;
}

/* 004d6070 | FUN_004d6070 | decompiled */
void FUN_004d6070(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_004d1470(param_1);
  if (iVar1 != 0) {
    FUN_004d5760();
    return;
  }
  return;
}

/* 004d6090 | FUN_004d6090 | decompiled */
void FUN_004d6090(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_004d1470(param_1);
  if (iVar1 != 0) {
    FUN_004d5c60(param_2);
  }
  return;
}

/* 004d60b0 | FUN_004d60b0 | decompiled */
void FUN_004d60b0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_004d1470(param_1);
  if (iVar1 != 0) {
    FUN_004d44e0(param_2);
  }
  return;
}

/* 004d60d0 | FUN_004d60d0 | decompiled */
void FUN_004d60d0(undefined4 param_1)

{
  FUN_004d2a30(param_1);
  return;
}

/* 004d60e0 | FUN_004d60e0 | decompiled */
void FUN_004d60e0(undefined4 param_1)

{
  FUN_004d2a90(param_1);
  return;
}

/* 004d60f0 | FUN_004d60f0 | decompiled */
void FUN_004d60f0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_004d1470(param_1);
  if (iVar1 != 0) {
    FUN_004e9940(param_2);
  }
  return;
}

/* 004d6110 | FUN_004d6110 | decompiled */
void FUN_004d6110(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_004d1470(param_1);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x24) = 1;
  }
  return;
}

/* 004d6130 | FUN_004d6130 | decompiled */
void FUN_004d6130(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = FUN_004e7d30(param_1);
  if (iVar1 != 0) {
    FUN_004e7a90(param_2,param_3,0xffffffff);
  }
  return;
}

/* 004d6160 | FUN_004d6160 | decompiled */
void FUN_004d6160(undefined4 param_1,undefined4 param_2)

{
  FUN_004de9d0(param_1,param_2);
  return;
}

/* 004d6180 | FUN_004d6180 | decompiled */
void FUN_004d6180(undefined4 param_1,undefined4 param_2)

{
  FUN_004dea50(param_1,param_2);
  return;
}

/* 004d61a0 | FUN_004d61a0 | decompiled */
void FUN_004d61a0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  FUN_004de0f0(param_1,param_2,param_3,param_4,param_5);
  return;
}

/* 004d61d0 | FUN_004d61d0 | decompiled */
void FUN_004d61d0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_004de730(param_1,param_2,param_3,0);
  return;
}

/* 004d61f0 | FUN_004d61f0 | decompiled */
void FUN_004d61f0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_004de810(param_1,param_2,param_3,0);
  return;
}

/* 004d6210 | FUN_004d6210 | decompiled */
void FUN_004d6210(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_004de8f0(param_1,param_2,param_3,0);
  return;
}

/* 004d6230 | FUN_004d6230 | decompiled */
void FUN_004d6230(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_004ddb30(param_1);
  if (iVar1 != 0) {
    FUN_004dc5e0(0);
    FUN_004de730(param_2,param_3,param_4,iVar1);
  }
  return;
}

/* 004d6270 | FUN_004d6270 | decompiled */
void FUN_004d6270(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_004ddb30(param_1);
  if (iVar1 != 0) {
    FUN_004dc5e0(0);
    FUN_004de810(param_2,param_3,param_4,iVar1);
  }
  return;
}

/* 004d62b0 | FUN_004d62b0 | decompiled */
void FUN_004d62b0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_004ddb30(param_1);
  if (iVar1 != 0) {
    FUN_004dc5e0(0);
    FUN_004de8f0(param_2,param_3,param_4,iVar1);
  }
  return;
}

/* 004d62f0 | FUN_004d62f0 | decompiled */
void FUN_004d62f0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_004d1470(param_1);
  if (iVar1 != 0) {
    FUN_004ea020(param_2);
  }
  return;
}

/* 004d6310 | FUN_004d6310 | decompiled */
void FUN_004d6310(undefined4 param_1,char *param_2)

{
  int iVar1;
  char local_40 [64];
  
  iVar1 = FUN_004d1470(param_1);
  if (iVar1 != 0) {
    vsprintf(local_40,param_2,&stack0x0000000c);
    FUN_004ea020(local_40);
  }
  return;
}

/* 004d6360 | FUN_004d6360 | decompiled */
void FUN_004d6360(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_004d1470(param_1);
  if (iVar1 != 0) {
    FUN_004ea080(param_2,param_3,param_4);
  }
  return;
}

/* 004d6390 | FUN_004d6390 | decompiled */
void FUN_004d6390(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_004d1470(param_1);
  if (iVar1 != 0) {
    FUN_004e2c90(param_2);
  }
  return;
}

/* 004d63b0 | FUN_004d63b0 | decompiled */
void FUN_004d63b0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = FUN_004d1470(param_1);
  if (iVar1 != 0) {
    FUN_004e2b30(param_2,param_3);
  }
  return;
}

/* 004d63e0 | FUN_004d63e0 | decompiled */
void FUN_004d63e0(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_004d1470(param_1);
  if (iVar1 != 0) {
    FUN_004e2d90(*(short *)(iVar1 + 0x40) + 1);
  }
  return;
}

/* 004d6410 | FUN_004d6410 | decompiled */
void FUN_004d6410(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_004d1470(param_1);
  if (iVar1 != 0) {
    FUN_004e2d90(*(short *)(iVar1 + 0x40) + -1);
  }
  return;
}

/* 004d6440 | FUN_004d6440 | decompiled */
undefined2 FUN_004d6440(void)

{
  return DAT_00580772;
}

/* 004d6450 | FUN_004d6450 | decompiled */
undefined2 FUN_004d6450(void)

{
  return DAT_00580774;
}

/* 004d6460 | FUN_004d6460 | decompiled */
void FUN_004d6460(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_004d8470(param_1,param_2,param_3);
  return;
}

/* 004d6480 | FUN_004d6480 | decompiled */
void FUN_004d6480(void)

{
  short sVar1;
  
  sVar1 = 0x10;
  do {
    FUN_004d8490();
    sVar1 = sVar1 + -1;
  } while (sVar1 != 0);
  return;
}

/* 004d64a0 | FUN_004d64a0 | decompiled */
bool FUN_004d64a0(undefined4 param_1)

{
  short sVar1;
  int iVar2;
  
  iVar2 = FUN_004ddb30(param_1);
  if (iVar2 == 0) {
    return false;
  }
  sVar1 = FUN_004dc5e0(0);
  return sVar1 == 0;
}

/* 004d64d0 | FUN_004d64d0 | decompiled */
void FUN_004d64d0(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_004ddb30(param_1);
  if (iVar1 != 0) {
    FUN_004dc7e0();
    return;
  }
  return;
}

/* 004d64f0 | FUN_004d64f0 | decompiled */
void FUN_004d64f0(undefined4 param_1,char *param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  
  iVar2 = FUN_004ddb30(param_1);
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
    FUN_004dc7e0();
  }
  return;
}

/* 004d6540 | FUN_004d6540 | decompiled */
void FUN_004d6540(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_004ddb30(param_1);
  iVar2 = FUN_004ddb30(param_6);
  if ((iVar1 != 0) && (iVar2 != 0)) {
    FUN_004dcf00(param_2,param_3,param_4,param_5,iVar2,param_7,param_8);
  }
  return;
}

/* 004d65a0 | FUN_004d65a0 | decompiled */
void FUN_004d65a0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  
  iVar1 = FUN_004ddb30(param_1);
  if (iVar1 != 0) {
    FUN_004dc910(param_2,param_3,param_4,param_5,param_6,param_7);
  }
  return;
}

/* 004d65e0 | FUN_004d65e0 | decompiled */
void FUN_004d65e0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_004ddb30(param_1);
  iVar2 = FUN_004ddb30(param_6);
  if ((iVar1 != 0) && (iVar2 != 0)) {
    FUN_004dcfd0(param_2,param_3,param_4,param_5,iVar2,param_7,param_8);
  }
  return;
}

/* 004d6640 | FUN_004d6640 | decompiled */
void FUN_004d6640(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  
  iVar1 = FUN_004ddb30(param_1);
  if (iVar1 != 0) {
    FUN_004dcc40(param_2,param_3,param_4,param_5,param_6,param_7);
  }
  return;
}

/* 004d6680 | FUN_004d6680 | decompiled */
void FUN_004d6680(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5,
                 int param_6)

{
  int iVar1;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  iVar1 = FUN_004ddb30(param_1);
  if (iVar1 != 0) {
    FUN_004dc5e0(0);
    if (param_3 < 0) {
      FUN_004dd6b0(param_2,0);
      return;
    }
    local_10 = param_3;
    local_c = param_4;
    local_8 = param_3 + param_5 + -1;
    local_4 = param_6 + param_4 + -1;
    FUN_004dd6b0(param_2,&local_10);
  }
  return;
}

/* 004d6700 | FUN_004d6700 | decompiled */
void FUN_004d6700(void)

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
  puStack_c = &LAB_004d67fb;
  *unaff_FS_OFFSET = &local_10;
  sVar2 = 0;
  iVar3 = (int)DAT_004f9138;
  iVar4 = (int)DAT_004f913c;
  FUN_004d8c10();
  local_8 = 0;
  do {
    sprintf(local_80,s_SCR__04d_BMP_004f8fb8,(int)sVar2);
    FUN_004d8fd0(local_80);
    iVar1 = FUN_004d8ef0();
    if (iVar1 == 0) break;
    sVar2 = sVar2 + 1;
  } while (sVar2 < 10000);
  if (sVar2 < 10000) {
    FUN_004dc510();
    local_8._0_1_ = 1;
    FUN_004dc550(iVar3,iVar4);
    FUN_004dc5e0(0);
    FUN_004dd0c0(0,0,iVar3,iVar4 + -1,0,0);
    FUN_004dd6b0(local_80,0);
    FUN_004dc7e0();
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_004d67f3();
  }
  local_8 = 0xffffffff;
  FUN_004d6805();
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004d67f3 | FUN_004d67f3 | decompiled */
void FUN_004d67f3(void)

{
  FUN_004dc540();
  return;
}

/* 004d6805 | FUN_004d6805 | decompiled */
void FUN_004d6805(void)

{
  FUN_004d8c40();
  return;
}

/* 004d6810 | FUN_004d6810 | decompiled */
void FUN_004d6810(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_004d1470(param_1);
  if (iVar1 != 0) {
    FUN_004d9f20(param_2);
  }
  return;
}

/* 004d6830 | FUN_004d6830 | decompiled */
void FUN_004d6830(undefined4 param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_004d1470(param_1);
  if (piVar1 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x004d6847. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar1 + 8))();
    return;
  }
  return;
}

/* 004d6850 | FUN_004d6850 | decompiled */
undefined2 FUN_004d6850(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_004d1470(param_1);
  if (iVar1 == 0) {
    return 0xffff;
  }
  return *(undefined2 *)(iVar1 + 0x4c);
}

/* 004d6870 | FUN_004d6870 | decompiled */
void FUN_004d6870(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_004d1470(param_1);
  if (iVar1 != 0) {
    FUN_004d9970(param_2);
  }
  return;
}

/* 004d6890 | FUN_004d6890 | decompiled */
undefined * FUN_004d6890(undefined4 param_1,short param_2)

{
  int iVar1;
  undefined2 extraout_var;
  
  DAT_0057fbe0 = 0;
  iVar1 = FUN_004d1470(param_1);
  if (iVar1 != 0) {
    if (param_2 < 0) {
      param_2 = *(short *)(iVar1 + 0x4c);
    }
    FUN_004da000(CONCAT22(extraout_var,param_2),&DAT_0057fbe0);
    return &DAT_0057fbe0;
  }
  return &DAT_0057fbe0;
}

/* 004d68e0 | FUN_004d68e0 | decompiled */
void FUN_004d68e0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = FUN_004d1470(param_1);
  if (iVar1 != 0) {
    FUN_004e8570(param_2,param_3,0xffffffff);
  }
  return;
}

/* 004d6910 | FUN_004d6910 | decompiled */
void FUN_004d6910(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_004d1470(param_1);
  if (iVar1 != 0) {
    FUN_004e85b0(param_2);
  }
  return;
}

/* 004d6930 | FUN_004d6930 | decompiled */
void FUN_004d6930(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_004d1470(param_1);
  if (iVar1 != 0) {
    FUN_004e8540(param_2);
  }
  return;
}

/* 004d6950 | FUN_004d6950 | decompiled */
undefined2 FUN_004d6950(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_004d1470(param_1);
  if (iVar1 == 0) {
    return 0;
  }
  return *(undefined2 *)(iVar1 + 0x32);
}

/* 004d6970 | FUN_004d6970 | decompiled */
void FUN_004d6970(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_004d1470(param_1);
  if (iVar1 != 0) {
    FUN_004e8500();
    return;
  }
  return;
}

/* 004d6990 | FUN_004d6990 | decompiled */
void FUN_004d6990(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_004d1470(param_1);
  if (iVar1 != 0) {
    FUN_004e8520();
    return;
  }
  return;
}

/* 004d69b0 | FUN_004d69b0 | decompiled */
void FUN_004d69b0(undefined4 param_1,int param_2,int param_3,int *param_4,int *param_5)

{
  int iVar1;
  undefined1 local_20 [12];
  int local_14;
  int local_10;
  
  *param_4 = param_2;
  *param_5 = param_3;
  iVar1 = FUN_004e6850(6,0,param_1,local_20);
  if (iVar1 != 0) {
    *param_4 = param_2 - local_14 / 2;
    *param_5 = param_3 - local_10 / 2;
    *param_4 = *param_4 + DAT_005805e0;
    *param_5 = *param_5 + DAT_005805e4;
    FUN_004d12b0(param_4,param_5);
    if (*param_4 < 8) {
      *param_4 = 8;
    }
    if (*param_5 < 8) {
      *param_5 = 8;
    }
    if (DAT_005805d4 + -8 < *param_4 + local_14) {
      *param_4 = (DAT_005805d4 - local_14) + -8;
    }
    if (DAT_005805d8 + -8 < *param_5 + local_10) {
      *param_5 = (DAT_005805d8 - local_10) + -8;
    }
  }
  return;
}

/* 004d6a90 | FUN_004d6a90 | decompiled */
void FUN_004d6a90(void)

{
  FUN_004d0e10();
  return;
}

/* 004d6ab0 | FUN_004d6ab0 | decompiled */
void FUN_004d6ab0(void)

{
  _eh_vector_constructor_iterator_(&DAT_0057fc30,0x110,4,FUN_004d8c10,FUN_004d8c40);
  return;
}

/* 004d6ad0 | FUN_004d6ad0 | decompiled */
void FUN_004d6ad0(void)

{
  _atexit(FUN_004d6ae0);
  return;
}

/* 004d6ae0 | FUN_004d6ae0 | decompiled */
void FUN_004d6ae0(void)

{
  _eh_vector_destructor_iterator_(&DAT_0057fc30,0x110,4,FUN_004d8c40);
  return;
}

/* 004d6b00 | FUN_004d6b00 | decompiled */
int FUN_004d6b00(undefined4 param_1,undefined2 param_2)

{
  short sVar1;
  int iVar2;
  
  sVar1 = 0;
  do {
    if ((&DAT_004f8fa8)[sVar1] == 0) break;
    sVar1 = sVar1 + 1;
  } while (sVar1 < 4);
  if (3 < sVar1) {
    return -1;
  }
  iVar2 = FUN_004d8c80(param_1,param_2,0);
  if (iVar2 != 0) {
    (&DAT_004f8fa8)[sVar1] = 1;
    return (int)sVar1;
  }
  return -1;
}

/* 004d6b70 | FUN_004d6b70 | decompiled */
void FUN_004d6b70(short param_1)

{
  if ((&DAT_004f8fa8)[param_1] != 0) {
    FUN_004d8e70();
    (&DAT_004f8fa8)[param_1] = 0;
  }
  return;
}

/* 004d6ba0 | FUN_004d6ba0 | decompiled */
undefined4 FUN_004d6ba0(short param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if ((&DAT_004f8fa8)[param_1] == 0) {
    return 0;
  }
  uVar1 = FUN_004d8dd0(param_2,param_3);
  return uVar1;
}

/* 004d6be0 | FUN_004d6be0 | decompiled */
undefined4 FUN_004d6be0(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004d6c4e;
  *unaff_FS_OFFSET = &local_10;
  FUN_004d8bd0(param_1,1,0);
  local_8 = 0;
  uVar1 = FUN_004d8ef0();
  local_8 = 0xffffffff;
  FUN_004d6c43();
  *unaff_FS_OFFSET = local_10;
  return uVar1;
}

/* 004d6c43 | FUN_004d6c43 | decompiled */
void FUN_004d6c43(void)

{
  FUN_004d8c40();
  return;
}

/* 004d6c60 | FUN_004d6c60 | decompiled */
undefined4 FUN_004d6c60(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004d6cce;
  *unaff_FS_OFFSET = &local_10;
  FUN_004d8bd0(param_1,1,0);
  local_8 = 0;
  uVar1 = FUN_004d8f40();
  local_8 = 0xffffffff;
  FUN_004d6cc3();
  *unaff_FS_OFFSET = local_10;
  return uVar1;
}

/* 004d6cc3 | FUN_004d6cc3 | decompiled */
void FUN_004d6cc3(void)

{
  FUN_004d8c40();
  return;
}

/* 004d6ec0 | FUN_004d6ec0 | decompiled */
int * __thiscall FUN_004d6ec0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  FUN_004ddc30(0xb,s_xcAnimCursor__findCursorRec___d_004f9020,param_2);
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

/* 004d7050 | FUN_004d7050 | decompiled */
undefined4 __thiscall FUN_004d7050(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_004ddc30(9,s_xcAnimCursor__xSetType___d_004f90dc,param_2);
  uVar2 = 0;
  WaitForSingleObject(DAT_00580078,0xffffffff);
  if ((undefined4 *)*param_1 != (undefined4 *)0x0) {
    uVar2 = *(undefined4 *)*param_1;
  }
  iVar1 = FUN_004d6ec0(param_2);
  if (iVar1 == 0) {
    FUN_004ddc30(9,s_xcAnimCursor__xSetType__bad_type_004f90b8);
  }
  else {
    *param_1 = iVar1;
  }
  ReleaseMutex(DAT_00580078);
  FUN_004ddc30(9,s_xcAnimCursor__xSetType__end_004f9098,param_2);
  return uVar2;
}

/* 004d70d0 | FUN_004d70d0 | decompiled */
void __fastcall FUN_004d70d0(int param_1)

{
  char cVar1;
  
  WaitForSingleObject(DAT_00580078,0xffffffff);
  cVar1 = *(char *)(param_1 + 0xc) + '\x01';
  *(char *)(param_1 + 0xc) = cVar1;
  if (cVar1 == '\x01') {
    FUN_004d7300();
  }
  ReleaseMutex(DAT_00580078);
  return;
}

/* 004d7110 | FUN_004d7110 | decompiled */
void __fastcall FUN_004d7110(int param_1)

{
  char cVar1;
  
  WaitForSingleObject(DAT_00580078,0xffffffff);
  cVar1 = *(char *)(param_1 + 0xc) + -1;
  *(char *)(param_1 + 0xc) = cVar1;
  if (cVar1 == '\0') {
    FUN_004d7220();
  }
  ReleaseMutex(DAT_00580078);
  return;
}

/* 004d7150 | FUN_004d7150 | decompiled */
void __thiscall FUN_004d7150(int *param_1,int param_2,int param_3)

{
  param_2 = param_2 - *(int *)(*param_1 + 0x14);
  param_3 = param_3 - *(int *)(*param_1 + 0x18);
  if ((param_1[4] != param_2) || (param_1[5] != param_3)) {
    if ((char)param_1[3] == '\0') {
      FUN_004d7300();
    }
    param_1[4] = param_2;
    param_1[5] = param_3;
    if ((char)param_1[3] == '\0') {
      FUN_004d7220();
    }
  }
  return;
}

/* 004d71a0 | FUN_004d71a0 | decompiled */
void __fastcall FUN_004d71a0(int *param_1)

{
  int iVar1;
  BOOL BVar2;
  DWORD DVar3;
  tagPOINT local_8;
  
  if ((*param_1 != 0) && (*(int *)(*param_1 + 0x2c) == 0x4242)) {
    BVar2 = GetCursorPos(&local_8);
    if (BVar2 != 0) {
      FUN_004d7150(local_8.x,local_8.y);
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
        FUN_004d7360();
      }
    }
  }
  return;
}

/* 004d7220 | FUN_004d7220 | decompiled */
void __fastcall FUN_004d7220(int *param_1)

{
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  FUN_004ddc30(0xc,s_xcAnimCursor__draw__frameNum__d_004f90f8,param_1[0x29]);
  DAT_004f8fc8 = 1;
  if ((char)param_1[0x2a] == '\0') {
    FUN_004dd0c0(param_1[4],param_1[5],*(undefined4 *)(*param_1 + 0xc),
                 *(undefined4 *)(*param_1 + 0x10),0,0);
    *(undefined1 *)(param_1 + 0x2a) = 1;
  }
  FUN_004d74c0(&local_4,&local_8,&local_c,&local_10);
  FUN_004dd0c0(param_1[4],param_1[5],local_c,local_10,0,0);
  FUN_004dcfd0(local_4,local_8,local_c,local_10,param_1 + 0x3d,0,0);
  FUN_004dc980(0,0,local_c,local_10,param_1[4],param_1[5]);
  DAT_004f8fc8 = 0;
  return;
}

/* 004d7300 | FUN_004d7300 | decompiled */
void __fastcall FUN_004d7300(int *param_1)

{
  FUN_004ddc30(0xc,s_xcAnimCursor__erase__004f911c);
  if ((char)param_1[0x2a] != '\0') {
    DAT_004f8fc8 = 1;
    FUN_004dc980(0,0,*(undefined4 *)(*param_1 + 0xc),*(undefined4 *)(*param_1 + 0x10),param_1[4],
                 param_1[5]);
    *(undefined1 *)(param_1 + 0x2a) = 0;
    DAT_004f8fc8 = 0;
  }
  return;
}

/* 004d7360 | FUN_004d7360 | decompiled */
void __fastcall FUN_004d7360(int *param_1)

{
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if ((char)param_1[0x2a] == '\0') {
    FUN_004d7220();
    return;
  }
  DAT_004f8fc8 = 1;
  FUN_004d74c0(&local_4,&local_8,&local_c,&local_10);
  FUN_004dcf00(0,0,*(undefined4 *)(*param_1 + 0xc),*(undefined4 *)(*param_1 + 0x10),param_1 + 0x3d,0
               ,0);
  FUN_004dcfd0(local_4,local_8,local_c,local_10,param_1 + 0x3d,0,0);
  FUN_004dc980(0,0,local_c,local_10,param_1[4],param_1[5]);
  DAT_004f8fc8 = 0;
  return;
}

/* 004d7410 | FUN_004d7410 | decompiled */
void __thiscall FUN_004d7410(int *param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  
  iVar1 = *param_1;
  if ((((iVar1 != 0) && (DAT_004f8fc8 == '\0')) && ((char)param_1[3] == '\0')) &&
     ((char)param_1[1] == '\0')) {
    *(undefined1 *)(param_1 + 1) = 1;
    if ((param_1[4] <= param_4 + param_2) && (param_2 <= *(int *)(iVar1 + 0xc) + param_1[4])) {
      if ((param_1[5] <= param_5 + param_3) && (param_3 <= *(int *)(iVar1 + 0x10) + param_1[5])) {
        *(undefined1 *)(param_1 + 0x4f) = 1;
        FUN_004d7300();
        return;
      }
    }
    *(undefined1 *)(param_1 + 0x4f) = 0;
  }
  return;
}

/* 004d7490 | FUN_004d7490 | decompiled */
void __fastcall FUN_004d7490(int *param_1)

{
  if ((((*param_1 != 0) && (DAT_004f8fc8 == '\0')) &&
      (*(undefined1 *)(param_1 + 1) = 0, (char)param_1[0x4f] != '\0')) && ((char)param_1[3] == '\0')
     ) {
    FUN_004d7220();
    return;
  }
  return;
}

/* 004d74c0 | FUN_004d74c0 | decompiled */
void __thiscall
FUN_004d74c0(int *param_1,int *param_2,int *param_3,undefined4 *param_4,undefined4 *param_5)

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

/* 004d75c0 | FUN_004d75c0 | decompiled */
void FUN_004d75c0(void)

{
  FUN_004d7670();
  return;
}

/* 004d75d0 | FUN_004d75d0 | decompiled */
void FUN_004d75d0(void)

{
  _atexit(FUN_004d75e0);
  return;
}

/* 004d75e0 | FUN_004d75e0 | decompiled */
void FUN_004d75e0(void)

{
  FUN_004d76e0();
  return;
}

/* 004d7600 | FUN_004d7600 | decompiled */
void FUN_004d7600(void)

{
  FUN_004e2210();
  return;
}

/* 004d7610 | FUN_004d7610 | decompiled */
void FUN_004d7610(void)

{
  _atexit(FUN_004d7620);
  return;
}

/* 004d7620 | FUN_004d7620 | decompiled */
void FUN_004d7620(void)

{
  return;
}

/* 004d7640 | FUN_004d7640 | decompiled */
void FUN_004d7640(void)

{
  Ordinal_486();
  return;
}

/* 004d7650 | FUN_004d7650 | decompiled */
void FUN_004d7650(void)

{
  _atexit(FUN_004d7660);
  return;
}

/* 004d7660 | FUN_004d7660 | decompiled */
void FUN_004d7660(void)

{
  Ordinal_706();
  return;
}

/* 004d7670 | FUN_004d7670 | decompiled */
char * __fastcall FUN_004d7670(char *param_1)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  
  uVar2 = 0xffffffff;
  pcVar4 = s_SAGE_4_1_004f9150;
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
  *(int *)(param_1 + 0x44) = (int)DAT_004f9138;
  *(int *)(param_1 + 0x48) = (int)DAT_004f913c;
  *(int *)(param_1 + 0x4c) = (int)DAT_004f9140;
  return param_1;
}

/* 004d76e0 | FUN_004d76e0 | decompiled */
void __fastcall FUN_004d76e0(int param_1)

{
  if ((*(HDC *)(param_1 + 0x40) != (HDC)0x0) && (*(HWND *)(param_1 + 0x3c) != (HWND)0x0)) {
    ReleaseDC(*(HWND *)(param_1 + 0x3c),*(HDC *)(param_1 + 0x40));
    *(undefined4 *)(param_1 + 0x40) = 0;
  }
  if (*(HICON *)(param_1 + 0x38) != (HICON)0x0) {
    DestroyIcon(*(HICON *)(param_1 + 0x38));
  }
  CloseHandle(DAT_00580078);
  return;
}

/* 004d79c0 | FUN_004d79c0 | decompiled */
char __thiscall FUN_004d79c0(int param_1,int param_2)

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

/* 004d79f0 | FUN_004d79f0 | decompiled */
short FUN_004d79f0(void)

{
  short sVar1;
  BOOL BVar2;
  tagMSG local_1c;
  
  while( true ) {
    while( true ) {
      BVar2 = PeekMessageA(&local_1c,(HWND)0x0,0,0,0);
      if (BVar2 != 0) break;
      FUN_004d7af0();
      sVar1 = FUN_004deea0();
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

/* 004d7a70 | FUN_004d7a70 | decompiled */
short FUN_004d7a70(int param_1)

{
  short sVar1;
  BOOL BVar2;
  tagMSG local_1c;
  
  BVar2 = PeekMessageA(&local_1c,(HWND)0x0,0,0,0);
  if (BVar2 == 0) {
    FUN_004d7af0();
    if ((param_1 != 0) && (sVar1 = FUN_004deea0(), sVar1 != 0)) {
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

/* 004d7af0 | FUN_004d7af0 | decompiled */
void FUN_004d7af0(void)

{
  FUN_004e5900();
  FUN_004d8490();
  return;
}

/* 004d7b10 | FUN_004d7b10 | decompiled */
undefined4 * __thiscall FUN_004d7b10(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  
  if (*(code **)(param_1 + 0x34) == (code *)0x0) {
    return &DAT_004f20bc;
  }
  puVar1 = (undefined4 *)(**(code **)(param_1 + 0x34))(param_2,param_3);
  return puVar1;
}

/* 004d7bc0 | FUN_004d7bc0 | decompiled */
void __fastcall FUN_004d7bc0(int param_1)

{
  ShowWindow(*(HWND *)(param_1 + 0x3c),6);
  return;
}

/* 004d7bd0 | FUN_004d7bd0 | decompiled */
short FUN_004d7bd0(short param_1,short param_2,short param_3)

{
  undefined4 uVar1;
  int iVar2;
  short sVar3;
  int iVar4;
  
  sVar3 = 0;
  if (DAT_004f9148 != 0) {
    uVar1 = FUN_004d7c70();
    FUN_004d7c80(uVar1);
    DAT_004f9148 = 0;
  }
  if (0 < param_1) {
    iVar4 = (int)param_2;
    do {
      iVar2 = FUN_004d7c40();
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

/* 004d7c40 | FUN_004d7c40 | decompiled */
void FUN_004d7c40(void)

{
  DAT_004f9144 = DAT_004f9144 * 0x6255 + 0x3619 & 0xffff;
  return;
}

/* 004d7c70 | FUN_004d7c70 | decompiled */
time_t FUN_004d7c70(void)

{
  time_t tVar1;
  
  tVar1 = time((time_t *)0x0);
  return tVar1;
}

/* 004d7c80 | FUN_004d7c80 | decompiled */
void FUN_004d7c80(undefined4 param_1)

{
  DAT_004f9144 = param_1;
  return;
}

/* 004d7c90 | FUN_004d7c90 | decompiled */
void FUN_004d7c90(void)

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
  puStack_c = &LAB_004d7d6c;
  *unaff_FS_OFFSET = &local_10;
  FUN_004d8bd0(s_SCREEN_INI_004f613c,1,0);
  local_8 = 0;
  iVar1 = FUN_004d8c50();
  if (iVar1 == 0) {
    DAT_004f9138 = 0x280;
    DAT_004f913c = 0x1e0;
    DAT_004f9140 = 8;
  }
  else {
    FUN_004d8dd0(local_6c,0x50);
    FUN_004d8e70();
    local_1d = 0;
    sscanf(local_6c,s__d__d__d_004f9194,local_1c,local_18,local_14);
    DAT_004f9138 = local_1c[0];
    DAT_004f913c = local_18[0];
    DAT_004f9140 = local_14[0];
  }
  local_8 = 0xffffffff;
  FUN_004d7d76();
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004d7d76 | FUN_004d7d76 | decompiled */
void FUN_004d7d76(void)

{
  FUN_004d8c40();
  return;
}

/* 004d7d90 | FUN_004d7d90 | decompiled */
void FUN_004d7d90(void)

{
  DAT_004f9134 = 1;
  return;
}

/* 004d7da0 | FUN_004d7da0 | decompiled */
void FUN_004d7da0(undefined1 param_1)

{
  DAT_004f914c = param_1;
  return;
}

/* 004d7dc0 | FUN_004d7dc0 | decompiled */
void FUN_004d7dc0(void)

{
  DAT_005805e8 = 0;
  DAT_005805ec = 0;
  DAT_005805f0 = 0;
  return;
}

/* 004d7de0 | FUN_004d7de0 | decompiled */
void FUN_004d7de0(void)

{
  _atexit(FUN_004d7df0);
  return;
}

/* 004d7df0 | FUN_004d7df0 | decompiled */
void FUN_004d7df0(void)

{
  if ((DAT_005805ec != (HCURSOR)0x0) && (DAT_005805f0 != 0)) {
    DestroyCursor(DAT_005805ec);
  }
  return;
}

/* 004d7e20 | FUN_004d7e20 | decompiled */
void FUN_004d7e20(void)

{
  FUN_004d7e50(s_SAGETEXT_TEX_004f91a0);
  return;
}

/* 004d7e30 | FUN_004d7e30 | decompiled */
void FUN_004d7e30(void)

{
  _atexit(FUN_004d7e40);
  return;
}

/* 004d7e40 | FUN_004d7e40 | decompiled */
void FUN_004d7e40(void)

{
  FUN_004d7ea0();
  return;
}

/* 004d7e50 | FUN_004d7e50 | decompiled */
undefined2 * __thiscall FUN_004d7e50(undefined2 *param_1,char *param_2)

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

/* 004d7ea0 | FUN_004d7ea0 | decompiled */
void __fastcall FUN_004d7ea0(int param_1)

{
  if (*(int *)(param_1 + 0x170) != 0) {
    FUN_004d8070();
    return;
  }
  return;
}

/* 004d7fe0 | FUN_004d7fe0 | decompiled */
short * __thiscall FUN_004d7fe0(short *param_1,int param_2,short param_3)

{
  short sVar1;
  int iVar2;
  ushort uVar3;
  
  if (*(int *)(param_1 + 0xb8) == 0) {
    return (short *)&DAT_004f20bc;
  }
  iVar2 = *(int *)(*(int *)(param_1 + 0xb6) + param_2 * 4);
  if (param_3 == -1) {
    param_3 = FUN_004d7bd0(1,(int)*(short *)(*(int *)(param_1 + 0xb6) + iVar2),0xffffffff);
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

/* 004d8070 | FUN_004d8070 | decompiled */
void __fastcall FUN_004d8070(int param_1)

{
  if (*(int *)(param_1 + 0x16c) != 0) {
    FUN_004d80c0(*(int *)(param_1 + 0x16c));
  }
  *(undefined4 *)(param_1 + 0x16c) = 0;
  *(undefined4 *)(param_1 + 0x170) = 0;
  return;
}

/* 004d80a0 | FUN_004d80a0 | decompiled */
void FUN_004d80a0(SIZE_T param_1)

{
  HGLOBAL hMem;
  
  hMem = GlobalAlloc(0,param_1);
  GlobalLock(hMem);
  return;
}

/* 004d80c0 | FUN_004d80c0 | decompiled */
void FUN_004d80c0(LPCVOID param_1)

{
  HGLOBAL pvVar1;
  
  pvVar1 = GlobalHandle(param_1);
  GlobalUnlock(pvVar1);
  pvVar1 = GlobalHandle(param_1);
  GlobalFree(pvVar1);
  return;
}

/* 004d80f0 | FUN_004d80f0 | decompiled */
void FUN_004d80f0(undefined2 *param_1)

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

/* 004d8150 | FUN_004d8150 | decompiled */
void FUN_004d8150(void)

{
  FUN_004d8180();
  return;
}

/* 004d8160 | FUN_004d8160 | decompiled */
void FUN_004d8160(void)

{
  _atexit(FUN_004d8170);
  return;
}

/* 004d8170 | FUN_004d8170 | decompiled */
void FUN_004d8170(void)

{
  return;
}

/* 004d8180 | FUN_004d8180 | decompiled */
undefined2 * __fastcall FUN_004d8180(undefined2 *param_1)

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

/* 004d81b0 | FUN_004d81b0 | decompiled */
undefined4 __thiscall
FUN_004d81b0(short *param_1,char *param_2,undefined4 param_3,undefined4 param_4)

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
  puStack_c = &LAB_004d834e;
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
    FUN_004d83e0();
    uVar4 = extraout_var_00;
    goto LAB_004d836a;
  }
  FUN_004d9060(psVar9,1,0,0x20);
  local_8 = 0;
  iVar3 = FUN_004d8c50();
  if (iVar3 == 0) {
    param_1[0x24] = 1;
    param_1[0x25] = 0;
  }
  else {
    FUN_004d9170(local_38,0xffffffff);
    iVar3 = _stricmp(local_38,&DAT_004f9220);
    if (iVar3 == 0) {
      param_1[0x24] = 1;
      param_1[0x25] = 0;
    }
    else {
      param_1[0x24] = 0;
      param_1[0x25] = 0;
      sVar2 = FUN_004d9170(local_38,0xffffffff);
      if (sVar2 < 1) {
        pcVar7 = s_Myself_004f9218;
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
      sVar2 = FUN_004d9170(local_38,0xffffffff);
      if (sVar2 < 1) {
        pcVar7 = s_Myself_004f9218;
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
    FUN_004d8e70();
  }
  if (*(int *)(param_1 + 0x24) == 0) {
    local_12 = FUN_004d8450();
    if (local_12 != 0) {
      *param_1 = local_12;
      goto LAB_004d833b;
    }
  }
  else {
LAB_004d833b:
    FUN_004d83e0();
  }
  local_8 = 0xffffffff;
  FUN_004d8358();
  uVar4 = extraout_var;
LAB_004d836a:
  *unaff_FS_OFFSET = local_10;
  return CONCAT22(uVar4,local_12);
}

/* 004d8358 | FUN_004d8358 | decompiled */
void FUN_004d8358(void)

{
  FUN_004d90e0();
  return;
}

/* 004d83a0 | FUN_004d83a0 | decompiled */
void __fastcall FUN_004d83a0(int param_1)

{
  if ((1 < *(short *)(param_1 + 2)) && (DAT_004f91b0 != (int *)0x0)) {
    (**(code **)(*DAT_004f91b0 + 0x24))(DAT_004f91b0,DAT_004f91b4);
    FUN_004dc1d0(0x14,0,1);
  }
  return;
}

/* 004d83e0 | FUN_004d83e0 | decompiled */
void __fastcall FUN_004d83e0(int param_1)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  
  uVar2 = 0xffffffff;
  *(undefined4 *)(param_1 + 0x48) = 1;
  pcVar4 = (char *)&DAT_004f9228;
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
  pcVar4 = (char *)&DAT_004f9228;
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

/* 004d8450 | FUN_004d8450 | decompiled */
void __fastcall FUN_004d8450(int param_1)

{
  *(undefined2 *)(param_1 + 4) = 0;
  *(undefined2 *)(param_1 + 2) = 1;
  *(undefined4 *)(param_1 + 0x48) = 0;
  (**(code **)(param_1 + 0x70))(param_1 + 6,param_1 + 0x26);
  return;
}

/* 004d8470 | FUN_004d8470 | decompiled */
void FUN_004d8470(short param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_004d8ac0((int)param_1,param_2,param_3,0);
  return;
}

/* 004d8490 | FUN_004d8490 | decompiled */
void FUN_004d8490(void)

{
  if (DAT_004f91b0 != 0) {
    FUN_004df210();
    return;
  }
  return;
}

/* 004d84b0 | FUN_004d84b0 | decompiled */
void __thiscall FUN_004d84b0(int param_1,undefined4 param_2)

{
  if (*(code **)(param_1 + 0x6c) != (code *)0x0) {
    (**(code **)(param_1 + 0x6c))(param_2);
  }
  return;
}

/* 004d84d0 | FUN_004d84d0 | decompiled */
void __fastcall FUN_004d84d0(int param_1)

{
  int *piVar1;
  short sVar2;
  
  *(undefined2 *)(param_1 + 4) = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  sVar2 = 0;
  do {
    piVar1 = (int *)(param_1 + 0x78 + sVar2 * 4);
    if (*piVar1 == DAT_004f91b4) {
      *(short *)(param_1 + 4) = sVar2;
    }
    if (*piVar1 != -1) {
      *(short *)(param_1 + 2) = *(short *)(param_1 + 2) + 1;
    }
    sVar2 = sVar2 + 1;
  } while (sVar2 < 0x10);
  return;
}

/* 004d8510 | FUN_004d8510 | decompiled */
short __thiscall FUN_004d8510(int param_1,int param_2)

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

/* 004d8540 | FUN_004d8540 | decompiled */
void __thiscall FUN_004d8540(int param_1,short param_2)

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
    DAT_004f91b8 = 1;
  }
  *(short *)(param_1 + 2) = *(short *)(param_1 + 2) + -1;
  FUN_004df840(param_2);
  return;
}

/* 004d85b0 | FUN_004d85b0 | decompiled */
void __thiscall FUN_004d85b0(int param_1,short param_2)

{
  int iVar1;
  undefined1 local_160 [4];
  undefined2 local_15c;
  undefined2 local_15a;
  undefined4 local_158;
  
  local_15c = 0xfff9;
  local_158 = 0xffffffff;
  local_15a = 0;
  FUN_004dfe10(local_160,0xc);
  do {
    iVar1 = (**(code **)(*DAT_004f91b0 + 0x68))
                      (DAT_004f91b0,DAT_004f91b4,*(undefined4 *)(param_1 + 0x78 + param_2 * 4),0,
                       local_160,0xc);
    if (iVar1 == 0) {
      return;
    }
  } while (iVar1 == -0x7788fef2);
  return;
}

/* 004d8620 | FUN_004d8620 | decompiled */
void FUN_004d8620(void)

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
  
  if (DAT_004f91b0 != (int *)0x0) {
    puStack_43c = local_42c;
    iStack_440 = DAT_004f91b4;
    iVar4 = (**(code **)(*DAT_004f91b0 + 0x44))(DAT_004f91b0);
    if ((iVar4 == 0) && (unaff_ESI != 0)) {
      do {
        while( true ) {
          iStack_440 = 0x168;
          iVar4 = (**(code **)(*DAT_004f91b0 + 100))
                            (DAT_004f91b0,&iStack_434,auStack_430,1,
                             &DAT_00581eb8 + DAT_004f91c8 * 0x168,&iStack_440);
          if (iVar4 == -0x7788ff42) {
            return;
          }
          if (iStack_440 == 0) {
            return;
          }
          if (iVar4 != 0) {
            return;
          }
          iVar4 = (int)DAT_004f91c8;
          if (iStack_434 == 0) break;
          uVar2 = (ushort)(iVar4 + 1 >> 0x1f);
          DAT_00583538 = &DAT_00581eb8 + iVar4 * 0x168;
          DAT_004f91c8 = (((ushort)(iVar4 + 1) ^ uVar2) - uVar2 & 0xf ^ uVar2) - uVar2;
          FUN_004d89a0(iStack_440);
        }
        iVar1 = iVar4 * 0x168;
        uVar2 = (ushort)(iVar4 + 1 >> 0x1f);
        DAT_004f91c8 = (((ushort)(iVar4 + 1) ^ uVar2) - uVar2 & 0xf ^ uVar2) - uVar2;
        switch(*(undefined4 *)(&DAT_00581eb8 + iVar1)) {
        case 3:
          if (*(int *)(iVar1 + 0x581ebc) == 1) {
            if (DAT_004f9214 == '\0') {
              if (DAT_004f91b8 != 0) {
                if (DAT_005807e4 != (code *)0x0) {
                  (*DAT_005807e4)(0,1,*(undefined4 *)(iVar1 + 0x581ed8),
                                  *(undefined4 *)(iVar1 + 0x581ec0));
                }
                DAT_00580772 = DAT_00580772 + 1;
              }
            }
            else if (DAT_004f91b8 != 0) {
              puStack_43c = (undefined1 *)0xfff9;
              do {
                iVar4 = (**(code **)(*DAT_004f91b0 + 0x68))
                                  (DAT_004f91b0,DAT_004f91b4,*(undefined4 *)(iVar1 + 0x581ec0),1,
                                   &puStack_43c,4);
                if (iVar4 == 0) break;
              } while (iVar4 == -0x7788fef2);
            }
          }
          break;
        case 5:
          sVar3 = FUN_004d8510(*(undefined4 *)(iVar1 + 0x581ec0));
          if (-1 < sVar3) {
            FUN_004d8540(CONCAT22((short)((uint)(&DAT_00581eb8 + iVar1) >> 0x10),sVar3));
            uStack_428 = 0xfffc;
            sStack_426 = sVar3;
            FUN_004d84b0(local_42c);
          }
          break;
        case 0x31:
          uStack_2c8 = 0xfffa;
          FUN_004d84b0(auStack_2cc);
          break;
        case 0x101:
          uStack_168 = 0xfffb;
          FUN_004d84b0(auStack_16c);
        }
      } while( true );
    }
  }
  return;
}

/* 004d8980 | FUN_004d8980 | decompiled */
void FUN_004d8980(undefined4 param_1,undefined4 param_2)

{
  DAT_00583538 = param_1;
  FUN_004d89a0(param_2);
  return;
}

/* 004d89a0 | FUN_004d89a0 | decompiled */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004d89a0(void)

{
  int iVar1;
  int iVar2;
  short sVar3;
  
  switch(*(undefined2 *)(DAT_00583538 + 4)) {
  case 0xfff9:
    FUN_004d84b0(DAT_00583538);
    return;
  default:
    FUN_004d84b0(DAT_00583538);
    return;
  case 0xfffc:
    if (DAT_005807e4 != (code *)0x0) {
      (*DAT_005807e4)(1,0,0,*(undefined4 *)(DAT_00583538 + 0xc));
      return;
    }
    break;
  case 0xfffd:
    _DAT_004f91c0 = 1;
    if (DAT_005807e4 != (code *)0x0) {
      (*DAT_005807e4)(2,0,0,0xffffffff);
      return;
    }
    break;
  case 0xfffe:
    sVar3 = 0;
    iVar2 = DAT_00583538 + 0xc;
    do {
      iVar1 = (int)sVar3;
      sVar3 = sVar3 + 1;
      (&DAT_005807e8)[iVar1] = *(undefined4 *)(iVar1 * 4 + iVar2);
    } while (sVar3 < 0x10);
    FUN_004d84d0();
    DAT_004f91bc = 1;
    FUN_004d8bc0();
    if (DAT_005807e4 != (code *)0x0) {
      (*DAT_005807e4)(3,0,0,0xffffffff);
      return;
    }
    break;
  case 0xffff:
    if (DAT_004f91b8 == 0) {
      if (DAT_005807e4 != (code *)0x0) {
        (*DAT_005807e4)(0,1,DAT_00583538 + 0x10,*(undefined4 *)(DAT_00583538 + 0xc));
      }
      DAT_00580772 = DAT_00580772 + 1;
    }
  }
  return;
}

/* 004d8ac0 | FUN_004d8ac0 | decompiled */
void FUN_004d8ac0(int param_1,undefined4 *param_2,short param_3,int param_4)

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
  
  iVar3 = DAT_004f91c4 + 1;
  iVar1 = DAT_004f91c4 * 0x168;
  uVar2 = (ushort)(iVar3 >> 0x1f);
  DAT_004f91c4 = (((ushort)iVar3 ^ uVar2) - uVar2 & 0xf ^ uVar2) - uVar2;
  *(undefined2 *)(iVar1 + 0x580834) = (undefined2)param_1;
  *(undefined2 *)(iVar1 + 0x580836) = DAT_00580774;
  uVar4 = (uint)param_3;
  *(int *)(iVar1 + 0x580838) = DAT_004f9210;
  DAT_004f9210 = DAT_004f9210 + 1;
  puVar8 = param_2;
  puVar9 = (undefined4 *)(iVar1 + 0x58083c);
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
  if (DAT_004f91b0 != 0) {
    if ((DAT_00580772 < 2) && (param_4 == 0)) goto LAB_004d8b66;
    FUN_004df0c0(&DAT_00580830 + iVar1,uVar4 + 0xc,'\x01' - (param_4 == 0));
  }
  if (param_4 != 0) {
    if (param_1 == -2) {
      sVar6 = 0;
      do {
        sVar7 = sVar6 + 1;
        (&DAT_005807e8)[sVar6] = param_2[sVar6];
        sVar6 = sVar7;
      } while (sVar7 < 0x10);
      FUN_004d84d0();
      DAT_004f91bc = 1;
      FUN_004d8bc0();
    }
    return;
  }
LAB_004d8b66:
  FUN_004d84b0(&DAT_00580830 + iVar1);
  return;
}

/* 004d8bc0 | FUN_004d8bc0 | decompiled */
void FUN_004d8bc0(void)

{
  return;
}

/* 004d8bd0 | FUN_004d8bd0 | decompiled */
int __thiscall FUN_004d8bd0(int param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4)

{
  *(undefined4 *)(param_1 + 0x104) = param_4;
  *(undefined4 *)(param_1 + 0x10c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x108) = 0;
  *(undefined2 *)(param_1 + 0x100) = param_3;
  FUN_004d8fd0(param_2);
  return param_1;
}

/* 004d8c10 | FUN_004d8c10 | decompiled */
undefined1 * __fastcall FUN_004d8c10(undefined1 *param_1)

{
  *(undefined4 *)(param_1 + 0x10c) = 0xffffffff;
  *(undefined2 *)(param_1 + 0x100) = 1;
  *(undefined4 *)(param_1 + 0x104) = 0;
  *(undefined4 *)(param_1 + 0x108) = 0;
  *param_1 = 0;
  return param_1;
}

/* 004d8c40 | FUN_004d8c40 | decompiled */
void __fastcall FUN_004d8c40(int param_1)

{
  if (*(int *)(param_1 + 0x108) != 0) {
    FUN_004d8e70();
    return;
  }
  return;
}

/* 004d8c50 | FUN_004d8c50 | decompiled */
undefined4 __fastcall FUN_004d8c50(char *param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x108) != 0) {
    return 0;
  }
  if (*param_1 == '\0') {
    return 0;
  }
  uVar1 = FUN_004d8c80(param_1,*(undefined2 *)(param_1 + 0x100),*(undefined4 *)(param_1 + 0x104));
  return uVar1;
}

/* 004d8c80 | FUN_004d8c80 | decompiled */
bool __thiscall FUN_004d8c80(byte *param_1,byte *param_2,undefined2 param_3,undefined4 param_4)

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
LAB_004d8ce7:
      iVar3 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
      goto LAB_004d8cec;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar2[1];
    bVar5 = bVar1 < pbVar4[1];
    if (bVar1 != pbVar4[1]) goto LAB_004d8ce7;
    pbVar2 = pbVar2 + 2;
    pbVar4 = pbVar4 + 2;
  } while (bVar1 != 0);
  iVar3 = 0;
LAB_004d8cec:
  if (iVar3 != 0) {
    FUN_004d8fd0(param_2);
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
    FUN_004d8ee0();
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

/* 004d8dd0 | FUN_004d8dd0 | decompiled */
undefined4 __thiscall FUN_004d8dd0(int param_1,LPVOID param_2,DWORD param_3)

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

/* 004d8e20 | FUN_004d8e20 | decompiled */
undefined4 __thiscall FUN_004d8e20(int param_1,LPCVOID param_2,DWORD param_3)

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

/* 004d8e70 | FUN_004d8e70 | decompiled */
void __fastcall FUN_004d8e70(int param_1)

{
  if (*(int *)(param_1 + 0x108) != 0) {
    CloseHandle(*(HANDLE *)(param_1 + 0x10c));
  }
  *(undefined4 *)(param_1 + 0x10c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x108) = 0;
  return;
}

/* 004d8ea0 | FUN_004d8ea0 | decompiled */
DWORD __thiscall FUN_004d8ea0(int param_1,LONG param_2,short param_3)

{
  DWORD DVar1;
  
  if (*(int *)(param_1 + 0x108) == 0) {
    return 0;
  }
  DVar1 = SetFilePointer(*(HANDLE *)(param_1 + 0x10c),param_2,(PLONG)0x0,(int)param_3);
  return DVar1;
}

/* 004d8ed0 | FUN_004d8ed0 | decompiled */
void FUN_004d8ed0(void)

{
  FUN_004d8ea0(0,0);
  return;
}

/* 004d8ee0 | FUN_004d8ee0 | decompiled */
void FUN_004d8ee0(void)

{
  FUN_004d8ea0(0,2);
  return;
}

/* 004d8ef0 | FUN_004d8ef0 | decompiled */
undefined4 __fastcall FUN_004d8ef0(int param_1)

{
  undefined2 uVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 0x108) != 0) {
    return 1;
  }
  uVar1 = *(undefined2 *)(param_1 + 0x100);
  *(undefined2 *)(param_1 + 0x100) = 1;
  uVar2 = FUN_004d8c50();
  FUN_004d8e70();
  *(undefined2 *)(param_1 + 0x100) = uVar1;
  return uVar2;
}

/* 004d8f40 | FUN_004d8f40 | decompiled */
void __fastcall FUN_004d8f40(LPCSTR param_1)

{
  if (*(int *)(param_1 + 0x108) != 0) {
    FUN_004d8e70();
  }
  DeleteFileA(param_1);
  return;
}

/* 004d8f60 | FUN_004d8f60 | decompiled */
DWORD __fastcall FUN_004d8f60(int param_1)

{
  int iVar1;
  DWORD DVar2;
  
  DVar2 = 0;
  if (*(int *)(param_1 + 0x108) != 0) {
    DVar2 = GetFileSize(*(HANDLE *)(param_1 + 0x10c),(LPDWORD)0x0);
    return DVar2;
  }
  iVar1 = FUN_004d8c50();
  if (iVar1 != 0) {
    DVar2 = GetFileSize(*(HANDLE *)(param_1 + 0x10c),(LPDWORD)0x0);
    FUN_004d8e70();
  }
  return DVar2;
}

/* 004d8fb0 | FUN_004d8fb0 | decompiled */
void __thiscall FUN_004d8fb0(LPCSTR param_1,LPCSTR param_2)

{
  CopyFileA(param_1,param_2,0);
  return;
}

/* 004d8fd0 | FUN_004d8fd0 | decompiled */
void __thiscall FUN_004d8fd0(char *param_1,char *param_2)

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
  if ((*(int *)(param_1 + 0x104) != 0) && (DAT_005805c4 != 0)) {
    uVar2 = FUN_004d7b10(*(int *)(param_1 + 0x104),param_2);
    sprintf(param_1,&DAT_004f20e4,uVar2,param_2);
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

/* 004d9050 | FUN_004d9050 | decompiled */
void FUN_004d9050(LPCSTR param_1)

{
  CreateDirectoryA(param_1,(LPSECURITY_ATTRIBUTES)0x0);
  return;
}

/* 004d9060 | FUN_004d9060 | decompiled */
int __thiscall
FUN_004d9060(int param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4,undefined2 param_5
            )

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004d90c1;
  *unaff_FS_OFFSET = &local_10;
  FUN_004d8bd0(param_2,param_3,param_4);
  *(undefined2 *)(param_1 + 0x110) = param_5;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}

/* 004d90e0 | FUN_004d90e0 | decompiled */
void __fastcall FUN_004d90e0(undefined4 param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  puStack_c = &LAB_004d9117;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  FUN_004d9121(param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004d9121 | FUN_004d9121 | decompiled */
void FUN_004d9121(void)

{
  FUN_004d8c40();
  return;
}

/* 004d9130 | FUN_004d9130 | decompiled */
void FUN_004d9130(char *param_1,short param_2)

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
  FUN_004d8e20(param_1,(int)param_2);
  return;
}

/* 004d9170 | FUN_004d9170 | decompiled */
int __thiscall FUN_004d9170(int param_1,int param_2,short param_3)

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
  bVar3 = false;
  bVar1 = false;
  bVar2 = false;
  local_4 = param_1;
  if (param_3 < 0) {
    param_3 = *(short *)(param_1 + 0x110) + -1;
  }
  do {
    if (param_3 <= sVar6) break;
    sVar4 = FUN_004d8dd0(&local_5,1);
    if (sVar4 < 1) {
      if (sVar6 == 0) {
        return 0xffff;
      }
LAB_004d91f1:
      bVar3 = true;
    }
    else {
      iVar5 = (int)sVar6;
      sVar6 = sVar6 + 1;
      *(char *)(iVar5 + param_2) = local_5;
      if (local_5 == '\r') {
        bVar1 = true;
LAB_004d91e7:
        bVar2 = false;
      }
      else {
        bVar2 = true;
        if (local_5 != '\n') {
          bVar1 = false;
          goto LAB_004d91e7;
        }
      }
      if ((bVar1) && (bVar2)) goto LAB_004d91f1;
    }
  } while (!bVar3);
  if ((bVar1) && (bVar2)) {
    sVar6 = sVar6 + -2;
  }
  *(undefined1 *)(sVar6 + param_2) = 0;
  return (int)sVar6;
}

/* 004d9230 | FUN_004d9230 | decompiled */
short FUN_004d9230(char *param_1,short param_2)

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
  sVar2 = FUN_004d8e20(param_1,(int)param_2);
  sVar3 = FUN_004d9280();
  return sVar2 + sVar3;
}

/* 004d9280 | FUN_004d9280 | decompiled */
short FUN_004d9280(void)

{
  short sVar1;
  short sVar2;
  undefined1 local_1;
  
  local_1 = 0xd;
  sVar1 = FUN_004d8e20(&local_1,1);
  local_1 = 10;
  sVar2 = FUN_004d8e20(&local_1,1);
  return sVar1 + sVar2;
}

/* 004d92c0 | FUN_004d92c0 | decompiled */
void FUN_004d92c0(undefined4 param_1)

{
  FUN_004d92e0(param_1,0,0);
  return;
}

/* 004d92e0 | FUN_004d92e0 | decompiled */
undefined * FUN_004d92e0(undefined4 param_1,undefined4 *param_2,int *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_3 == (int *)0x0) {
    param_3 = &DAT_004f9248;
  }
  iVar1 = findfirst(param_1,&DAT_005839a0);
  *param_3 = iVar1;
  if (iVar1 == -1) {
    return (undefined *)0x0;
  }
  if (param_2 != (undefined4 *)0x0) {
    puVar2 = &DAT_005839a0;
    for (iVar1 = 0x46; iVar1 != 0; iVar1 = iVar1 + -1) {
      *param_2 = *puVar2;
      puVar2 = puVar2 + 1;
      param_2 = param_2 + 1;
    }
  }
  return &DAT_005839b4;
}

/* 004d9330 | FUN_004d9330 | decompiled */
void FUN_004d9330(void)

{
  FUN_004d9340(0,0);
  return;
}

/* 004d9340 | FUN_004d9340 | decompiled */
undefined * FUN_004d9340(undefined4 *param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_2 == (int *)0x0) {
    param_2 = &DAT_004f9248;
  }
  if (*param_2 == -1) {
    return (undefined *)0x0;
  }
  iVar1 = findnext(*param_2,&DAT_005839a0);
  if (iVar1 != 0) {
    return (undefined *)0x0;
  }
  if (param_1 != (undefined4 *)0x0) {
    puVar2 = &DAT_005839a0;
    for (iVar1 = 0x46; iVar1 != 0; iVar1 = iVar1 + -1) {
      *param_1 = *puVar2;
      puVar2 = puVar2 + 1;
      param_1 = param_1 + 1;
    }
  }
  return &DAT_005839b4;
}

/* 004d9390 | FUN_004d9390 | decompiled */
void FUN_004d9390(void)

{
  FUN_004d93a0(0);
  return;
}

/* 004d93a0 | FUN_004d93a0 | decompiled */
void FUN_004d93a0(int *param_1)

{
  if (param_1 == (int *)0x0) {
    param_1 = &DAT_004f9248;
  }
  if (*param_1 != -1) {
    _findclose(*param_1);
  }
  return;
}

/* 004d93c0 | FUN_004d93c0 | decompiled */
undefined1 * FUN_004d93c0(void)

{
  return &DAT_00583bc0;
}

/* 004d93d0 | FUN_004d93d0 | decompiled */
void FUN_004d93d0(char *param_1,char *param_2)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  
  uVar2 = 0xffffffff;
  DAT_00583ab8 = 0;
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
  pcVar5 = &DAT_00583bc0;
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
  pcVar5 = (char *)&DAT_00583ac0;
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
  DAT_004f9238 = 0xffffffff;
  DAT_004f9230 = 1;
  DAT_004f9234 = 0;
  DAT_004f923c = 0xffffffff;
  DAT_004f9240 = 0xffffffff;
  DAT_004f9244 = 0xffffffff;
  FUN_004d9460();
  return;
}

/* 004d9460 | FUN_004d9460 | decompiled */
int FUN_004d9460(void)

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
LAB_004d9479:
  do {
    if ((DAT_004f9230 == 0) || (DAT_004f9234 != 0)) {
      if (DAT_004f9234 == 0) {
        iVar3 = FUN_004d9340(&DAT_00583540 + DAT_00583ab8 * 0x118,&DAT_004f9238 + DAT_00583ab8);
        goto joined_r0x004d9520;
      }
    }
    else {
      sprintf(local_100,&DAT_004f20e4,&DAT_00583bc0,&DAT_00583ac0);
      iVar3 = FUN_004d92e0(local_100,&DAT_00583540 + DAT_00583ab8 * 0x118,
                           &DAT_004f9238 + DAT_00583ab8);
      DAT_004f9230 = 0;
joined_r0x004d9520:
      if (iVar3 != 0) {
        return iVar3;
      }
      bVar13 = true;
    }
    if (bVar13) {
      DAT_004f9234 = 1;
      sprintf(local_100,&DAT_004f9250,&DAT_00583bc0);
      pbVar4 = (byte *)FUN_004d92e0(local_100,&DAT_00583540 + DAT_00583ab8 * 0x118,
                                    &DAT_004f9238 + DAT_00583ab8);
    }
    else {
      pbVar4 = (byte *)FUN_004d9340(&DAT_00583540 + DAT_00583ab8 * 0x118,
                                    &DAT_004f9238 + DAT_00583ab8);
    }
    bVar13 = false;
    if (pbVar4 == (byte *)0x0) {
      if (DAT_00583ab8 == 0) {
        return 0;
      }
      DAT_00583ab8 = DAT_00583ab8 + -1;
      DAT_004f9234 = 1;
      iVar3 = -1;
      pcVar10 = &DAT_00583bc0;
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        cVar1 = *pcVar10;
        pcVar10 = pcVar10 + 1;
      } while (cVar1 != '\0');
      if (iVar3 != -3) {
        uVar7 = 0xffffffff;
        pcVar10 = &DAT_00583bc0;
        do {
          if (uVar7 == 0) break;
          uVar7 = uVar7 - 1;
          cVar1 = *pcVar10;
          pcVar10 = pcVar10 + 1;
        } while (cVar1 != '\0');
        (&DAT_00583bbe)[~uVar7] = 0;
      }
      iVar3 = -1;
      pcVar10 = &DAT_00583bc0;
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        cVar1 = *pcVar10;
        pcVar10 = pcVar10 + 1;
      } while (cVar1 != '\0');
      for (sVar6 = ~(ushort)iVar3 - 2; (-1 < sVar6 && ((&DAT_00583bc0)[sVar6] != '\\'));
          sVar6 = sVar6 + -1) {
        (&DAT_00583bc0)[sVar6] = '\0';
      }
      goto LAB_004d9479;
    }
    pbVar9 = &DAT_004f63fc;
    pbVar5 = pbVar4;
    do {
      bVar2 = *pbVar5;
      bVar13 = bVar2 < *pbVar9;
      if (bVar2 != *pbVar9) {
LAB_004d9652:
        iVar3 = (1 - (uint)bVar13) - (uint)(bVar13 != 0);
        goto LAB_004d9657;
      }
      if (bVar2 == 0) break;
      bVar2 = pbVar5[1];
      bVar13 = bVar2 < pbVar9[1];
      if (bVar2 != pbVar9[1]) goto LAB_004d9652;
      pbVar5 = pbVar5 + 2;
      pbVar9 = pbVar9 + 2;
    } while (bVar2 != 0);
    iVar3 = 0;
LAB_004d9657:
    if (iVar3 == 0) {
LAB_004d97b1:
      bVar13 = false;
      DAT_004f9234 = 1;
    }
    else {
      pbVar9 = &DAT_004f63f8;
      pbVar5 = pbVar4;
      do {
        bVar2 = *pbVar5;
        bVar13 = bVar2 < *pbVar9;
        if (bVar2 != *pbVar9) {
LAB_004d9686:
          iVar3 = (1 - (uint)bVar13) - (uint)(bVar13 != 0);
          goto LAB_004d968b;
        }
        if (bVar2 == 0) break;
        bVar2 = pbVar5[1];
        bVar13 = bVar2 < pbVar9[1];
        if (bVar2 != pbVar9[1]) goto LAB_004d9686;
        pbVar5 = pbVar5 + 2;
        pbVar9 = pbVar9 + 2;
      } while (bVar2 != 0);
      iVar3 = 0;
LAB_004d968b:
      if (iVar3 == 0) goto LAB_004d97b1;
      sprintf(local_100,&DAT_004f20e4,&DAT_00583bc0,pbVar4);
      iVar3 = DAT_00583ab8 * 0x118;
      if (((&DAT_00583540)[iVar3] & 0x10) == 0) goto LAB_004d97b1;
      if (DAT_00583ab8 + 1 < 4) {
        uVar7 = 0xffffffff;
        pcVar10 = &DAT_00583554 + iVar3;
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
        pcVar10 = &DAT_00583bc0;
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
        pcVar10 = (char *)&DAT_004f924c;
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
        pcVar10 = &DAT_00583bc0;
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
        DAT_00583ab8 = DAT_00583ab8 + 1;
        DAT_004f9234 = 0;
        DAT_004f9230 = 1;
      }
      else {
        DAT_00583ab8 = DAT_00583ab8 + -1;
        bVar13 = false;
        DAT_004f9234 = 1;
        iVar3 = -1;
        pcVar10 = &DAT_00583bc0;
        do {
          if (iVar3 == 0) break;
          iVar3 = iVar3 + -1;
          cVar1 = *pcVar10;
          pcVar10 = pcVar10 + 1;
        } while (cVar1 != '\0');
        if (iVar3 != -3) {
          uVar7 = 0xffffffff;
          pcVar10 = &DAT_00583bc0;
          do {
            if (uVar7 == 0) break;
            uVar7 = uVar7 - 1;
            cVar1 = *pcVar10;
            pcVar10 = pcVar10 + 1;
          } while (cVar1 != '\0');
          (&DAT_00583bbe)[~uVar7] = 0;
        }
        iVar3 = -1;
        pcVar10 = &DAT_00583bc0;
        do {
          if (iVar3 == 0) break;
          iVar3 = iVar3 + -1;
          cVar1 = *pcVar10;
          pcVar10 = pcVar10 + 1;
        } while (cVar1 != '\0');
        for (sVar6 = ~(ushort)iVar3 - 2; (-1 < sVar6 && ((&DAT_00583bc0)[sVar6] != '\\'));
            sVar6 = sVar6 + -1) {
          (&DAT_00583bc0)[sVar6] = '\0';
        }
      }
    }
    if (pbVar4 == (byte *)0x0) {
      return 0;
    }
  } while( true );
}

/* 004d97f0 | FUN_004d97f0 | decompiled */
void FUN_004d97f0(void)

{
  int *piVar1;
  
  piVar1 = &DAT_004f9238;
  do {
    if (-1 < *piVar1) {
      FUN_004d93a0(piVar1);
    }
    piVar1 = piVar1 + 1;
  } while (piVar1 < &DAT_004f9248);
  return;
}

/* 004d9820 | FUN_004d9820 | decompiled */
int FUN_004d9820(LPCSTR param_1)

{
  BOOL BVar1;
  int iVar2;
  DWORD local_10;
  DWORD local_c;
  DWORD local_8;
  DWORD local_4;
  
  iVar2 = 0;
  BVar1 = GetDiskFreeSpaceA(param_1,&local_10,&local_8,&local_c,&local_4);
  if (BVar1 != 0) {
    iVar2 = local_10 * local_c * local_8;
  }
  return iVar2;
}

/* 004d9860 | FUN_004d9860 | decompiled */
undefined4 * __fastcall FUN_004d9860(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004d98d0;
  *unaff_FS_OFFSET = &local_10;
  FUN_004e4f00();
  *(undefined2 *)(param_1 + 0x12) = 0;
  *param_1 = &PTR_FUN_004ee448;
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

/* 004d98f0 | FUN_004d98f0 | decompiled */
void __fastcall FUN_004d98f0(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  puStack_c = &LAB_004d992d;
  *param_1 = &PTR_FUN_004ee448;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  FUN_004d9937(param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004d9937 | FUN_004d9937 | decompiled */
void FUN_004d9937(void)

{
  FUN_004e4f30();
  return;
}

/* 004d9940 | FUN_004d9940 | decompiled */
void __fastcall FUN_004d9940(int param_1)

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

/* 004d9970 | FUN_004d9970 | decompiled */
void __thiscall FUN_004d9970(int param_1,short param_2)

{
  *(short *)(param_1 + 0x4c) = param_2;
  if ((*(short *)(param_1 + 0x48) <= param_2) && (param_2 <= *(short *)(param_1 + 0x4a))) {
    *(undefined4 *)(param_1 + 0x44) = 1;
    *(undefined4 *)(param_1 + 0x24) = 1;
  }
  return;
}

/* 004d99a0 | FUN_004d99a0 | decompiled */
void __thiscall FUN_004d99a0(int param_1,short param_2)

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
      FUN_004e8540(param_2);
    }
  }
  return;
}

/* 004d9a20 | FUN_004d9a20 | decompiled */
void __thiscall FUN_004d9a20(int param_1,short param_2)

{
  if ((param_2 < *(short *)(param_1 + 0x48)) || (*(short *)(param_1 + 0x4a) < param_2)) {
    FUN_004d99a0(param_2 - *(short *)(param_1 + 0x34) / 2);
  }
  return;
}

/* 004d9a50 | FUN_004d9a50 | decompiled */
undefined4 * __fastcall FUN_004d9a50(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004d9ad3;
  *unaff_FS_OFFSET = &local_10;
  FUN_004d9860();
  local_8 = 0;
  *param_1 = &PTR_FUN_004ee458;
  puVar1 = (undefined4 *)FUN_004d80a0(0x3e90);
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

/* 004d9af0 | FUN_004d9af0 | decompiled */
void __fastcall FUN_004d9af0(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  puStack_c = &LAB_004d9b4e;
  *param_1 = &PTR_FUN_004ee458;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0;
  puVar2 = (undefined4 *)param_1[0x18];
  while (puVar2 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*puVar2;
    FUN_004d80c0(puVar2);
    puVar2 = puVar1;
  }
  local_8 = 0xffffffff;
  FUN_004d9b58();
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004d9b58 | FUN_004d9b58 | decompiled */
void FUN_004d9b58(void)

{
  FUN_004d98f0();
  return;
}

/* 004d9b60 | FUN_004d9b60 | decompiled */
char __fastcall FUN_004d9b60(int param_1)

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
  
  FUN_004d8dd0(&uStack_3c,0x3c);
  *(undefined4 *)(param_1 + 4) = uStack_3c;
  *(int *)(param_1 + 8) = iStack_38;
  *(int *)(param_1 + 0xc) = iStack_34;
  *(int *)(param_1 + 0x10) = iStack_30 + iStack_38 + -1;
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
  cVar1 = FUN_004e51d0(uStack_3c,param_1 + 8,(int *)(param_1 + 0xc));
  if (cVar1 == '\0') {
    return '\0';
  }
  cVar1 = FUN_004e5290(*(undefined4 *)(param_1 + 4),param_1 + 0x10,(int *)(param_1 + 0x14));
  if (cVar1 == '\0') {
    return '\0';
  }
  cVar1 = FUN_004e5310(*(undefined4 *)(param_1 + 4),(int *)(param_1 + 0x18),(int *)(param_1 + 0x1c))
  ;
  return '\x01' - (cVar1 == '\0');
}

/* 004d9c70 | FUN_004d9c70 | decompiled */
void __fastcall FUN_004d9c70(int param_1)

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
      FUN_004da130((int)sVar5,auStack_100);
      if ((-1 < sVar4) && (sVar4 < *(short *)(param_1 + 0x4e))) {
        iVar2 = (int)sVar4 * (int)*(short *)(param_1 + 0x3c);
        iVar1 = iVar2 + 1 + *(int *)(param_1 + 0xc);
        FUN_004db550(*(int *)(param_1 + 8) + 1,iVar1,*(int *)(param_1 + 0x18) + -2,
                     (int)*(short *)(param_1 + 0x3c),
                     CONCAT22((short)((uint)iVar2 >> 0x10),*(undefined2 *)(param_1 + 0x36)));
        FUN_004de0f0(*(undefined4 *)(param_1 + 0x58),
                     CONCAT22(extraout_var,*(undefined2 *)(param_1 + 0x5c)),0,0,0);
        FUN_004de730(*(int *)(param_1 + 8) + 6,iVar1 + 1,auStack_100,0);
      }
    }
    sVar5 = *(short *)(param_1 + 0x4c);
    if (-1 < sVar5) {
      sVar4 = sVar5 - *(short *)(param_1 + 0x48);
      FUN_004da130((int)sVar5,auStack_100);
      if ((-1 < sVar4) && (sVar4 < *(short *)(param_1 + 0x4e))) {
        iVar2 = (int)sVar4 * (int)*(short *)(param_1 + 0x3c);
        iVar1 = iVar2 + 1 + *(int *)(param_1 + 0xc);
        FUN_004db550(*(int *)(param_1 + 8) + 1,iVar1,*(int *)(param_1 + 0x18) + -2,
                     (int)*(short *)(param_1 + 0x3c),
                     CONCAT22((short)((uint)iVar2 >> 0x10),*(undefined2 *)(param_1 + 0x38)));
        FUN_004de0f0(*(undefined4 *)(param_1 + 0x58),
                     CONCAT22(extraout_var_00,*(undefined2 *)(param_1 + 0x5e)),0,0,0);
        FUN_004de730(*(int *)(param_1 + 8) + 6,iVar1 + 1,auStack_100,0);
      }
    }
    *(undefined2 *)(param_1 + 0x52) = *(undefined2 *)(param_1 + 0x4c);
    *(undefined4 *)(param_1 + 0x40) = 0;
    *(undefined4 *)(param_1 + 0x44) = 0;
    return;
  }
  FUN_004db430(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
               *(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c),
               *(undefined2 *)(param_1 + 0x3a));
  sVar5 = 0;
  FUN_004db550(*(int *)(param_1 + 8) + 1,*(int *)(param_1 + 0xc) + 1,*(int *)(param_1 + 0x18) + -2,
               *(int *)(param_1 + 0x1c) + -2,
               CONCAT22(extraout_var_01,*(undefined2 *)(param_1 + 0x36)));
  if (0 < *(short *)(param_1 + 0x4e)) {
    do {
      if ((*(short *)(param_1 + 0x48) < 0) || (*(short *)(param_1 + 0x50) < 1)) break;
      iVar2 = (int)sVar5;
      FUN_004da130(*(short *)(param_1 + 0x48) + iVar2,auStack_100);
      iVar1 = *(short *)(param_1 + 0x3c) * iVar2 + 1 + *(int *)(param_1 + 0xc);
      sVar4 = *(short *)(param_1 + 0x4c) >> 0xf;
      if (*(short *)(param_1 + 0x48) + iVar2 == (int)*(short *)(param_1 + 0x4c)) {
        FUN_004db550(*(int *)(param_1 + 8) + 1,iVar1,*(int *)(param_1 + 0x18) + -2,
                     (int)*(short *)(param_1 + 0x3c),CONCAT22(sVar4,*(undefined2 *)(param_1 + 0x38))
                    );
        uVar3 = CONCAT22(extraout_var_02,*(undefined2 *)(param_1 + 0x5e));
        uVar6 = *(undefined4 *)(param_1 + 0x58);
      }
      else {
        uVar3 = CONCAT22(sVar4,*(undefined2 *)(param_1 + 0x5c));
        uVar6 = *(undefined4 *)(param_1 + 0x58);
      }
      sVar5 = sVar5 + 1;
      FUN_004de0f0(uVar6,uVar3,0,0,0);
      FUN_004de730(*(int *)(param_1 + 8) + 6,iVar1 + 1,auStack_100,0);
    } while (sVar5 < *(short *)(param_1 + 0x4e));
  }
  *(undefined2 *)(param_1 + 0x52) = *(undefined2 *)(param_1 + 0x4c);
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  return;
}

/* 004d9f00 | FUN_004d9f00 | decompiled */
void FUN_004d9f00(void)

{
  FUN_004da040();
  FUN_004d9940();
  return;
}

/* 004d9f20 | FUN_004d9f20 | decompiled */
void __thiscall FUN_004d9f20(int param_1,int param_2)

{
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 uVar1;
  
  if (param_2 != 0) {
    if (999 < *(short *)(param_1 + 0x50)) {
      return;
    }
    FUN_004d9fa0(param_2);
  }
  if (*(int *)(param_1 + 0x30) != 0) {
    FUN_004e8570(0,*(short *)(param_1 + 0x50) - *(short *)(param_1 + 0x34),0xffffffff);
    FUN_004e85b0(*(short *)(param_1 + 0x34) + -1);
    if (*(short *)(param_1 + 0x34) < *(short *)(param_1 + 0x50)) {
      FUN_004e8500();
      uVar1 = extraout_var_00;
    }
    else {
      FUN_004e8520();
      uVar1 = extraout_var;
    }
    FUN_004e8540(CONCAT22(uVar1,*(undefined2 *)(param_1 + 0x48)));
    (**(code **)**(undefined4 **)(param_1 + 0x30))();
  }
  return;
}

/* 004d9fa0 | FUN_004d9fa0 | decompiled */
void __thiscall FUN_004d9fa0(int param_1,undefined4 param_2)

{
  if (*(short *)(param_1 + 0x50) < 1000) {
    if (*(short *)(param_1 + 0x4e) < *(short *)(param_1 + 0x34)) {
      *(undefined4 *)(param_1 + 0x40) = 1;
      *(short *)(param_1 + 0x4e) = *(short *)(param_1 + 0x4e) + 1;
      *(short *)(param_1 + 0x4a) = *(short *)(param_1 + 0x4a) + 1;
    }
    FUN_004da090(param_2);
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

/* 004da000 | FUN_004da000 | decompiled */
void FUN_004da000(short param_1,undefined4 param_2)

{
  FUN_004da130((int)param_1,param_2);
  return;
}

/* 004da020 | FUN_004da020 | decompiled */
void __thiscall FUN_004da020(int *param_1,short param_2)

{
  if ((short)param_1[0x19] != param_2) {
    *(short *)(param_1 + 0x19) = param_2;
    (**(code **)(*param_1 + 8))();
  }
  return;
}

/* 004da040 | FUN_004da040 | decompiled */
void __fastcall FUN_004da040(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (*(undefined4 **)(param_1 + 0x60) != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)**(undefined4 **)(param_1 + 0x60);
    while (puVar2 != (undefined4 *)0x0) {
      puVar1 = (undefined4 *)*puVar2;
      FUN_004d80c0(puVar2);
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

/* 004da090 | FUN_004da090 | decompiled */
void __thiscall FUN_004da090(int param_1,char *param_2)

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
        puVar4 = (undefined4 *)FUN_004d80a0(0x3e90);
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

/* 004da130 | FUN_004da130 | decompiled */
void __thiscall FUN_004da130(int param_1,short param_2,char *param_3)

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

/* 004da190 | FUN_004da190 | decompiled */
undefined4 * __fastcall FUN_004da190(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004da1e1;
  *unaff_FS_OFFSET = &local_10;
  FUN_004d9860();
  *param_1 = &PTR_FUN_004ee468;
  *(undefined2 *)(param_1 + 0x15) = 1;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}

/* 004da200 | FUN_004da200 | decompiled */
void __fastcall FUN_004da200(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  puStack_c = &LAB_004da23d;
  *param_1 = &PTR_FUN_004ee468;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  FUN_004da247(param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004da247 | FUN_004da247 | decompiled */
void FUN_004da247(void)

{
  FUN_004d98f0();
  return;
}

/* 004da250 | FUN_004da250 | decompiled */
char __fastcall FUN_004da250(int param_1)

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
  
  FUN_004d8dd0(&uStack_30,0x30);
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
  cVar1 = FUN_004e51d0(uStack_30,(int *)(param_1 + 8),param_1 + 0xc);
  if (cVar1 == '\0') {
    return '\0';
  }
  cVar1 = FUN_004e5290(*(undefined4 *)(param_1 + 4),(int *)(param_1 + 0x10),param_1 + 0x14);
  if (cVar1 == '\0') {
    return '\0';
  }
  cVar1 = FUN_004e5310(*(undefined4 *)(param_1 + 4),(int *)(param_1 + 0x18),(int *)(param_1 + 0x1c))
  ;
  return '\x01' - (cVar1 == '\0');
}

/* 004da350 | FUN_004da350 | decompiled */
void __fastcall FUN_004da350(int param_1)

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
      FUN_004db550(*(int *)(param_1 + 8) + 1,iVar1,*(int *)(param_1 + 0x18) + -2,
                   (int)*(short *)(param_1 + 0x3c),
                   CONCAT22((short)((uint)iVar3 >> 0x10),*(undefined2 *)(param_1 + 0x36)));
      FUN_004d1410(*(undefined4 *)(param_1 + 4),*(int *)(param_1 + 8) + 6,iVar1,
                   (int)*(short *)(param_1 + 0x48) + (int)sVar2);
    }
    sVar2 = *(short *)(param_1 + 0x4c) - *(short *)(param_1 + 0x48);
    if ((-1 < sVar2) && (sVar2 < *(short *)(param_1 + 0x4e))) {
      iVar3 = (int)*(short *)(param_1 + 0x3c) * (int)sVar2;
      iVar1 = iVar3 + 1 + *(int *)(param_1 + 0xc);
      FUN_004db550(*(int *)(param_1 + 8) + 1,iVar1,*(int *)(param_1 + 0x18) + -2,
                   (int)*(short *)(param_1 + 0x3c),
                   CONCAT22((short)((uint)iVar3 >> 0x10),*(undefined2 *)(param_1 + 0x38)));
      FUN_004d1410(*(undefined4 *)(param_1 + 4),*(int *)(param_1 + 8) + 6,iVar1,
                   (int)*(short *)(param_1 + 0x48) + (int)sVar2);
    }
    *(undefined2 *)(param_1 + 0x52) = *(undefined2 *)(param_1 + 0x4c);
    *(undefined4 *)(param_1 + 0x40) = 0;
    *(undefined4 *)(param_1 + 0x44) = 0;
    return;
  }
  FUN_004db430(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
               *(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c),
               *(undefined2 *)(param_1 + 0x3a));
  sVar2 = 0;
  FUN_004db550(*(int *)(param_1 + 8) + 1,*(int *)(param_1 + 0xc) + 1,*(int *)(param_1 + 0x18) + -2,
               *(int *)(param_1 + 0x1c) + -2,CONCAT22(extraout_var,*(undefined2 *)(param_1 + 0x36)))
  ;
  if (0 < *(short *)(param_1 + 0x4e)) {
    do {
      if ((*(short *)(param_1 + 0x48) < 0) || (*(short *)(param_1 + 0x50) < 1)) break;
      iVar4 = (int)sVar2;
      iVar1 = *(short *)(param_1 + 0x3c) * iVar4 + 1 + *(int *)(param_1 + 0xc);
      iVar3 = *(short *)(param_1 + 0x48) + iVar4;
      if (*(short *)(param_1 + 0x4c) == iVar3) {
        FUN_004db550(*(int *)(param_1 + 8) + 1,iVar1,*(int *)(param_1 + 0x18) + -2,
                     (int)*(short *)(param_1 + 0x3c),
                     CONCAT22((short)((uint)iVar3 >> 0x10),*(undefined2 *)(param_1 + 0x38)));
        iVar3 = *(short *)(param_1 + 0x48) + iVar4;
      }
      sVar2 = sVar2 + 1;
      FUN_004d1410(*(undefined4 *)(param_1 + 4),*(int *)(param_1 + 8) + 6,iVar1,iVar3);
    } while (sVar2 < *(short *)(param_1 + 0x4e));
  }
  *(undefined2 *)(param_1 + 0x52) = *(undefined2 *)(param_1 + 0x4c);
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  return;
}

/* 004da530 | FUN_004da530 | decompiled */
void __thiscall FUN_004da530(int param_1,int param_2)

{
  undefined4 in_EAX;
  undefined2 uVar1;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  
  uVar1 = (undefined2)((uint)in_EAX >> 0x10);
  if ((param_2 == 0) && (*(short *)(param_1 + 0x50) < 1000)) {
    FUN_004da5a0();
    uVar1 = extraout_var;
  }
  if (*(int *)(param_1 + 0x30) != 0) {
    FUN_004e8570(0,CONCAT22(uVar1,*(short *)(param_1 + 0x50) - *(short *)(param_1 + 0x34)),
                 0xffffffff);
    FUN_004e85b0(*(short *)(param_1 + 0x34) + -1);
    if (*(short *)(param_1 + 0x34) < *(short *)(param_1 + 0x50)) {
      FUN_004e8500();
      uVar1 = extraout_var_01;
    }
    else {
      FUN_004e8520();
      uVar1 = extraout_var_00;
    }
    FUN_004e8540(CONCAT22(uVar1,*(undefined2 *)(param_1 + 0x48)));
    (**(code **)**(undefined4 **)(param_1 + 0x30))();
  }
  return;
}

/* 004da5a0 | FUN_004da5a0 | decompiled */
void __fastcall FUN_004da5a0(int param_1)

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

/* 004da5f0 | FUN_004da5f0 | decompiled */
void FUN_004da5f0(short param_1)

{
  short sVar1;
  
  if (0 < param_1) {
    sVar1 = 0;
    if (0 < param_1 + -1) {
      do {
        sVar1 = sVar1 + 1;
        FUN_004da5a0();
      } while ((int)sVar1 < param_1 + -1);
    }
    FUN_004da530(0);
  }
  return;
}

/* 004da630 | FUN_004da630 | decompiled */
void FUN_004da630(void)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  
  piVar3 = (int *)FUN_004d14c0();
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
         (iVar4 = FUN_004d1470(*(int *)(iVar2 + 0x2c)), iVar4 != 0)) {
        *(int *)(iVar2 + 0x30) = iVar4;
        *(int *)(iVar4 + 0x70) = iVar2;
        FUN_004e8520();
      }
    }
  }
  return;
}

/* 004da940 | FUN_004da940 | decompiled */
undefined4 FUN_004da940(void)

{
  return 0;
}

/* 004da950 | FUN_004da950 | decompiled */
void FUN_004da950(undefined2 param_1)

{
  DAT_004f9258 = param_1;
  return;
}

/* 004da960 | FUN_004da960 | decompiled */
undefined2 FUN_004da960(void)

{
  return DAT_004f9258;
}

/* 004da970 | FUN_004da970 | decompiled */
void FUN_004da970(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_004da990(0,param_1,param_2,param_3);
  return;
}

/* 004da990 | FUN_004da990 | decompiled */
void FUN_004da990(int param_1,int param_2,int param_3,undefined1 param_4)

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
    iVar1 = FUN_004ddb30(param_1);
    if (iVar1 != 0) {
      FUN_004dc5e0(0);
      iVar1 = FUN_004dd590(&local_14,&local_18,&local_10);
      if (iVar1 != 0) {
        if (local_18 != 0) {
          iVar2 = param_3 * local_14 + param_2;
        }
        *(undefined1 *)(iVar1 + iVar2) = param_4;
        FUN_004dd650();
      }
    }
    return;
  }
  param_2 = param_2 + DAT_005805e0;
  param_3 = param_3 + DAT_005805e4;
  FUN_004d12b0(&param_2,&param_3);
  local_10 = param_2;
  local_8 = param_2 + 1;
  local_c = param_3;
  local_4 = param_3 + 1;
  WaitForSingleObject(DAT_00580078,0xffffffff);
  if (DAT_0058058c != 0) {
    FUN_004d7410(param_2,param_3,1,1);
  }
  iVar1 = FUN_004e6c30(&local_14,&local_18,&local_10);
  if (iVar1 == 0) {
    if (DAT_0058058c != 0) {
      FUN_004d7490();
    }
    ReleaseMutex(DAT_00580078);
    return;
  }
  if (local_18 != 0) {
    iVar2 = param_3 * local_14 + param_2;
  }
  *(undefined1 *)(iVar1 + iVar2) = param_4;
  FUN_004e6ce0();
  if (DAT_0058058c != 0) {
    FUN_004d7490();
  }
  ReleaseMutex(DAT_00580078);
  return;
}

/* 004dab20 | FUN_004dab20 | decompiled */
void FUN_004dab20(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  FUN_004dab80(0,param_1,param_2,param_3,param_4,param_5);
  return;
}

/* 004dab50 | FUN_004dab50 | decompiled */
void FUN_004dab50(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 uVar1;
  
  uVar1 = FUN_004da960();
  FUN_004dab80(param_1,param_2,param_3,param_4,param_5,uVar1);
  return;
}

/* 004dab80 | FUN_004dab80 | decompiled */
void FUN_004dab80(undefined4 param_1,int param_2,int param_3,int param_4,int param_5,
                 undefined4 param_6)

{
  if ((param_4 == param_2) && (param_5 == param_3)) {
    FUN_004da990(param_1,param_2,param_3,param_6);
    return;
  }
  if (param_4 == param_2) {
    if (param_5 <= param_3) {
      FUN_004dae50(param_1,param_2,param_5,(param_3 - param_5) + 1,param_6);
      return;
    }
    FUN_004dae50(param_1,param_2,param_3,(param_5 - param_3) + 1,param_6);
    return;
  }
  if (param_5 == param_3) {
    if (param_4 <= param_2) {
      FUN_004dac60(param_1,param_4,param_3,(param_2 - param_4) + 1,param_6);
      return;
    }
    FUN_004dac60(param_1,param_2,param_3,(param_4 - param_2) + 1,param_6);
    return;
  }
  if (param_4 <= param_2) {
    FUN_004db010(param_1,param_4,param_5,param_2,param_3,param_6);
    return;
  }
  FUN_004db010(param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}

/* 004dac60 | FUN_004dac60 | decompiled */
void FUN_004dac60(int param_1,int param_2,int param_3,uint param_4,undefined1 param_5)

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
    iVar1 = FUN_004ddb30(param_1);
    if (iVar1 != 0) {
      FUN_004dc5e0(0);
      iVar1 = FUN_004dd590(&local_14,&local_18,&local_10);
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
        FUN_004dd650();
      }
    }
    return;
  }
  param_2 = param_2 + DAT_005805e0;
  param_3 = param_3 + DAT_005805e4;
  FUN_004d12b0(&param_2,&param_3);
  uVar3 = param_4;
  local_10 = param_2;
  local_c = param_3;
  local_8 = param_4 + param_2 + -1;
  local_4 = param_3 + 1;
  WaitForSingleObject(DAT_00580078,0xffffffff);
  if (DAT_0058058c != 0) {
    FUN_004d7410(param_2,param_3,uVar3,1);
  }
  iVar1 = FUN_004e6c30(&local_14,&local_18,&local_10);
  if (iVar1 == 0) {
    if (DAT_0058058c != 0) {
      FUN_004d7490();
    }
    ReleaseMutex(DAT_00580078);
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
  FUN_004e6ce0();
  if (DAT_0058058c != 0) {
    FUN_004d7490();
  }
  ReleaseMutex(DAT_00580078);
  return;
}

/* 004dae50 | FUN_004dae50 | decompiled */
void FUN_004dae50(int param_1,int param_2,int param_3,int param_4,undefined1 param_5)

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
    iVar1 = FUN_004ddb30(param_1);
    if (iVar1 != 0) {
      FUN_004dc5e0(0);
      iVar1 = FUN_004dd590(&local_18,&local_14,&local_10);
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
        FUN_004dd650();
      }
    }
    return;
  }
  param_2 = param_2 + DAT_005805e0;
  param_3 = param_3 + DAT_005805e4;
  FUN_004d12b0(&param_2,&param_3);
  iVar4 = param_4;
  local_10 = param_2;
  local_8 = param_2 + 1;
  local_c = param_3;
  local_4 = param_4 + param_3 + -1;
  WaitForSingleObject(DAT_00580078,0xffffffff);
  if (DAT_0058058c != 0) {
    FUN_004d7410(param_2,param_3,1,iVar4);
  }
  iVar1 = FUN_004e6c30(&local_18,&local_14,&local_10);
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
    FUN_004e6ce0();
    if (DAT_0058058c != 0) {
      FUN_004d7490();
    }
    ReleaseMutex(DAT_00580078);
    return;
  }
  if (DAT_0058058c != 0) {
    FUN_004d7490();
  }
  ReleaseMutex(DAT_00580078);
  return;
}

/* 004db010 | FUN_004db010 | decompiled */
void FUN_004db010(int param_1,int param_2,uint param_3,int param_4,uint param_5,undefined1 param_6)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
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
    local_18 = FUN_004ddb30(param_1);
    if (local_18 != 0) {
      FUN_004dc5e0(0);
      iVar1 = FUN_004dd590(&local_1c,&local_4,&local_14);
      if (iVar1 != 0) {
        iVar2 = -1;
        if ((int)param_3 < (int)param_5) {
          iVar2 = 1;
        }
        uVar3 = param_3 - param_5;
        iVar7 = (uVar3 ^ (int)uVar3 >> 0x1f) - ((int)uVar3 >> 0x1f);
        local_34 = param_4 - param_2;
        iVar8 = 1;
        if (local_34 < iVar7) {
          local_30 = iVar7 + 1;
          local_2c = local_34 + 1;
          local_28 = 1;
        }
        else {
          local_2c = 1;
          local_28 = local_34 + 1;
          local_30 = 1;
          iVar8 = iVar7 + 1;
        }
        if (local_4 == 0) {
          iVar7 = 0;
          uVar3 = (iVar2 == 1) - 1 & uVar3;
          if (iVar2 == 1) {
            local_38 = param_5 - param_3;
          }
          else {
            local_38 = 0;
          }
        }
        else {
          local_34 = param_4;
          local_38 = param_5;
          uVar3 = param_3;
          iVar7 = param_2;
        }
        *(undefined1 *)(local_1c * uVar3 + iVar1 + iVar7) = param_6;
        iVar6 = 0;
        iVar9 = 0;
        do {
          iVar5 = local_2c + iVar6;
          if (local_30 <= iVar5) {
            iVar7 = iVar7 + 1;
            iVar5 = (iVar6 - local_30) + local_2c;
          }
          iVar4 = iVar8 + iVar9;
          if (local_28 <= iVar4) {
            uVar3 = uVar3 + iVar2;
            iVar4 = (iVar9 - local_28) + iVar8;
          }
          *(undefined1 *)(local_1c * uVar3 + iVar1 + iVar7) = param_6;
          iVar6 = iVar5;
          iVar9 = iVar4;
        } while ((iVar7 != local_34) || (uVar3 != local_38));
        FUN_004dd650();
      }
    }
    return;
  }
  param_2 = param_2 + DAT_005805e0;
  param_3 = param_3 + DAT_005805e4;
  param_4 = param_4 + DAT_005805e0;
  param_5 = param_5 + DAT_005805e4;
  FUN_004d12b0(&param_2,&param_3);
  FUN_004d12b0(&param_4,&param_5);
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
  WaitForSingleObject(DAT_00580078,0xffffffff);
  if (DAT_0058058c != 0) {
    FUN_004d7410(local_14,local_10,(local_c - local_14) + 1,(local_8 - local_10) + 1);
  }
  iVar1 = FUN_004e6c30(&local_1c,&local_4,&local_14);
  if (iVar1 != 0) {
    iVar2 = -1;
    if ((int)param_3 < (int)param_5) {
      iVar2 = 1;
    }
    uVar3 = param_3 - param_5;
    local_34 = param_4 - param_2;
    local_28 = (uVar3 ^ (int)uVar3 >> 0x1f) - ((int)uVar3 >> 0x1f);
    if (local_34 < local_28) {
      iVar8 = local_34 + 1;
      local_30 = local_28 + 1;
      local_28 = 1;
      local_2c = 1;
    }
    else {
      iVar8 = 1;
      local_2c = local_34 + 1;
      local_28 = local_28 + 1;
      local_30 = 1;
    }
    if (local_4 == 0) {
      iVar7 = 0;
      uVar3 = (iVar2 == 1) - 1 & uVar3;
      if (iVar2 == 1) {
        local_38 = param_5 - param_3;
      }
      else {
        local_38 = 0;
      }
    }
    else {
      local_34 = param_4;
      local_38 = param_5;
      iVar7 = param_2;
      uVar3 = param_3;
    }
    *(undefined1 *)(local_1c * uVar3 + iVar1 + iVar7) = param_6;
    iVar6 = 0;
    iVar9 = 0;
    do {
      iVar5 = iVar8 + iVar6;
      if (local_30 <= iVar5) {
        iVar7 = iVar7 + 1;
        iVar5 = (iVar6 - local_30) + iVar8;
      }
      iVar4 = local_28 + iVar9;
      if (local_2c <= iVar4) {
        uVar3 = uVar3 + iVar2;
        iVar4 = (iVar9 - local_2c) + local_28;
      }
      *(undefined1 *)(local_1c * uVar3 + iVar1 + iVar7) = param_6;
      iVar6 = iVar5;
      iVar9 = iVar4;
    } while ((local_34 != iVar7) || (local_38 != uVar3));
    FUN_004e6ce0();
    if (DAT_0058058c != 0) {
      FUN_004d7490();
    }
    ReleaseMutex(DAT_00580078);
    return;
  }
  if (DAT_0058058c != 0) {
    FUN_004d7490();
  }
  ReleaseMutex(DAT_00580078);
  return;
}

/* 004db430 | FUN_004db430 | decompiled */
void FUN_004db430(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  FUN_004db460(0,param_1,param_2,param_3,param_4,param_5);
  return;
}

/* 004db460 | FUN_004db460 | decompiled */
void FUN_004db460(undefined4 param_1,int param_2,int param_3,int param_4,int param_5,
                 undefined4 param_6)

{
  int iVar1;
  
  FUN_004dab80(param_1,param_2,param_3,param_2 + -1 + param_4,param_3,param_6);
  FUN_004dab80(param_1,param_2,param_3,param_2,param_3 + -1 + param_5,param_6);
  iVar1 = param_2 + -1 + param_4;
  FUN_004dab80(param_1,iVar1,param_3,iVar1,param_3 + -1 + param_5,param_6);
  param_5 = param_3 + -1 + param_5;
  FUN_004dab80(param_1,param_2,param_5,param_2 + -1 + param_4,param_5,param_6);
  return;
}

/* 004db4f0 | FUN_004db4f0 | decompiled */
void FUN_004db4f0(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = param_1[1];
  iVar2 = *param_1;
  uVar3 = FUN_004da960();
  FUN_004db5b0(0,iVar2,iVar1,(param_1[2] - iVar2) + 1,(param_1[3] - iVar1) + 1,uVar3);
  return;
}

/* 004db520 | FUN_004db520 | decompiled */
void FUN_004db520(int *param_1,undefined4 param_2)

{
  FUN_004db5b0(0,*param_1,param_1[1],(param_1[2] - *param_1) + 1,(param_1[3] - param_1[1]) + 1,
               param_2);
  return;
}

/* 004db550 | FUN_004db550 | decompiled */
void FUN_004db550(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  FUN_004db5b0(0,param_1,param_2,param_3,param_4,param_5);
  return;
}

/* 004db580 | FUN_004db580 | decompiled */
void FUN_004db580(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 uVar1;
  
  uVar1 = FUN_004da960();
  FUN_004db5b0(param_1,param_2,param_3,param_4,param_5,uVar1);
  return;
}

/* 004db5b0 | FUN_004db5b0 | decompiled */
void FUN_004db5b0(int param_1,int param_2,int param_3,uint param_4,int param_5,undefined2 param_6)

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
    local_1c = FUN_004ddb30(param_1);
    if (local_1c != 0) {
      FUN_004dc5e0(0);
      iVar2 = FUN_004dd590(&local_20,&local_14,&local_10);
      if (iVar2 != 0) {
        if (local_14 != 0) {
          iVar5 = local_20 * param_3 + param_2;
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
        FUN_004dd650();
      }
    }
    return;
  }
  param_2 = param_2 + DAT_005805e0;
  param_3 = param_3 + DAT_005805e4;
  FUN_004d12b0(&param_2,&param_3);
  uVar1 = param_4;
  local_10 = param_2;
  local_c = param_3;
  local_8 = param_4 + param_2 + -1;
  local_4 = param_5 + param_3 + -1;
  WaitForSingleObject(DAT_00580078,0xffffffff);
  if (DAT_0058058c != 0) {
    FUN_004d7410(param_2,param_3,uVar1,param_5);
  }
  iVar2 = FUN_004e6c30(&local_20,&local_14,&local_10);
  if (iVar2 == 0) {
    if (DAT_0058058c != 0) {
      FUN_004d7490();
    }
    ReleaseMutex(DAT_00580078);
    return;
  }
  if (local_14 != 0) {
    iVar5 = local_20 * param_3 + param_2;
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
  FUN_004e6ce0();
  if (DAT_0058058c != 0) {
    FUN_004d7490();
  }
  ReleaseMutex(DAT_00580078);
  return;
}

/* 004db800 | FUN_004db800 | decompiled */
void FUN_004db800(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  FUN_004db830(0,param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}

/* 004db830 | FUN_004db830 | decompiled */
void FUN_004db830(undefined4 param_1,int param_2,int param_3,int param_4,int param_5,
                 undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  
  FUN_004dab80(param_1,param_2,param_3,param_2 + -1 + param_4,param_3,param_6);
  FUN_004dab80(param_1,param_2,param_3,param_2,param_3 + -1 + param_5,param_6);
  iVar1 = param_2 + -1 + param_4;
  FUN_004dab80(param_1,iVar1,param_3,iVar1,param_3 + -1 + param_5,param_7);
  param_5 = param_3 + -1 + param_5;
  FUN_004dab80(param_1,param_2,param_5,param_2 + -1 + param_4,param_5,param_7);
  return;
}

/* 004db8c0 | FUN_004db8c0 | decompiled */
undefined4 * __fastcall FUN_004db8c0(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004db911;
  *unaff_FS_OFFSET = &local_10;
  FUN_004e4f00();
  *param_1 = &PTR_FUN_004ee478;
  *(undefined2 *)(param_1 + 0xb) = 10;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}

/* 004db930 | FUN_004db930 | decompiled */
void __fastcall FUN_004db930(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  puStack_c = &LAB_004db96d;
  *param_1 = &PTR_FUN_004ee478;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  FUN_004db977(param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004db977 | FUN_004db977 | decompiled */
void FUN_004db977(void)

{
  FUN_004e4f30();
  return;
}

/* 004db980 | FUN_004db980 | decompiled */
void __fastcall FUN_004db980(int param_1)

{
  if (*(int *)(param_1 + 0x20) != 0) {
    FUN_004dab20(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
                 *(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),
                 *(undefined2 *)(param_1 + 0x2c));
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  return;
}

/* 004dba90 | FUN_004dba90 | decompiled */
undefined4 * __fastcall FUN_004dba90(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004dbae1;
  *unaff_FS_OFFSET = &local_10;
  FUN_004e4f00();
  *param_1 = &PTR_FUN_004ee480;
  *(undefined2 *)(param_1 + 0xb) = 10;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}

/* 004dbb00 | FUN_004dbb00 | decompiled */
void __fastcall FUN_004dbb00(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  puStack_c = &LAB_004dbb3d;
  *param_1 = &PTR_FUN_004ee480;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  FUN_004dbb47(param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004dbb47 | FUN_004dbb47 | decompiled */
void FUN_004dbb47(void)

{
  FUN_004e4f30();
  return;
}

/* 004dbb50 | FUN_004dbb50 | decompiled */
void __fastcall FUN_004dbb50(int param_1)

{
  if (*(int *)(param_1 + 0x20) != 0) {
    FUN_004db430(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
                 *(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c),
                 *(undefined2 *)(param_1 + 0x2c));
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  return;
}

/* 004dbc80 | FUN_004dbc80 | decompiled */
undefined4 * __fastcall FUN_004dbc80(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004dbcd1;
  *unaff_FS_OFFSET = &local_10;
  FUN_004e4f00();
  *param_1 = &PTR_FUN_004ee488;
  *(undefined2 *)(param_1 + 0xb) = 10;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}

/* 004dbcf0 | FUN_004dbcf0 | decompiled */
void __fastcall FUN_004dbcf0(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  puStack_c = &LAB_004dbd2d;
  *param_1 = &PTR_FUN_004ee488;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  FUN_004dbd37(param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004dbd37 | FUN_004dbd37 | decompiled */
void FUN_004dbd37(void)

{
  FUN_004e4f30();
  return;
}

/* 004dbd40 | FUN_004dbd40 | decompiled */
void __fastcall FUN_004dbd40(int param_1)

{
  if (*(int *)(param_1 + 0x20) != 0) {
    FUN_004db550(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
                 *(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c),
                 *(undefined2 *)(param_1 + 0x2c));
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  return;
}

/* 004dbe70 | FUN_004dbe70 | decompiled */
undefined4 * __fastcall FUN_004dbe70(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004dbec8;
  *unaff_FS_OFFSET = &local_10;
  FUN_004e4f00();
  *param_1 = &PTR_FUN_004ee490;
  *(undefined2 *)(param_1 + 0xb) = 10;
  *(undefined2 *)((int)param_1 + 0x2e) = 10;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}

/* 004dbee0 | FUN_004dbee0 | decompiled */
void __fastcall FUN_004dbee0(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  puStack_c = &LAB_004dbf1d;
  *param_1 = &PTR_FUN_004ee490;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  FUN_004dbf27(param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004dbf27 | FUN_004dbf27 | decompiled */
void FUN_004dbf27(void)

{
  FUN_004e4f30();
  return;
}

/* 004dbf30 | FUN_004dbf30 | decompiled */
void __fastcall FUN_004dbf30(int param_1)

{
  if (*(int *)(param_1 + 0x20) != 0) {
    FUN_004db800(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
                 *(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c),
                 *(undefined2 *)(param_1 + 0x2c),*(undefined2 *)(param_1 + 0x2e));
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  return;
}

/* 004dbf70 | FUN_004dbf70 | decompiled */
char __fastcall FUN_004dbf70(int param_1)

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
  
  FUN_004d8dd0(&local_20,0x20);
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
  cVar1 = FUN_004e51d0(local_20,param_1 + 8,param_1 + 0xc);
  if (cVar1 == '\0') {
    return '\0';
  }
  cVar1 = FUN_004e5290(*(undefined4 *)(param_1 + 4),param_1 + 0x10,param_1 + 0x14);
  if (cVar1 == '\0') {
    return '\0';
  }
  cVar1 = FUN_004e5310(*(undefined4 *)(param_1 + 4),param_1 + 0x18,param_1 + 0x1c);
  return '\x01' - (cVar1 == '\0');
}

/* 004dc090 | FUN_004dc090 | decompiled */
void FUN_004dc090(void)

{
  FUN_004dc0c0();
  return;
}

/* 004dc0a0 | FUN_004dc0a0 | decompiled */
void FUN_004dc0a0(void)

{
  _atexit(FUN_004dc0b0);
  return;
}

/* 004dc0b0 | FUN_004dc0b0 | decompiled */
void FUN_004dc0b0(void)

{
  FUN_004dc100();
  return;
}

/* 004dc0c0 | FUN_004dc0c0 | decompiled */
undefined4 * __fastcall FUN_004dc0c0(undefined4 *param_1)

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

/* 004dc100 | FUN_004dc100 | decompiled */
void __fastcall FUN_004dc100(int *param_1)

{
  if (*param_1 != 0) {
    if (*param_1 != 0) {
      KillTimer(DAT_005805cc,param_1[1]);
      *param_1 = 0;
    }
    return;
  }
  return;
}

/* 004dc160 | FUN_004dc160 | decompiled */
short * __thiscall FUN_004dc160(int param_1,undefined4 param_2,undefined4 param_3)

{
  short sVar1;
  DWORD DVar2;
  short *psVar3;
  
  FUN_004dc200(param_2,param_3);
  DVar2 = timeGetTime();
  while( true ) {
    do {
      if (*(int *)(param_1 + 8) <= (int)DVar2) {
        return (short *)0x0;
      }
      DVar2 = timeGetTime();
      FUN_004d7a70(0);
      psVar3 = (short *)FUN_004deda0();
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

/* 004dc1d0 | FUN_004dc1d0 | decompiled */
void FUN_004dc1d0(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  FUN_004dc200(param_1,param_2);
  FUN_004dc280(param_3);
  return;
}

/* 004dc200 | FUN_004dc200 | decompiled */
void __thiscall FUN_004dc200(int param_1,short param_2,undefined2 param_3)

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

/* 004dc280 | FUN_004dc280 | decompiled */
void __thiscall FUN_004dc280(int param_1,char param_2)

{
  DWORD DVar1;
  
  if (0 < *(int *)(param_1 + 8)) {
    do {
      DVar1 = timeGetTime();
      if (param_2 != '\0') {
        FUN_004d7af0();
      }
    } while ((int)DVar1 < *(int *)(param_1 + 8));
  }
  return;
}

/* 004dc2c0 | FUN_004dc2c0 | decompiled */
void __thiscall FUN_004dc2c0(int param_1,undefined2 param_2,undefined4 param_3,undefined2 param_4)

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

/* 004dc460 | WINMM.DLL::timeGetTime | decompiled */
DWORD timeGetTime(void)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004dc460. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = timeGetTime();
  return DVar1;
}

/* 004dc470 | FUN_004dc470 | decompiled */
void FUN_004dc470(char *param_1)

{
  _strtime(param_1);
  return;
}

/* 004dc490 | FUN_004dc490 | decompiled */
char * FUN_004dc490(int param_1,char *param_2)

{
  sprintf(param_2,s__ld__02ld_004f925c,param_1 / 0x3c,param_1 % 0x3c);
  return param_2;
}

/* 004dc4e0 | FUN_004dc4e0 | decompiled */
void FUN_004dc4e0(void)

{
  FUN_004dd8e0();
  return;
}

/* 004dc4f0 | FUN_004dc4f0 | decompiled */
void FUN_004dc4f0(void)

{
  _atexit(FUN_004dc500);
  return;
}

/* 004dc500 | FUN_004dc500 | decompiled */
void FUN_004dc500(void)

{
  FUN_004dd950();
  return;
}

/* 004dc510 | FUN_004dc510 | decompiled */
undefined4 * __fastcall FUN_004dc510(undefined4 *param_1)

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

/* 004dc540 | FUN_004dc540 | decompiled */
void __fastcall FUN_004dc540(int param_1)

{
  if (*(int *)(param_1 + 8) != 0) {
    FUN_004dc7e0();
    return;
  }
  return;
}

/* 004dc550 | FUN_004dc550 | decompiled */
void FUN_004dc550(undefined4 param_1,undefined4 param_2)

{
  FUN_004dc570(0,&DAT_004f2240,0,0,param_1,param_2,0);
  return;
}

/* 004dc570 | FUN_004dc570 | decompiled */
uint __thiscall
FUN_004dc570(undefined4 *param_1,undefined4 param_2,char *param_3,undefined4 param_4,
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

/* 004dc5e0 | FUN_004dc5e0 | decompiled */
short __thiscall FUN_004dc5e0(int param_1,undefined4 param_2)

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
  puStack_c = &LAB_004dc7c8;
  *unaff_FS_OFFSET = &local_10;
  local_14 = (undefined1 *)CONCAT22(1,(undefined2)local_14);
  bVar1 = false;
  if (*(int *)(param_1 + 8) != 0) {
    local_14._2_2_ = 0;
    goto LAB_004dc613;
  }
  if ((*(int *)(param_1 + 0x40) != 0) &&
     (iVar3 = FUN_004ddb60(*(int *)(param_1 + 0x40)), iVar3 != 0)) {
    FUN_004dc7e0();
  }
  _Str1 = (char *)(param_1 + 0x10);
  sprintf(local_114,s__s_BMP_004f9270,_Str1);
  FUN_004d8bd0(local_114,1,*(undefined4 *)(param_1 + 0x30));
  local_8 = 0;
  sprintf(local_114,s__s_PCX_004f9268,_Str1);
  FUN_004d8bd0(local_114,1,*(undefined4 *)(param_1 + 0x30));
  local_8 = CONCAT31(local_8._1_3_,1);
  if ((*_Str1 == '\0') || (iVar3 = _stricmp(_Str1,&DAT_004f2240), iVar3 == 0)) {
    local_14 = (undefined1 *)((uint)local_14 & 0xffff);
    bVar1 = true;
  }
  puVar4 = local_14;
  if ((!bVar1) && (iVar3 = FUN_004d8ef0(), puVar4 = local_14, iVar3 != 0)) {
    bVar1 = true;
    local_14 = (undefined1 *)CONCAT22(1,(undefined2)local_14);
    puVar4 = local_224;
  }
  if (!bVar1) {
    iVar3 = FUN_004d8ef0();
    if (iVar3 != 0) {
      bVar1 = true;
      puVar4 = local_334;
      local_14 = (undefined1 *)CONCAT22(2,(undefined2)local_14);
    }
    if (!bVar1) {
      local_8 = local_8 & 0xffffff00;
      FUN_004dc7bd();
      local_8 = 0xffffffff;
      FUN_004dc7d2();
      local_14._2_2_ = 0x14;
      goto LAB_004dc613;
    }
  }
  if (local_14._2_2_ == 0) {
    sVar2 = FUN_004dd2a0(param_2);
LAB_004dc77e:
    local_14._2_2_ = sVar2;
  }
  else {
    if (local_14._2_2_ == 1) {
      sVar2 = FUN_004dd360(puVar4,param_2);
      goto LAB_004dc77e;
    }
    if (local_14._2_2_ == 2) {
      sVar2 = FUN_004dd330(puVar4,param_2);
      goto LAB_004dc77e;
    }
    local_14._2_2_ = 0x16;
  }
  if ((local_14._2_2_ == 0) && (*(undefined4 *)(param_1 + 8) = 1, *(int *)(param_1 + 0xc) != 0)) {
    FUN_004ddbb0(0xb);
  }
  local_8 = local_8 & 0xffffff00;
  FUN_004dc7bd();
  local_8 = 0xffffffff;
  FUN_004dc7d2();
LAB_004dc613:
  *unaff_FS_OFFSET = local_10;
  return local_14._2_2_;
}

/* 004dc7bd | FUN_004dc7bd | decompiled */
void FUN_004dc7bd(void)

{
  FUN_004d8c40();
  return;
}

/* 004dc7d2 | FUN_004dc7d2 | decompiled */
void FUN_004dc7d2(void)

{
  FUN_004d8c40();
  return;
}

/* 004dc7e0 | FUN_004dc7e0 | decompiled */
void __fastcall FUN_004dc7e0(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 8) != 0) {
    iVar1 = _stricmp((char *)(param_1 + 0x10),&DAT_004f2240);
    if ((iVar1 != 0) && (*(char *)(param_1 + 0x10) != '\0')) {
      *(undefined4 *)(param_1 + 0x34) = 0;
      *(undefined4 *)(param_1 + 0x38) = 0;
    }
    (**(code **)(**(int **)(param_1 + 0x3c) + 8))(*(int **)(param_1 + 0x3c));
    *(undefined4 *)(param_1 + 8) = 0;
  }
  return;
}

/* 004dc830 | FUN_004dc830 | decompiled */
bool FUN_004dc830(void)

{
  short sVar1;
  
  FUN_004dc7e0();
  sVar1 = FUN_004dc5e0(0);
  return sVar1 == 0;
}

/* 004dc850 | FUN_004dc850 | decompiled */
undefined4 __fastcall FUN_004dc850(int param_1)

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
    cVar1 = FUN_004dc830();
    if (cVar1 == '\0') {
      return 0;
    }
  }
  return 0;
}

/* 004dc8c0 | FUN_004dc8c0 | decompiled */
void __thiscall FUN_004dc8c0(int param_1,undefined4 param_2)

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
        cVar1 = FUN_004dc830();
        if (cVar1 == '\0') {
          return;
        }
      }
    } while (iVar2 == -0x7789fde4);
  }
  return;
}

/* 004dc910 | FUN_004dc910 | decompiled */
void FUN_004dc910(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  FUN_004ddc30(9,s_xBlitScr____d__d__d__d__>__d__d__004f9278,param_1,param_2,param_3,param_4,param_5
               ,param_6);
  FUN_004d12b0(&param_5,&param_6);
  FUN_004dc980(param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}

/* 004dc980 | FUN_004dc980 | decompiled */
void __thiscall
FUN_004dc980(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  FUN_004ddc30(9,s_xBlitScrAbs____d__d__d__d__>__d__004f93bc,param_2,param_3,param_4,param_5,param_6
               ,param_7);
  if (*(int *)(param_1 + 8) == 0) {
    FUN_004dc5e0(0);
  }
  param_6 = param_6 + DAT_005805e0;
  param_7 = param_7 + DAT_005805e4;
  if (param_4 < 0) {
    param_4 = *(int *)(param_1 + 0x34);
  }
  if (param_5 < 0) {
    param_5 = *(int *)(param_1 + 0x38);
  }
  iVar2 = (int)DAT_004f9138;
  if ((((param_6 < iVar2) && (0 < param_4 + param_6)) &&
      (iVar3 = (int)DAT_004f913c, param_7 < iVar3)) && (0 < param_5 + param_7)) {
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
    WaitForSingleObject(DAT_00580078,0xffffffff);
    if (DAT_0058058c != 0) {
      FUN_004d7410(param_6,param_7,param_4,param_5);
    }
    while( true ) {
      while( true ) {
        FUN_004ddc30(10,s_xBlitScrAbs__About_to_try_a_blit_004f9374);
        iVar2 = (**(code **)(**(int **)(DAT_00583d14 + 0xc) + 0x1c))
                          (*(int **)(DAT_00583d14 + 0xc),param_6,param_7,
                           *(undefined4 *)(param_1 + 0x3c),&local_10,0);
        if (iVar2 == -0x7789fe3e) break;
        if (iVar2 != -0x7789fde4) {
          if (iVar2 != 0) {
            FUN_004ddc30(10,s_xBlitScrAbs__Unspecified_error_004f92b4);
            if (DAT_0058058c != 0) {
              FUN_004d7490();
            }
            ReleaseMutex(DAT_00580078);
            return;
          }
          FUN_004ddc30(10,s_xBlitScrAbs__Success_004f929c);
          if (DAT_0058058c != 0) {
            FUN_004d7490();
          }
          ReleaseMutex(DAT_00580078);
          return;
        }
        FUN_004ddc30(10,s_xBlitScrAbs__Busy____Try_Again_004f92d4);
      }
      FUN_004ddc30(10,s_xBlitScrAbs__Surface_Lost_004f9358);
      iVar2 = (**(code **)(**(int **)(DAT_00583d14 + 0xc) + 0x6c))(*(int **)(DAT_00583d14 + 0xc));
      if (iVar2 != 0) break;
      cVar1 = FUN_004dc830();
      if (cVar1 == '\0') {
        FUN_004ddc30(10,s_xBlitScrAbs__bmap_restore_error_004f9318);
        if (DAT_0058058c != 0) {
          FUN_004d7490();
        }
        ReleaseMutex(DAT_00580078);
        return;
      }
      FUN_004ddc30(10,s_xBlitScrAbs__bmap_restored_okay_004f92f4);
    }
    FUN_004ddc30(10,s_xBlitScrAbs__Restore_error_004f933c);
    if (DAT_0058058c != 0) {
      FUN_004d7490();
    }
    ReleaseMutex(DAT_00580078);
    return;
  }
  FUN_004ddc30(9,s_xBlitScrAbs__completely_offscree_004f9398);
  return;
}

/* 004dcc40 | FUN_004dcc40 | decompiled */
void FUN_004dcc40(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  FUN_004ddc30(9,s_xTransScr____d__d__d__d__>__d__d_004f93e4,param_1,param_2,param_3,param_4,param_5
               ,param_6);
  FUN_004d12b0(&param_5,&param_6);
  FUN_004dccb0(param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}

/* 004dccb0 | FUN_004dccb0 | decompiled */
void __thiscall
FUN_004dccb0(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7)

{
  char cVar1;
  int iVar2;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  FUN_004ddc30(9,s_xTransScrAbs____d__d__d__d__>__d_004f9494,param_2,param_3,param_4,param_5,param_6
               ,param_7);
  if (*(int *)(param_1 + 8) == 0) {
    FUN_004dc5e0(0);
  }
  param_6 = param_6 + DAT_005805e0;
  param_7 = param_7 + DAT_005805e4;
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
  if ((int)DAT_004f9138 < param_4 + param_6) {
    local_8 = local_8 + ((DAT_004f9138 - param_6) - param_4);
  }
  if ((int)DAT_004f913c < param_5 + param_7) {
    local_4 = local_4 + ((DAT_004f913c - param_7) - param_5);
  }
  WaitForSingleObject(DAT_00580078,0xffffffff);
  if (DAT_0058058c != 0) {
    FUN_004d7410(param_6,param_7,param_4,param_5);
  }
  FUN_004ddc30(9,s_xTransScrAbs__after_clipping___d_004f945c,local_10,local_c,local_8,local_4,
               param_6,param_7);
  while( true ) {
    while( true ) {
      FUN_004ddc30(10,s_xTransScrAbs__About_to_try_a_bli_004f9438);
      iVar2 = (**(code **)(**(int **)(DAT_00583d14 + 0xc) + 0x1c))
                        (*(int **)(DAT_00583d14 + 0xc),param_6,param_7,
                         *(undefined4 *)(param_1 + 0x3c),&local_10,1);
      if (iVar2 == -0x7789fe3e) break;
      if (iVar2 != -0x7789fde4) {
        if (iVar2 != 0) {
          if (DAT_0058058c != 0) {
            FUN_004d7490();
          }
          ReleaseMutex(DAT_00580078);
          return;
        }
        FUN_004ddc30(9,s_xTransScrAbs__end_004f9408);
        if (DAT_0058058c != 0) {
          FUN_004d7490();
        }
        ReleaseMutex(DAT_00580078);
        return;
      }
    }
    FUN_004ddc30(10,s_xTransScrAbs__Surface_Lost_004f941c);
    iVar2 = (**(code **)(**(int **)(DAT_00583d14 + 0xc) + 0x6c))(*(int **)(DAT_00583d14 + 0xc));
    if (iVar2 != 0) break;
    cVar1 = FUN_004dc830();
    if (cVar1 == '\0') {
      if (DAT_0058058c != 0) {
        FUN_004d7490();
      }
      ReleaseMutex(DAT_00580078);
      return;
    }
  }
  if (DAT_0058058c != 0) {
    FUN_004d7490();
  }
  ReleaseMutex(DAT_00580078);
  return;
}

/* 004dcf00 | FUN_004dcf00 | decompiled */
void __thiscall
FUN_004dcf00(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
            undefined4 param_7,undefined4 param_8)

{
  char cVar1;
  int iVar2;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  FUN_004ddc30(9,s_xBlit____d__d__d__d__>__d__d__004f94bc,param_2,param_3,param_4,param_5,param_7,
               param_8);
  if (*(int *)(param_1 + 8) == 0) {
    FUN_004dc5e0(0);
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
    cVar1 = FUN_004dc830();
    if (cVar1 == '\0') {
      return;
    }
  }
  return;
}

/* 004dcfd0 | FUN_004dcfd0 | decompiled */
void __thiscall
FUN_004dcfd0(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
            undefined4 param_7,undefined4 param_8)

{
  char cVar1;
  int iVar2;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  if (*(int *)(param_1 + 8) == 0) {
    FUN_004dc5e0(0);
  }
  if (param_4 < 0) {
    param_4 = *(int *)(param_1 + 0x34);
  }
  if (param_5 < 0) {
    param_5 = *(int *)(param_1 + 0x38);
  }
  local_8 = param_4 + param_2;
  local_4 = param_5 + param_3;
  local_10 = param_2;
  local_c = param_3;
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
    cVar1 = FUN_004dc830();
    if (cVar1 == '\0') {
      return;
    }
  }
  return;
}

/* 004dd080 | FUN_004dd080 | decompiled */
void FUN_004dd080(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  FUN_004d12b0(&param_1,&param_2);
  FUN_004dd0c0(param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}

/* 004dd0c0 | FUN_004dd0c0 | decompiled */
void __thiscall
FUN_004dd0c0(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  param_2 = param_2 + DAT_005805e0;
  param_3 = param_3 + DAT_005805e4;
  if (*(int *)(param_1 + 8) == 0) {
    FUN_004dc5e0(0);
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
  if ((int)DAT_004f9138 < local_10 + param_4) {
    local_8 = local_8 + ((DAT_004f9138 - param_4) - local_10);
  }
  if ((int)DAT_004f913c < param_5 + local_c) {
    local_4 = local_4 + ((DAT_004f913c - param_5) - local_c);
  }
  WaitForSingleObject(DAT_00580078,0xffffffff);
  if (DAT_0058058c != 0) {
    FUN_004d7410(iVar3,iVar1,param_4,param_5);
  }
  do {
    while (iVar3 = (**(code **)(**(int **)(param_1 + 0x3c) + 0x1c))
                             (*(int **)(param_1 + 0x3c),param_6,param_7,
                              *(undefined4 *)(DAT_00583d14 + 0xc),&local_10,0), iVar3 != -0x7789fe3e
          ) {
      if (iVar3 != -0x7789fde4) {
        if (iVar3 == 0) {
          if (DAT_0058058c != 0) {
            FUN_004d7490();
          }
          ReleaseMutex(DAT_00580078);
          return;
        }
        if (DAT_0058058c != 0) {
          FUN_004d7490();
        }
        ReleaseMutex(DAT_00580078);
        return;
      }
    }
    iVar3 = (**(code **)(**(int **)(param_1 + 0x3c) + 0x6c))(*(int **)(param_1 + 0x3c));
    if (iVar3 != 0) {
      if (DAT_0058058c != 0) {
        FUN_004d7490();
      }
      ReleaseMutex(DAT_00580078);
      return;
    }
    cVar2 = FUN_004dc830();
  } while (cVar2 != '\0');
  if (DAT_0058058c != 0) {
    FUN_004d7490();
  }
  ReleaseMutex(DAT_00580078);
  return;
}

/* 004dd2a0 | FUN_004dd2a0 | decompiled */
undefined4 __thiscall FUN_004dd2a0(int param_1,byte param_2)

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
  iVar1 = (**(code **)(**(int **)(DAT_00583d14 + 4) + 0x18))
                    (*(int **)(DAT_00583d14 + 4),local_6c,puVar3,0);
  if (iVar1 != 0) {
    return 0x17;
  }
  *(undefined1 **)(param_1 + 0x3c) = puVar3;
  return 0;
}

/* 004dd330 | FUN_004dd330 | decompiled */
uint __thiscall FUN_004dd330(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = FUN_004ea0e0(param_2,param_3,param_1 + 0x34,param_1 + 0x38);
  *(int *)(param_1 + 0x3c) = iVar1;
  return CONCAT22((short)((uint)iVar1 >> 0x10),-(ushort)(iVar1 == 0)) & 0xffff0015;
}

/* 004dd360 | FUN_004dd360 | decompiled */
short FUN_004dd360(undefined4 param_1,undefined2 param_2)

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
  
  iVar3 = FUN_004d8c50();
  if (iVar3 == 0) {
    sVar2 = 0x15;
  }
  else {
    iVar3 = FUN_004d8dd0(&local_414,0xe);
    if ((iVar3 == 0xe) || (local_414 == 0x4d42)) {
      uVar4 = FUN_004d8ea0(0,1);
      iVar3 = FUN_004d8ea0(0,2);
      FUN_004d8ea0(uVar4,0);
      if (local_412 != iVar3) {
        local_412 = iVar3;
      }
      iVar3 = local_412 + -0xe;
      lpbmi = (BITMAPINFO *)FUN_004d80a0(iVar3);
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
          iVar5 = FUN_004d8dd0(pBVar8,iVar9);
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
        sVar2 = FUN_004dd2a0(CONCAT22((short)((uint)LVar1 >> 0x10),param_2));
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
            FUN_004e2540(uVar11,&local_41f,&local_41e,&local_41d);
            sVar2 = (short)uVar11;
            uVar11 = CONCAT22((short)(uVar11 >> 0x10),sVar2 + 1);
            local_404[0].palPalEntry[sVar2].peRed = local_41f << 2;
            local_404[0].palPalEntry[sVar2].peGreen = local_41e << 2;
            local_404[0].palPalEntry[sVar2].peBlue = local_41d << 2;
            local_404[0].palPalEntry[sVar2].peFlags = '\x04';
          } while ((short)(sVar2 + 1) < 0x100);
          hdc = (HDC)FUN_004dc850();
          hPal = CreatePalette(local_404);
          local_418 = SelectPalette(hdc,hPal,0);
          StretchDIBits(hdc,0,0,*(int *)(local_41c + 0x34),*(int *)(local_41c + 0x38),0,0,
                        *(int *)(local_41c + 0x34),*(int *)(local_41c + 0x38),
                        lpbmi->bmiColors + DVar6,lpbmi,1,0xcc0020);
          SelectPalette(hdc,local_418,0);
          DeleteObject(hPal);
          FUN_004dc8c0(hdc);
          FUN_004d80c0(lpbmi);
          sVar2 = 0;
        }
        else {
          FUN_004d80c0(lpbmi);
        }
      }
    }
    else {
      sVar2 = 0x15;
    }
  }
  return sVar2;
}

/* 004dd590 | FUN_004dd590 | decompiled */
undefined4 __thiscall
FUN_004dd590(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4)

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
    cVar1 = FUN_004dc830();
    if (cVar1 == '\0') {
      return 0;
    }
  }
  return 0;
}

/* 004dd650 | FUN_004dd650 | decompiled */
void __fastcall FUN_004dd650(int param_1)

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
        if (iVar2 != 0) goto LAB_004dd698;
        cVar1 = FUN_004dc830();
        if (cVar1 == '\0') {
          *(undefined4 *)(param_1 + 0x44) = 0;
          return;
        }
      }
    } while (iVar2 == -0x7789fde4);
LAB_004dd698:
    *(undefined4 *)(param_1 + 0x44) = 0;
  }
  return;
}

/* 004dd6b0 | FUN_004dd6b0 | decompiled */
undefined4 FUN_004dd6b0(undefined4 param_1,int *param_2)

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
  puStack_c = &LAB_004dd8bf;
  *unaff_FS_OFFSET = &local_10;
  FUN_004d8c10();
  local_8 = 0;
  iVar1 = FUN_004d8c80(param_1,2,0);
  if (iVar1 == 0) {
    local_8 = 0xffffffff;
    FUN_004dd8c9();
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
    local_34 = DAT_004f94dc;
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
      FUN_004e2540(uVar8,&local_11,&local_12,&local_13);
      sVar5 = (short)uVar8;
      sVar6 = sVar5 + 1;
      uVar8 = CONCAT22((short)(uVar8 >> 0x10),sVar6);
      iVar3 = sVar5 * 4;
      local_56c[iVar3] = local_13 << 2;
      local_56c[iVar3 + 1] = local_12 << 2;
      local_56c[iVar3 + 2] = local_11 << 2;
      local_56c[iVar3 + 3] = '\0';
    } while (sVar6 < 0x100);
    FUN_004d8e20(&local_34,0xe);
    FUN_004d8e20(local_5c,0x28);
    FUN_004d8e20(local_56c,0x400);
    iVar3 = FUN_004dd590(&local_20,&local_24,param_2);
    if (iVar3 != 0) {
      if ((local_24 == 0) || (param_2 == (int *)0x0)) {
        iVar4 = (iVar1 + -1) * local_20;
      }
      else {
        iVar4 = param_2[3] * local_20 + *param_2;
      }
      if (0 < iVar1) {
        do {
          FUN_004d8e20(iVar3 + iVar4,local_1c);
          iVar4 = iVar4 - local_20;
          iVar1 = iVar1 + -1;
        } while (iVar1 != 0);
      }
      FUN_004dd650();
    }
    FUN_004d8e70();
    local_8 = 0xffffffff;
    FUN_004dd8c9();
    uVar2 = 1;
  }
  *unaff_FS_OFFSET = local_10;
  return uVar2;
}

/* 004dd8c9 | FUN_004dd8c9 | decompiled */
void FUN_004dd8c9(void)

{
  FUN_004d8c40();
  return;
}

/* 004dd8e0 | FUN_004dd8e0 | decompiled */
undefined4 * __fastcall FUN_004dd8e0(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004dd930;
  *unaff_FS_OFFSET = &local_10;
  FUN_004ea430(0x48,0x10);
  *param_1 = &PTR_FUN_004ee498;
  param_1[9] = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}

/* 004dd950 | FUN_004dd950 | decompiled */
void __fastcall FUN_004dd950(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  puStack_c = &LAB_004dd999;
  *param_1 = &PTR_FUN_004ee498;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0;
  FUN_004ddb00(param_1);
  local_8 = 0xffffffff;
  FUN_004dd9a3();
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004dd9a3 | FUN_004dd9a3 | decompiled */
void FUN_004dd9a3(void)

{
  FUN_004ea4e0();
  return;
}

/* 004ddb00 | FUN_004ddb00 | decompiled */
void __fastcall FUN_004ddb00(int *param_1)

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
        FUN_004dc7e0();
      }
      iVar3 = (*pcVar2)(1);
    } while (iVar3 != 0);
  }
  return;
}

/* 004ddb30 | FUN_004ddb30 | decompiled */
int * __fastcall FUN_004ddb30(int *param_1)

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

/* 004ddb60 | FUN_004ddb60 | decompiled */
int __fastcall FUN_004ddb60(int *param_1)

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

/* 004ddbb0 | FUN_004ddbb0 | decompiled */
undefined4 __thiscall FUN_004ddbb0(int param_1,short param_2)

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
    cVar1 = FUN_004dc830();
    if (cVar1 == '\0') {
      return 0x29;
    }
  }
  return 0x29;
}

/* 004ddc30 | FUN_004ddc30 | decompiled */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004ddc30(int param_1,char *param_2)

{
  char cVar1;
  DWORD DVar2;
  uint uVar3;
  char *_Str;
  code *pcVar4;
  char *pcVar5;
  char local_20 [32];
  
  if (param_1 <= DAT_004f9574) {
    if (DAT_004f9570 != 0) {
      DAT_004f95b0 = (int)fopen(&DAT_00583e18,&DAT_004f95d0);
    }
    pcVar4 = fprintf_exref;
    if (DAT_004f9578 != 0) {
      DVar2 = GetTickCount();
      uVar3 = DVar2 - _DAT_00583e38;
      sprintf(local_20,s__02ld__02ld__02ld__03ld__004f95b4,uVar3 / 3600000,
              (int)(((ulonglong)uVar3 / 60000) % 0x3c),(int)(((ulonglong)uVar3 / 1000) % 0x3c),
              uVar3 % 1000);
      pcVar4 = fprintf_exref;
      if (DAT_004f95b0 != 0) {
        fprintf((FILE *)DAT_004f95b0,local_20);
      }
      (*(code *)PTR_printf_004f957c)(local_20);
    }
    while (param_1 != 0) {
      param_1 = param_1 + -1;
      (*(code *)PTR_printf_004f957c)(&DAT_004f20c8);
      if (DAT_004f95b0 != 0) {
        (*pcVar4)(DAT_004f95b0,&DAT_004f59d4);
      }
    }
    _Str = &DAT_00583d18;
    vsprintf(&DAT_00583d18,param_2,&stack0x0000000c);
    if (DAT_00583d18 == '@') {
      uVar3 = 0xffffffff;
      pcVar5 = &DAT_00583d18;
      do {
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
      if ((1 < ~uVar3 - 1) && (_Str = &DAT_00583d19, DAT_00583e3c != (code *)0x0)) {
        (*DAT_00583e3c)(&DAT_00583d19);
      }
    }
    (*(code *)PTR_printf_004f957c)(_Str);
    if (DAT_004f95b0 != 0) {
      uVar3 = 0xffffffff;
      pcVar5 = _Str;
      do {
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
      fwrite(_Str,1,~uVar3 - 1,(FILE *)DAT_004f95b0);
      if (DAT_004f95b0 != 0) {
        fclose((FILE *)DAT_004f95b0);
        DAT_004f95b0 = 0;
      }
    }
  }
  return;
}

/* 004dde00 | FUN_004dde00 | decompiled */
void FUN_004dde00(void)

{
  FUN_004ddf10();
  return;
}

/* 004dde10 | FUN_004dde10 | decompiled */
void FUN_004dde10(void)

{
  _atexit(FUN_004dde20);
  return;
}

/* 004dde20 | FUN_004dde20 | decompiled */
void FUN_004dde20(void)

{
  FUN_004ddfc0();
  return;
}

/* 004dde30 | FUN_004dde30 | decompiled */
undefined4 * __fastcall FUN_004dde30(undefined4 *param_1)

{
  *(undefined2 *)(param_1 + 9) = 0;
  *param_1 = 0;
  param_1[10] = 0;
  *(undefined1 *)(param_1 + 1) = 0;
  param_1[0xb] = 0;
  return param_1;
}

/* 004dde50 | FUN_004dde50 | decompiled */
void __fastcall FUN_004dde50(int param_1)

{
  if (*(int *)(param_1 + 0x2c) != 0) {
    FUN_004ddef0();
    return;
  }
  return;
}

/* 004dde60 | FUN_004dde60 | decompiled */
undefined4 __thiscall FUN_004dde60(char *param_1,undefined4 param_2,LPCSTR param_3,short param_4)

{
  char cVar1;
  HFONT pHVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  
  if (*(int *)(param_1 + 0x2c) != 0) {
    FUN_004ddef0();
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

/* 004ddef0 | FUN_004ddef0 | decompiled */
void __fastcall FUN_004ddef0(int param_1)

{
  *(undefined4 *)(param_1 + 0x2c) = 0;
  if (*(HGDIOBJ *)(param_1 + 0x28) != (HGDIOBJ)0x0) {
    DeleteObject(*(HGDIOBJ *)(param_1 + 0x28));
  }
  return;
}

/* 004ddf10 | FUN_004ddf10 | decompiled */
void * __fastcall FUN_004ddf10(void *param_1)

{
  short sVar1;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004ddf9c;
  *unaff_FS_OFFSET = &local_10;
  _eh_vector_constructor_iterator_(param_1,0x30,8,FUN_004dde30,FUN_004dde50);
  sVar1 = 0;
  do {
    iVar2 = (int)sVar1;
    sVar1 = sVar1 + 1;
    *(undefined4 *)((int)param_1 + iVar2 * 4 + 0x180) = 0;
  } while (sVar1 < 8);
  *(undefined2 *)((int)param_1 + 0x1a0) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x1a2) = 0;
  *(undefined2 *)((int)param_1 + 0x1a8) = 0;
  *(undefined2 *)((int)param_1 + 0x1a6) = 0;
  *(undefined2 *)((int)param_1 + 0x1a4) = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}

/* 004ddfc0 | FUN_004ddfc0 | decompiled */
void __fastcall FUN_004ddfc0(int param_1)

{
  short sVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  puStack_c = &LAB_004de02a;
  *unaff_FS_OFFSET = &local_10;
  sVar1 = 0;
  local_8 = 0;
  do {
    if (*(int *)(param_1 + 0x180 + sVar1 * 4) != 0) {
      FUN_004ddef0();
    }
    sVar1 = sVar1 + 1;
  } while (sVar1 < 8);
  local_8 = 0xffffffff;
  FUN_004de034();
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004de034 | FUN_004de034 | decompiled */
void FUN_004de034(void)

{
  int unaff_EBP;
  
  _eh_vector_destructor_iterator_(*(void **)(unaff_EBP + -0x10),0x30,8,FUN_004dde50);
  return;
}

/* 004de050 | FUN_004de050 | decompiled */
undefined4 FUN_004de050(void)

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
  
  iVar2 = FUN_004e68c0(1,0,local_14);
  if (iVar2 == 0) {
    return 0x1a;
  }
  iVar2 = local_c;
  if (7 < local_c) {
    iVar2 = 8;
  }
  iVar4 = 1;
  if (1 < iVar2) {
    do {
      iVar3 = FUN_004e6850(1,0,iVar4,&local_3c);
      if (iVar3 == 0) {
        return 0x1b;
      }
      sVar1 = FUN_004de160(local_3c,local_38,local_18);
      if (sVar1 != 0) {
        return 7;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar2);
  }
  return 0;
}

/* 004de0f0 | FUN_004de0f0 | decompiled */
void __thiscall
FUN_004de0f0(int param_1,undefined4 param_2,undefined2 param_3,undefined2 param_4,undefined2 param_5
            ,undefined2 param_6)

{
  FUN_004de140(param_2);
  *(undefined2 *)(param_1 + 0x1a2) = param_6;
  *(undefined2 *)(param_1 + 0x1a4) = param_3;
  *(undefined2 *)(param_1 + 0x1a6) = param_4;
  *(undefined2 *)(param_1 + 0x1a8) = param_5;
  return;
}

/* 004de140 | FUN_004de140 | decompiled */
void __thiscall FUN_004de140(int param_1,undefined4 param_2)

{
  undefined2 uVar1;
  
  uVar1 = FUN_004de6f0(param_2);
  *(undefined2 *)(param_1 + 0x1a0) = uVar1;
  return;
}

/* 004de160 | FUN_004de160 | decompiled */
short __thiscall FUN_004de160(int param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4)

{
  short sVar1;
  short sVar2;
  
  sVar1 = FUN_004de6f0(param_2);
  if (-1 < sVar1) {
    return 0;
  }
  sVar1 = 0;
  do {
    if (*(int *)(param_1 + 0x180 + sVar1 * 4) == 0) break;
    sVar1 = sVar1 + 1;
  } while (sVar1 < 8);
  if (7 < sVar1) {
    return 6;
  }
  sVar2 = FUN_004dde60(param_2,param_3,param_4);
  if (sVar2 == 0) {
    *(undefined4 *)(param_1 + 0x180 + sVar1 * 4) = 1;
    sVar2 = 0;
  }
  return sVar2;
}

/* 004de1e0 | FUN_004de1e0 | decompiled */
void FUN_004de1e0(HGDIOBJ param_1,int param_2,int param_3,LPCSTR param_4,undefined2 param_5,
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
  
  piVar3 = *(int **)(DAT_004f9630 + 0xc);
  if (piVar3 == (int *)0x0) {
    return;
  }
  if (param_10 == (HDC)0x0) {
    FUN_004d12b0(&param_2,&param_3);
  }
  FUN_004e2540(CONCAT22((short)((uint)&local_20 >> 0x10),param_5),&local_18,&local_1c,&local_20);
  FUN_004e2540(CONCAT22((short)((uint)&local_1f >> 0x10),param_6),&local_17,(int)&local_1c + 1,
               &local_1f);
  FUN_004e2540(CONCAT22((short)((uint)local_1e >> 0x10),param_7),local_16,(int)&local_1c + 2,
               local_1e);
  uVar5 = local_1c;
  local_18 = local_18 << 2;
  local_17 = local_17 << 2;
  local_16[0] = local_16[0] << 2;
  cVar1 = (char)local_1c << 2;
  cVar2 = local_1c._1_1_ << 2;
  local_1c._0_2_ = CONCAT11(cVar2,cVar1);
  local_1c._2_1_ = SUB41(uVar5,2);
  local_1c._2_1_ = local_1c._2_1_ << 2;
  local_1c._3_1_ = SUB41(uVar5,3);
  local_20 = local_20 << 2;
  local_1f = local_1f << 2;
  local_1e[0] = local_1e[0] << 2;
  local_14 = DAT_005805d0;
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
    if (param_9 != 2) goto LAB_004de312;
  }
  param_2 = param_2 - CVar7;
LAB_004de312:
  WaitForSingleObject(DAT_00580078,0xffffffff);
  if (DAT_0058058c != 0) {
    FUN_004d7410(param_2 + -1,param_3 + -1,local_10.cx + 2,local_10.cy + 2);
  }
  if (param_10 == (HDC)0x0) {
    iVar6 = *piVar3;
    pcVar4 = *(code **)(iVar6 + 0x44);
    do {
      while (iVar8 = (*pcVar4)(piVar3,&local_14), iVar8 == -0x7789fe3e) {
        iVar8 = (**(code **)(iVar6 + 0x6c))(piVar3);
        if (iVar8 != 0) {
          if (DAT_0058058c != 0) {
            FUN_004d7490();
          }
          ReleaseMutex(DAT_00580078);
          return;
        }
      }
    } while (iVar8 == -0x7789fde4);
    if (iVar8 != 0) {
      if (DAT_0058058c != 0) {
        FUN_004d7490();
      }
      ReleaseMutex(DAT_00580078);
      return;
    }
  }
  else {
    local_14 = param_10;
  }
  local_4 = SetBkMode(local_14,1);
  local_8 = SelectObject(local_14,param_1);
  if ((short)param_8 == 1) {
    CVar7 = SetTextColor(local_14,(local_1f | 0x200) << 0x10 | (uint)local_1c._1_1_ << 8 |
                                  (uint)local_17);
    iVar6 = lstrlenA(lpString);
    TextOutA(local_14,param_2 + 1,param_3 + 1,lpString,iVar6);
    SetTextColor(local_14,(local_20 | 0x200) << 0x10 | ((uint)local_1c & 0xff) << 8 | (uint)local_18
                );
  }
  else if ((short)param_8 == 2) {
    CVar7 = SetTextColor(local_14,(local_1f | 0x200) << 0x10 | (uint)local_1c._1_1_ << 8 |
                                  (uint)local_17);
    iVar6 = lstrlenA(lpString);
    TextOutA(local_14,param_2 + -1,param_3 + -1,lpString,iVar6);
    SetTextColor(local_14,(local_20 | 0x200) << 0x10 | ((uint)local_1c & 0xff) << 8 | (uint)local_18
                );
  }
  else if ((short)param_8 == 0x20) {
    CVar7 = SetTextColor(local_14,(local_1f | 0x200) << 0x10 | (uint)local_1c._1_1_ << 8 |
                                  (uint)local_17);
    iVar6 = lstrlenA(lpString);
    TextOutA(local_14,param_2 + -1,param_3 + -1,lpString,iVar6);
    iVar6 = lstrlenA(lpString);
    TextOutA(local_14,param_2,param_3 + -1,lpString,iVar6);
    SetTextColor(local_14,(local_1e[0] | 0x200) << 0x10 | ((uint)local_1c >> 0x10 & 0xff) << 8 |
                          (uint)local_16[0]);
    iVar6 = lstrlenA(lpString);
    TextOutA(local_14,param_2,param_3 + 1,lpString,iVar6);
    iVar6 = lstrlenA(lpString);
    TextOutA(local_14,param_2 + 1,param_3 + 1,lpString,iVar6);
    SetTextColor(local_14,(local_20 | 0x200) << 0x10 | ((uint)local_1c & 0xff) << 8 | (uint)local_18
                );
  }
  else {
    CVar7 = local_10.cx;
    if ((short)param_8 == 0) {
      CVar7 = SetTextColor(local_14,(local_20 | 0x200) << 0x10 | ((uint)local_1c & 0xff) << 8 |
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
  if (DAT_0058058c != 0) {
    FUN_004d7490();
  }
  ReleaseMutex(DAT_00580078);
  return;
}

/* 004de6f0 | FUN_004de6f0 | decompiled */
short __thiscall FUN_004de6f0(int param_1,int param_2)

{
  short sVar1;
  
  sVar1 = 0;
  while ((*(int *)(param_1 + 0x180 + sVar1 * 4) == 0 ||
         (*(int *)(sVar1 * 0x30 + param_1) != param_2))) {
    sVar1 = sVar1 + 1;
    if (7 < sVar1) {
      return -1;
    }
  }
  return sVar1;
}

/* 004de730 | FUN_004de730 | decompiled */
void __thiscall
FUN_004de730(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  
  if (-1 < *(short *)(param_1 + 0x1a0)) {
    if (param_5 == 0) {
      FUN_004de1e0(*(undefined4 *)(*(short *)(param_1 + 0x1a0) * 0x30 + 0x28 + param_1),param_2,
                   param_3,param_4,*(undefined2 *)(param_1 + 0x1a4),*(undefined2 *)(param_1 + 0x1a6)
                   ,*(undefined2 *)(param_1 + 0x1a8),*(undefined2 *)(param_1 + 0x1a2),0,0);
    }
    else {
      iVar1 = FUN_004dc850();
      if (iVar1 != 0) {
        FUN_004de1e0(*(undefined4 *)(*(short *)(param_1 + 0x1a0) * 0x30 + 0x28 + param_1),param_2,
                     param_3,param_4,*(undefined2 *)(param_1 + 0x1a4),
                     CONCAT22(extraout_var_00,*(undefined2 *)(param_1 + 0x1a6)),
                     CONCAT22(extraout_var,*(undefined2 *)(param_1 + 0x1a8)),
                     *(undefined2 *)(param_1 + 0x1a2),0,iVar1);
        FUN_004dc8c0(iVar1);
        return;
      }
    }
  }
  return;
}

/* 004de810 | FUN_004de810 | decompiled */
void __thiscall
FUN_004de810(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  
  if (-1 < *(short *)(param_1 + 0x1a0)) {
    if (param_5 == 0) {
      FUN_004de1e0(*(undefined4 *)(*(short *)(param_1 + 0x1a0) * 0x30 + 0x28 + param_1),param_2,
                   param_3,param_4,*(undefined2 *)(param_1 + 0x1a4),*(undefined2 *)(param_1 + 0x1a6)
                   ,*(undefined2 *)(param_1 + 0x1a8),*(undefined2 *)(param_1 + 0x1a2),1,0);
    }
    else {
      iVar1 = FUN_004dc850();
      if (iVar1 != 0) {
        FUN_004de1e0(*(undefined4 *)(*(short *)(param_1 + 0x1a0) * 0x30 + 0x28 + param_1),param_2,
                     param_3,param_4,*(undefined2 *)(param_1 + 0x1a4),
                     CONCAT22(extraout_var_00,*(undefined2 *)(param_1 + 0x1a6)),
                     CONCAT22(extraout_var,*(undefined2 *)(param_1 + 0x1a8)),
                     *(undefined2 *)(param_1 + 0x1a2),1,iVar1);
        FUN_004dc8c0(iVar1);
        return;
      }
    }
  }
  return;
}

/* 004de8f0 | FUN_004de8f0 | decompiled */
void __thiscall
FUN_004de8f0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  
  if (-1 < *(short *)(param_1 + 0x1a0)) {
    if (param_5 == 0) {
      FUN_004de1e0(*(undefined4 *)(*(short *)(param_1 + 0x1a0) * 0x30 + 0x28 + param_1),param_2,
                   param_3,param_4,*(undefined2 *)(param_1 + 0x1a4),*(undefined2 *)(param_1 + 0x1a6)
                   ,*(undefined2 *)(param_1 + 0x1a8),*(undefined2 *)(param_1 + 0x1a2),2,0);
    }
    else {
      iVar1 = FUN_004dc850();
      if (iVar1 != 0) {
        FUN_004de1e0(*(undefined4 *)(*(short *)(param_1 + 0x1a0) * 0x30 + 0x28 + param_1),param_2,
                     param_3,param_4,*(undefined2 *)(param_1 + 0x1a4),
                     CONCAT22(extraout_var_00,*(undefined2 *)(param_1 + 0x1a6)),
                     CONCAT22(extraout_var,*(undefined2 *)(param_1 + 0x1a8)),
                     *(undefined2 *)(param_1 + 0x1a2),2,iVar1);
        FUN_004dc8c0(iVar1);
        return;
      }
    }
  }
  return;
}

/* 004de9d0 | FUN_004de9d0 | decompiled */
undefined4 __thiscall FUN_004de9d0(int param_1,LPCSTR param_2,int param_3)

{
  HDC hdc;
  short sVar1;
  HGDIOBJ h;
  int c;
  tagSIZE *lpsz;
  tagSIZE local_8;
  
  if (param_3 < 0) {
    sVar1 = *(short *)(param_1 + 0x1a0);
  }
  else {
    sVar1 = FUN_004de6f0(param_3);
  }
  hdc = DAT_005805d0;
  if (sVar1 < 0) {
    return 0;
  }
  h = SelectObject(DAT_005805d0,*(HGDIOBJ *)(sVar1 * 0x30 + 0x28 + param_1));
  lpsz = &local_8;
  c = lstrlenA(param_2);
  GetTextExtentPointA(hdc,param_2,c,lpsz);
  SelectObject(hdc,h);
  return local_8.cx;
}

/* 004dea50 | FUN_004dea50 | decompiled */
undefined4 __thiscall FUN_004dea50(int param_1,LPCSTR param_2,int param_3)

{
  HDC hdc;
  short sVar1;
  HGDIOBJ h;
  int c;
  tagSIZE *lpsz;
  tagSIZE local_8;
  
  if (param_3 < 0) {
    sVar1 = *(short *)(param_1 + 0x1a0);
  }
  else {
    sVar1 = FUN_004de6f0(param_3);
  }
  hdc = DAT_005805d0;
  if (sVar1 < 0) {
    return 0;
  }
  h = SelectObject(DAT_005805d0,*(HGDIOBJ *)(sVar1 * 0x30 + 0x28 + param_1));
  lpsz = &local_8;
  c = lstrlenA(param_2);
  GetTextExtentPointA(hdc,param_2,c,lpsz);
  SelectObject(hdc,h);
  return local_8.cy;
}

/* 004deae0 | FUN_004deae0 | decompiled */
void FUN_004deae0(void)

{
  _eh_vector_constructor_iterator_
            (&DAT_00584010,0x20,0x14,FUN_004deb30,(_func_void_void_ptr *)0x4deb40);
  return;
}

/* 004deb00 | FUN_004deb00 | decompiled */
void FUN_004deb00(void)

{
  _atexit(FUN_004deb10);
  return;
}

/* 004deb10 | FUN_004deb10 | decompiled */
void FUN_004deb10(void)

{
  _eh_vector_destructor_iterator_(&DAT_00584010,0x20,0x14,(_func_void_void_ptr *)0x4deb40);
  return;
}

/* 004deb30 | FUN_004deb30 | decompiled */
undefined2 * __fastcall FUN_004deb30(undefined2 *param_1)

{
  *param_1 = 0;
  *(undefined4 *)(param_1 + 0xe) = 0;
  return param_1;
}

/* 004deb50 | FUN_004deb50 | decompiled */
void __thiscall
FUN_004deb50(undefined2 *param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4,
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

/* 004deb90 | FUN_004deb90 | decompiled */
void __fastcall FUN_004deb90(short *param_1)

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
  puStack_c = &LAB_004ded89;
  local_10 = *unaff_FS_OFFSET;
  iVar1 = (int)(short)DAT_004f95d8;
  *unaff_FS_OFFSET = &local_10;
  if ((ushort)((iVar1 + 1) % 0x14) != DAT_004f95d4) {
    sVar5 = *param_1;
    if (sVar5 == 10) {
      uVar6 = (uint)DAT_004f95d4;
      uVar4 = DAT_004f95d4;
      while (uVar4 != DAT_004f95d8) {
        if (*(short *)(&DAT_00584010 + (short)uVar6 * 0x20) == 10) goto LAB_004ded34;
        uVar6 = ((short)uVar6 + 1) % 0x14;
        uVar4 = (ushort)uVar6;
      }
    }
    if (sVar5 == 0xd) {
      uVar6 = (uint)DAT_004f95d4;
      uVar4 = DAT_004f95d4;
      while (uVar4 != DAT_004f95d8) {
        if (*(short *)(&DAT_00584010 + (short)uVar6 * 0x20) == 0xd) goto LAB_004ded34;
        uVar6 = ((short)uVar6 + 1) % 0x14;
        uVar4 = (ushort)uVar6;
      }
    }
    if (sVar5 == 0x10) {
      iVar1 = -1;
      uVar6 = (uint)DAT_004f95d4;
      while (uVar4 = (ushort)uVar6, uVar4 != DAT_004f95d8) {
        iVar3 = (short)uVar4 * 0x20;
        if (*(short *)(&DAT_00584010 + iVar3) == 0x10) {
          iVar1 = *(int *)(&DAT_00584014 + iVar3);
        }
        uVar6 = ((short)uVar4 + 1) % 0x14;
      }
      if (*(int *)(param_1 + 2) == iVar1) goto LAB_004ded34;
    }
    if (sVar5 == 1) {
      uVar6 = (uint)DAT_004f95d4;
      uVar4 = DAT_004f95d4;
      while (uVar4 != DAT_004f95d8) {
        sVar5 = (short)uVar6;
        if (*(short *)(&DAT_00584010 + sVar5 * 0x20) == 1) {
          puVar7 = local_30;
          for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
            *puVar7 = *(undefined4 *)param_1;
            param_1 = param_1 + 2;
            puVar7 = puVar7 + 1;
          }
          local_8 = 0;
          puVar7 = local_30;
          puVar8 = (undefined4 *)(&DAT_00584010 + sVar5 * 0x20);
          for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
            *puVar8 = *puVar7;
            puVar7 = puVar7 + 1;
            puVar8 = puVar8 + 1;
          }
          local_8 = 0xffffffff;
          FUN_004ded79();
          goto LAB_004ded34;
        }
        uVar6 = (sVar5 + 1) % 0x14;
        uVar4 = (ushort)uVar6;
      }
    }
    uVar2 = FUN_004d0f70();
    *(undefined4 *)(param_1 + 0xe) = uVar2;
    puVar7 = local_30;
    for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar7 = *(undefined4 *)param_1;
      param_1 = param_1 + 2;
      puVar7 = puVar7 + 1;
    }
    local_8 = 1;
    puVar7 = local_30;
    puVar8 = (undefined4 *)(&DAT_00584010 + (short)DAT_004f95d8 * 0x20);
    for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar8 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar8 = puVar8 + 1;
    }
    local_8 = 0xffffffff;
    FUN_004ded81();
    DAT_004f95d8 = (ushort)(((short)DAT_004f95d8 + 1) % 0x14);
  }
LAB_004ded34:
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004ded79 | FUN_004ded79 | decompiled */
void FUN_004ded79(void)

{
  return;
}

/* 004ded81 | FUN_004ded81 | decompiled */
void FUN_004ded81(void)

{
  return;
}

/* 004deda0 | FUN_004deda0 | decompiled */
undefined * FUN_004deda0(void)

{
  int iVar1;
  
  if (DAT_004f95d4 == DAT_004f95d8) {
    return (undefined *)0x0;
  }
  iVar1 = FUN_004d0f70();
  do {
    if (*(int *)(&DAT_0058402c + DAT_004f95d4 * 0x20) == iVar1) {
      iVar1 = (int)DAT_004f95d4;
      DAT_004f95d4 = (short)((iVar1 + 1) % 0x14);
      return &DAT_00584010 + iVar1 * 0x20;
    }
    DAT_004f95d4 = (short)((DAT_004f95d4 + 1) % 0x14);
  } while (DAT_004f95d4 != DAT_004f95d8);
  return (undefined *)0x0;
}

/* 004dee20 | FUN_004dee20 | decompiled */
void FUN_004dee20(void)

{
  int iVar1;
  BOOL BVar2;
  tagMSG local_1c;
  
  DAT_004f95d4 = DAT_004f95d8;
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

/* 004deea0 | FUN_004deea0 | decompiled */
undefined2 FUN_004deea0(void)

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
  puStack_c = &LAB_004def97;
  *unaff_FS_OFFSET = &local_10;
  FUN_004deb30();
  local_8 = 0;
  puVar2 = (undefined4 *)FUN_004deda0();
  if (puVar2 == (undefined4 *)0x0) {
LAB_004deed5:
    local_8 = 0xffffffff;
    FUN_004defa1();
    local_12 = 0;
  }
  else {
    puVar4 = local_34;
    for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar4 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar4 = puVar4 + 1;
    }
    if (DAT_004f95dc != (code *)0x0) {
      sVar1 = (*DAT_004f95dc)(local_34);
      if (sVar1 != 0) goto LAB_004deed5;
    }
    if (DAT_004f95e0 != (code *)0x0) {
      sVar1 = (*DAT_004f95e0)(local_34);
      if (sVar1 != 0) goto LAB_004deed5;
    }
    if (DAT_004f95e4 != (code *)0x0) {
      sVar1 = (*DAT_004f95e4)(local_34);
      if (sVar1 != 0) goto LAB_004deed5;
    }
    if (DAT_004f95e8 != (code *)0x0) {
      sVar1 = (*DAT_004f95e8)(local_34);
      if (sVar1 != 0) goto LAB_004deed5;
    }
    local_12 = FUN_004d12f0(local_34);
    local_8 = 0xffffffff;
    FUN_004defa1();
  }
  *unaff_FS_OFFSET = local_10;
  return local_12;
}

/* 004defa1 | FUN_004defa1 | decompiled */
void FUN_004defa1(void)

{
  return;
}

/* 004defc0 | FUN_004defc0 | decompiled */
void FUN_004defc0(void)

{
  FUN_004deff0();
  return;
}

/* 004defd0 | FUN_004defd0 | decompiled */
void FUN_004defd0(void)

{
  _atexit(FUN_004defe0);
  return;
}

/* 004defe0 | FUN_004defe0 | decompiled */
void FUN_004defe0(void)

{
  return;
}

/* 004deff0 | FUN_004deff0 | decompiled */
void __fastcall FUN_004deff0(int param_1)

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

/* 004df0c0 | FUN_004df0c0 | decompiled */
void __thiscall FUN_004df0c0(int param_1,undefined4 *param_2,ushort param_3,char param_4)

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
  local_15a = FUN_004d6450();
  FUN_004dfe10(&local_160,uVar3);
  if (param_4 == '\0') {
    local_162 = FUN_004df9c0(&local_160,uVar3);
  }
  if ((((local_158 != -1) && (DAT_004f95f8 != -1)) && (local_158 - DAT_004f95f8 != 1)) &&
     (-1 < local_162)) {
    local_158 = DAT_004f95f8 + 1;
    *(int *)(local_162 * 0x17c + 0x24 + param_1) = local_158;
  }
  do {
    iVar2 = (**(code **)(*DAT_004f91b0 + 0x68))
                      (DAT_004f91b0,DAT_004f91b4,0,0,&local_160,(int)(short)uVar3);
    if (iVar2 == 0) break;
  } while (iVar2 == -0x7788fef2);
  if (local_158 != -1) {
    DAT_004f95f8 = local_158;
  }
  return;
}

/* 004df210 | FUN_004df210 | decompiled */
void __fastcall FUN_004df210(int param_1)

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
  
  cVar4 = FUN_004df4b0(local_160,&local_166,&local_167);
  do {
    if (cVar4 == '\0') {
      sVar7 = 0;
      DVar5 = timeGetTime();
      uStack_164 = (undefined2)DVar5;
      uStack_162 = (undefined2)(DVar5 >> 0x10);
      do {
        pcVar1 = (char *)(sVar7 * 0x17c + param_1);
        if ((*pcVar1 != '\0') && (*(int *)(pcVar1 + 0x14) + 3000 < CONCAT22(uStack_162,uStack_164)))
        {
          *(uint *)(pcVar1 + 0x14) = CONCAT22(uStack_162,uStack_164);
          do {
            iVar6 = (**(code **)(*DAT_004f91b0 + 0x68))
                              (DAT_004f91b0,DAT_004f91b4,0,0,pcVar1 + 0x1c,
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
       (cVar4 = FUN_004dfeb0(local_160,CONCAT22(uStack_164,local_166)), cVar4 != '\0')) {
      if (local_15c == -9) {
        FUN_004dfba0(CONCAT22(uStack_156,uStack_158),CONCAT22(uStack_158,local_15a));
      }
      else if (local_15c == -10) {
        FUN_004dfc80(CONCAT22(uStack_156,uStack_158),CONCAT22(uStack_158,local_15a));
      }
      else if (CONCAT22(uStack_156,uStack_158) == -1) {
LAB_004df336:
        FUN_004d8980(local_160,(int)local_166);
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
                  FUN_004d8980(iVar8 + 0x2f84,(int)*(short *)(iVar8 + 0x2f82));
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
            FUN_004dfd10(CONCAT22(uStack_156,uStack_158),CONCAT22(uStack_158,local_15a));
            *(uint *)(param_1 + 0x19380 + local_15a * 4) = CONCAT22(uStack_156,uStack_158);
            goto LAB_004df336;
          }
          FUN_004dfac0(local_160,CONCAT22(uStack_164,local_166));
          iVar6 = *(int *)(param_1 + 0x19380 + local_15a * 4) + 1;
          if (iVar6 < CONCAT22(uStack_156,uStack_158)) {
            do {
              iVar8 = iVar6 + 1;
              FUN_004dfd90(iVar6,CONCAT22(uStack_158,local_15a));
              iVar6 = iVar8;
            } while (iVar8 < CONCAT22(uStack_156,uStack_158));
          }
        }
        else {
          FUN_004dfd10(CONCAT22(uStack_156,uStack_158),CONCAT22(uStack_158,local_15a));
        }
      }
    }
    cVar4 = FUN_004df4b0(local_160,&local_166,&local_167);
  } while( true );
}

/* 004df4b0 | FUN_004df4b0 | decompiled */
undefined4 FUN_004df4b0(undefined4 param_1,undefined4 param_2,undefined1 *param_3)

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
  apiStack_18c[1] = (int *)DAT_004f91b4;
  apiStack_18c[0] = DAT_004f91b0;
  iVar1 = (**(code **)(*DAT_004f91b0 + 0x44))();
  if (iVar1 != 0) {
    return 0;
  }
  if (unaff_EDI == 0) {
    return 0;
  }
  puVar6 = local_174;
  puVar5 = auStack_178;
  apiStack_18c[2] = (int *)0x168;
  iVar1 = (**(code **)(*DAT_004f91b0 + 100))
                    (DAT_004f91b0,&stack0xfffffe84,puVar5,1,puVar6,apiStack_18c + 2);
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
    FUN_004df5c0(apiStack_18c);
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

/* 004df5c0 | FUN_004df5c0 | decompiled */
void FUN_004df5c0(undefined4 *param_1)

{
  int iVar1;
  undefined1 local_160 [4];
  undefined2 local_15c;
  short local_15a;
  undefined4 local_158;
  
  switch(*param_1) {
  case 3:
    if (param_1[1] == 1) {
      if (DAT_004f9214 == '\0') {
        if (DAT_004f91b8 != 0) {
          if (DAT_005807e4 != (code *)0x0) {
            (*DAT_005807e4)(0,1,param_1[8],param_1[2]);
          }
          DAT_00580772 = DAT_00580772 + 1;
          return;
        }
      }
      else if (DAT_004f91b8 != 0) {
        local_15c = 0xfff9;
        local_158 = 0xffffffff;
        local_15a = 0;
        FUN_004dfe10(local_160,0xc);
        while (iVar1 = (**(code **)(*DAT_004f91b0 + 0x68))
                                 (DAT_004f91b0,DAT_004f91b4,param_1[2],0,local_160,0xc), iVar1 != 0)
        {
          if (iVar1 != -0x7788fef2) {
            return;
          }
        }
      }
    }
    break;
  case 5:
    local_15a = FUN_004d8510(param_1[2]);
    if (-1 < local_15a) {
      FUN_004d8540(local_15a);
      local_15c = 0xfffc;
      FUN_004d84b0(local_160);
      return;
    }
    break;
  case 0x31:
    local_15c = 0xfffa;
    FUN_004d84b0(local_160);
    return;
  case 0x101:
    local_15c = 0xfffb;
    FUN_004d84b0(local_160);
  }
  return;
}

/* 004df840 | FUN_004df840 | decompiled */
void __thiscall FUN_004df840(int param_1,short param_2)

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
  
  sVar2 = FUN_004d6440();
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
        iVar3 = iVar3 + sVar7 * 0x17c;
        *(undefined1 *)(iVar3 + param_1 + 1) = *(undefined1 *)(iVar3 + 2 + param_1);
      } while (sVar6 < sVar2);
    }
    sVar7 = sVar7 + 1;
  } while (sVar7 < 0x20);
  sVar7 = 0;
  do {
    bVar1 = true;
    iVar3 = sVar7 * 0x17c;
    if (*(char *)(param_1 + iVar3) != '\0') {
      sVar6 = 0;
      if (0 < sVar2) {
        do {
          if (*(char *)(sVar6 + iVar3 + 1 + param_1) == '\0') {
            bVar1 = false;
            break;
          }
          sVar6 = sVar6 + 1;
        } while (sVar6 < sVar2);
      }
      if (bVar1) {
        *(undefined1 *)(param_1 + iVar3) = 0;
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

/* 004df9c0 | FUN_004df9c0 | decompiled */
short __thiscall FUN_004df9c0(int param_1,undefined4 *param_2,short param_3)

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
      sVar2 = FUN_004d6450();
      do {
        iVar8 = (int)sVar6;
        bVar9 = sVar6 == sVar2;
        sVar6 = sVar6 + 1;
        *(bool *)(iVar8 + param_1 + 1 + sVar1 * 0x17c) = bVar9;
      } while (sVar6 < 0x10);
      DVar3 = timeGetTime();
      *(DWORD *)(puVar5 + 0x14) = DVar3;
      return sVar1;
    }
    FUN_004df210();
    sVar2 = 0;
    do {
      sVar1 = sVar2;
      if (*(char *)(sVar2 * 0x17c + param_1) == '\0') break;
      sVar2 = sVar2 + 1;
      sVar1 = -1;
    } while (sVar2 < 0x20);
  } while( true );
}

/* 004dfac0 | FUN_004dfac0 | decompiled */
undefined4 __thiscall FUN_004dfac0(int param_1,undefined4 *param_2,short param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar4;
  int iVar5;
  short sVar6;
  undefined4 *puVar7;
  undefined2 uVar3;
  
  sVar6 = 0;
  iVar5 = *(short *)((int)param_2 + 6) * 0x10;
  do {
    iVar1 = param_1 + (sVar6 + iVar5) * 0x164;
    if ((*(char *)(param_1 + 0x2f80 + (sVar6 + iVar5) * 0x164) != '\0') &&
       (iVar1 = *(int *)(iVar1 + 0x2f8c), param_2[2] == iVar1)) {
      return CONCAT22((short)((uint)iVar1 >> 0x10),0xffff);
    }
    sVar6 = sVar6 + 1;
  } while (sVar6 < 0x10);
  sVar6 = 0;
  uVar3 = (undefined2)((uint)iVar1 >> 0x10);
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

/* 004dfba0 | FUN_004dfba0 | decompiled */
void __thiscall FUN_004dfba0(int param_1,int param_2,short param_3)

{
  int iVar1;
  bool bVar2;
  short sVar3;
  DWORD DVar4;
  short sVar5;
  int iVar6;
  short local_2;
  
  sVar3 = FUN_004d6440();
  local_2 = 0;
  do {
    iVar1 = local_2 * 0x17c;
    if ((*(char *)(iVar1 + param_1) != '\0') && (*(int *)(iVar1 + 0x24 + param_1) <= param_2)) {
      iVar6 = (int)param_3;
      *(undefined1 *)(iVar1 + param_1 + 1 + iVar6) = 1;
      if (*(int *)(iVar1 + 0x24 + param_1) == param_2) {
        DVar4 = timeGetTime();
        *(DWORD *)(param_1 + 0x193c4 +
                  (iVar6 * 0x14 + (int)*(short *)(param_1 + 0x198c4 + iVar6 * 2)) * 4) =
             DVar4 - *(int *)(iVar1 + 0x14 + param_1);
        *(short *)(param_1 + 0x198c4 + iVar6 * 2) =
             (short)((*(short *)(param_1 + 0x198c4 + iVar6 * 2) + 1) % 0x14);
      }
      sVar5 = 0;
      bVar2 = true;
      if (0 < sVar3) {
        do {
          if (*(char *)(sVar5 + param_1 + 1 + iVar1) == '\0') {
            bVar2 = false;
            break;
          }
          sVar5 = sVar5 + 1;
        } while (sVar5 < sVar3);
      }
      if (bVar2) {
        *(undefined1 *)(iVar1 + param_1) = 0;
      }
    }
    local_2 = local_2 + 1;
    if (0x1f < local_2) {
      return;
    }
  } while( true );
}

/* 004dfc80 | FUN_004dfc80 | decompiled */
void __thiscall FUN_004dfc80(int param_1,int param_2,short param_3)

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
  uVar1 = (&DAT_005807e8)[param_3];
  do {
    iVar3 = (**(code **)(*DAT_004f91b0 + 0x68))
                      (DAT_004f91b0,DAT_004f91b4,uVar1,0,sVar4 * 0x17c + 0x1c + param_1,
                       (int)*(short *)(sVar4 * 0x17c + param_1 + 0x18));
    if (iVar3 == 0) {
      return;
    }
  } while (iVar3 == -0x7788fef2);
  return;
}

/* 004dfd10 | FUN_004dfd10 | decompiled */
void FUN_004dfd10(undefined4 param_1,short param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 local_160 [4];
  undefined2 local_15c;
  undefined2 local_15a;
  undefined4 local_158;
  
  local_15c = 0xfff7;
  local_15a = FUN_004d6450();
  local_158 = param_1;
  FUN_004dfe10(local_160,0xc);
  uVar1 = (&DAT_005807e8)[param_2];
  do {
    iVar2 = (**(code **)(*DAT_004f91b0 + 0x68))(DAT_004f91b0,DAT_004f91b4,uVar1,0,local_160,0xc);
    if (iVar2 == 0) {
      return;
    }
  } while (iVar2 == -0x7788fef2);
  return;
}

/* 004dfd90 | FUN_004dfd90 | decompiled */
void __thiscall FUN_004dfd90(int param_1,undefined4 param_2,short param_3)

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
  local_15a = FUN_004d6450();
  local_158 = param_2;
  FUN_004dfe10(local_160,0xc);
  uVar2 = (&DAT_005807e8)[param_3];
  do {
    iVar3 = (**(code **)(*DAT_004f91b0 + 0x68))(DAT_004f91b0,DAT_004f91b4,uVar2,0,local_160,0xc);
    if (iVar3 == 0) {
      return;
    }
  } while (iVar3 == -0x7788fef2);
  return;
}

/* 004dfe10 | FUN_004dfe10 | decompiled */
void FUN_004dfe10(uint *param_1,ushort param_2)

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

/* 004dfeb0 | FUN_004dfeb0 | decompiled */
undefined4 FUN_004dfeb0(uint *param_1,short param_2)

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

/* 004dff40 | FUN_004dff40 | decompiled */
int __thiscall FUN_004dff40(int param_1,short param_2)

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

/* 004dff80 | FUN_004dff80 | decompiled */
undefined4 __thiscall FUN_004dff80(int param_1,short param_2)

{
  return *(undefined4 *)(param_1 + 0x198e4 + param_2 * 4);
}

/* 004dff90 | FUN_004dff90 | decompiled */
undefined4 __thiscall FUN_004dff90(int param_1,short param_2)

{
  return *(undefined4 *)(param_1 + 0x19380 + param_2 * 4);
}

/* 004dffb0 | FUN_004dffb0 | decompiled */
void FUN_004dffb0(void)

{
  FUN_004e0560();
  return;
}

/* 004dffc0 | FUN_004dffc0 | decompiled */
void FUN_004dffc0(void)

{
  _atexit(FUN_004dffd0);
  return;
}

/* 004dffd0 | FUN_004dffd0 | decompiled */
void FUN_004dffd0(void)

{
  return;
}

/* 004dffe0 | FUN_004dffe0 | decompiled */
undefined4 * __fastcall FUN_004dffe0(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004e005b;
  *unaff_FS_OFFSET = &local_10;
  FUN_004e5c60();
  local_8 = 0;
  FUN_004d8c10();
  *param_1 = &PTR_FUN_004ee4b8;
  param_1[0x51] = 0;
  *(undefined2 *)(param_1 + 0x97) = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}

