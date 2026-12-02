/* Ghidra decompiler listing, Darklords Rising 1.00. Function names and types may be inferred. See functions.tsv. */
/* 004d00ee | BNetBIC_Acknowledged | decompiled */
void BNetBIC_Acknowledged(void)

{
  ReplyMessage(0x6002);
  return;
}

/* 004d00fa | BNetBIC_FindIPConnectMethod | decompiled */
bool BNetBIC_FindIPConnectMethod
               (void *param_1,char *param_2,undefined4 param_3,undefined4 param_4,void *param_5)

{
  char *pcVar1;
  
  pcVar1 = strstr(param_2,&DAT_004f8f8c);
  if (pcVar1 != (char *)0x0) {
    memcpy(param_5,param_1,0x10);
  }
  return pcVar1 == (char *)0x0;
}

/* 004d012a | BNetBIC_PostDelayedMessage | decompiled */
void __thiscall
BNetBIC_PostDelayedMessage(int param_1,UINT param_2,int param_3,int param_4,int param_5,int param_6)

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

/* 004d0182 | desc_BNetBIC_cancel_delayed_window_message | decompiled */
void __thiscall desc_BNetBIC_cancel_delayed_window_message(int param_1,int param_2,int param_3)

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

/* 004d01c5 | desc_BNetBIC_get_last_error | decompiled */
undefined4 __fastcall desc_BNetBIC_get_last_error(int param_1)

{
  return *(undefined4 *)(param_1 + 0x3a8);
}

/* 004d01cc | desc_BNetBIC_get_local_ipv4_string | decompiled */
bool desc_BNetBIC_get_local_ipv4_string(char *param_1)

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

/* 004d02aa | desc_BNetBIC_open_udp_endpoint | decompiled */
undefined4 __fastcall desc_BNetBIC_open_udp_endpoint(int param_1)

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
          desc_BNetBIC_get_local_ipv4_string(*(int *)(param_1 + 0x308) + 0x6a);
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

/* 004d039c | desc_BNetBIC_close_udp_endpoint | decompiled */
void __fastcall desc_BNetBIC_close_udp_endpoint(int param_1)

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

/* 004d03ec | desc_BNetBIC_send_session_udp_datagram | decompiled */
void __fastcall desc_BNetBIC_send_session_udp_datagram(int param_1)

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

/* 004d05ec | GetBroderNetLocation | decompiled */
void GetBroderNetLocation(char *param_1,undefined4 param_2,undefined4 param_3)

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
  cfgRead(param_2,param_3,0x80000002,&local_104,"Install","Target Location");
  return;
}

/* 004d066f | cfgRead | decompiled */
void cfgRead(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6)

{
  if (param_3 != 0) {
    cfgReadRegDB(param_1,param_2,param_3);
    return;
  }
  cfgReadINI(param_1,param_2,param_4,param_5,param_6);
  return;
}

/* 004d06a4 | cfgReadINI | decompiled */
void cfgReadINI(LPSTR param_1,DWORD param_2,LPCSTR param_3,LPCSTR param_4,LPCSTR param_5)

{
  GetPrivateProfileStringA(param_4,param_5,(LPCSTR)&DAT_004f20bc,param_1,param_2,param_3);
  return;
}

/* 004d06c3 | cfgReadRegDB | decompiled */
HKEY cfgReadRegDB(LPBYTE param_1,HKEY param_2,HKEY param_3,HKEY param_4,char *param_5,LPCSTR param_6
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

/* 004d0780 | compiler_startup_gDisplay | decompiled */
void compiler_startup_gDisplay(void)

{
  compiler_initialize_gDisplay();
  compiler_register_cleanup_gDisplay();
  return;
}

/* 004d0790 | compiler_initialize_gDisplay | decompiled */
void compiler_initialize_gDisplay(void)

{
  xcDisplay_ctor();
  return;
}

/* 004d07a0 | compiler_register_cleanup_gDisplay | decompiled */
void compiler_register_cleanup_gDisplay(void)

{
  _atexit(compiler_cleanup_gDisplay);
  return;
}

/* 004d07b0 | compiler_cleanup_gDisplay | decompiled */
void compiler_cleanup_gDisplay(void)

{
  xcDisplay_dtor();
  return;
}

/* 004d07c0 | xcDisplay_ctor | decompiled */
undefined2 * __fastcall xcDisplay_ctor(undefined2 *param_1)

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
  _eh_vector_constructor_iterator_(param_1 + 2,0x60,4,xcDialog_ctor,xcDialog_dtor);
  local_8 = 0;
  xcScreen_ctor();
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

/* 004d08a0 | xcDisplay_dtor | decompiled */
void __fastcall xcDisplay_dtor(int param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  local_10 = *unaff_FS_OFFSET;
  puStack_c = &LAB_004d090d;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 1;
  xcDisplay_xCloseAllDialogs();
  if (*(int *)(param_1 + 0x250) != 0) {
    xcDisplay_xCloseScreen();
  }
  local_8 = local_8 & 0xffffff00;
  compiler_unwind_xcDisplay_dtor_xcScreen_dtor_state1();
  local_8 = 0xffffffff;
  compiler_xcDisplay_dtor_destroy_dialog_array();
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004d08ff | compiler_unwind_xcDisplay_dtor_xcScreen_dtor_state1 | decompiled */
void compiler_unwind_xcDisplay_dtor_xcScreen_dtor_state1(void)

{
  xcScreen_dtor();
  return;
}

/* 004d0917 | compiler_xcDisplay_dtor_destroy_dialog_array | decompiled */
void compiler_xcDisplay_dtor_destroy_dialog_array(void)

{
  int unaff_EBP;
  
  _eh_vector_destructor_iterator_((void *)(*(int *)(unaff_EBP + -0x10) + 4),0x60,4,xcDialog_dtor);
  return;
}

/* 004d0930 | xcDisplay_xOpenScreen | decompiled */
undefined4 __thiscall
xcDisplay_xOpenScreen
          (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
          undefined4 param_6,undefined4 param_7,int param_8)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  xInterruptScrollbar();
  xcDisplay_xCloseAllDialogs();
  if (*(int *)(param_1 + 0x250) != 0) {
    xcDisplay_xCloseScreen();
  }
  iVar1 = xcResource_xRead(5,0,param_2,&local_14);
  if (iVar1 == 0) {
    return 0x24;
  }
  xViewModDisplay(&local_10,&local_8,&local_4);
  *(undefined4 *)(param_1 + 0x1c8) = local_14;
  *(undefined4 *)(param_1 + 0x1cc) = local_10;
  *(undefined4 *)(param_1 + 0x1d0) = local_8;
  *(undefined4 *)(param_1 + 0x1d4) = local_4;
  *(undefined4 *)(param_1 + 0x250) = 1;
  if (param_8 < 1) {
    param_8 = local_c;
  }
  xcDisplay_xRedrawBackdrop_tagRECT_Ptr(0);
  uVar2 = xcView_xOpen(param_8,param_3,param_4,param_5,param_6,param_7);
  if ((short)uVar2 != 0) {
    *(undefined4 *)(param_1 + 0x250) = 0;
  }
  return uVar2;
}

/* 004d0a20 | xcDisplay_xOpenDialog | decompiled */
short __thiscall
xcDisplay_xOpenDialog
          (short *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
  xInterruptScrollbar();
  if (*param_1 < 4) {
    iVar2 = xcResource_xRead(6,0,param_2,&local_3c);
    if (iVar2 == 0) {
      local_14._2_2_ = 0x25;
    }
    else {
      xViewModDisplay(&local_38,&local_30,&local_2c);
      xcView_xPrePostFn(5);
      xcButtonSys_xDeactivateEditors();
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
        uVar4 = xcBmap_ctor();
      }
      local_8 = 0xffffffff;
      *(undefined4 *)(param_1 + iVar2 * 0xe + 0xfc) = uVar4;
      xcBmap_xInit_int_int
                (*(undefined4 *)(param_1 + iVar2 * 0xe + 0xf8),
                 *(undefined4 *)(param_1 + iVar2 * 0xe + 0xfa));
      xcBmap_xLoad(0);
      xcBmap_xBlitFromScrAbs
                (*(undefined4 *)(param_1 + iVar2 * 0xe + 0xf4),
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
      xcDisplay_xRedrawBackdrop_tagRECT_Ptr(0);
      sVar1 = xcView_xOpen(param_10,param_3,param_4,param_5,param_6,param_7);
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
          xcBmap_dtor();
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

/* 004d0dd0 | xcDisplay_xCloseScreen | decompiled */
void __fastcall xcDisplay_xCloseScreen(int param_1)

{
  xInterruptScrollbar();
  xcDisplay_xCloseAllDialogs();
  xcButtonSys_xDeactivateEditors();
  xcView_xClose();
  *(undefined4 *)(param_1 + 0x250) = 0;
  *(undefined4 *)(param_1 + 0x1dc) = 0;
  *(undefined4 *)(param_1 + 0x1d8) = 0;
  return;
}

/* 004d0e10 | xcDisplay_xCloseDialog | decompiled */
void __fastcall xcDisplay_xCloseDialog(short *param_1)

{
  HMENU hMenu;
  int iVar1;
  UINT uIDEnableItem;
  UINT UVar2;
  
  xInterruptScrollbar();
  if (0 < *param_1) {
    xcButtonSys_xDeactivateEditors();
    iVar1 = (int)(short)(*param_1 + -1);
    *param_1 = *param_1 + -1;
    xcBmap_xBlitScrAbs(0,0,*(undefined4 *)(param_1 + iVar1 * 0xe + 0xf8),
                       *(undefined4 *)(param_1 + iVar1 * 0xe + 0xfa),
                       *(undefined4 *)(param_1 + iVar1 * 0xe + 0xf4),
                       *(undefined4 *)(param_1 + iVar1 * 0xe + 0xf6));
    iVar1 = *(int *)(param_1 + *param_1 * 0xe + 0xfc);
    if (iVar1 != 0) {
      xcBmap_dtor();
      Ordinal_731(iVar1);
    }
    *(undefined4 *)(param_1 + 0xec) = *(undefined4 *)(param_1 + *param_1 * 0xe + 0xf0);
    *(undefined4 *)(param_1 + 0xee) = *(undefined4 *)(param_1 + *param_1 * 0xe + 0xf2);
    xcView_xClose();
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
      xcView_xPrePostFn(6);
      return;
    }
    xcView_xPrePostFn(6);
  }
  return;
}

/* 004d0f50 | xcDisplay_xCloseAllDialogs | decompiled */
void __fastcall xcDisplay_xCloseAllDialogs(short *param_1)

{
  short sVar1;
  
  sVar1 = *param_1;
  while (0 < sVar1) {
    xcDisplay_xCloseDialog();
    sVar1 = *param_1;
  }
  return;
}

/* 004d0f70 | xcDisplay_xGetCurrentView | decompiled */
undefined4 __fastcall xcDisplay_xGetCurrentView(short *param_1)

{
  if (0 < *param_1) {
    return *(undefined4 *)(param_1 + *param_1 * 0x30 + -0x10);
  }
  if (*(int *)(param_1 + 0x128) == 0) {
    return 0;
  }
  return *(undefined4 *)(param_1 + 0xe0);
}

/* 004d0fa0 | xcDisplay_xDropShadow | decompiled */
void __fastcall xcDisplay_xDropShadow(short *param_1)

{
  if (0 < *param_1) {
    xcDialog_xDropShadow();
    return;
  }
  return;
}

/* 004d0fc0 | xcDisplay_xLightenBehind | decompiled */
void __fastcall xcDisplay_xLightenBehind(short *param_1)

{
  if (*param_1 < 1) {
    return;
  }
  if (DAT_004f9138 <= param_1[0x12a]) {
    xcDialog_xLightenBehind();
    return;
  }
  xcDialog_xDropShadow();
  return;
}

/* 004d1000 | xcDisplay_xRefresh | decompiled */
void xcDisplay_xRefresh(void)

{
  undefined4 *puVar1;
  code *pcVar2;
  int *piVar3;
  
  piVar3 = (int *)xcDisplay_xGetView();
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

/* 004d1040 | xcDisplay_xRedraw | decompiled */
void xcDisplay_xRedraw(int param_1)

{
  if (param_1 != 0) {
    xcDisplay_xMark_tagRECT_Ptr(param_1);
    xcDisplay_xRefresh();
    return;
  }
  xcDisplay_xMark_void();
  xcDisplay_xRefresh();
  return;
}

/* 004d1070 | xcDisplay_xMark_void | decompiled */
void xcDisplay_xMark_void(void)

{
  undefined4 *puVar1;
  code *pcVar2;
  int *piVar3;
  
  piVar3 = (int *)xcDisplay_xGetView();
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

/* 004d10b0 | xcDisplay_xMark_tagRECT_Ptr | decompiled */
void xcDisplay_xMark_tagRECT_Ptr(void)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 unaff_retaddr;
  
  piVar2 = (int *)xcDisplay_xGetView();
  if (piVar2 != (int *)0x0) {
    puVar1 = (undefined4 *)*piVar2;
    piVar2 = (int *)(*(code *)*puVar1)(0);
    if (piVar2 != (int *)0x0) {
      while (iVar3 = xcViewObj_xOverlaps_tagRECT_Ptr(unaff_retaddr), iVar3 == 0) {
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

/* 004d1110 | xcDisplay_xRedrawBackdrop_int_int_int_int | decompiled */
void xcDisplay_xRedrawBackdrop_int_int_int_int(int param_1,int param_2,int param_3,int param_4)

{
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  local_10 = param_1;
  local_8 = param_1 + param_3 + -1;
  local_c = param_2;
  local_4 = param_4 + param_2 + -1;
  xcDisplay_xRedrawBackdrop_tagRECT_Ptr(&local_10);
  return;
}

/* 004d1150 | xcDisplay_xRedrawBackdrop_tagRECT_Ptr | decompiled */
void __thiscall xcDisplay_xRedrawBackdrop_tagRECT_Ptr(short *param_1,int *param_2)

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
    if ((iVar3 != 0) && (iVar3 = xcBmapList_xGetBmap(iVar3), iVar3 != 0)) {
      if (local_c != 0) {
        xcBmap_xTransScr(local_1c,local_18,iVar4,iVar5,iVar2,local_4);
        return;
      }
      xcBmap_xBlitScr(local_1c,local_18,iVar4,iVar5,iVar2,local_4);
      return;
    }
    xSetColor(10);
    xFillRect_tagRECT_Ptr(&local_1c);
  }
  return;
}

/* 004d12b0 | xcDisplay_xModifyForOffset_int_Ptr_int_Ptr | decompiled */
void __thiscall xcDisplay_xModifyForOffset_int_Ptr_int_Ptr(int param_1,int *param_2,int *param_3)

{
  *param_2 = *param_2 + *(int *)(param_1 + 0x1d8);
  *param_3 = *param_3 + *(int *)(param_1 + 0x1dc);
  return;
}

/* 004d12d0 | xcDisplay_xModifyForOffsetNeg_int_Ptr_int_Ptr | decompiled */
void __thiscall xcDisplay_xModifyForOffsetNeg_int_Ptr_int_Ptr(int param_1,int *param_2,int *param_3)

{
  *param_2 = *param_2 - *(int *)(param_1 + 0x1d8);
  *param_3 = *param_3 - *(int *)(param_1 + 0x1dc);
  return;
}

/* 004d12f0 | xcDisplay_xEventFn | decompiled */
uint __thiscall xcDisplay_xEventFn(short *param_1,undefined4 param_2)

{
  uint in_EAX;
  uint uVar1;
  
  if (0 < *param_1) {
    uVar1 = xcView_xEventFn(param_2);
    return uVar1;
  }
  if (*(int *)(param_1 + 0x128) != 0) {
    uVar1 = xcView_xEventFn(param_2);
    return uVar1;
  }
  return in_EAX & 0xffff0000;
}

/* 004d1340 | xcDisplay_xLegalFn | decompiled */
void __fastcall xcDisplay_xLegalFn(short *param_1)

{
  if (0 < *param_1) {
    xcView_xLegalFn();
    return;
  }
  if (*(int *)(param_1 + 0x128) != 0) {
    xcView_xLegalFn();
    return;
  }
  return;
}

/* 004d13d0 | xcDisplay_xPrePostFn | decompiled */
void __thiscall xcDisplay_xPrePostFn(short *param_1,undefined4 param_2)

{
  if (0 < *param_1) {
    xcView_xPrePostFn(param_2);
    return;
  }
  if (*(int *)(param_1 + 0x128) != 0) {
    xcView_xPrePostFn(param_2);
  }
  return;
}

/* 004d1410 | xcDisplay_xDrawFn | decompiled */
void __thiscall
xcDisplay_xDrawFn(short *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  if (0 < *param_1) {
    xcView_xDrawFn(param_2,param_3,param_4,param_5);
    return;
  }
  if (*(int *)(param_1 + 0x128) != 0) {
    xcView_xDrawFn(param_2,param_3,param_4,param_5);
  }
  return;
}

/* 004d1470 | xcDisplay_xGetViewObj | decompiled */
int xcDisplay_xGetViewObj(void)

{
  undefined4 *puVar1;
  int *piVar2;
  int unaff_retaddr;
  
  piVar2 = (int *)xcDisplay_xGetView();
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

/* 004d14c0 | xcDisplay_xGetView | decompiled */
short * __fastcall xcDisplay_xGetView(short *param_1)

{
  if (*(int *)(param_1 + 0x128) == 0) {
    return (short *)0x0;
  }
  if (0 < *param_1) {
    return param_1 + *param_1 * 0x30 + -0x2e;
  }
  return param_1 + 0xc2;
}

/* 004d14f0 | xcDisplay_xRedrawLevel | decompiled */
void __thiscall xcDisplay_xRedrawLevel(short *param_1,short param_2)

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
  xcDisplay_xRedrawBackdrop_tagRECT_Ptr(0);
  xcDisplay_xRedraw(0);
  xcDisplay_xPrePostFn(7);
  *param_1 = sVar1;
  *(undefined4 *)(param_1 + 0xec) = uVar2;
  *(undefined4 *)(param_1 + 0xee) = uVar3;
  return;
}

/* 004d1590 | compiler_startup_gButtonSys | decompiled */
void compiler_startup_gButtonSys(void)

{
  compiler_initialize_gButtonSys();
  compiler_register_cleanup_gButtonSys();
  return;
}

/* 004d15a0 | compiler_initialize_gButtonSys | decompiled */
void compiler_initialize_gButtonSys(void)

{
  xcButtonSys_ctor();
  return;
}

/* 004d15b0 | compiler_register_cleanup_gButtonSys | decompiled */
void compiler_register_cleanup_gButtonSys(void)

{
  _atexit(compiler_cleanup_gButtonSys);
  return;
}

/* 004d15c0 | compiler_cleanup_gButtonSys | decompiled */
void compiler_cleanup_gButtonSys(void)

{
  return;
}

/* 004d15d0 | xcButtonSys_ctor | decompiled */
undefined4 * __fastcall xcButtonSys_ctor(undefined4 *param_1)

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

/* 004d1620 | xcButtonSys_xClearEverything | decompiled */
void __fastcall xcButtonSys_xClearEverything(undefined4 *param_1)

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

/* 004d2670 | xcButtonSys_xGetButtonAt | decompiled */
int xcButtonSys_xGetButtonAt(undefined4 param_1,short param_2)

{
  short sVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  undefined4 unaff_retaddr;
  
  puVar2 = (undefined4 *)xcDisplay_xGetView();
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
        ((iVar4 = xcViewObj_xContains_int_int(unaff_retaddr,param_1), iVar4 != 0 &&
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

/* 004d2760 | xcButtonSys_xHandleShortcuts | decompiled */
undefined4 __thiscall xcButtonSys_xHandleShortcuts(int param_1,short param_2)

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
  piVar4 = (int *)xcDisplay_xGetView();
  if (piVar4 != (int *)0x0) {
    if ((*(int *)(param_1 + 0x10) != 0) && (iVar6 = xcEditor_xAddChar(param_2), iVar6 != 0)) {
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
          xcEvent_ctor();
          local_8 = 0;
          xcEvent_xCreate(3,puVar1[1],0,0xffffffff,0xffffffff,0xffffffff,0xffffffff);
          xcEvent_xAdd();
          xcButton_xSetState(1);
          pcVar3 = *(code **)*puVar1;
          (*pcVar3)();
          xcButton_xSetState(0);
          (*pcVar3)();
          local_8 = 0xffffffff;
          compiler_xcButtonSys_xHandleShortcuts_destroy_local_xcEvent_1();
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
          xcCheckBox_xSetValue(puVar2[0x23] == 0);
          xcEvent_ctor();
          local_8 = 1;
          xcEvent_xCreate(0x11,puVar2[1],puVar2[0x23],0xffffffff,0xffffffff,0xffffffff,0xffffffff);
          xcEvent_xAdd();
          local_8 = 0xffffffff;
          compiler_xcButtonSys_xHandleShortcuts_destroy_local_xcEvent_2();
        }
        else if (puVar2[10] == 4) {
          if (puVar2[0x23] == 0) {
            xcRadioButt_xSetValue(1);
            xcEvent_ctor();
            local_8 = 2;
            xcEvent_xCreate(0x12,puVar2[1],puVar2[0x23],0xffffffff,0xffffffff,0xffffffff,0xffffffff)
            ;
            xcEvent_xAdd();
            local_8 = 0xffffffff;
            compiler_xcButtonSys_xHandleShortcuts_destroy_local_xcEvent_3();
          }
        }
        else {
          xcEvent_ctor();
          local_8 = 3;
          xcEvent_xCreate(3,puVar2[1],0,0xffffffff,0xffffffff,0xffffffff,0xffffffff);
          xcEvent_xAdd();
          local_8 = 0xffffffff;
          compiler_xcButtonSys_xHandleShortcuts_destroy_local_xcEvent_4();
        }
        xcButton_xSetState(1);
        pcVar3 = *(code **)*puVar2;
        (*pcVar3)();
        xcButton_xSetState(0);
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

/* 004d28c5 | compiler_xcButtonSys_xHandleShortcuts_destroy_local_xcEvent_1 | decompiled */
void compiler_xcButtonSys_xHandleShortcuts_destroy_local_xcEvent_1(void)

{
  return;
}

/* 004d2937 | compiler_xcButtonSys_xHandleShortcuts_destroy_local_xcEvent_2 | decompiled */
void compiler_xcButtonSys_xHandleShortcuts_destroy_local_xcEvent_2(void)

{
  return;
}

/* 004d29a2 | compiler_xcButtonSys_xHandleShortcuts_destroy_local_xcEvent_3 | decompiled */
void compiler_xcButtonSys_xHandleShortcuts_destroy_local_xcEvent_3(void)

{
  return;
}

/* 004d2a20 | compiler_xcButtonSys_xHandleShortcuts_destroy_local_xcEvent_4 | decompiled */
void compiler_xcButtonSys_xHandleShortcuts_destroy_local_xcEvent_4(void)

{
  return;
}

/* 004d2a30 | xcButtonSys_xSetRadioGroup | decompiled */
void xcButtonSys_xSetRadioGroup(void)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int unaff_retaddr;
  
  piVar3 = (int *)xcDisplay_xGetView();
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
      xcRadioButt_xSetValue(1);
    }
  }
  return;
}

/* 004d2a90 | xcButtonSys_xClearRadioGroup | decompiled */
void xcButtonSys_xClearRadioGroup(void)

{
  undefined4 *puVar1;
  code *pcVar2;
  int iVar3;
  int *piVar4;
  short unaff_retaddr;
  
  piVar4 = (int *)xcDisplay_xGetView();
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
          xcRadioButt_xSetValue(0);
          (**(code **)*puVar1)();
        }
        piVar4 = (int *)(*pcVar2)(1);
      } while (piVar4 != (int *)0x0);
    }
  }
  return;
}

/* 004d2b10 | xcButtonSys_xClearCurrentEditors | decompiled */
void __fastcall xcButtonSys_xClearCurrentEditors(int param_1)

{
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}

/* 004d2b20 | xcButtonSys_xSetCurrentEditors | decompiled */
void __thiscall xcButtonSys_xSetCurrentEditors(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x10) = param_2;
  return;
}

/* 004d2b30 | xcButtonSys_xDeactivateEditors | decompiled */
void __fastcall xcButtonSys_xDeactivateEditors(int param_1)

{
  if (*(int *)(param_1 + 0x10) != 0) {
    xcEditor_xDeactivate();
    return;
  }
  return;
}

/* 004d2b40 | xcButton_ctor | decompiled */
undefined4 * __fastcall xcButton_ctor(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004d2ba1;
  *unaff_FS_OFFSET = &local_10;
  xcViewObj_ctor();
  *(undefined2 *)(param_1 + 0xb) = 0;
  *param_1 = &PTR_xcViewObj_xDraw_004ee408;
  *(undefined2 *)(param_1 + 0x22) = 0;
  *(undefined1 *)(param_1 + 0xd) = 0;
  param_1[0xc] = 1;
  *(undefined1 *)(param_1 + 0x11) = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}

/* 004d2bc0 | xcButton_dtor | decompiled */
void __fastcall xcButton_dtor(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  puStack_c = &LAB_004d2bfd;
  *param_1 = &PTR_xcViewObj_xDraw_004ee408;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  compiler_xcButton_dtor_destroy_base_xcViewObj(param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004d2c07 | compiler_xcButton_dtor_destroy_base_xcViewObj | decompiled */
void compiler_xcButton_dtor_destroy_base_xcViewObj(void)

{
  xcViewObj_dtor();
  return;
}

/* 004d2c10 | xcButton_xSetState | decompiled */
void __thiscall xcButton_xSetState(int param_1,short param_2)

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
      xcEvent_ctor();
      local_8 = 0;
      xcEvent_xCreate(0x17 - (uint)(param_2 == 0),*(undefined4 *)(param_1 + 4),0,0,0,0,0);
      xcEvent_xAdd();
      local_8 = 0xffffffff;
      compiler_xcButton_xSetState_destroy_local_xcEvent();
    }
  }
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004d2cb6 | compiler_xcButton_xSetState_destroy_local_xcEvent | decompiled */
void compiler_xcButton_xSetState_destroy_local_xcEvent(void)

{
  return;
}

/* 004d2cc0 | xcButton_xEnable | decompiled */
void __fastcall xcButton_xEnable(int param_1)

{
  if (*(int *)(param_1 + 0x30) == 0) {
    *(undefined4 *)(param_1 + 0x30) = 1;
    *(undefined4 *)(param_1 + 0x24) = 1;
    *(undefined4 *)(param_1 + 0x20) = 1;
  }
  return;
}

/* 004d2ce0 | xcButton_xDisable | decompiled */
void __fastcall xcButton_xDisable(int param_1)

{
  undefined4 uVar1;
  undefined1 local_10 [16];
  
  if (*(int *)(param_1 + 0x30) != 0) {
    uVar1 = xcViewObj_xGetRect(local_10);
    xcDisplay_xRedrawBackdrop_tagRECT_Ptr(uVar1);
    *(undefined4 *)(param_1 + 0x30) = 0;
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  return;
}

/* 004d2d20 | xcButton_xGetHelp | decompiled */
void __thiscall xcButton_xGetHelp(int param_1,char *param_2,char *param_3)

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

/* 004d2d80 | xcButtonGfx_ctor | decompiled */
undefined4 * __fastcall xcButtonGfx_ctor(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004d2de1;
  *unaff_FS_OFFSET = &local_10;
  xcButton_ctor();
  *param_1 = &PTR_xcButtonGfx_xDraw_004ee410;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}

/* 004d2e00 | xcButtonGfx_dtor | decompiled */
void __fastcall xcButtonGfx_dtor(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  puStack_c = &LAB_004d2e3d;
  *param_1 = &PTR_xcButtonGfx_xDraw_004ee410;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  compiler_xcButtonGfx_dtor_destroy_base_xcButton(param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004d2e47 | compiler_xcButtonGfx_dtor_destroy_base_xcButton | decompiled */
void compiler_xcButtonGfx_dtor_destroy_base_xcButton(void)

{
  xcButton_dtor();
  return;
}

/* 004d2e50 | xcButtonGfx_xDraw | decompiled */
void __fastcall xcButtonGfx_xDraw(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  *(undefined4 *)(param_1 + 0x24) = 0;
  if ((((*(int *)(param_1 + 0x20) != 0) && (*(int *)(param_1 + 0x30) != 0)) &&
      (*(short *)(param_1 + 0x2c) != -1)) && (*(int *)(param_1 + 0x8c) != 0)) {
    uVar1 = *(undefined4 *)(param_1 + 0x90);
    iVar2 = (int)*(short *)(param_1 + 0x2c) * *(int *)(param_1 + 0x1c) + *(int *)(param_1 + 0x94);
    xcBmapList_xGetBmap(*(int *)(param_1 + 0x8c));
    if ((*(short *)(param_1 + 0x2c) == 0) && (*(int *)(param_1 + 0x84) != 0)) {
      iVar2 = *(int *)(param_1 + 0x1c) << 2;
    }
    if (*(int *)(param_1 + 0x98) != 0) {
      xcBmap_xTransScr(uVar1,iVar2,*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c),
                       *(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc));
      return;
    }
    xcBmap_xBlitScr(uVar1,iVar2,*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c),
                    *(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc));
  }
  return;
}

/* 004d3040 | xcButtonGt_ctor | decompiled */
undefined4 * __fastcall xcButtonGt_ctor(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004d30b3;
  *unaff_FS_OFFSET = &local_10;
  xcButton_ctor();
  *param_1 = &PTR_xcButtonGt_xDraw_004ee418;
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

/* 004d30d0 | xcButtonGt_dtor | decompiled */
void __fastcall xcButtonGt_dtor(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  puStack_c = &LAB_004d310d;
  *param_1 = &PTR_xcButtonGt_xDraw_004ee418;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  compiler_xcButtonGt_dtor_destroy_base_xcButton(param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004d3117 | compiler_xcButtonGt_dtor_destroy_base_xcButton | decompiled */
void compiler_xcButtonGt_dtor_destroy_base_xcButton(void)

{
  xcButton_dtor();
  return;
}

/* 004d3120 | xcButtonGt_xDraw | decompiled */
void __fastcall xcButtonGt_xDraw(int param_1)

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
      xcBmapList_xGetBmap(*(int *)(param_1 + 0x8c));
      if ((*(short *)(param_1 + 0x2c) == 0) && (*(int *)(param_1 + 0x84) != 0)) {
        iVar8 = *(int *)(param_1 + 0x1c) << 2;
      }
      if (*(int *)(param_1 + 0x98) == 0) {
        xcBmap_xBlitScr(uVar11,iVar8,*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c)
                        ,*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc));
      }
      else {
        xcBmap_xTransScr(uVar11,iVar8,*(undefined4 *)(param_1 + 0x18),
                         *(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 8),
                         *(undefined4 *)(param_1 + 0xc));
      }
    }
    if ((*(int *)(param_1 + 0xac) != 0) && (pcVar1 = (char *)(param_1 + 0xb0), *pcVar1 != '\0')) {
      iVar2 = xcFontList_xGetStringHeight(pcVar1,*(int *)(param_1 + 0xac));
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
          xcFontList_xSet(*(undefined4 *)(param_1 + 0xac),
                          CONCAT22((short)(uVar3 >> 0x10),*(undefined2 *)(param_1 + 0xa6)),uVar10,
                          uVar11,uVar12);
          xcFontList_xDrawC(iVar9,iVar8,pcVar1,0);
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
          xcFontList_xSet(*(undefined4 *)(param_1 + 0xac),
                          CONCAT22((short)(uVar3 >> 0x10),*(undefined2 *)(param_1 + 0xa8)),uVar10,
                          uVar11,uVar12);
          xcFontList_xDrawC(iVar9,iVar8 + 1,pcVar1,0);
          return;
        case 2:
          xcFontList_xSet(*(undefined4 *)(param_1 + 0xac),
                          CONCAT22(sVar4,*(undefined2 *)(param_1 + 0xa2)),0,0,0);
          xcFontList_xDrawC(iVar9,iVar8,pcVar1,0);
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
          xcFontList_xSet(*(undefined4 *)(param_1 + 0xac),
                          CONCAT22((short)(uVar3 >> 0x10),*(undefined2 *)(param_1 + 0xa8)),uVar10,
                          uVar11,uVar12);
          xcFontList_xDrawC(iVar9,iVar8,pcVar1,0);
        }
      }
    }
  }
  return;
}

/* 004d3550 | xcButtonGt_xSetText | decompiled */
void __thiscall xcButtonGt_xSetText(int param_1,byte *param_2)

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

/* 004d35c0 | xcButtonTxt_ctor | decompiled */
undefined4 * __fastcall xcButtonTxt_ctor(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004d361b;
  *unaff_FS_OFFSET = &local_10;
  xcButton_ctor();
  *param_1 = &PTR_xcButtonTxt_xDraw_004ee420;
  param_1[0x27] = 0;
  *(undefined1 *)(param_1 + 0x28) = 0;
  param_1[0x23] = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}

/* 004d3630 | xcButtonTxt_dtor | decompiled */
void __fastcall xcButtonTxt_dtor(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  puStack_c = &LAB_004d366d;
  *param_1 = &PTR_xcButtonTxt_xDraw_004ee420;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  compiler_xcButtonTxt_dtor_destroy_base_xcButton(param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004d3677 | compiler_xcButtonTxt_dtor_destroy_base_xcButton | decompiled */
void compiler_xcButtonTxt_dtor_destroy_base_xcButton(void)

{
  xcButton_dtor();
  return;
}

/* 004d3680 | xcButtonTxt_xDraw | decompiled */
void __fastcall xcButtonTxt_xDraw(int param_1)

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
    xFillRect_int_int_int_int_short
              (*(int *)(param_1 + 8) + 2,*(int *)(param_1 + 0xc) + 2,*(int *)(param_1 + 0x18) + -4,
               *(int *)(param_1 + 0x1c) + -4,*(undefined2 *)(param_1 + 0x94));
    uVar6 = extraout_var_01;
    if ((*(int *)(param_1 + 0x84) != 0) && (*(short *)(param_1 + 0x2c) != 2)) {
      xDrawRect_int_int_int_int_short
                (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
                 *(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c),10);
      uVar6 = extraout_var_02;
    }
    uVar2 = *(ushort *)(param_1 + 0x2c);
    if (uVar2 < 4) {
      sVar5 = (short)uVar2 >> 0xf;
      switch(uVar2) {
      default:
        xShadowRect_int_int_int_int_short_short
                  (*(int *)(param_1 + 8) + 1,*(int *)(param_1 + 0xc) + 1,
                   *(int *)(param_1 + 0x18) + -2,*(int *)(param_1 + 0x1c) + -2,
                   CONCAT22(uVar6,*(undefined2 *)(param_1 + 0x90)),
                   CONCAT22(sVar5,*(undefined2 *)(param_1 + 0x92)));
        if (*(int *)(param_1 + 0x84) == 0) {
          xShadowRect_int_int_int_int_short_short
                    (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
                     *(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c),
                     CONCAT22(extraout_var_03,*(undefined2 *)(param_1 + 0x90)),
                     CONCAT22(extraout_var,*(undefined2 *)(param_1 + 0x92)));
        }
        break;
      case 1:
        xShadowRect_int_int_int_int_short_short
                  (*(int *)(param_1 + 8) + 1,*(int *)(param_1 + 0xc) + 1,
                   *(int *)(param_1 + 0x18) + -2,*(int *)(param_1 + 0x1c) + -2,
                   CONCAT22(uVar6,*(undefined2 *)(param_1 + 0x92)),
                   CONCAT22(sVar5,*(undefined2 *)(param_1 + 0x90)));
        if (*(int *)(param_1 + 0x84) == 0) {
          xShadowRect_int_int_int_int_short_short
                    (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
                     *(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c),
                     CONCAT22(extraout_var_04,*(undefined2 *)(param_1 + 0x92)),
                     CONCAT22(extraout_var_00,*(undefined2 *)(param_1 + 0x90)));
        }
        break;
      case 2:
        xDrawRect_int_int_int_int_short
                  (*(int *)(param_1 + 8) + 1,*(int *)(param_1 + 0xc) + 1,
                   *(int *)(param_1 + 0x18) + -2,*(int *)(param_1 + 0x1c) + -2,
                   CONCAT22(sVar5,*(undefined2 *)(param_1 + 0x92)));
        xDrawRect_int_int_int_int_short
                  (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
                   *(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c),
                   CONCAT22(extraout_var_05,*(undefined2 *)(param_1 + 0x92)));
      }
    }
    if ((*(int *)(param_1 + 0x9c) != 0) && (pcVar1 = (char *)(param_1 + 0xa0), *pcVar1 != '\0')) {
      iVar3 = xcFontList_xGetStringHeight(pcVar1,*(int *)(param_1 + 0x9c));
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
          xcFontList_xSet(uVar11,uVar4,uVar12,uVar13,uVar14);
          xcFontList_xDrawC(iVar10,iVar9,pcVar1,0);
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
          xcFontList_xSet(uVar11,uVar4,uVar12,uVar13,uVar14);
          xcFontList_xDrawC(iVar10,iVar9 + 1,pcVar1,0);
          return;
        case 2:
          xcFontList_xSet(*(undefined4 *)(param_1 + 0x9c),
                          CONCAT22(sVar5,*(undefined2 *)(param_1 + 0x92)),0,0,0);
          xcFontList_xDrawC(iVar10,iVar9,pcVar1,0);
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
          xcFontList_xSet(uVar11,uVar4,uVar12,uVar13,uVar14);
          xcFontList_xDrawC(iVar10,iVar9,pcVar1,0);
        }
      }
    }
  }
  return;
}

/* 004d3bd0 | xcCheckBox_ctor | decompiled */
undefined4 * __fastcall xcCheckBox_ctor(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004d3c37;
  *unaff_FS_OFFSET = &local_10;
  xcButton_ctor();
  *param_1 = &PTR_xcCheckBox_xDraw_004ee428;
  param_1[0x28] = 0;
  *(undefined1 *)(param_1 + 0x29) = 0;
  param_1[0x24] = 0;
  param_1[0x2d] = 0;
  param_1[0x23] = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}

/* 004d3c50 | xcCheckBox_dtor | decompiled */
void __fastcall xcCheckBox_dtor(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  puStack_c = &LAB_004d3c8d;
  *param_1 = &PTR_xcCheckBox_xDraw_004ee428;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  compiler_xcCheckBox_dtor_destroy_base_xcButton(param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004d3c97 | compiler_xcCheckBox_dtor_destroy_base_xcButton | decompiled */
void compiler_xcCheckBox_dtor_destroy_base_xcButton(void)

{
  xcButton_dtor();
  return;
}

/* 004d3ca0 | xcCheckBox_xDraw | decompiled */
void __fastcall xcCheckBox_xDraw(int param_1)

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
    iVar4 = xcBmapList_xGetBmap(*(int *)(param_1 + 0xb4));
    if (iVar4 != 0) {
      if (*(int *)(param_1 + 0xc0) == 0) {
        xcBmap_xBlitScr(*(undefined4 *)(param_1 + 0xb8),iVar3 * uStack_4 + *(int *)(param_1 + 0xbc),
                        iVar3,iVar3,iVar6,iVar10);
      }
      else {
        xcBmap_xTransScr(*(undefined4 *)(param_1 + 0xb8),iVar3 * uStack_4 + *(int *)(param_1 + 0xbc)
                         ,iVar3,iVar3,iVar6,iVar10);
      }
    }
    goto switchD_004d3ffc_default;
  }
  uVar5 = (uint)sVar8;
  if (*(int *)(param_1 + 0x90) == 0) {
    switch(uVar5) {
    case 0:
      xDrawRect_int_int_int_int_short(iVar6,iVar10,iVar3,iVar3,10);
      xFillRect_int_int_int_int_short
                (iVar6 + 1,iVar10 + 1,iVar3 + -2,iVar3 + -2,
                 CONCAT22(extraout_var,*(undefined2 *)(param_1 + 0x98)));
      if (*(int *)(param_1 + 0x8c) == 0) goto switchD_004d3ffc_default;
      xLine_int_int_int_int_short(iVar6,iVar10,iVar6 + -1 + iVar3,iVar10 + -1 + iVar3,10);
      iVar12 = iVar6 + -1 + iVar3;
      iVar4 = iVar10 + -1 + iVar3;
      goto LAB_004d412a;
    case 1:
      xDrawRect_int_int_int_int_short(iVar6,iVar10,iVar3,iVar3,10);
      xFillRect_int_int_int_int_short
                (iVar6 + 1,iVar10 + 1,iVar3 + -2,iVar3 + -2,
                 CONCAT22(extraout_var_00,*(undefined2 *)(param_1 + 0x94)));
      if (*(int *)(param_1 + 0x8c) != 0) goto switchD_004d3ffc_default;
      goto LAB_004d4107;
    case 2:
      xDrawRect_int_int_int_int_short(iVar6,iVar10,iVar3,iVar3,10);
      xFillRect_int_int_int_int_short
                (iVar6 + 1,iVar10 + 1,iVar3 + -2,iVar3 + -2,
                 CONCAT22(extraout_var_01,*(undefined2 *)(param_1 + 0x96)));
      iVar4 = *(int *)(param_1 + 0x8c);
      break;
    case 3:
      xDrawRect_int_int_int_int_short(iVar6,iVar10,iVar3,iVar3,10);
      xFillRect_int_int_int_int_short
                (iVar6 + 1,iVar10 + 1,iVar3 + -2,iVar3 + -2,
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
    xLine_int_int_int_int_short(iVar6,iVar10,iVar12,iVar4,10);
  }
  else {
    if (3 < uVar5) goto switchD_004d3ffc_default;
    sVar8 = sVar8 >> 0xf;
    switch(uVar5) {
    case 0:
      xShadowRect_int_int_int_int_short_short
                (iVar6,iVar10,iVar3,iVar3,*(undefined2 *)(param_1 + 0x96),
                 CONCAT22(sVar8,*(undefined2 *)(param_1 + 0x94)));
      xDrawRect_int_int_int_int_short(iVar6 + 1,iVar10 + 1,iVar3 + -2,iVar3 + -2,10);
      xFillRect_int_int_int_int_short
                (iVar6 + 2,iVar10 + 2,iVar3 + -4,iVar3 + -4,
                 CONCAT22(extraout_var_03,*(undefined2 *)(param_1 + 0x98)));
      if (*(int *)(param_1 + 0x8c) == 0) goto switchD_004d3ffc_default;
      xLine_int_int_int_int_short(iVar6 + 1,iVar10 + 1,iVar6 + -2 + iVar3,iVar10 + -2 + iVar3,10);
      iVar12 = iVar6 + -2 + iVar3;
      iVar4 = iVar10 + -2 + iVar3;
      iVar6 = iVar6 + 1;
      iVar10 = iVar10 + 1;
      break;
    case 1:
      xShadowRect_int_int_int_int_short_short
                (iVar6,iVar10,iVar3,iVar3,*(undefined2 *)(param_1 + 0x96),
                 CONCAT22(sVar8,*(undefined2 *)(param_1 + 0x94)));
      xDrawRect_int_int_int_int_short(iVar6 + 1,iVar10 + 1,iVar3 + -2,iVar3 + -2,10);
      xFillRect_int_int_int_int_short
                (iVar6 + 2,iVar10 + 2,iVar3 + -4,iVar3 + -4,
                 CONCAT22(extraout_var_04,*(undefined2 *)(param_1 + 0x94)));
      if (*(int *)(param_1 + 0x8c) != 0) goto switchD_004d3ffc_default;
      iVar4 = iVar10 + -2 + iVar3;
      iVar12 = iVar6 + -2 + iVar3;
      xLine_int_int_int_int_short(iVar6 + 1,iVar10 + 1,iVar12,iVar4,10);
      iVar6 = iVar6 + 1;
      iVar10 = iVar10 + 1;
      break;
    case 2:
      xShadowRect_int_int_int_int_short_short
                (iVar6,iVar10,iVar3,iVar3,*(undefined2 *)(param_1 + 0x96),
                 CONCAT22(sVar8,*(undefined2 *)(param_1 + 0x94)));
      xDrawRect_int_int_int_int_short(iVar6 + 1,iVar10 + 1,iVar3 + -2,iVar3 + -2,10);
      xFillRect_int_int_int_int_short
                (iVar6 + 2,iVar10 + 2,iVar3 + -4,iVar3 + -4,
                 CONCAT22(extraout_var_05,*(undefined2 *)(param_1 + 0x96)));
      if (*(int *)(param_1 + 0x8c) == 0) goto switchD_004d3ffc_default;
      iVar4 = iVar10 + -2 + iVar3;
      iVar12 = iVar6 + -2 + iVar3;
      xLine_int_int_int_int_short(iVar6 + 1,iVar10 + 1,iVar12,iVar4,10);
      iVar6 = iVar6 + 1;
      iVar10 = iVar10 + 1;
      break;
    case 3:
      xShadowRect_int_int_int_int_short_short
                (iVar6,iVar10,iVar3,iVar3,*(undefined2 *)(param_1 + 0x96),
                 CONCAT22(sVar8,*(undefined2 *)(param_1 + 0x94)));
      xDrawRect_int_int_int_int_short(iVar6 + 1,iVar10 + 1,iVar3 + -2,iVar3 + -2,10);
      xFillRect_int_int_int_int_short
                (iVar6 + 2,iVar10 + 2,iVar3 + -4,iVar3 + -4,
                 CONCAT22(extraout_var_06,*(undefined2 *)(param_1 + 0x94)));
      if (*(int *)(param_1 + 0x8c) == 0) goto switchD_004d3ffc_default;
      iVar4 = iVar10 + -2 + iVar3;
      iVar12 = iVar6 + -2 + iVar3;
      xLine_int_int_int_int_short(iVar6 + 1,iVar10 + 1,iVar12,iVar4,10);
      iVar6 = iVar6 + 1;
      iVar10 = iVar10 + 1;
    }
  }
LAB_004d412a:
  xLine_int_int_int_int_short(iVar6,iVar4,iVar12,iVar10,10);
switchD_004d3ffc_default:
  if ((*(int *)(param_1 + 0xa0) != 0) && (pcVar1 = (char *)(param_1 + 0xa4), *pcVar1 != '\0')) {
    iVar6 = xcFontList_xGetStringHeight(pcVar1,*(int *)(param_1 + 0xa0));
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
        xcFontList_xSet(uVar11,uVar7,uVar13,uVar14,uVar15);
        xcFontList_xDrawL(iVar3,iVar10,pcVar1,0);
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
        xcFontList_xSet(uVar11,uVar7,uVar13,uVar14,uVar15);
        xcFontList_xDrawL(iVar3,iVar10,pcVar1,0);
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
        xcFontList_xSet(uVar11,uVar7,uVar14,uVar14,uVar13);
        xcFontList_xDrawL(iVar3,iVar10,pcVar1,0);
      }
    }
  }
  return;
}

/* 004d44e0 | xcCheckBox_xSetValue | decompiled */
void __thiscall xcCheckBox_xSetValue(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x24) = 1;
  *(undefined4 *)(param_1 + 0x8c) = param_2;
  return;
}

/* 004d4500 | xcRadioButt_ctor | decompiled */
undefined4 * __fastcall xcRadioButt_ctor(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004d456e;
  *unaff_FS_OFFSET = &local_10;
  xcButton_ctor();
  *param_1 = &PTR_xcRadioButt_xDraw_004ee430;
  param_1[0x28] = 0;
  *(undefined2 *)(param_1 + 0x2d) = 0;
  *(undefined1 *)(param_1 + 0x29) = 0;
  param_1[0x24] = 0;
  param_1[0x2e] = 0;
  param_1[0x23] = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}

/* 004d4580 | xcRadioButt_dtor | decompiled */
void __fastcall xcRadioButt_dtor(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  puStack_c = &LAB_004d45bd;
  *param_1 = &PTR_xcRadioButt_xDraw_004ee430;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  compiler_xcRadioButt_dtor_destroy_base_xcButton(param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004d45c7 | compiler_xcRadioButt_dtor_destroy_base_xcButton | decompiled */
void compiler_xcRadioButt_dtor_destroy_base_xcButton(void)

{
  xcButton_dtor();
  return;
}

/* 004d45d0 | xcRadioButt_xDraw | decompiled */
void __fastcall xcRadioButt_xDraw(int param_1)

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
    iVar3 = xcBmapList_xGetBmap(*(int *)(param_1 + 0xb8));
    if (iVar3 != 0) {
      if (*(int *)(param_1 + 0xc4) == 0) {
        xcBmap_xBlitScr(*(undefined4 *)(param_1 + 0xbc),iVar10 * uStack_4 + *(int *)(param_1 + 0xc0)
                        ,iVar10,iVar10,iVar5,iVar9);
      }
      else {
        xcBmap_xTransScr(*(undefined4 *)(param_1 + 0xbc),
                         iVar10 * uStack_4 + *(int *)(param_1 + 0xc0),iVar10,iVar10,iVar5,iVar9);
      }
    }
    goto switchD_004d4977_default;
  }
  uVar4 = (uint)sVar7;
  if (*(int *)(param_1 + 0x90) == 0) {
    switch(uVar4) {
    case 0:
      xDrawRect_int_int_int_int_short(iVar5,iVar9,iVar10,iVar10,10);
      xFillRect_int_int_int_int_short
                (iVar5 + 1,iVar9 + 1,iVar10 + -2,iVar10 + -2,
                 CONCAT22(extraout_var,*(undefined2 *)(param_1 + 0x98)));
      iVar3 = *(int *)(param_1 + 0x8c);
      break;
    case 1:
      xDrawRect_int_int_int_int_short(iVar5,iVar9,iVar10,iVar10,10);
      xFillRect_int_int_int_int_short
                (iVar5 + 1,iVar9 + 1,iVar10 + -2,iVar10 + -2,
                 CONCAT22(extraout_var_00,*(undefined2 *)(param_1 + 0x94)));
      if (*(int *)(param_1 + 0x8c) != 0) goto switchD_004d4977_default;
      goto LAB_004d4a5f;
    case 2:
      xDrawRect_int_int_int_int_short(iVar5,iVar9,iVar10,iVar10,10);
      xFillRect_int_int_int_int_short
                (iVar5 + 1,iVar9 + 1,iVar10 + -2,iVar10 + -2,
                 CONCAT22(extraout_var_01,*(undefined2 *)(param_1 + 0x96)));
      iVar3 = *(int *)(param_1 + 0x8c);
      break;
    case 3:
      xDrawRect_int_int_int_int_short(iVar5,iVar9,iVar10,iVar10,10);
      xFillRect_int_int_int_int_short
                (iVar5 + 1,iVar9 + 1,iVar10 + -2,iVar10 + -2,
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
      xShadowRect_int_int_int_int_short_short
                (iVar5,iVar9,iVar10,iVar10,*(undefined2 *)(param_1 + 0x96),
                 CONCAT22(sVar7,*(undefined2 *)(param_1 + 0x94)));
      xDrawRect_int_int_int_int_short(iVar5 + 1,iVar9 + 1,iVar10 + -2,iVar10 + -2,10);
      xFillRect_int_int_int_int_short
                (iVar5 + 2,iVar9 + 2,iVar10 + -4,iVar10 + -4,
                 CONCAT22(extraout_var_03,*(undefined2 *)(param_1 + 0x98)));
      if (*(int *)(param_1 + 0x8c) == 0) goto switchD_004d4977_default;
      xDrawRect_int_int_int_int_short(iVar5 + 4,iVar9 + 4,iVar10 + -8,iVar10 + -8,10);
      xShadowRect_int_int_int_int_short_short
                (iVar5 + 5,iVar9 + 5,iVar10 + -10,iVar10 + -10,
                 CONCAT22(extraout_var_13,*(undefined2 *)(param_1 + 0x94)),
                 CONCAT22(extraout_var_04,*(undefined2 *)(param_1 + 0x96)));
      uVar13 = CONCAT22(extraout_var_05,*(undefined2 *)(param_1 + 0x98));
      iVar3 = iVar10 + -0xc;
      iVar10 = iVar10 + -0xc;
      iVar9 = iVar9 + 6;
      iVar5 = iVar5 + 6;
      break;
    case 1:
      xShadowRect_int_int_int_int_short_short
                (iVar5,iVar9,iVar10,iVar10,*(undefined2 *)(param_1 + 0x96),
                 CONCAT22(sVar7,*(undefined2 *)(param_1 + 0x94)));
      xDrawRect_int_int_int_int_short(iVar5 + 1,iVar9 + 1,iVar10 + -2,iVar10 + -2,10);
      xFillRect_int_int_int_int_short
                (iVar5 + 2,iVar9 + 2,iVar10 + -4,iVar10 + -4,
                 CONCAT22(extraout_var_06,*(undefined2 *)(param_1 + 0x94)));
      if (*(int *)(param_1 + 0x8c) != 0) goto switchD_004d4977_default;
      xDrawRect_int_int_int_int_short(iVar5 + 4,iVar9 + 4,iVar10 + -8,iVar10 + -8,10);
      xShadowRect_int_int_int_int_short_short
                (iVar5 + 5,iVar9 + 5,iVar10 + -10,iVar10 + -10,
                 CONCAT22(extraout_var_14,*(undefined2 *)(param_1 + 0x94)),
                 CONCAT22(extraout_var_07,*(undefined2 *)(param_1 + 0x96)));
      uVar13 = CONCAT22(extraout_var_08,*(undefined2 *)(param_1 + 0x98));
      iVar3 = iVar10 + -0xc;
      iVar10 = iVar10 + -0xc;
      iVar9 = iVar9 + 6;
      iVar5 = iVar5 + 6;
      break;
    case 2:
      xShadowRect_int_int_int_int_short_short
                (iVar5,iVar9,iVar10,iVar10,*(undefined2 *)(param_1 + 0x96),
                 CONCAT22(sVar7,*(undefined2 *)(param_1 + 0x94)));
      xDrawRect_int_int_int_int_short(iVar5 + 1,iVar9 + 1,iVar10 + -2,iVar10 + -2,10);
      xFillRect_int_int_int_int_short
                (iVar5 + 2,iVar9 + 2,iVar10 + -4,iVar10 + -4,
                 CONCAT22(extraout_var_09,*(undefined2 *)(param_1 + 0x96)));
      iVar3 = *(int *)(param_1 + 0x8c);
      goto joined_r0x004d4a5d;
    case 3:
      xShadowRect_int_int_int_int_short_short
                (iVar5,iVar9,iVar10,iVar10,*(undefined2 *)(param_1 + 0x96),
                 CONCAT22(sVar7,*(undefined2 *)(param_1 + 0x94)));
      xDrawRect_int_int_int_int_short(iVar5 + 1,iVar9 + 1,iVar10 + -2,iVar10 + -2,10);
      xFillRect_int_int_int_int_short
                (iVar5 + 2,iVar9 + 2,iVar10 + -4,iVar10 + -4,
                 CONCAT22(extraout_var_10,*(undefined2 *)(param_1 + 0x94)));
      if (*(int *)(param_1 + 0x8c) == 0) goto switchD_004d4977_default;
      xDrawRect_int_int_int_int_short(iVar5 + 4,iVar9 + 4,iVar10 + -8,iVar10 + -8,10);
      xShadowRect_int_int_int_int_short_short
                (iVar5 + 5,iVar9 + 5,iVar10 + -10,iVar10 + -10,
                 CONCAT22(extraout_var_15,*(undefined2 *)(param_1 + 0x94)),
                 CONCAT22(extraout_var_11,*(undefined2 *)(param_1 + 0x96)));
      uVar13 = CONCAT22(extraout_var_12,*(undefined2 *)(param_1 + 0x98));
      iVar3 = iVar10 + -0xc;
      iVar10 = iVar10 + -0xc;
      iVar9 = iVar9 + 6;
      iVar5 = iVar5 + 6;
    }
  }
  xFillRect_int_int_int_int_short(iVar5,iVar9,iVar10,iVar3,uVar13);
switchD_004d4977_default:
  if ((*(int *)(param_1 + 0xa0) != 0) && (pcVar1 = (char *)(param_1 + 0xa4), *pcVar1 != '\0')) {
    iVar5 = xcFontList_xGetStringHeight(pcVar1,*(int *)(param_1 + 0xa0));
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
        xcFontList_xSet(uVar13,uVar6,uVar11,uVar12,uVar14);
        xcFontList_xDrawL(iVar10,iVar9,pcVar1,0);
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
        xcFontList_xSet(uVar13,uVar6,uVar11,uVar12,uVar14);
        xcFontList_xDrawL(iVar10,iVar9,pcVar1,0);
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
        xcFontList_xSet(uVar13,uVar6,uVar12,uVar12,uVar11);
        xcFontList_xDrawL(iVar10,iVar9,pcVar1,0);
      }
    }
  }
  return;
}

/* 004d4e40 | xcRadioButt_xSetValue | decompiled */
void __thiscall xcRadioButt_xSetValue(int param_1,int param_2)

{
  if (param_2 != 0) {
    xcButtonSys_xClearRadioGroup(*(undefined2 *)(param_1 + 0xb4));
  }
  *(undefined4 *)(param_1 + 0x24) = 1;
  *(int *)(param_1 + 0x8c) = param_2;
  return;
}

/* 004d4e70 | xcPad_ctor | decompiled */
undefined4 * __fastcall xcPad_ctor(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004d4ebf;
  *unaff_FS_OFFSET = &local_10;
  xcButton_ctor();
  *param_1 = &PTR_xcPad_xDraw_004ee438;
  param_1[0x23] = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}

/* 004d4ee0 | xcPad_dtor | decompiled */
void __fastcall xcPad_dtor(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  puStack_c = &LAB_004d4f1d;
  *param_1 = &PTR_xcPad_xDraw_004ee438;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  compiler_xcPad_dtor_destroy_base_xcButton(param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004d4f27 | compiler_xcPad_dtor_destroy_base_xcButton | decompiled */
void compiler_xcPad_dtor_destroy_base_xcButton(void)

{
  xcButton_dtor();
  return;
}

/* 004d4f30 | xcPad_xDraw | decompiled */
void __fastcall xcPad_xDraw(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_10 [16];
  
  *(undefined4 *)(param_1 + 0x24) = 0;
  if ((((*(int *)(param_1 + 0x20) != 0) && (*(int *)(param_1 + 0x30) != 0)) &&
      (*(short *)(param_1 + 0x2c) != -1)) && (*(int *)(param_1 + 0x8c) != 0)) {
    iVar1 = xcImageList_xGetImage(*(int *)(param_1 + 0x8c));
    if (iVar1 != 0) {
      if (*(int *)(iVar1 + 0x14) != 0) {
        uVar2 = xcViewObj_xGetRect(auStack_10);
        xcDisplay_xRedrawBackdrop_tagRECT_Ptr(uVar2);
      }
      xcImage_xDraw_int_int_long
                (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
                 *(undefined4 *)(param_1 + 4));
    }
  }
  return;
}

/* 004d4fb0 | xcPad_xLoad | decompiled */
char __fastcall xcPad_xLoad(int param_1)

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
  
  xcFile_xRead(&local_6c,0x6c);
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
  cVar1 = xViewModXY(*(undefined4 *)(param_1 + 4),param_1 + 8,(int *)(param_1 + 0xc));
  if (cVar1 == '\0') {
    return '\0';
  }
  cVar1 = xViewModX2Y2(*(undefined4 *)(param_1 + 4),param_1 + 0x10,(int *)(param_1 + 0x14));
  if (cVar1 == '\0') {
    return '\0';
  }
  cVar1 = xViewModWH(*(undefined4 *)(param_1 + 4),param_1 + 0x18,param_1 + 0x1c);
  return '\x01' - (cVar1 == '\0');
}

/* 004d50f0 | xcEditor_ctor | decompiled */
undefined4 * __fastcall xcEditor_ctor(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004d5155;
  *unaff_FS_OFFSET = &local_10;
  xcButton_ctor();
  *(undefined2 *)(param_1 + 0x6e) = 0;
  *param_1 = &PTR_xcEditor_xDraw_004ee440;
  *(undefined1 *)(param_1 + 0x29) = 0;
  param_1[0x6d] = 0;
  *(undefined2 *)((int)param_1 + 0x1ba) = 1;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}

/* 004d5170 | xcEditor_dtor | decompiled */
void __fastcall xcEditor_dtor(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  puStack_c = &LAB_004d51ad;
  *param_1 = &PTR_xcEditor_xDraw_004ee440;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  compiler_xcEditor_dtor_destroy_base_xcButton(param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004d51b7 | compiler_xcEditor_dtor_destroy_base_xcButton | decompiled */
void compiler_xcEditor_dtor_destroy_base_xcButton(void)

{
  xcButton_dtor();
  return;
}

/* 004d51c0 | xcEditor_xDraw | decompiled */
void __fastcall xcEditor_xDraw(int param_1)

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
      xDrawRect_int_int_int_int_short
                (*piVar3,*(undefined4 *)(param_1 + 0xc),*piVar2,*piVar1,
                 *(undefined2 *)(param_1 + 0x98));
      uVar4 = extraout_var_00;
    }
    else {
      xShadowRect_int_int_int_int_short_short
                (*piVar3,*(undefined4 *)(param_1 + 0xc),*piVar2,*piVar1,
                 *(undefined2 *)(param_1 + 0x92),*(undefined2 *)(param_1 + 0x90));
      uVar4 = extraout_var;
    }
    xDrawRect_int_int_int_int_short
              (*piVar3 + 1,*(int *)(param_1 + 0xc) + 1,*piVar2 + -2,*piVar1 + -2,
               CONCAT22(uVar4,*(undefined2 *)(param_1 + 0x98)));
    xFillRect_int_int_int_int_short
              (*piVar3 + 2,*(int *)(param_1 + 0xc) + 2,*piVar2 + -4,*piVar1 + -4,
               CONCAT22(extraout_var_01,*(undefined2 *)(param_1 + 0x94)));
    xcEditor_xDrawText();
    xcEditor_xDrawCursor(0);
  }
  return;
}

/* 004d52b0 | xcEditor_xDrawText | decompiled */
void __fastcall xcEditor_xDrawText(int param_1)

{
  char cVar1;
  int iVar2;
  short sVar3;
  uint unaff_EDI;
  uint uVar4;
  char local_100 [256];
  
  xcFontList_xSet(*(undefined4 *)(param_1 + 0xa0),*(undefined2 *)(param_1 + 0x96),0,0,0);
  if (*(short *)(param_1 + 0x1ba) != 1) {
    uVar4 = unaff_EDI & 0xffff0000;
    iVar2 = xcFontList_xGetStringHeight(&DAT_004f8fa4,*(undefined4 *)(param_1 + 0xa0));
    cVar1 = xcEditor_xBreakUpLine(0,local_100,0);
    while (sVar3 = (short)uVar4, cVar1 != '\0') {
      uVar4 = CONCAT22((short)(uVar4 >> 0x10),sVar3 + 1);
      xcFontList_xDrawL(*(int *)(param_1 + 8) + 3,
                        (int)sVar3 * (iVar2 + 3) + *(int *)(param_1 + 0xc) + 3,local_100,0);
      cVar1 = xcEditor_xBreakUpLine(uVar4,local_100,0);
    }
    if (local_100[0] != '\0') {
      xcFontList_xDrawL(*(int *)(param_1 + 8) + 3,
                        (int)sVar3 * (iVar2 + 3) + *(int *)(param_1 + 0xc) + 3,local_100,0);
    }
    return;
  }
  xcFontList_xDrawL(*(int *)(param_1 + 8) + 3,*(int *)(param_1 + 0xc) + 3,param_1 + 0xa4,0);
  return;
}

/* 004d53b0 | xcEditor_xDrawCursor | decompiled */
void __thiscall xcEditor_xDrawCursor(int param_1,int param_2)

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
  iVar2 = xcFontList_xGetStringHeight(&DAT_004f8fa4,*(undefined4 *)(param_1 + 0xa0));
  if (*(short *)(param_1 + 0x1ba) == 1) {
    iVar3 = xcFontList_xGetStringLength(param_1 + 0xa4,*(undefined4 *)(param_1 + 0xa0));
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
    cVar1 = xcEditor_xBreakUpLine(0,local_100,0);
    while (cVar1 != '\0') {
      uVar7 = CONCAT22((short)(uVar7 >> 0x10),(short)uVar7 + 1);
      cVar1 = xcEditor_xBreakUpLine(uVar7,local_100,0);
    }
    iVar3 = xcFontList_xGetStringLength(local_100,*(undefined4 *)(param_1 + 0xa0));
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
  xFillRect_int_int_int_int_short(iVar5,iVar6,6,iVar2,uVar4);
  if (param_2 != 0) {
    *(ushort *)(param_1 + 0x1b8) = (ushort)(*(ushort *)(param_1 + 0x1b8) == 0);
  }
  return;
}

/* 004d5720 | xcEditor_xSetText | decompiled */
void __thiscall xcEditor_xSetText(undefined4 *param_1,char *param_2)

{
  strncpy((char *)(param_1 + 0x29),param_2,(int)*(short *)((int)param_1 + 0x1a6));
  *(undefined1 *)(*(short *)((int)param_1 + 0x1a6) + 0xa4 + (int)param_1) = 0;
  (**(code **)*param_1)();
  return;
}

/* 004d5760 | xcEditor_xActivate | decompiled */
void __fastcall xcEditor_xActivate(int param_1)

{
  if (*(int *)(param_1 + 0x1b4) == 0) {
    xcButtonSys_xDeactivateEditors();
    *(undefined4 *)(param_1 + 0x1b4) = 1;
    *(undefined2 *)(param_1 + 0x1b8) = 0;
    xcButtonSys_xSetCurrentEditors(param_1);
    xcEditor_xDrawCursor(0);
  }
  return;
}

/* 004d57a0 | xcEditor_xDeactivate | decompiled */
void __fastcall xcEditor_xDeactivate(undefined4 *param_1)

{
  if (param_1[0x6d] != 0) {
    param_1[0x6d] = 0;
    *(undefined2 *)(param_1 + 0x6e) = 0;
    xcButtonSys_xClearCurrentEditors();
    (**(code **)*param_1)();
  }
  return;
}

/* 004d57e0 | xcEditor_xAddChar | decompiled */
undefined4 __thiscall xcEditor_xAddChar(undefined4 *param_1,short param_2)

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
        xcEvent_ctor();
        local_8 = 0;
        xcEvent_xCreate(6,param_1[1],pcVar7,0xffffffff,0xffffffff,0xffffffff,0xffffffff);
        xcEvent_xAdd();
        local_8 = 0xffffffff;
        compiler_xcEditor_xAddChar_destroy_local_xcEvent_1();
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
        xcEvent_ctor();
        local_8 = 1;
        xcEvent_xCreate(6,param_1[1],local_14,0xffffffff,0xffffffff,0xffffffff,0xffffffff);
        xcEvent_xAdd();
        local_8 = 0xffffffff;
        compiler_xcEditor_xAddChar_destroy_local_xcEvent_2();
        uVar2 = 1;
      }
      goto LAB_004d5c42;
    }
    goto code_r0x004d5c40;
  }
  if (param_2 == 9) {
    xcEditor_xNextEditor();
    uVar2 = 1;
    goto LAB_004d5c42;
  }
  if (param_2 == 0x1b) {
    xcEditor_xDeactivate();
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
        iVar4 = xcFontList_xGetStringLength(local_134,uVar2);
        if (*(short *)((int)param_1 + 0x1ba) == 1) {
          if (param_1[6] + -0xf < iVar4) {
            uVar2 = compiler_xcEditor_xAddChar_return_false(unaff_ESI);
            return uVar2;
          }
        }
        else {
          uVar5 = (uint)pcVar7 & 0xffff0000;
          cVar1 = xcEditor_xBreakUpLine(0,local_234,local_134);
          while (cVar1 != '\0') {
            uVar5 = CONCAT22((short)(uVar5 >> 0x10),(short)uVar5 + 1);
            cVar1 = xcEditor_xBreakUpLine(uVar5,local_234,local_134);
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
        xcEvent_ctor();
        local_8 = 2;
        xcEvent_xCreate(6,param_1[1],param_1 + 0x29,0xffffffff,0xffffffff,0xffffffff,0xffffffff);
        xcEvent_xAdd();
        local_8 = 0xffffffff;
        compiler_xcEditor_xAddChar_destroy_local_xcEvent_3();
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
      iVar4 = xcFontList_xGetStringLength(pcVar7,uVar2);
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
        xcEvent_ctor();
        local_8 = 3;
        xcEvent_xCreate(6,param_1[1],local_14,0xffffffff,0xffffffff,0xffffffff,0xffffffff);
        xcEvent_xAdd();
        local_8 = 0xffffffff;
        compiler_xcEditor_xAddChar_destroy_local_xcEvent_4();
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

/* 004d5893 | compiler_xcEditor_xAddChar_destroy_local_xcEvent_1 | decompiled */
void compiler_xcEditor_xAddChar_destroy_local_xcEvent_1(void)

{
  return;
}

/* 004d5911 | compiler_xcEditor_xAddChar_destroy_local_xcEvent_2 | decompiled */
void compiler_xcEditor_xAddChar_destroy_local_xcEvent_2(void)

{
  return;
}

/* 004d5add | compiler_xcEditor_xAddChar_destroy_local_xcEvent_3 | decompiled */
void compiler_xcEditor_xAddChar_destroy_local_xcEvent_3(void)

{
  return;
}

/* 004d5c38 | compiler_xcEditor_xAddChar_destroy_local_xcEvent_4 | decompiled */
void compiler_xcEditor_xAddChar_destroy_local_xcEvent_4(void)

{
  return;
}

/* 004d5c40 | compiler_xcEditor_xAddChar_return_false | decompiled */
undefined4 compiler_xcEditor_xAddChar_return_false(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return 0;
}

/* 004d5c60 | xcEditor_xSetMaxChars | decompiled */
void __thiscall xcEditor_xSetMaxChars(undefined4 *param_1,short param_2)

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

/* 004d5ca0 | xcEditor_xNextEditor | decompiled */
void __fastcall xcEditor_xNextEditor(int param_1)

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
  local_10 = (undefined4 *)xcDisplay_xGetView();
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
        xcEditor_xActivate();
        return;
      }
      if (local_c != (undefined4 *)0x0) {
        xcEditor_xActivate();
      }
    }
  }
  return;
}

/* 004d5d70 | xcEditor_xBreakUpLine | decompiled */
uint __thiscall xcEditor_xBreakUpLine(int param_1,short param_2,char *param_3,int param_4)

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
        iVar3 = xcFontList_xGetStringLength(local_200,*(undefined4 *)(param_1 + 0xa0));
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

/* 004d5f50 | xMarkButton | decompiled */
void xMarkButton(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = xcDisplay_xGetViewObj(param_1);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x24) = 1;
  }
  return;
}

/* 004d5f70 | xSetButton | decompiled */
void xSetButton(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = xcDisplay_xGetViewObj(param_1);
  if (iVar1 != 0) {
    xcButton_xSetState(param_2);
  }
  return;
}

/* 004d5f90 | xGetButtonAt | decompiled */
undefined4 xGetButtonAt(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = xcButtonSys_xGetButtonAt(param_1,param_2,param_3);
  if (iVar1 == 0) {
    return 0;
  }
  return *(undefined4 *)(iVar1 + 4);
}

/* 004d5fc0 | xDisableButton | decompiled */
void xDisableButton(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = xcDisplay_xGetViewObj(param_1);
  if (iVar1 != 0) {
    xcButton_xDisable();
    return;
  }
  return;
}

/* 004d5fe0 | xEnableButton | decompiled */
void xEnableButton(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = xcDisplay_xGetViewObj(param_1);
  if (iVar1 != 0) {
    xcButton_xEnable();
    return;
  }
  return;
}

/* 004d6000 | xGetStre | decompiled */
void xGetStre(undefined4 param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  
  iVar2 = xcDisplay_xGetViewObj(param_1);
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

/* 004d6050 | xSetStre | decompiled */
void xSetStre(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = xcDisplay_xGetViewObj(param_1);
  if (iVar1 != 0) {
    xcEditor_xSetText(param_2);
  }
  return;
}

/* 004d6070 | xActivateStre | decompiled */
void xActivateStre(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = xcDisplay_xGetViewObj(param_1);
  if (iVar1 != 0) {
    xcEditor_xActivate();
    return;
  }
  return;
}

/* 004d6090 | xSetStreMaxChars | decompiled */
void xSetStreMaxChars(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = xcDisplay_xGetViewObj(param_1);
  if (iVar1 != 0) {
    xcEditor_xSetMaxChars(param_2);
  }
  return;
}

/* 004d60b0 | xSetCheckbox | decompiled */
void xSetCheckbox(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = xcDisplay_xGetViewObj(param_1);
  if (iVar1 != 0) {
    xcCheckBox_xSetValue(param_2);
  }
  return;
}

/* 004d60d0 | xSetRadioGroup | decompiled */
void xSetRadioGroup(undefined4 param_1)

{
  xcButtonSys_xSetRadioGroup(param_1);
  return;
}

/* 004d60e0 | xClearRadioGroup | decompiled */
void xClearRadioGroup(undefined4 param_1)

{
  xcButtonSys_xClearRadioGroup(param_1);
  return;
}

/* 004d60f0 | xSetImageData | decompiled */
void xSetImageData(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = xcDisplay_xGetViewObj(param_1);
  if (iVar1 != 0) {
    xcIcon_xSetImage(param_2);
  }
  return;
}

/* 004d6110 | xMarkIcon | decompiled */
void xMarkIcon(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = xcDisplay_xGetViewObj(param_1);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x24) = 1;
  }
  return;
}

/* 004d6130 | xDrawImageData | decompiled */
void xDrawImageData(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = xcImageList_xGetImage(param_1);
  if (iVar1 != 0) {
    xcImage_xDraw_int_int_long(param_2,param_3,0xffffffff);
  }
  return;
}

/* 004d6160 | xStringLengthId | decompiled */
void xStringLengthId(undefined4 param_1,undefined4 param_2)

{
  xcFontList_xGetStringLength(param_1,param_2);
  return;
}

/* 004d6180 | xStringHeightId | decompiled */
void xStringHeightId(undefined4 param_1,undefined4 param_2)

{
  xcFontList_xGetStringHeight(param_1,param_2);
  return;
}

/* 004d61a0 | xSetFont | decompiled */
void xSetFont(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
             undefined4 param_5)

{
  xcFontList_xSet(param_1,param_2,param_3,param_4,param_5);
  return;
}

/* 004d61d0 | xStringL | decompiled */
void xStringL(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  xcFontList_xDrawL(param_1,param_2,param_3,0);
  return;
}

/* 004d61f0 | xStringC | decompiled */
void xStringC(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  xcFontList_xDrawC(param_1,param_2,param_3,0);
  return;
}

/* 004d6210 | xStringR | decompiled */
void xStringR(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  xcFontList_xDrawR(param_1,param_2,param_3,0);
  return;
}

/* 004d6230 | xStringLBM | decompiled */
void xStringLBM(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = xcBmapList_xGetBmap(param_1);
  if (iVar1 != 0) {
    xcBmap_xLoad(0);
    xcFontList_xDrawL(param_2,param_3,param_4,iVar1);
  }
  return;
}

/* 004d6270 | xStringCBM | decompiled */
void xStringCBM(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = xcBmapList_xGetBmap(param_1);
  if (iVar1 != 0) {
    xcBmap_xLoad(0);
    xcFontList_xDrawC(param_2,param_3,param_4,iVar1);
  }
  return;
}

/* 004d62b0 | xStringRBM | decompiled */
void xStringRBM(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = xcBmapList_xGetBmap(param_1);
  if (iVar1 != 0) {
    xcBmap_xLoad(0);
    xcFontList_xDrawR(param_2,param_3,param_4,iVar1);
  }
  return;
}

/* 004d62f0 | xSetStrv | decompiled */
void xSetStrv(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = xcDisplay_xGetViewObj(param_1);
  if (iVar1 != 0) {
    xcStrv_xSetText(param_2);
  }
  return;
}

/* 004d6310 | xSetStrvf | decompiled */
void xSetStrvf(undefined4 param_1,char *param_2)

{
  int iVar1;
  char local_40 [64];
  
  iVar1 = xcDisplay_xGetViewObj(param_1);
  if (iVar1 != 0) {
    vsprintf(local_40,param_2,&stack0x0000000c);
    xcStrv_xSetText(local_40);
  }
  return;
}

/* 004d6360 | xSetStrvColor | decompiled */
void xSetStrvColor(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = xcDisplay_xGetViewObj(param_1);
  if (iVar1 != 0) {
    xcStrv_xSetColor(param_2,param_3,param_4);
  }
  return;
}

/* 004d6390 | xSetDocString | decompiled */
void xSetDocString(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = xcDisplay_xGetViewObj(param_1);
  if (iVar1 != 0) {
    xcDoc_xSetString(param_2);
  }
  return;
}

/* 004d63b0 | xSetDocFile | decompiled */
void xSetDocFile(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = xcDisplay_xGetViewObj(param_1);
  if (iVar1 != 0) {
    xcDoc_xSetFile(param_2,param_3);
  }
  return;
}

/* 004d63e0 | xDocNextPage | decompiled */
void xDocNextPage(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = xcDisplay_xGetViewObj(param_1);
  if (iVar1 != 0) {
    xcDoc_xSetPage(*(short *)(iVar1 + 0x40) + 1);
  }
  return;
}

/* 004d6410 | xDocPrevPage | decompiled */
void xDocPrevPage(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = xcDisplay_xGetViewObj(param_1);
  if (iVar1 != 0) {
    xcDoc_xSetPage(*(short *)(iVar1 + 0x40) + -1);
  }
  return;
}

/* 004d6440 | xCommPlayerNumber | decompiled */
undefined2 xCommPlayerNumber(void)

{
  return DAT_00580772;
}

/* 004d6450 | xCommMyNumber | decompiled */
undefined2 xCommMyNumber(void)

{
  return DAT_00580774;
}

/* 004d6460 | xSendData | decompiled */
void xSendData(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  xcComm_xSendData(param_1,param_2,param_3);
  return;
}

/* 004d6480 | xCommUpdateAll | decompiled */
void xCommUpdateAll(void)

{
  short sVar1;
  
  sVar1 = 0x10;
  do {
    xcComm_xUpdate();
    sVar1 = sVar1 + -1;
  } while (sVar1 != 0);
  return;
}

/* 004d64a0 | xLoadPic | decompiled */
bool xLoadPic(undefined4 param_1)

{
  short sVar1;
  int iVar2;
  
  iVar2 = xcBmapList_xGetBmap(param_1);
  if (iVar2 == 0) {
    return false;
  }
  sVar1 = xcBmap_xLoad(0);
  return sVar1 == 0;
}

/* 004d64d0 | xUnloadPic | decompiled */
void xUnloadPic(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = xcBmapList_xGetBmap(param_1);
  if (iVar1 != 0) {
    xcBmap_xUnload();
    return;
  }
  return;
}

/* 004d64f0 | xSetBmapName | decompiled */
void xSetBmapName(undefined4 param_1,char *param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  
  iVar2 = xcBmapList_xGetBmap(param_1);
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
    xcBmap_xUnload();
  }
  return;
}

/* 004d6540 | xBlit | decompiled */
void xBlit(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  int iVar2;
  
  iVar1 = xcBmapList_xGetBmap(param_1);
  iVar2 = xcBmapList_xGetBmap(param_6);
  if ((iVar1 != 0) && (iVar2 != 0)) {
    xcBmap_xBlit(param_2,param_3,param_4,param_5,iVar2,param_7,param_8);
  }
  return;
}

/* 004d65a0 | xBlitScr | decompiled */
void xBlitScr(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
             undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  
  iVar1 = xcBmapList_xGetBmap(param_1);
  if (iVar1 != 0) {
    xcBmap_xBlitScr(param_2,param_3,param_4,param_5,param_6,param_7);
  }
  return;
}

/* 004d65e0 | xTrans | decompiled */
void xTrans(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
           undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  int iVar2;
  
  iVar1 = xcBmapList_xGetBmap(param_1);
  iVar2 = xcBmapList_xGetBmap(param_6);
  if ((iVar1 != 0) && (iVar2 != 0)) {
    xcBmap_xTrans(param_2,param_3,param_4,param_5,iVar2,param_7,param_8);
  }
  return;
}

/* 004d6640 | xTransScr | decompiled */
void xTransScr(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
              undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  
  iVar1 = xcBmapList_xGetBmap(param_1);
  if (iVar1 != 0) {
    xcBmap_xTransScr(param_2,param_3,param_4,param_5,param_6,param_7);
  }
  return;
}

/* 004d6680 | xWriteBMP | decompiled */
void xWriteBMP(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5,int param_6
              )

{
  int iVar1;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  iVar1 = xcBmapList_xGetBmap(param_1);
  if (iVar1 != 0) {
    xcBmap_xLoad(0);
    if (param_3 < 0) {
      xcBmap_xWriteBMP(param_2,0);
      return;
    }
    local_10 = param_3;
    local_c = param_4;
    local_8 = param_3 + param_5 + -1;
    local_4 = param_6 + param_4 + -1;
    xcBmap_xWriteBMP(param_2,&local_10);
  }
  return;
}

/* 004d6700 | xScreenCapture | decompiled */
void xScreenCapture(void)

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
  xcFile_ctor_void();
  local_8 = 0;
  do {
    sprintf(local_80,s_SCR__04d_BMP_004f8fb8,(int)sVar2);
    xcFile_xSetName(local_80);
    iVar1 = xcFile_xExists();
    if (iVar1 == 0) break;
    sVar2 = sVar2 + 1;
  } while (sVar2 < 10000);
  if (sVar2 < 10000) {
    xcBmap_ctor();
    local_8._0_1_ = 1;
    xcBmap_xInit_int_int(iVar3,iVar4);
    xcBmap_xLoad(0);
    xcBmap_xBlitFromScrAbs(0,0,iVar3,iVar4 + -1,0,0);
    xcBmap_xWriteBMP(local_80,0);
    xcBmap_xUnload();
    local_8 = (uint)local_8._1_3_ << 8;
    compiler_unwind_xScreenCapture_xcBmap_dtor_state1();
  }
  local_8 = 0xffffffff;
  compiler_xScreenCapture_destroy_local_xcFile();
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004d67f3 | compiler_unwind_xScreenCapture_xcBmap_dtor_state1 | decompiled */
void compiler_unwind_xScreenCapture_xcBmap_dtor_state1(void)

{
  xcBmap_dtor();
  return;
}

/* 004d6805 | compiler_xScreenCapture_destroy_local_xcFile | decompiled */
void compiler_xScreenCapture_destroy_local_xcFile(void)

{
  xcFile_dtor();
  return;
}

/* 004d6810 | xAddListboxData | decompiled */
void xAddListboxData(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = xcDisplay_xGetViewObj(param_1);
  if (iVar1 != 0) {
    xcListboxTxt_xAddData(param_2);
  }
  return;
}

/* 004d6830 | xResetListboxData | decompiled */
void xResetListboxData(undefined4 param_1)

{
  int *piVar1;
  
  piVar1 = (int *)xcDisplay_xGetViewObj(param_1);
  if (piVar1 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x004d6847. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar1 + 8))();
    return;
  }
  return;
}

/* 004d6850 | xGetListboxSelection | decompiled */
undefined2 xGetListboxSelection(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = xcDisplay_xGetViewObj(param_1);
  if (iVar1 == 0) {
    return 0xffff;
  }
  return *(undefined2 *)(iVar1 + 0x4c);
}

/* 004d6870 | xSetListboxSelection | decompiled */
void xSetListboxSelection(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = xcDisplay_xGetViewObj(param_1);
  if (iVar1 != 0) {
    xcListbox_xSetCurrent(param_2);
  }
  return;
}

/* 004d6890 | xGetListboxText | decompiled */
undefined * xGetListboxText(undefined4 param_1,short param_2)

{
  int iVar1;
  undefined2 extraout_var;
  
  DAT_0057fbe0 = 0;
  iVar1 = xcDisplay_xGetViewObj(param_1);
  if (iVar1 != 0) {
    if (param_2 < 0) {
      param_2 = *(short *)(iVar1 + 0x4c);
    }
    xcListboxTxt_xGetData(CONCAT22(extraout_var,param_2),&DAT_0057fbe0);
    return &DAT_0057fbe0;
  }
  return &DAT_0057fbe0;
}

/* 004d68e0 | xSetScrollbarRange | decompiled */
void xSetScrollbarRange(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = xcDisplay_xGetViewObj(param_1);
  if (iVar1 != 0) {
    xcScrollbar_xSetRange(param_2,param_3,0xffffffff);
  }
  return;
}

/* 004d6910 | xSetScrollbarPage | decompiled */
void xSetScrollbarPage(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = xcDisplay_xGetViewObj(param_1);
  if (iVar1 != 0) {
    xcScrollbar_xSetPage(param_2);
  }
  return;
}

/* 004d6930 | xSetScrollbar | decompiled */
void xSetScrollbar(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = xcDisplay_xGetViewObj(param_1);
  if (iVar1 != 0) {
    xcScrollbar_xSetValue(param_2);
  }
  return;
}

/* 004d6950 | xGetScrollbar | decompiled */
undefined2 xGetScrollbar(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = xcDisplay_xGetViewObj(param_1);
  if (iVar1 == 0) {
    return 0;
  }
  return *(undefined2 *)(iVar1 + 0x32);
}

/* 004d6970 | xEnableScrollbar | decompiled */
void xEnableScrollbar(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = xcDisplay_xGetViewObj(param_1);
  if (iVar1 != 0) {
    xcScrollbar_xEnable();
    return;
  }
  return;
}

/* 004d6990 | xDisableScrollbar | decompiled */
void xDisableScrollbar(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = xcDisplay_xGetViewObj(param_1);
  if (iVar1 != 0) {
    xcScrollbar_xDisable();
    return;
  }
  return;
}

/* 004d69b0 | xGetDialogCentreCoords | decompiled */
void xGetDialogCentreCoords(undefined4 param_1,int param_2,int param_3,int *param_4,int *param_5)

{
  int iVar1;
  undefined1 local_20 [12];
  int local_14;
  int local_10;
  
  *param_4 = param_2;
  *param_5 = param_3;
  iVar1 = xcResource_xRead(6,0,param_1,local_20);
  if (iVar1 != 0) {
    *param_4 = param_2 - local_14 / 2;
    *param_5 = param_3 - local_10 / 2;
    *param_4 = *param_4 + DAT_005805e0;
    *param_5 = *param_5 + DAT_005805e4;
    xcDisplay_xModifyForOffset_int_Ptr_int_Ptr(param_4,param_5);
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

/* 004d6a90 | xCloseDialog | decompiled */
void xCloseDialog(void)

{
  xcDisplay_xCloseDialog();
  return;
}

/* 004d6aa0 | compiler_startup_l_file | decompiled */
void compiler_startup_l_file(void)

{
  compiler_initialize_l_file();
  compiler_register_cleanup_l_file();
  return;
}

/* 004d6ab0 | compiler_initialize_l_file | decompiled */
void compiler_initialize_l_file(void)

{
  _eh_vector_constructor_iterator_(&DAT_0057fc30,0x110,4,xcFile_ctor_void,xcFile_dtor);
  return;
}

/* 004d6ad0 | compiler_register_cleanup_l_file | decompiled */
void compiler_register_cleanup_l_file(void)

{
  _atexit(compiler_cleanup_l_file);
  return;
}

/* 004d6ae0 | compiler_cleanup_l_file | decompiled */
void compiler_cleanup_l_file(void)

{
  _eh_vector_destructor_iterator_(&DAT_0057fc30,0x110,4,xcFile_dtor);
  return;
}

/* 004d6b00 | xFileOpen | decompiled */
int xFileOpen(undefined4 param_1,undefined2 param_2)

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
  iVar2 = xcFile_xOpen_char_Ptr_short_long(param_1,param_2,0);
  if (iVar2 != 0) {
    (&DAT_004f8fa8)[sVar1] = 1;
    return (int)sVar1;
  }
  return -1;
}

/* 004d6b70 | xFileClose | decompiled */
void xFileClose(short param_1)

{
  if ((&DAT_004f8fa8)[param_1] != 0) {
    xcFile_xClose();
    (&DAT_004f8fa8)[param_1] = 0;
  }
  return;
}

/* 004d6ba0 | xFileRead | decompiled */
undefined4 xFileRead(short param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if ((&DAT_004f8fa8)[param_1] == 0) {
    return 0;
  }
  uVar1 = xcFile_xRead(param_2,param_3);
  return uVar1;
}

/* 004d6be0 | xFileExists | decompiled */
undefined4 xFileExists(undefined4 param_1)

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
  xcFile_ctor_char_Ptr_short_long(param_1,1,0);
  local_8 = 0;
  uVar1 = xcFile_xExists();
  local_8 = 0xffffffff;
  compiler_xFileExists_destroy_local_xcFile();
  *unaff_FS_OFFSET = local_10;
  return uVar1;
}

/* 004d6c43 | compiler_xFileExists_destroy_local_xcFile | decompiled */
void compiler_xFileExists_destroy_local_xcFile(void)

{
  xcFile_dtor();
  return;
}

/* 004d6c60 | xFileDelete | decompiled */
undefined4 xFileDelete(undefined4 param_1)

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
  xcFile_ctor_char_Ptr_short_long(param_1,1,0);
  local_8 = 0;
  uVar1 = xcFile_xDelete();
  local_8 = 0xffffffff;
  compiler_xFileDelete_destroy_local_xcFile();
  *unaff_FS_OFFSET = local_10;
  return uVar1;
}

/* 004d6cc3 | compiler_xFileDelete_destroy_local_xcFile | decompiled */
void compiler_xFileDelete_destroy_local_xcFile(void)

{
  xcFile_dtor();
  return;
}

/* 004d6ec0 | xcAnimCursor_findCursorRec | decompiled */
int * __thiscall xcAnimCursor_findCursorRec(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  debugMsg_(0xb,s_xcAnimCursor__findCursorRec___d_004f9020,param_2);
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

/* 004d7050 | xcAnimCursor_xSetType | decompiled */
undefined4 __thiscall xcAnimCursor_xSetType(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  debugMsg_(9,s_xcAnimCursor__xSetType___d_004f90dc,param_2);
  uVar2 = 0;
  WaitForSingleObject(DAT_00580078,0xffffffff);
  if ((undefined4 *)*param_1 != (undefined4 *)0x0) {
    uVar2 = *(undefined4 *)*param_1;
  }
  iVar1 = xcAnimCursor_findCursorRec(param_2);
  if (iVar1 == 0) {
    debugMsg_(9,s_xcAnimCursor__xSetType__bad_type_004f90b8);
  }
  else {
    *param_1 = iVar1;
  }
  ReleaseMutex(DAT_00580078);
  debugMsg_(9,s_xcAnimCursor__xSetType__end_004f9098,param_2);
  return uVar2;
}

/* 004d70d0 | xcAnimCursor_xHide | decompiled */
void __fastcall xcAnimCursor_xHide(int param_1)

{
  char cVar1;
  
  WaitForSingleObject(DAT_00580078,0xffffffff);
  cVar1 = *(char *)(param_1 + 0xc) + '\x01';
  *(char *)(param_1 + 0xc) = cVar1;
  if (cVar1 == '\x01') {
    xcAnimCursor_erase();
  }
  ReleaseMutex(DAT_00580078);
  return;
}

/* 004d7110 | xcAnimCursor_xShow | decompiled */
void __fastcall xcAnimCursor_xShow(int param_1)

{
  char cVar1;
  
  WaitForSingleObject(DAT_00580078,0xffffffff);
  cVar1 = *(char *)(param_1 + 0xc) + -1;
  *(char *)(param_1 + 0xc) = cVar1;
  if (cVar1 == '\0') {
    xcAnimCursor_draw();
  }
  ReleaseMutex(DAT_00580078);
  return;
}

/* 004d7150 | xcAnimCursor_setLocation | decompiled */
void __thiscall xcAnimCursor_setLocation(int *param_1,int param_2,int param_3)

{
  param_2 = param_2 - *(int *)(*param_1 + 0x14);
  param_3 = param_3 - *(int *)(*param_1 + 0x18);
  if ((param_1[4] != param_2) || (param_1[5] != param_3)) {
    if ((char)param_1[3] == '\0') {
      xcAnimCursor_erase();
    }
    param_1[4] = param_2;
    param_1[5] = param_3;
    if ((char)param_1[3] == '\0') {
      xcAnimCursor_draw();
    }
  }
  return;
}

/* 004d71a0 | xcAnimCursor_xService | decompiled */
void __fastcall xcAnimCursor_xService(int *param_1)

{
  int iVar1;
  BOOL BVar2;
  DWORD DVar3;
  tagPOINT local_8;
  
  if ((*param_1 != 0) && (*(int *)(*param_1 + 0x2c) == 0x4242)) {
    BVar2 = GetCursorPos(&local_8);
    if (BVar2 != 0) {
      xcAnimCursor_setLocation(local_8.x,local_8.y);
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
        xcAnimCursor_redraw();
      }
    }
  }
  return;
}

/* 004d7220 | xcAnimCursor_draw | decompiled */
void __fastcall xcAnimCursor_draw(int *param_1)

{
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  debugMsg_(0xc,s_xcAnimCursor__draw__frameNum__d_004f90f8,param_1[0x29]);
  DAT_004f8fc8 = 1;
  if ((char)param_1[0x2a] == '\0') {
    xcBmap_xBlitFromScrAbs
              (param_1[4],param_1[5],*(undefined4 *)(*param_1 + 0xc),
               *(undefined4 *)(*param_1 + 0x10),0,0);
    *(undefined1 *)(param_1 + 0x2a) = 1;
  }
  xcAnimCursor_getFrameDims(&local_4,&local_8,&local_c,&local_10);
  xcBmap_xBlitFromScrAbs(param_1[4],param_1[5],local_c,local_10,0,0);
  xcBmap_xTrans(local_4,local_8,local_c,local_10,param_1 + 0x3d,0,0);
  xcBmap_xBlitScrAbs(0,0,local_c,local_10,param_1[4],param_1[5]);
  DAT_004f8fc8 = 0;
  return;
}

/* 004d7300 | xcAnimCursor_erase | decompiled */
void __fastcall xcAnimCursor_erase(int *param_1)

{
  debugMsg_(0xc,s_xcAnimCursor__erase__004f911c);
  if ((char)param_1[0x2a] != '\0') {
    DAT_004f8fc8 = 1;
    xcBmap_xBlitScrAbs(0,0,*(undefined4 *)(*param_1 + 0xc),*(undefined4 *)(*param_1 + 0x10),
                       param_1[4],param_1[5]);
    *(undefined1 *)(param_1 + 0x2a) = 0;
    DAT_004f8fc8 = 0;
  }
  return;
}

/* 004d7360 | xcAnimCursor_redraw | decompiled */
void __fastcall xcAnimCursor_redraw(int *param_1)

{
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if ((char)param_1[0x2a] == '\0') {
    xcAnimCursor_draw();
    return;
  }
  DAT_004f8fc8 = 1;
  xcAnimCursor_getFrameDims(&local_4,&local_8,&local_c,&local_10);
  xcBmap_xBlit(0,0,*(undefined4 *)(*param_1 + 0xc),*(undefined4 *)(*param_1 + 0x10),param_1 + 0x3d,0
               ,0);
  xcBmap_xTrans(local_4,local_8,local_c,local_10,param_1 + 0x3d,0,0);
  xcBmap_xBlitScrAbs(0,0,local_c,local_10,param_1[4],param_1[5]);
  DAT_004f8fc8 = 0;
  return;
}

/* 004d7410 | xcAnimCursor_startUpd | decompiled */
void __thiscall xcAnimCursor_startUpd(int *param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  
  iVar1 = *param_1;
  if ((((iVar1 != 0) && (DAT_004f8fc8 == '\0')) && ((char)param_1[3] == '\0')) &&
     ((char)param_1[1] == '\0')) {
    *(undefined1 *)(param_1 + 1) = 1;
    if ((param_1[4] <= param_4 + param_2) && (param_2 <= *(int *)(iVar1 + 0xc) + param_1[4])) {
      if ((param_1[5] <= param_5 + param_3) && (param_3 <= *(int *)(iVar1 + 0x10) + param_1[5])) {
        *(undefined1 *)(param_1 + 0x4f) = 1;
        xcAnimCursor_erase();
        return;
      }
    }
    *(undefined1 *)(param_1 + 0x4f) = 0;
  }
  return;
}

/* 004d7490 | xcAnimCursor_endUpd | decompiled */
void __fastcall xcAnimCursor_endUpd(int *param_1)

{
  if ((((*param_1 != 0) && (DAT_004f8fc8 == '\0')) &&
      (*(undefined1 *)(param_1 + 1) = 0, (char)param_1[0x4f] != '\0')) && ((char)param_1[3] == '\0')
     ) {
    xcAnimCursor_draw();
    return;
  }
  return;
}

/* 004d74c0 | xcAnimCursor_getFrameDims | decompiled */
void __thiscall
xcAnimCursor_getFrameDims
          (int *param_1,int *param_2,int *param_3,undefined4 *param_4,undefined4 *param_5)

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

/* 004d75b0 | compiler_startup_gSage | decompiled */
void compiler_startup_gSage(void)

{
  compiler_initialize_gSage();
  compiler_register_cleanup_gSage();
  return;
}

/* 004d75c0 | compiler_initialize_gSage | decompiled */
void compiler_initialize_gSage(void)

{
  xcSage_ctor();
  return;
}

/* 004d75d0 | compiler_register_cleanup_gSage | decompiled */
void compiler_register_cleanup_gSage(void)

{
  _atexit(compiler_cleanup_gSage);
  return;
}

/* 004d75e0 | compiler_cleanup_gSage | decompiled */
void compiler_cleanup_gSage(void)

{
  xcSage_dtor();
  return;
}

/* 004d75f0 | compiler_startup_gPalette | decompiled */
void compiler_startup_gPalette(void)

{
  compiler_initialize_gPalette();
  compiler_register_cleanup_gPalette();
  return;
}

/* 004d7600 | compiler_initialize_gPalette | decompiled */
void compiler_initialize_gPalette(void)

{
  xcPalette_ctor();
  return;
}

/* 004d7610 | compiler_register_cleanup_gPalette | decompiled */
void compiler_register_cleanup_gPalette(void)

{
  _atexit(compiler_cleanup_gPalette);
  return;
}

/* 004d7620 | compiler_cleanup_gPalette | decompiled */
void compiler_cleanup_gPalette(void)

{
  return;
}

/* 004d7630 | compiler_startup_gsWndClass | decompiled */
void compiler_startup_gsWndClass(void)

{
  compiler_initialize_gsWndClass();
  compiler_register_cleanup_gsWndClass();
  return;
}

/* 004d7640 | compiler_initialize_gsWndClass | decompiled */
void compiler_initialize_gsWndClass(void)

{
  Ordinal_486();
  return;
}

/* 004d7650 | compiler_register_cleanup_gsWndClass | decompiled */
void compiler_register_cleanup_gsWndClass(void)

{
  _atexit(compiler_cleanup_gsWndClass);
  return;
}

/* 004d7660 | compiler_cleanup_gsWndClass | decompiled */
void compiler_cleanup_gsWndClass(void)

{
  Ordinal_706();
  return;
}

/* 004d7670 | xcSage_ctor | decompiled */
char * __fastcall xcSage_ctor(char *param_1)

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

/* 004d76e0 | xcSage_dtor | decompiled */
void __fastcall xcSage_dtor(int param_1)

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

/* 004d79c0 | xcSage_xForceExit | decompiled */
char __thiscall xcSage_xForceExit(int param_1,int param_2)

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

/* 004d79f0 | xcSage_xMainLoop | decompiled */
short xcSage_xMainLoop(void)

{
  short sVar1;
  BOOL BVar2;
  tagMSG local_1c;
  
  while( true ) {
    while( true ) {
      BVar2 = PeekMessageA(&local_1c,(HWND)0x0,0,0,0);
      if (BVar2 != 0) break;
      xcSage_xSystemTask();
      sVar1 = xEventPump();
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

/* 004d7a70 | xcSage_xOneLoop | decompiled */
short xcSage_xOneLoop(int param_1)

{
  short sVar1;
  BOOL BVar2;
  tagMSG local_1c;
  
  BVar2 = PeekMessageA(&local_1c,(HWND)0x0,0,0,0);
  if (BVar2 == 0) {
    xcSage_xSystemTask();
    if ((param_1 != 0) && (sVar1 = xEventPump(), sVar1 != 0)) {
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

/* 004d7af0 | xcSage_xSystemTask | decompiled */
void xcSage_xSystemTask(void)

{
  xcMultimediaList_xHousekeep();
  xcComm_xUpdate();
  return;
}

/* 004d7b10 | xcSage_xGetPath | decompiled */
undefined4 * __thiscall xcSage_xGetPath(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  
  if (*(code **)(param_1 + 0x34) == (code *)0x0) {
    return &DAT_004f20bc;
  }
  puVar1 = (undefined4 *)(**(code **)(param_1 + 0x34))(param_2,param_3);
  return puVar1;
}

/* 004d7bc0 | xcSage_xMinimize | decompiled */
void __fastcall xcSage_xMinimize(int param_1)

{
  ShowWindow(*(HWND *)(param_1 + 0x3c),6);
  return;
}

/* 004d7bd0 | xDice | decompiled */
short xDice(short param_1,short param_2,short param_3)

{
  undefined4 uVar1;
  int iVar2;
  short sVar3;
  int iVar4;
  
  sVar3 = 0;
  if (DAT_004f9148 != 0) {
    uVar1 = xGetDiceSeed();
    xSeedDice(uVar1);
    DAT_004f9148 = 0;
  }
  if (0 < param_1) {
    iVar4 = (int)param_2;
    do {
      iVar2 = myrand();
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

/* 004d7c40 | myrand | decompiled */
void myrand(void)

{
  DAT_004f9144 = DAT_004f9144 * 0x6255 + 0x3619 & 0xffff;
  return;
}

/* 004d7c70 | xGetDiceSeed | decompiled */
time_t xGetDiceSeed(void)

{
  time_t tVar1;
  
  tVar1 = time((time_t *)0x0);
  return tVar1;
}

/* 004d7c80 | xSeedDice | decompiled */
void xSeedDice(undefined4 param_1)

{
  DAT_004f9144 = param_1;
  return;
}

/* 004d7c90 | xInitResolution | decompiled */
void xInitResolution(void)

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
  xcFile_ctor_char_Ptr_short_long(s_SCREEN_INI_004f613c,1,0);
  local_8 = 0;
  iVar1 = xcFile_xOpen_void();
  if (iVar1 == 0) {
    DAT_004f9138 = 0x280;
    DAT_004f913c = 0x1e0;
    DAT_004f9140 = 8;
  }
  else {
    xcFile_xRead(local_6c,0x50);
    xcFile_xClose();
    local_1d = 0;
    sscanf(local_6c,s__d__d__d_004f9194,local_1c,local_18,local_14);
    DAT_004f9138 = local_1c[0];
    DAT_004f913c = local_18[0];
    DAT_004f9140 = local_14[0];
  }
  local_8 = 0xffffffff;
  compiler_xInitResolution_destroy_local_xcFile();
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004d7d76 | compiler_xInitResolution_destroy_local_xcFile | decompiled */
void compiler_xInitResolution_destroy_local_xcFile(void)

{
  xcFile_dtor();
  return;
}

/* 004d7d90 | xTurnSoundOff | decompiled */
void xTurnSoundOff(void)

{
  DAT_004f9134 = 1;
  return;
}

/* 004d7da0 | desc_set_cursor_and_mouse_processing_enabled | decompiled */
void desc_set_cursor_and_mouse_processing_enabled(undefined1 param_1)

{
  DAT_004f914c = param_1;
  return;
}

/* 004d7db0 | compiler_startup_gCursor | decompiled */
void compiler_startup_gCursor(void)

{
  compiler_initialize_gCursor();
  compiler_register_cleanup_gCursor();
  return;
}

/* 004d7dc0 | compiler_initialize_gCursor | decompiled */
void compiler_initialize_gCursor(void)

{
  DAT_005805e8 = 0;
  DAT_005805ec = 0;
  DAT_005805f0 = 0;
  return;
}

/* 004d7de0 | compiler_register_cleanup_gCursor | decompiled */
void compiler_register_cleanup_gCursor(void)

{
  _atexit(compiler_cleanup_gCursor);
  return;
}

/* 004d7df0 | compiler_cleanup_gCursor | decompiled */
void compiler_cleanup_gCursor(void)

{
  if ((DAT_005805ec != (HCURSOR)0x0) && (DAT_005805f0 != 0)) {
    DestroyCursor(DAT_005805ec);
  }
  return;
}

/* 004d7e10 | compiler_startup_gText | decompiled */
void compiler_startup_gText(void)

{
  compiler_initialize_gText();
  compiler_register_cleanup_gText();
  return;
}

/* 004d7e20 | compiler_initialize_gText | decompiled */
void compiler_initialize_gText(void)

{
  xcText_ctor(s_SAGETEXT_TEX_004f91a0);
  return;
}

/* 004d7e30 | compiler_register_cleanup_gText | decompiled */
void compiler_register_cleanup_gText(void)

{
  _atexit(compiler_cleanup_gText);
  return;
}

/* 004d7e40 | compiler_cleanup_gText | decompiled */
void compiler_cleanup_gText(void)

{
  xcText_dtor();
  return;
}

/* 004d7e50 | xcText_ctor | decompiled */
undefined2 * __thiscall xcText_ctor(undefined2 *param_1,char *param_2)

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

/* 004d7ea0 | xcText_dtor | decompiled */
void __fastcall xcText_dtor(int param_1)

{
  if (*(int *)(param_1 + 0x170) != 0) {
    xcText_xClose();
    return;
  }
  return;
}

/* 004d7fe0 | xcText_xGet | decompiled */
short * __thiscall xcText_xGet(short *param_1,int param_2,short param_3)

{
  short sVar1;
  int iVar2;
  ushort uVar3;
  
  if (*(int *)(param_1 + 0xb8) == 0) {
    return (short *)&DAT_004f20bc;
  }
  iVar2 = *(int *)(*(int *)(param_1 + 0xb6) + param_2 * 4);
  if (param_3 == -1) {
    param_3 = xDice(1,(int)*(short *)(*(int *)(param_1 + 0xb6) + iVar2),0xffffffff);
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

/* 004d8070 | xcText_xClose | decompiled */
void __fastcall xcText_xClose(int param_1)

{
  if (*(int *)(param_1 + 0x16c) != 0) {
    xFreeMem(*(int *)(param_1 + 0x16c));
  }
  *(undefined4 *)(param_1 + 0x16c) = 0;
  *(undefined4 *)(param_1 + 0x170) = 0;
  return;
}

/* 004d80a0 | xAllocMem | decompiled */
void xAllocMem(SIZE_T param_1)

{
  HGLOBAL hMem;
  
  hMem = GlobalAlloc(0,param_1);
  GlobalLock(hMem);
  return;
}

/* 004d80c0 | xFreeMem | decompiled */
void xFreeMem(LPCVOID param_1)

{
  HGLOBAL pvVar1;
  
  pvVar1 = GlobalHandle(param_1);
  GlobalUnlock(pvVar1);
  pvVar1 = GlobalHandle(param_1);
  GlobalFree(pvVar1);
  return;
}

/* 004d80f0 | xMemAvail | decompiled */
void xMemAvail(undefined2 *param_1)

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

/* 004d8140 | compiler_startup_gComm | decompiled */
void compiler_startup_gComm(void)

{
  compiler_initialize_gComm();
  compiler_register_cleanup_gComm();
  return;
}

/* 004d8150 | compiler_initialize_gComm | decompiled */
void compiler_initialize_gComm(void)

{
  xcComm_ctor();
  return;
}

/* 004d8160 | compiler_register_cleanup_gComm | decompiled */
void compiler_register_cleanup_gComm(void)

{
  _atexit(compiler_cleanup_gComm);
  return;
}

/* 004d8170 | compiler_cleanup_gComm | decompiled */
void compiler_cleanup_gComm(void)

{
  return;
}

/* 004d8180 | xcComm_ctor | decompiled */
undefined2 * __fastcall xcComm_ctor(undefined2 *param_1)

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

/* 004d81b0 | xcComm_xOpen | decompiled */
undefined4 __thiscall
xcComm_xOpen(short *param_1,char *param_2,undefined4 param_3,undefined4 param_4)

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
    xcComm_xSetupSolo();
    uVar4 = extraout_var_00;
    goto LAB_004d836a;
  }
  xcTextFile_ctor(psVar9,1,0,0x20);
  local_8 = 0;
  iVar3 = xcFile_xOpen_void();
  if (iVar3 == 0) {
    param_1[0x24] = 1;
    param_1[0x25] = 0;
  }
  else {
    xcTextFile_xReadLineNL(local_38,0xffffffff);
    iVar3 = _stricmp(local_38,&DAT_004f9220);
    if (iVar3 == 0) {
      param_1[0x24] = 1;
      param_1[0x25] = 0;
    }
    else {
      param_1[0x24] = 0;
      param_1[0x25] = 0;
      sVar2 = xcTextFile_xReadLineNL(local_38,0xffffffff);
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
      sVar2 = xcTextFile_xReadLineNL(local_38,0xffffffff);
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
    xcFile_xClose();
  }
  if (*(int *)(param_1 + 0x24) == 0) {
    local_12 = xcComm_xSetupComm();
    if (local_12 != 0) {
      *param_1 = local_12;
      goto LAB_004d833b;
    }
  }
  else {
LAB_004d833b:
    xcComm_xSetupSolo();
  }
  local_8 = 0xffffffff;
  compiler_xcComm_xOpen_destroy_local_xcTextFile();
  uVar4 = extraout_var;
LAB_004d836a:
  *unaff_FS_OFFSET = local_10;
  return CONCAT22(uVar4,local_12);
}

/* 004d8358 | compiler_xcComm_xOpen_destroy_local_xcTextFile | decompiled */
void compiler_xcComm_xOpen_destroy_local_xcTextFile(void)

{
  xcTextFile_dtor();
  return;
}

/* 004d83a0 | xcComm_xClose | decompiled */
void __fastcall xcComm_xClose(int param_1)

{
  if ((1 < *(short *)(param_1 + 2)) && (DAT_004f91b0 != (int *)0x0)) {
    (**(code **)(*DAT_004f91b0 + 0x24))(DAT_004f91b0,DAT_004f91b4);
    xcTimer_xWait(0x14,0,1);
  }
  return;
}

/* 004d83e0 | xcComm_xSetupSolo | decompiled */
void __fastcall xcComm_xSetupSolo(int param_1)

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

/* 004d8450 | xcComm_xSetupComm | decompiled */
void __fastcall xcComm_xSetupComm(int param_1)

{
  *(undefined2 *)(param_1 + 4) = 0;
  *(undefined2 *)(param_1 + 2) = 1;
  *(undefined4 *)(param_1 + 0x48) = 0;
  (**(code **)(param_1 + 0x70))(param_1 + 6,param_1 + 0x26);
  return;
}

/* 004d8470 | xcComm_xSendData | decompiled */
void xcComm_xSendData(short param_1,undefined4 param_2,undefined4 param_3)

{
  SendGameMessage((int)param_1,param_2,param_3,0);
  return;
}

/* 004d8490 | xcComm_xUpdate | decompiled */
void xcComm_xUpdate(void)

{
  if (DAT_004f91b0 != 0) {
    xcReliableCommunications_xHousekeep();
    return;
  }
  return;
}

/* 004d84b0 | xcComm_xCommCallback | decompiled */
void __thiscall xcComm_xCommCallback(int param_1,undefined4 param_2)

{
  if (*(code **)(param_1 + 0x6c) != (code *)0x0) {
    (**(code **)(param_1 + 0x6c))(param_2);
  }
  return;
}

/* 004d84d0 | xcComm_xFindMyNumber | decompiled */
void __fastcall xcComm_xFindMyNumber(int param_1)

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

/* 004d8510 | xcComm_xGetPlayerNumber | decompiled */
short __thiscall xcComm_xGetPlayerNumber(int param_1,int param_2)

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

/* 004d8540 | xcComm_xDeletePlayer | decompiled */
void __thiscall xcComm_xDeletePlayer(int param_1,short param_2)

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
  xcReliableCommunications_xDropout(param_2);
  return;
}

/* 004d85b0 | xcComm_xKickPlayer | decompiled */
void __thiscall xcComm_xKickPlayer(int param_1,short param_2)

{
  int iVar1;
  undefined1 local_160 [4];
  undefined2 local_15c;
  undefined2 local_15a;
  undefined4 local_158;
  
  local_15c = 0xfff9;
  local_158 = 0xffffffff;
  local_15a = 0;
  xcReliableCommunications_xGetCRC(local_160,0xc);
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

/* 004d8620 | ReceiveGameMessages | decompiled */
void ReceiveGameMessages(void)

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
          EvaluateMessage(iStack_440);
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
          sVar3 = xcComm_xGetPlayerNumber(*(undefined4 *)(iVar1 + 0x581ec0));
          if (-1 < sVar3) {
            xcComm_xDeletePlayer(CONCAT22((short)((uint)(&DAT_00581eb8 + iVar1) >> 0x10),sVar3));
            uStack_428 = 0xfffc;
            sStack_426 = sVar3;
            xcComm_xCommCallback(local_42c);
          }
          break;
        case 0x31:
          uStack_2c8 = 0xfffa;
          xcComm_xCommCallback(auStack_2cc);
          break;
        case 0x101:
          uStack_168 = 0xfffb;
          xcComm_xCommCallback(auStack_16c);
        }
      } while( true );
    }
  }
  return;
}

/* 004d8980 | ActOnMessage | decompiled */
void ActOnMessage(undefined4 param_1,undefined4 param_2)

{
  DAT_00583538 = param_1;
  EvaluateMessage(param_2);
  return;
}

/* 004d89a0 | EvaluateMessage | decompiled */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EvaluateMessage(void)

{
  int iVar1;
  int iVar2;
  short sVar3;
  
  switch(*(undefined2 *)(DAT_00583538 + 4)) {
  case 0xfff9:
    xcComm_xCommCallback(DAT_00583538);
    return;
  default:
    xcComm_xCommCallback(DAT_00583538);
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
    xcComm_xFindMyNumber();
    DAT_004f91bc = 1;
    openStreams();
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

/* 004d8ac0 | SendGameMessage | decompiled */
void SendGameMessage(int param_1,undefined4 *param_2,short param_3,int param_4)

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
    xcReliableCommunications_xSend(&DAT_00580830 + iVar1,uVar4 + 0xc,'\x01' - (param_4 == 0));
  }
  if (param_4 != 0) {
    if (param_1 == -2) {
      sVar6 = 0;
      do {
        sVar7 = sVar6 + 1;
        (&DAT_005807e8)[sVar6] = param_2[sVar6];
        sVar6 = sVar7;
      } while (sVar7 < 0x10);
      xcComm_xFindMyNumber();
      DAT_004f91bc = 1;
      openStreams();
    }
    return;
  }
LAB_004d8b66:
  xcComm_xCommCallback(&DAT_00580830 + iVar1);
  return;
}

/* 004d8bc0 | openStreams | decompiled */
void openStreams(void)

{
  return;
}

/* 004d8bd0 | xcFile_ctor_char_Ptr_short_long | decompiled */
int __thiscall
xcFile_ctor_char_Ptr_short_long
          (int param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4)

{
  *(undefined4 *)(param_1 + 0x104) = param_4;
  *(undefined4 *)(param_1 + 0x10c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x108) = 0;
  *(undefined2 *)(param_1 + 0x100) = param_3;
  xcFile_xSetName(param_2);
  return param_1;
}

/* 004d8c10 | xcFile_ctor_void | decompiled */
undefined1 * __fastcall xcFile_ctor_void(undefined1 *param_1)

{
  *(undefined4 *)(param_1 + 0x10c) = 0xffffffff;
  *(undefined2 *)(param_1 + 0x100) = 1;
  *(undefined4 *)(param_1 + 0x104) = 0;
  *(undefined4 *)(param_1 + 0x108) = 0;
  *param_1 = 0;
  return param_1;
}

/* 004d8c40 | xcFile_dtor | decompiled */
void __fastcall xcFile_dtor(int param_1)

{
  if (*(int *)(param_1 + 0x108) != 0) {
    xcFile_xClose();
    return;
  }
  return;
}

/* 004d8c50 | xcFile_xOpen_void | decompiled */
undefined4 __fastcall xcFile_xOpen_void(char *param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x108) != 0) {
    return 0;
  }
  if (*param_1 == '\0') {
    return 0;
  }
  uVar1 = xcFile_xOpen_char_Ptr_short_long
                    (param_1,*(undefined2 *)(param_1 + 0x100),*(undefined4 *)(param_1 + 0x104));
  return uVar1;
}

/* 004d8c80 | xcFile_xOpen_char_Ptr_short_long | decompiled */
bool __thiscall
xcFile_xOpen_char_Ptr_short_long(byte *param_1,byte *param_2,undefined2 param_3,undefined4 param_4)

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
    xcFile_xSetName(param_2);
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
    xcFile_xWindToEnd();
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

/* 004d8dd0 | xcFile_xRead | decompiled */
undefined4 __thiscall xcFile_xRead(int param_1,LPVOID param_2,DWORD param_3)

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

/* 004d8e20 | xcFile_xWrite | decompiled */
undefined4 __thiscall xcFile_xWrite(int param_1,LPCVOID param_2,DWORD param_3)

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

/* 004d8e70 | xcFile_xClose | decompiled */
void __fastcall xcFile_xClose(int param_1)

{
  if (*(int *)(param_1 + 0x108) != 0) {
    CloseHandle(*(HANDLE *)(param_1 + 0x10c));
  }
  *(undefined4 *)(param_1 + 0x10c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x108) = 0;
  return;
}

/* 004d8ea0 | xcFile_xSeek | decompiled */
DWORD __thiscall xcFile_xSeek(int param_1,LONG param_2,short param_3)

{
  DWORD DVar1;
  
  if (*(int *)(param_1 + 0x108) == 0) {
    return 0;
  }
  DVar1 = SetFilePointer(*(HANDLE *)(param_1 + 0x10c),param_2,(PLONG)0x0,(int)param_3);
  return DVar1;
}

/* 004d8ed0 | xcFile_xRewind | decompiled */
void xcFile_xRewind(void)

{
  xcFile_xSeek(0,0);
  return;
}

/* 004d8ee0 | xcFile_xWindToEnd | decompiled */
void xcFile_xWindToEnd(void)

{
  xcFile_xSeek(0,2);
  return;
}

/* 004d8ef0 | xcFile_xExists | decompiled */
undefined4 __fastcall xcFile_xExists(int param_1)

{
  undefined2 uVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 0x108) != 0) {
    return 1;
  }
  uVar1 = *(undefined2 *)(param_1 + 0x100);
  *(undefined2 *)(param_1 + 0x100) = 1;
  uVar2 = xcFile_xOpen_void();
  xcFile_xClose();
  *(undefined2 *)(param_1 + 0x100) = uVar1;
  return uVar2;
}

/* 004d8f40 | xcFile_xDelete | decompiled */
void __fastcall xcFile_xDelete(LPCSTR param_1)

{
  if (*(int *)(param_1 + 0x108) != 0) {
    xcFile_xClose();
  }
  DeleteFileA(param_1);
  return;
}

/* 004d8f60 | xcFile_xLength | decompiled */
DWORD __fastcall xcFile_xLength(int param_1)

{
  int iVar1;
  DWORD DVar2;
  
  DVar2 = 0;
  if (*(int *)(param_1 + 0x108) != 0) {
    DVar2 = GetFileSize(*(HANDLE *)(param_1 + 0x10c),(LPDWORD)0x0);
    return DVar2;
  }
  iVar1 = xcFile_xOpen_void();
  if (iVar1 != 0) {
    DVar2 = GetFileSize(*(HANDLE *)(param_1 + 0x10c),(LPDWORD)0x0);
    xcFile_xClose();
  }
  return DVar2;
}

/* 004d8fb0 | xcFile_xCopy | decompiled */
void __thiscall xcFile_xCopy(LPCSTR param_1,LPCSTR param_2)

{
  CopyFileA(param_1,param_2,0);
  return;
}

/* 004d8fd0 | xcFile_xSetName | decompiled */
void __thiscall xcFile_xSetName(char *param_1,char *param_2)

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
    uVar2 = xcSage_xGetPath(*(int *)(param_1 + 0x104),param_2);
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

/* 004d9050 | xFileMakeDir | decompiled */
void xFileMakeDir(LPCSTR param_1)

{
  CreateDirectoryA(param_1,(LPSECURITY_ATTRIBUTES)0x0);
  return;
}

/* 004d9060 | xcTextFile_ctor | decompiled */
int __thiscall
xcTextFile_ctor(int param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4,
               undefined2 param_5)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004d90c1;
  *unaff_FS_OFFSET = &local_10;
  xcFile_ctor_char_Ptr_short_long(param_2,param_3,param_4);
  *(undefined2 *)(param_1 + 0x110) = param_5;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}

/* 004d90e0 | xcTextFile_dtor | decompiled */
void __fastcall xcTextFile_dtor(undefined4 param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  puStack_c = &LAB_004d9117;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  compiler_xcTextFile_dtor_destroy_base_xcFile(param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004d9121 | compiler_xcTextFile_dtor_destroy_base_xcFile | decompiled */
void compiler_xcTextFile_dtor_destroy_base_xcFile(void)

{
  xcFile_dtor();
  return;
}

/* 004d9130 | xcTextFile_xWriteLine | decompiled */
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

/* 004d9170 | xcTextFile_xReadLineNL | decompiled */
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
  bVar3 = false;
  bVar1 = false;
  bVar2 = false;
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

/* 004d9230 | xcTextFile_xWriteLineNL | decompiled */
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

/* 004d9280 | xcTextFile_xWriteNL | decompiled */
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

/* 004d92c0 | xFileFindFirst | decompiled */
void xFileFindFirst(undefined4 param_1)

{
  xFindFirst(param_1,0,0);
  return;
}

/* 004d92e0 | xFindFirst | decompiled */
undefined * xFindFirst(undefined4 param_1,undefined4 *param_2,int *param_3)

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

/* 004d9330 | xFileFindNext | decompiled */
void xFileFindNext(void)

{
  xFindNext(0,0);
  return;
}

/* 004d9340 | xFindNext | decompiled */
undefined * xFindNext(undefined4 *param_1,int *param_2)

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

/* 004d9390 | xFileFindClose | decompiled */
void xFileFindClose(void)

{
  xFindClose(0);
  return;
}

/* 004d93a0 | xFindClose | decompiled */
void xFindClose(int *param_1)

{
  if (param_1 == (int *)0x0) {
    param_1 = &DAT_004f9248;
  }
  if (*param_1 != -1) {
    _findclose(*param_1);
  }
  return;
}

/* 004d93c0 | xFileBelowPath | decompiled */
undefined1 * xFileBelowPath(void)

{
  return &DAT_00583bc0;
}

/* 004d93d0 | xFileFindFirstBelow | decompiled */
void xFileFindFirstBelow(char *param_1,char *param_2)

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
  xFileFindNextBelow();
  return;
}

/* 004d9460 | xFileFindNextBelow | decompiled */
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
LAB_004d9479:
  do {
    if ((DAT_004f9230 == 0) || (DAT_004f9234 != 0)) {
      if (DAT_004f9234 == 0) {
        iVar3 = xFindNext(&DAT_00583540 + DAT_00583ab8 * 0x118,&DAT_004f9238 + DAT_00583ab8);
        goto joined_r0x004d9520;
      }
    }
    else {
      sprintf(local_100,&DAT_004f20e4,&DAT_00583bc0,&DAT_00583ac0);
      iVar3 = xFindFirst(local_100,&DAT_00583540 + DAT_00583ab8 * 0x118,&DAT_004f9238 + DAT_00583ab8
                        );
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
      pbVar4 = (byte *)xFindFirst(local_100,&DAT_00583540 + DAT_00583ab8 * 0x118,
                                  &DAT_004f9238 + DAT_00583ab8);
    }
    else {
      pbVar4 = (byte *)xFindNext(&DAT_00583540 + DAT_00583ab8 * 0x118,&DAT_004f9238 + DAT_00583ab8);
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

/* 004d97f0 | xFileFindCloseBelow | decompiled */
void xFileFindCloseBelow(void)

{
  int *piVar1;
  
  piVar1 = &DAT_004f9238;
  do {
    if (-1 < *piVar1) {
      xFindClose(piVar1);
    }
    piVar1 = piVar1 + 1;
  } while (piVar1 < &DAT_004f9248);
  return;
}

/* 004d9820 | xGetDiskFreeSpace | decompiled */
int xGetDiskFreeSpace(LPCSTR param_1)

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

/* 004d9860 | xcListbox_ctor | decompiled */
undefined4 * __fastcall xcListbox_ctor(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004d98d0;
  *unaff_FS_OFFSET = &local_10;
  xcViewObj_ctor();
  *(undefined2 *)(param_1 + 0x12) = 0;
  *param_1 = &PTR_xcViewObj_xDraw_004ee448;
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

/* 004d98f0 | xcListbox_dtor | decompiled */
void __fastcall xcListbox_dtor(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  puStack_c = &LAB_004d992d;
  *param_1 = &PTR_xcViewObj_xDraw_004ee448;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  compiler_unwind_xcListbox_dtor_xcViewObj_dtor_state0(param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004d9937 | compiler_unwind_xcListbox_dtor_xcViewObj_dtor_state0 | decompiled */
void compiler_unwind_xcListbox_dtor_xcViewObj_dtor_state0(void)

{
  xcViewObj_dtor();
  return;
}

/* 004d9940 | xcListbox_xResetData | decompiled */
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

/* 004d9970 | xcListbox_xSetCurrent | decompiled */
void __thiscall xcListbox_xSetCurrent(int param_1,short param_2)

{
  *(short *)(param_1 + 0x4c) = param_2;
  if ((*(short *)(param_1 + 0x48) <= param_2) && (param_2 <= *(short *)(param_1 + 0x4a))) {
    *(undefined4 *)(param_1 + 0x44) = 1;
    *(undefined4 *)(param_1 + 0x24) = 1;
  }
  return;
}

/* 004d99a0 | xcListbox_xSetTop | decompiled */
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

/* 004d9a20 | xcListbox_xShowPosition | decompiled */
void __thiscall xcListbox_xShowPosition(int param_1,short param_2)

{
  if ((param_2 < *(short *)(param_1 + 0x48)) || (*(short *)(param_1 + 0x4a) < param_2)) {
    xcListbox_xSetTop(param_2 - *(short *)(param_1 + 0x34) / 2);
  }
  return;
}

/* 004d9a50 | xcListboxTxt_ctor | decompiled */
undefined4 * __fastcall xcListboxTxt_ctor(undefined4 *param_1)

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
  xcListbox_ctor();
  local_8 = 0;
  *param_1 = &PTR_xcListboxTxt_xDraw_004ee458;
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

/* 004d9af0 | xcListboxTxt_dtor | decompiled */
void __fastcall xcListboxTxt_dtor(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  puStack_c = &LAB_004d9b4e;
  *param_1 = &PTR_xcListboxTxt_xDraw_004ee458;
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

/* 004d9b58 | compiler_xcListboxTxt_dtor_destroy_base_xcListbox | decompiled */
void compiler_xcListboxTxt_dtor_destroy_base_xcListbox(void)

{
  xcListbox_dtor();
  return;
}

/* 004d9b60 | xcListboxTxt_xLoad | decompiled */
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

/* 004d9c70 | xcListboxTxt_xDraw | decompiled */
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

/* 004d9f00 | xcListboxTxt_xResetData | decompiled */
void xcListboxTxt_xResetData(void)

{
  xcListboxTxt_xCleanLbb();
  xcListbox_xResetData();
  return;
}

/* 004d9f20 | xcListboxTxt_xAddData | decompiled */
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

/* 004d9fa0 | xcListboxTxt_xAddData_NoUpdate | decompiled */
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

/* 004da000 | xcListboxTxt_xGetData | decompiled */
void xcListboxTxt_xGetData(short param_1,undefined4 param_2)

{
  xcListboxTxt_xGetLbb((int)param_1,param_2);
  return;
}

/* 004da020 | xcListboxTxt_xSetWidth | decompiled */
void __thiscall xcListboxTxt_xSetWidth(int *param_1,short param_2)

{
  if ((short)param_1[0x19] != param_2) {
    *(short *)(param_1 + 0x19) = param_2;
    (**(code **)(*param_1 + 8))();
  }
  return;
}

/* 004da040 | xcListboxTxt_xCleanLbb | decompiled */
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

/* 004da090 | xcListboxTxt_xAddLbb | decompiled */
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

/* 004da130 | xcListboxTxt_xGetLbb | decompiled */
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

/* 004da190 | xcListboxGfx_ctor | decompiled */
undefined4 * __fastcall xcListboxGfx_ctor(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004da1e1;
  *unaff_FS_OFFSET = &local_10;
  xcListbox_ctor();
  *param_1 = &PTR_xcListboxGfx_xDraw_004ee468;
  *(undefined2 *)(param_1 + 0x15) = 1;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}

/* 004da200 | xcListboxGfx_dtor | decompiled */
void __fastcall xcListboxGfx_dtor(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  puStack_c = &LAB_004da23d;
  *param_1 = &PTR_xcListboxGfx_xDraw_004ee468;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  compiler_xcListboxGfx_dtor_destroy_base_xcListbox(param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004da247 | compiler_xcListboxGfx_dtor_destroy_base_xcListbox | decompiled */
void compiler_xcListboxGfx_dtor_destroy_base_xcListbox(void)

{
  xcListbox_dtor();
  return;
}

/* 004da250 | xcListboxGfx_xLoad | decompiled */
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

/* 004da350 | xcListboxGfx_xDraw | decompiled */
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

/* 004da530 | xcListboxGfx_xAddData | decompiled */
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

/* 004da5a0 | xcListboxGfx_xAddData_NoUpdate | decompiled */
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

/* 004da5f0 | xcListboxGfx_xAddDataList | decompiled */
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

/* 004da630 | xLinkLboxAndSbar | decompiled */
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

/* 004da940 | xIsListboxKey | decompiled */
undefined4 xIsListboxKey(void)

{
  return 0;
}

/* 004da950 | xSetColor | decompiled */
void xSetColor(undefined2 param_1)

{
  DAT_004f9258 = param_1;
  return;
}

/* 004da960 | xGetColor | decompiled */
undefined2 xGetColor(void)

{
  return DAT_004f9258;
}

/* 004da970 | xSetPixel | decompiled */
void xSetPixel(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  xSetPixelBM_long_int_int_short(0,param_1,param_2,param_3);
  return;
}

/* 004da990 | xSetPixelBM_long_int_int_short | decompiled */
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
          iVar2 = param_3 * local_14 + param_2;
        }
        *(undefined1 *)(iVar1 + iVar2) = param_4;
        xcBmap_xFreeForDirectAccess();
      }
    }
    return;
  }
  param_2 = param_2 + DAT_005805e0;
  param_3 = param_3 + DAT_005805e4;
  xcDisplay_xModifyForOffset_int_Ptr_int_Ptr(&param_2,&param_3);
  local_10 = param_2;
  local_8 = param_2 + 1;
  local_c = param_3;
  local_4 = param_3 + 1;
  WaitForSingleObject(DAT_00580078,0xffffffff);
  if (DAT_0058058c != 0) {
    xcAnimCursor_startUpd(param_2,param_3,1,1);
  }
  iVar1 = CDirDraw_xLockScreenForDirectAccess(&local_14,&local_18,&local_10);
  if (iVar1 == 0) {
    if (DAT_0058058c != 0) {
      xcAnimCursor_endUpd();
    }
    ReleaseMutex(DAT_00580078);
    return;
  }
  if (local_18 != 0) {
    iVar2 = param_3 * local_14 + param_2;
  }
  *(undefined1 *)(iVar1 + iVar2) = param_4;
  CDirDraw_xFreeScreenForDirectAccess();
  if (DAT_0058058c != 0) {
    xcAnimCursor_endUpd();
  }
  ReleaseMutex(DAT_00580078);
  return;
}

/* 004dab20 | xLine_int_int_int_int_short | decompiled */
void xLine_int_int_int_int_short
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  xLineBM_long_int_int_int_int_short(0,param_1,param_2,param_3,param_4,param_5);
  return;
}

/* 004dab50 | xLineBM_long_int_int_int_int | decompiled */
void xLineBM_long_int_int_int_int
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  undefined4 uVar1;
  
  uVar1 = xGetColor();
  xLineBM_long_int_int_int_int_short(param_1,param_2,param_3,param_4,param_5,uVar1);
  return;
}

/* 004dab80 | xLineBM_long_int_int_int_int_short | decompiled */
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

/* 004dac60 | xHLineBM | decompiled */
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
  param_2 = param_2 + DAT_005805e0;
  param_3 = param_3 + DAT_005805e4;
  xcDisplay_xModifyForOffset_int_Ptr_int_Ptr(&param_2,&param_3);
  uVar3 = param_4;
  local_10 = param_2;
  local_c = param_3;
  local_8 = param_4 + param_2 + -1;
  local_4 = param_3 + 1;
  WaitForSingleObject(DAT_00580078,0xffffffff);
  if (DAT_0058058c != 0) {
    xcAnimCursor_startUpd(param_2,param_3,uVar3,1);
  }
  iVar1 = CDirDraw_xLockScreenForDirectAccess(&local_14,&local_18,&local_10);
  if (iVar1 == 0) {
    if (DAT_0058058c != 0) {
      xcAnimCursor_endUpd();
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
  CDirDraw_xFreeScreenForDirectAccess();
  if (DAT_0058058c != 0) {
    xcAnimCursor_endUpd();
  }
  ReleaseMutex(DAT_00580078);
  return;
}

/* 004dae50 | xVLineBM | decompiled */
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
  param_2 = param_2 + DAT_005805e0;
  param_3 = param_3 + DAT_005805e4;
  xcDisplay_xModifyForOffset_int_Ptr_int_Ptr(&param_2,&param_3);
  iVar4 = param_4;
  local_10 = param_2;
  local_8 = param_2 + 1;
  local_c = param_3;
  local_4 = param_4 + param_3 + -1;
  WaitForSingleObject(DAT_00580078,0xffffffff);
  if (DAT_0058058c != 0) {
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

/* 004db010 | xDLineBM | decompiled */
void xDLineBM(int param_1,int param_2,uint param_3,int param_4,uint param_5,undefined1 param_6)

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
    local_18 = xcBmapList_xGetBmap(param_1);
    if (local_18 != 0) {
      xcBmap_xLoad(0);
      iVar1 = xcBmap_xLockForDirectAccess(&local_1c,&local_4,&local_14);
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
        xcBmap_xFreeForDirectAccess();
      }
    }
    return;
  }
  param_2 = param_2 + DAT_005805e0;
  param_3 = param_3 + DAT_005805e4;
  param_4 = param_4 + DAT_005805e0;
  param_5 = param_5 + DAT_005805e4;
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
  WaitForSingleObject(DAT_00580078,0xffffffff);
  if (DAT_0058058c != 0) {
    xcAnimCursor_startUpd(local_14,local_10,(local_c - local_14) + 1,(local_8 - local_10) + 1);
  }
  iVar1 = CDirDraw_xLockScreenForDirectAccess(&local_1c,&local_4,&local_14);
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

/* 004db430 | xDrawRect_int_int_int_int_short | decompiled */
void xDrawRect_int_int_int_int_short
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  xDrawRectBM_long_int_int_int_int_short(0,param_1,param_2,param_3,param_4,param_5);
  return;
}

/* 004db460 | xDrawRectBM_long_int_int_int_int_short | decompiled */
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

/* 004db4f0 | xFillRect_tagRECT_Ptr | decompiled */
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

/* 004db520 | xFillRect_tagRECT_Ptr_short | decompiled */
void xFillRect_tagRECT_Ptr_short(int *param_1,undefined4 param_2)

{
  xFillRectBM_long_int_int_int_int_short
            (0,*param_1,param_1[1],(param_1[2] - *param_1) + 1,(param_1[3] - param_1[1]) + 1,param_2
            );
  return;
}

/* 004db550 | xFillRect_int_int_int_int_short | decompiled */
void xFillRect_int_int_int_int_short
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  xFillRectBM_long_int_int_int_int_short(0,param_1,param_2,param_3,param_4,param_5);
  return;
}

/* 004db580 | xFillRectBM_long_int_int_int_int | decompiled */
void xFillRectBM_long_int_int_int_int
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  undefined4 uVar1;
  
  uVar1 = xGetColor();
  xFillRectBM_long_int_int_int_int_short(param_1,param_2,param_3,param_4,param_5,uVar1);
  return;
}

/* 004db5b0 | xFillRectBM_long_int_int_int_int_short | decompiled */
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
        xcBmap_xFreeForDirectAccess();
      }
    }
    return;
  }
  param_2 = param_2 + DAT_005805e0;
  param_3 = param_3 + DAT_005805e4;
  xcDisplay_xModifyForOffset_int_Ptr_int_Ptr(&param_2,&param_3);
  uVar1 = param_4;
  local_10 = param_2;
  local_c = param_3;
  local_8 = param_4 + param_2 + -1;
  local_4 = param_5 + param_3 + -1;
  WaitForSingleObject(DAT_00580078,0xffffffff);
  if (DAT_0058058c != 0) {
    xcAnimCursor_startUpd(param_2,param_3,uVar1,param_5);
  }
  iVar2 = CDirDraw_xLockScreenForDirectAccess(&local_20,&local_14,&local_10);
  if (iVar2 == 0) {
    if (DAT_0058058c != 0) {
      xcAnimCursor_endUpd();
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
  CDirDraw_xFreeScreenForDirectAccess();
  if (DAT_0058058c != 0) {
    xcAnimCursor_endUpd();
  }
  ReleaseMutex(DAT_00580078);
  return;
}

/* 004db800 | xShadowRect_int_int_int_int_short_short | decompiled */
void xShadowRect_int_int_int_int_short_short
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6)

{
  xShadowRectBM_long_int_int_int_int_short_short(0,param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}

/* 004db830 | xShadowRectBM_long_int_int_int_int_short_short | decompiled */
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

/* 004db8c0 | xcLine_ctor | decompiled */
undefined4 * __fastcall xcLine_ctor(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004db911;
  *unaff_FS_OFFSET = &local_10;
  xcViewObj_ctor();
  *param_1 = &PTR_xcLine_xDraw_004ee478;
  *(undefined2 *)(param_1 + 0xb) = 10;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}

/* 004db930 | xcLine_dtor | decompiled */
void __fastcall xcLine_dtor(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  puStack_c = &LAB_004db96d;
  *param_1 = &PTR_xcLine_xDraw_004ee478;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  compiler_xcLine_dtor_destroy_base_xcViewObj(param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004db977 | compiler_xcLine_dtor_destroy_base_xcViewObj | decompiled */
void compiler_xcLine_dtor_destroy_base_xcViewObj(void)

{
  xcViewObj_dtor();
  return;
}

/* 004db980 | xcLine_xDraw | decompiled */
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

/* 004dba90 | xcRect_ctor | decompiled */
undefined4 * __fastcall xcRect_ctor(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004dbae1;
  *unaff_FS_OFFSET = &local_10;
  xcViewObj_ctor();
  *param_1 = &PTR_xcRect_xDraw_004ee480;
  *(undefined2 *)(param_1 + 0xb) = 10;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}

/* 004dbb00 | xcRect_dtor | decompiled */
void __fastcall xcRect_dtor(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  puStack_c = &LAB_004dbb3d;
  *param_1 = &PTR_xcRect_xDraw_004ee480;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  compiler_xcRect_dtor_destroy_base_xcViewObj(param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004dbb47 | compiler_xcRect_dtor_destroy_base_xcViewObj | decompiled */
void compiler_xcRect_dtor_destroy_base_xcViewObj(void)

{
  xcViewObj_dtor();
  return;
}

/* 004dbb50 | xcRect_xDraw | decompiled */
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

/* 004dbc80 | xcFilledRect_ctor | decompiled */
undefined4 * __fastcall xcFilledRect_ctor(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004dbcd1;
  *unaff_FS_OFFSET = &local_10;
  xcViewObj_ctor();
  *param_1 = &PTR_xcFilledRect_xDraw_004ee488;
  *(undefined2 *)(param_1 + 0xb) = 10;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}

/* 004dbcf0 | xcFilledRect_dtor | decompiled */
void __fastcall xcFilledRect_dtor(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  puStack_c = &LAB_004dbd2d;
  *param_1 = &PTR_xcFilledRect_xDraw_004ee488;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  compiler_xcFilledRect_dtor_destroy_base_xcViewObj(param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004dbd37 | compiler_xcFilledRect_dtor_destroy_base_xcViewObj | decompiled */
void compiler_xcFilledRect_dtor_destroy_base_xcViewObj(void)

{
  xcViewObj_dtor();
  return;
}

/* 004dbd40 | xcFilledRect_xDraw | decompiled */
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

/* 004dbe70 | xcShadowRect_ctor | decompiled */
undefined4 * __fastcall xcShadowRect_ctor(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004dbec8;
  *unaff_FS_OFFSET = &local_10;
  xcViewObj_ctor();
  *param_1 = &PTR_xcShadowRect_xDraw_004ee490;
  *(undefined2 *)(param_1 + 0xb) = 10;
  *(undefined2 *)((int)param_1 + 0x2e) = 10;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}

/* 004dbee0 | xcShadowRect_dtor | decompiled */
void __fastcall xcShadowRect_dtor(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  puStack_c = &LAB_004dbf1d;
  *param_1 = &PTR_xcShadowRect_xDraw_004ee490;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  compiler_xcShadowRect_dtor_destroy_base_xcViewObj(param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004dbf27 | compiler_xcShadowRect_dtor_destroy_base_xcViewObj | decompiled */
void compiler_xcShadowRect_dtor_destroy_base_xcViewObj(void)

{
  xcViewObj_dtor();
  return;
}

/* 004dbf30 | xcShadowRect_xDraw | decompiled */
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

/* 004dbf70 | xcShadowRect_xLoad | decompiled */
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

/* 004dc080 | compiler_startup_gTimer | decompiled */
void compiler_startup_gTimer(void)

{
  compiler_initialize_gTimer();
  compiler_register_cleanup_gTimer();
  return;
}

/* 004dc090 | compiler_initialize_gTimer | decompiled */
void compiler_initialize_gTimer(void)

{
  xcTimer_ctor();
  return;
}

/* 004dc0a0 | compiler_register_cleanup_gTimer | decompiled */
void compiler_register_cleanup_gTimer(void)

{
  _atexit(compiler_cleanup_gTimer);
  return;
}

/* 004dc0b0 | compiler_cleanup_gTimer | decompiled */
void compiler_cleanup_gTimer(void)

{
  xcTimer_dtor();
  return;
}

/* 004dc0c0 | xcTimer_ctor | decompiled */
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

/* 004dc100 | xcTimer_dtor | decompiled */
void __fastcall xcTimer_dtor(int *param_1)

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

/* 004dc160 | xcTimer_xWaitOrEvent | decompiled */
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

/* 004dc1d0 | xcTimer_xWait | decompiled */
void xcTimer_xWait(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  xcTimer_xSetFutureWait(param_1,param_2);
  xcTimer_xFutureWait(param_3);
  return;
}

/* 004dc200 | xcTimer_xSetFutureWait | decompiled */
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

/* 004dc280 | xcTimer_xFutureWait | decompiled */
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

/* 004dc2c0 | xcTimer_xSetTimerCallbackFn | decompiled */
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

/* 004dc460 | xcTimer_xGetTimer | decompiled */
DWORD xcTimer_xGetTimer(void)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004dc460. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = timeGetTime();
  return DVar1;
}

/* 004dc470 | xcTimer_xGetTime | decompiled */
void xcTimer_xGetTime(char *param_1)

{
  _strtime(param_1);
  return;
}

/* 004dc490 | xcTimer_xFormatTime | decompiled */
char * xcTimer_xFormatTime(int param_1,char *param_2)

{
  sprintf(param_2,s__ld__02ld_004f925c,param_1 / 0x3c,param_1 % 0x3c);
  return param_2;
}

/* 004dc4d0 | compiler_startup_gBmapList | decompiled */
void compiler_startup_gBmapList(void)

{
  compiler_initialize_gBmapList();
  compiler_register_cleanup_gBmapList();
  return;
}

/* 004dc4e0 | compiler_initialize_gBmapList | decompiled */
void compiler_initialize_gBmapList(void)

{
  xcBmapList_ctor();
  return;
}

/* 004dc4f0 | compiler_register_cleanup_gBmapList | decompiled */
void compiler_register_cleanup_gBmapList(void)

{
  _atexit(compiler_cleanup_gBmapList);
  return;
}

/* 004dc500 | compiler_cleanup_gBmapList | decompiled */
void compiler_cleanup_gBmapList(void)

{
  xcBmapList_dtor();
  return;
}

/* 004dc510 | xcBmap_ctor | decompiled */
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

/* 004dc540 | xcBmap_dtor | decompiled */
void __fastcall xcBmap_dtor(int param_1)

{
  if (*(int *)(param_1 + 8) != 0) {
    xcBmap_xUnload();
    return;
  }
  return;
}

/* 004dc550 | xcBmap_xInit_int_int | decompiled */
void xcBmap_xInit_int_int(undefined4 param_1,undefined4 param_2)

{
  xcBmap_xInit_long_char_Ptr_long_int_int_int_long(0,&DAT_004f2240,0,0,param_1,param_2,0);
  return;
}

/* 004dc570 | xcBmap_xInit_long_char_Ptr_long_int_int_int_long | decompiled */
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

/* 004dc5e0 | xcBmap_xLoad | decompiled */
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
  puStack_c = &LAB_004dc7c8;
  *unaff_FS_OFFSET = &local_10;
  local_14 = (undefined1 *)CONCAT22(1,(undefined2)local_14);
  bVar1 = false;
  if (*(int *)(param_1 + 8) != 0) {
    local_14._2_2_ = 0;
    goto LAB_004dc613;
  }
  if ((*(int *)(param_1 + 0x40) != 0) &&
     (iVar3 = xcBmapList_xGetLoadedMutex(*(int *)(param_1 + 0x40)), iVar3 != 0)) {
    xcBmap_xUnload();
  }
  _Str1 = (char *)(param_1 + 0x10);
  sprintf(local_114,s__s_BMP_004f9270,_Str1);
  xcFile_ctor_char_Ptr_short_long(local_114,1,*(undefined4 *)(param_1 + 0x30));
  local_8 = 0;
  sprintf(local_114,s__s_PCX_004f9268,_Str1);
  xcFile_ctor_char_Ptr_short_long(local_114,1,*(undefined4 *)(param_1 + 0x30));
  local_8 = CONCAT31(local_8._1_3_,1);
  if ((*_Str1 == '\0') || (iVar3 = _stricmp(_Str1,&DAT_004f2240), iVar3 == 0)) {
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
      goto LAB_004dc613;
    }
  }
  if (local_14._2_2_ == 0) {
    sVar2 = xcBmap_xCreateDD(param_2);
LAB_004dc77e:
    local_14._2_2_ = sVar2;
  }
  else {
    if (local_14._2_2_ == 1) {
      sVar2 = xcBmap_xLoadBMP(puVar4,param_2);
      goto LAB_004dc77e;
    }
    if (local_14._2_2_ == 2) {
      sVar2 = xcBmap_xLoadPCX(puVar4,param_2);
      goto LAB_004dc77e;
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
LAB_004dc613:
  *unaff_FS_OFFSET = local_10;
  return local_14._2_2_;
}

/* 004dc7bd | compiler_unwind_xcBmap_xLoad_xcFile_dtor_state1 | decompiled */
void compiler_unwind_xcBmap_xLoad_xcFile_dtor_state1(void)

{
  xcFile_dtor();
  return;
}

/* 004dc7d2 | compiler_unwind_xcBmap_xLoad_xcFile_dtor_state0 | decompiled */
void compiler_unwind_xcBmap_xLoad_xcFile_dtor_state0(void)

{
  xcFile_dtor();
  return;
}

/* 004dc7e0 | xcBmap_xUnload | decompiled */
void __fastcall xcBmap_xUnload(int param_1)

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

/* 004dc830 | xcBmap_xRestore | decompiled */
bool xcBmap_xRestore(void)

{
  short sVar1;
  
  xcBmap_xUnload();
  sVar1 = xcBmap_xLoad(0);
  return sVar1 == 0;
}

/* 004dc850 | xcBmap_xGetDC | decompiled */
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

/* 004dc8c0 | xcBmap_xReleaseDC | decompiled */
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

/* 004dc910 | xcBmap_xBlitScr | decompiled */
void xcBmap_xBlitScr(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                    undefined4 param_5,undefined4 param_6)

{
  debugMsg_(9,s_xBlitScr____d__d__d__d__>__d__d__004f9278,param_1,param_2,param_3,param_4,param_5,
            param_6);
  xcDisplay_xModifyForOffset_int_Ptr_int_Ptr(&param_5,&param_6);
  xcBmap_xBlitScrAbs(param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}

/* 004dc980 | xcBmap_xBlitScrAbs | decompiled */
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
  
  debugMsg_(9,s_xBlitScrAbs____d__d__d__d__>__d__004f93bc,param_2,param_3,param_4,param_5,param_6,
            param_7);
  if (*(int *)(param_1 + 8) == 0) {
    xcBmap_xLoad(0);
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
      xcAnimCursor_startUpd(param_6,param_7,param_4,param_5);
    }
    while( true ) {
      while( true ) {
        debugMsg_(10,s_xBlitScrAbs__About_to_try_a_blit_004f9374);
        iVar2 = (**(code **)(**(int **)(DAT_00583d14 + 0xc) + 0x1c))
                          (*(int **)(DAT_00583d14 + 0xc),param_6,param_7,
                           *(undefined4 *)(param_1 + 0x3c),&local_10,0);
        if (iVar2 == -0x7789fe3e) break;
        if (iVar2 != -0x7789fde4) {
          if (iVar2 != 0) {
            debugMsg_(10,s_xBlitScrAbs__Unspecified_error_004f92b4);
            if (DAT_0058058c != 0) {
              xcAnimCursor_endUpd();
            }
            ReleaseMutex(DAT_00580078);
            return;
          }
          debugMsg_(10,s_xBlitScrAbs__Success_004f929c);
          if (DAT_0058058c != 0) {
            xcAnimCursor_endUpd();
          }
          ReleaseMutex(DAT_00580078);
          return;
        }
        debugMsg_(10,s_xBlitScrAbs__Busy____Try_Again_004f92d4);
      }
      debugMsg_(10,s_xBlitScrAbs__Surface_Lost_004f9358);
      iVar2 = (**(code **)(**(int **)(DAT_00583d14 + 0xc) + 0x6c))(*(int **)(DAT_00583d14 + 0xc));
      if (iVar2 != 0) break;
      cVar1 = xcBmap_xRestore();
      if (cVar1 == '\0') {
        debugMsg_(10,s_xBlitScrAbs__bmap_restore_error_004f9318);
        if (DAT_0058058c != 0) {
          xcAnimCursor_endUpd();
        }
        ReleaseMutex(DAT_00580078);
        return;
      }
      debugMsg_(10,s_xBlitScrAbs__bmap_restored_okay_004f92f4);
    }
    debugMsg_(10,s_xBlitScrAbs__Restore_error_004f933c);
    if (DAT_0058058c != 0) {
      xcAnimCursor_endUpd();
    }
    ReleaseMutex(DAT_00580078);
    return;
  }
  debugMsg_(9,s_xBlitScrAbs__completely_offscree_004f9398);
  return;
}

/* 004dcc40 | xcBmap_xTransScr | decompiled */
void xcBmap_xTransScr(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                     undefined4 param_5,undefined4 param_6)

{
  debugMsg_(9,s_xTransScr____d__d__d__d__>__d__d_004f93e4,param_1,param_2,param_3,param_4,param_5,
            param_6);
  xcDisplay_xModifyForOffset_int_Ptr_int_Ptr(&param_5,&param_6);
  xcBmap_xTransScrAbs(param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}

/* 004dccb0 | xcBmap_xTransScrAbs | decompiled */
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
  
  debugMsg_(9,s_xTransScrAbs____d__d__d__d__>__d_004f9494,param_2,param_3,param_4,param_5,param_6,
            param_7);
  if (*(int *)(param_1 + 8) == 0) {
    xcBmap_xLoad(0);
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
    xcAnimCursor_startUpd(param_6,param_7,param_4,param_5);
  }
  debugMsg_(9,s_xTransScrAbs__after_clipping___d_004f945c,local_10,local_c,local_8,local_4,param_6,
            param_7);
  while( true ) {
    while( true ) {
      debugMsg_(10,s_xTransScrAbs__About_to_try_a_bli_004f9438);
      iVar2 = (**(code **)(**(int **)(DAT_00583d14 + 0xc) + 0x1c))
                        (*(int **)(DAT_00583d14 + 0xc),param_6,param_7,
                         *(undefined4 *)(param_1 + 0x3c),&local_10,1);
      if (iVar2 == -0x7789fe3e) break;
      if (iVar2 != -0x7789fde4) {
        if (iVar2 != 0) {
          if (DAT_0058058c != 0) {
            xcAnimCursor_endUpd();
          }
          ReleaseMutex(DAT_00580078);
          return;
        }
        debugMsg_(9,s_xTransScrAbs__end_004f9408);
        if (DAT_0058058c != 0) {
          xcAnimCursor_endUpd();
        }
        ReleaseMutex(DAT_00580078);
        return;
      }
    }
    debugMsg_(10,s_xTransScrAbs__Surface_Lost_004f941c);
    iVar2 = (**(code **)(**(int **)(DAT_00583d14 + 0xc) + 0x6c))(*(int **)(DAT_00583d14 + 0xc));
    if (iVar2 != 0) break;
    cVar1 = xcBmap_xRestore();
    if (cVar1 == '\0') {
      if (DAT_0058058c != 0) {
        xcAnimCursor_endUpd();
      }
      ReleaseMutex(DAT_00580078);
      return;
    }
  }
  if (DAT_0058058c != 0) {
    xcAnimCursor_endUpd();
  }
  ReleaseMutex(DAT_00580078);
  return;
}

/* 004dcf00 | xcBmap_xBlit | decompiled */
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
  
  debugMsg_(9,s_xBlit____d__d__d__d__>__d__d__004f94bc,param_2,param_3,param_4,param_5,param_7,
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

/* 004dcfd0 | xcBmap_xTrans | decompiled */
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
    cVar1 = xcBmap_xRestore();
    if (cVar1 == '\0') {
      return;
    }
  }
  return;
}

/* 004dd080 | xcBmap_xBlitFromScr | decompiled */
void xcBmap_xBlitFromScr(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4
                        ,undefined4 param_5,undefined4 param_6)

{
  xcDisplay_xModifyForOffset_int_Ptr_int_Ptr(&param_1,&param_2);
  xcBmap_xBlitFromScrAbs(param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}

/* 004dd0c0 | xcBmap_xBlitFromScrAbs | decompiled */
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
  
  param_2 = param_2 + DAT_005805e0;
  param_3 = param_3 + DAT_005805e4;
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
  if ((int)DAT_004f9138 < local_10 + param_4) {
    local_8 = local_8 + ((DAT_004f9138 - param_4) - local_10);
  }
  if ((int)DAT_004f913c < param_5 + local_c) {
    local_4 = local_4 + ((DAT_004f913c - param_5) - local_c);
  }
  WaitForSingleObject(DAT_00580078,0xffffffff);
  if (DAT_0058058c != 0) {
    xcAnimCursor_startUpd(iVar3,iVar1,param_4,param_5);
  }
  do {
    while (iVar3 = (**(code **)(**(int **)(param_1 + 0x3c) + 0x1c))
                             (*(int **)(param_1 + 0x3c),param_6,param_7,
                              *(undefined4 *)(DAT_00583d14 + 0xc),&local_10,0), iVar3 != -0x7789fe3e
          ) {
      if (iVar3 != -0x7789fde4) {
        if (iVar3 == 0) {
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
    }
    iVar3 = (**(code **)(**(int **)(param_1 + 0x3c) + 0x6c))(*(int **)(param_1 + 0x3c));
    if (iVar3 != 0) {
      if (DAT_0058058c != 0) {
        xcAnimCursor_endUpd();
      }
      ReleaseMutex(DAT_00580078);
      return;
    }
    cVar2 = xcBmap_xRestore();
  } while (cVar2 != '\0');
  if (DAT_0058058c != 0) {
    xcAnimCursor_endUpd();
  }
  ReleaseMutex(DAT_00580078);
  return;
}

/* 004dd2a0 | xcBmap_xCreateDD | decompiled */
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
  iVar1 = (**(code **)(**(int **)(DAT_00583d14 + 4) + 0x18))
                    (*(int **)(DAT_00583d14 + 4),local_6c,puVar3,0);
  if (iVar1 != 0) {
    return 0x17;
  }
  *(undefined1 **)(param_1 + 0x3c) = puVar3;
  return 0;
}

/* 004dd330 | xcBmap_xLoadPCX | decompiled */
uint __thiscall xcBmap_xLoadPCX(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = xDDReadPcx(param_2,param_3,param_1 + 0x34,param_1 + 0x38);
  *(int *)(param_1 + 0x3c) = iVar1;
  return CONCAT22((short)((uint)iVar1 >> 0x10),-(ushort)(iVar1 == 0)) & 0xffff0015;
}

/* 004dd360 | xcBmap_xLoadBMP | decompiled */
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

/* 004dd590 | xcBmap_xLockForDirectAccess | decompiled */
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

/* 004dd650 | xcBmap_xFreeForDirectAccess | decompiled */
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
        if (iVar2 != 0) goto LAB_004dd698;
        cVar1 = xcBmap_xRestore();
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

/* 004dd6b0 | xcBmap_xWriteBMP | decompiled */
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
  puStack_c = &LAB_004dd8bf;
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

/* 004dd8c9 | compiler_unwind_xcBmap_xWriteBMP_xcFile_dtor_state0 | decompiled */
void compiler_unwind_xcBmap_xWriteBMP_xcFile_dtor_state0(void)

{
  xcFile_dtor();
  return;
}

/* 004dd8e0 | xcBmapList_ctor | decompiled */
undefined4 * __fastcall xcBmapList_ctor(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004dd930;
  *unaff_FS_OFFSET = &local_10;
  xcList_ctor(0x48,0x10);
  *param_1 = &PTR_xcList_xGetFirst_004ee498;
  param_1[9] = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}

/* 004dd950 | xcBmapList_dtor | decompiled */
void __fastcall xcBmapList_dtor(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  puStack_c = &LAB_004dd999;
  *param_1 = &PTR_xcList_xGetFirst_004ee498;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0;
  xcBmapList_xUnloadAll(param_1);
  local_8 = 0xffffffff;
  compiler_unwind_xcBmapList_dtor_xcList_dtor_state0();
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004dd9a3 | compiler_unwind_xcBmapList_dtor_xcList_dtor_state0 | decompiled */
void compiler_unwind_xcBmapList_dtor_xcList_dtor_state0(void)

{
  xcList_dtor();
  return;
}

/* 004ddb00 | xcBmapList_xUnloadAll | decompiled */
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

/* 004ddb30 | xcBmapList_xGetBmap | decompiled */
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

/* 004ddb60 | xcBmapList_xGetLoadedMutex | decompiled */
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

/* 004ddbb0 | xcBmap_xCreateTransparency | decompiled */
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

/* 004ddc30 | debugMsg_ | decompiled */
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
  
  if (param_1 <= DAT_004f9574) {
    if (DAT_004f9570 != 0) {
      DAT_004f95b0 = (int)fopen(&DAT_00583e18,&DAT_004f95d0);
    }
    pcVar4 = fprintf_exref;
    if (DAT_004f9578 != 0) {
      DVar2 = getMilliSec();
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

/* 004dddf0 | compiler_startup_gFontList | decompiled */
void compiler_startup_gFontList(void)

{
  compiler_initialize_gFontList();
  compiler_register_cleanup_gFontList();
  return;
}

/* 004dde00 | compiler_initialize_gFontList | decompiled */
void compiler_initialize_gFontList(void)

{
  xcFontList_ctor();
  return;
}

/* 004dde10 | compiler_register_cleanup_gFontList | decompiled */
void compiler_register_cleanup_gFontList(void)

{
  _atexit(compiler_cleanup_gFontList);
  return;
}

/* 004dde20 | compiler_cleanup_gFontList | decompiled */
void compiler_cleanup_gFontList(void)

{
  xcFontList_dtor();
  return;
}

/* 004dde30 | xcFont_ctor | decompiled */
undefined4 * __fastcall xcFont_ctor(undefined4 *param_1)

{
  *(undefined2 *)(param_1 + 9) = 0;
  *param_1 = 0;
  param_1[10] = 0;
  *(undefined1 *)(param_1 + 1) = 0;
  param_1[0xb] = 0;
  return param_1;
}

/* 004dde50 | xcFont_dtor | decompiled */
void __fastcall xcFont_dtor(int param_1)

{
  if (*(int *)(param_1 + 0x2c) != 0) {
    xcFont_xDestroy();
    return;
  }
  return;
}

/* 004dde60 | xcFont_xCreate | decompiled */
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

/* 004ddef0 | xcFont_xDestroy | decompiled */
void __fastcall xcFont_xDestroy(int param_1)

{
  *(undefined4 *)(param_1 + 0x2c) = 0;
  if (*(HGDIOBJ *)(param_1 + 0x28) != (HGDIOBJ)0x0) {
    DeleteObject(*(HGDIOBJ *)(param_1 + 0x28));
  }
  return;
}

/* 004ddf10 | xcFontList_ctor | decompiled */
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
  puStack_c = &LAB_004ddf9c;
  *unaff_FS_OFFSET = &local_10;
  _eh_vector_constructor_iterator_(param_1,0x30,8,xcFont_ctor,xcFont_dtor);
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

/* 004ddfc0 | xcFontList_dtor | decompiled */
void __fastcall xcFontList_dtor(int param_1)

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
      xcFont_xDestroy();
    }
    sVar1 = sVar1 + 1;
  } while (sVar1 < 8);
  local_8 = 0xffffffff;
  compiler_xcFontList_dtor_destroy_font_array();
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004de034 | compiler_xcFontList_dtor_destroy_font_array | decompiled */
void compiler_xcFontList_dtor_destroy_font_array(void)

{
  int unaff_EBP;
  
  _eh_vector_destructor_iterator_(*(void **)(unaff_EBP + -0x10),0x30,8,xcFont_dtor);
  return;
}

/* 004de050 | xcFontList_xInit | decompiled */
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
  if (7 < local_c) {
    iVar2 = 8;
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

/* 004de0f0 | xcFontList_xSet | decompiled */
void __thiscall
xcFontList_xSet(int param_1,undefined4 param_2,undefined2 param_3,undefined2 param_4,
               undefined2 param_5,undefined2 param_6)

{
  xcFontList_xSetId(param_2);
  *(undefined2 *)(param_1 + 0x1a2) = param_6;
  *(undefined2 *)(param_1 + 0x1a4) = param_3;
  *(undefined2 *)(param_1 + 0x1a6) = param_4;
  *(undefined2 *)(param_1 + 0x1a8) = param_5;
  return;
}

/* 004de140 | xcFontList_xSetId | decompiled */
void __thiscall xcFontList_xSetId(int param_1,undefined4 param_2)

{
  undefined2 uVar1;
  
  uVar1 = xcFontList_xGetIndex(param_2);
  *(undefined2 *)(param_1 + 0x1a0) = uVar1;
  return;
}

/* 004de160 | xcFontList_xAdd | decompiled */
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
    if (*(int *)(param_1 + 0x180 + sVar1 * 4) == 0) break;
    sVar1 = sVar1 + 1;
  } while (sVar1 < 8);
  if (7 < sVar1) {
    return 6;
  }
  sVar2 = xcFont_xCreate(param_2,param_3,param_4);
  if (sVar2 == 0) {
    *(undefined4 *)(param_1 + 0x180 + sVar1 * 4) = 1;
    sVar2 = 0;
  }
  return sVar2;
}

/* 004de1e0 | xcFontList_xDraw | decompiled */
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
  
  piVar3 = *(int **)(DAT_004f9630 + 0xc);
  if (piVar3 == (int *)0x0) {
    return;
  }
  if (param_10 == (HDC)0x0) {
    xcDisplay_xModifyForOffset_int_Ptr_int_Ptr(&param_2,&param_3);
  }
  xcPalette_xGetColor(CONCAT22((short)((uint)&local_20 >> 0x10),param_5),&local_18,&local_1c,
                      &local_20);
  xcPalette_xGetColor(CONCAT22((short)((uint)&local_1f >> 0x10),param_6),&local_17,
                      (int)&local_1c + 1,&local_1f);
  xcPalette_xGetColor(CONCAT22((short)((uint)local_1e >> 0x10),param_7),local_16,(int)&local_1c + 2,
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
    xcAnimCursor_startUpd(param_2 + -1,param_3 + -1,local_10.cx + 2,local_10.cy + 2);
  }
  if (param_10 == (HDC)0x0) {
    iVar6 = *piVar3;
    pcVar4 = *(code **)(iVar6 + 0x44);
    do {
      while (iVar8 = (*pcVar4)(piVar3,&local_14), iVar8 == -0x7789fe3e) {
        iVar8 = (**(code **)(iVar6 + 0x6c))(piVar3);
        if (iVar8 != 0) {
          if (DAT_0058058c != 0) {
            xcAnimCursor_endUpd();
          }
          ReleaseMutex(DAT_00580078);
          return;
        }
      }
    } while (iVar8 == -0x7789fde4);
    if (iVar8 != 0) {
      if (DAT_0058058c != 0) {
        xcAnimCursor_endUpd();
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
    xcAnimCursor_endUpd();
  }
  ReleaseMutex(DAT_00580078);
  return;
}

/* 004de6f0 | xcFontList_xGetIndex | decompiled */
short __thiscall xcFontList_xGetIndex(int param_1,int param_2)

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

/* 004de730 | xcFontList_xDrawL | decompiled */
void __thiscall
xcFontList_xDrawL(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  
  if (-1 < *(short *)(param_1 + 0x1a0)) {
    if (param_5 == 0) {
      xcFontList_xDraw(*(undefined4 *)(*(short *)(param_1 + 0x1a0) * 0x30 + 0x28 + param_1),param_2,
                       param_3,param_4,*(undefined2 *)(param_1 + 0x1a4),
                       *(undefined2 *)(param_1 + 0x1a6),*(undefined2 *)(param_1 + 0x1a8),
                       *(undefined2 *)(param_1 + 0x1a2),0,0);
    }
    else {
      iVar1 = xcBmap_xGetDC();
      if (iVar1 != 0) {
        xcFontList_xDraw(*(undefined4 *)(*(short *)(param_1 + 0x1a0) * 0x30 + 0x28 + param_1),
                         param_2,param_3,param_4,*(undefined2 *)(param_1 + 0x1a4),
                         CONCAT22(extraout_var_00,*(undefined2 *)(param_1 + 0x1a6)),
                         CONCAT22(extraout_var,*(undefined2 *)(param_1 + 0x1a8)),
                         *(undefined2 *)(param_1 + 0x1a2),0,iVar1);
        xcBmap_xReleaseDC(iVar1);
        return;
      }
    }
  }
  return;
}

/* 004de810 | xcFontList_xDrawC | decompiled */
void __thiscall
xcFontList_xDrawC(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  
  if (-1 < *(short *)(param_1 + 0x1a0)) {
    if (param_5 == 0) {
      xcFontList_xDraw(*(undefined4 *)(*(short *)(param_1 + 0x1a0) * 0x30 + 0x28 + param_1),param_2,
                       param_3,param_4,*(undefined2 *)(param_1 + 0x1a4),
                       *(undefined2 *)(param_1 + 0x1a6),*(undefined2 *)(param_1 + 0x1a8),
                       *(undefined2 *)(param_1 + 0x1a2),1,0);
    }
    else {
      iVar1 = xcBmap_xGetDC();
      if (iVar1 != 0) {
        xcFontList_xDraw(*(undefined4 *)(*(short *)(param_1 + 0x1a0) * 0x30 + 0x28 + param_1),
                         param_2,param_3,param_4,*(undefined2 *)(param_1 + 0x1a4),
                         CONCAT22(extraout_var_00,*(undefined2 *)(param_1 + 0x1a6)),
                         CONCAT22(extraout_var,*(undefined2 *)(param_1 + 0x1a8)),
                         *(undefined2 *)(param_1 + 0x1a2),1,iVar1);
        xcBmap_xReleaseDC(iVar1);
        return;
      }
    }
  }
  return;
}

/* 004de8f0 | xcFontList_xDrawR | decompiled */
void __thiscall
xcFontList_xDrawR(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  
  if (-1 < *(short *)(param_1 + 0x1a0)) {
    if (param_5 == 0) {
      xcFontList_xDraw(*(undefined4 *)(*(short *)(param_1 + 0x1a0) * 0x30 + 0x28 + param_1),param_2,
                       param_3,param_4,*(undefined2 *)(param_1 + 0x1a4),
                       *(undefined2 *)(param_1 + 0x1a6),*(undefined2 *)(param_1 + 0x1a8),
                       *(undefined2 *)(param_1 + 0x1a2),2,0);
    }
    else {
      iVar1 = xcBmap_xGetDC();
      if (iVar1 != 0) {
        xcFontList_xDraw(*(undefined4 *)(*(short *)(param_1 + 0x1a0) * 0x30 + 0x28 + param_1),
                         param_2,param_3,param_4,*(undefined2 *)(param_1 + 0x1a4),
                         CONCAT22(extraout_var_00,*(undefined2 *)(param_1 + 0x1a6)),
                         CONCAT22(extraout_var,*(undefined2 *)(param_1 + 0x1a8)),
                         *(undefined2 *)(param_1 + 0x1a2),2,iVar1);
        xcBmap_xReleaseDC(iVar1);
        return;
      }
    }
  }
  return;
}

/* 004de9d0 | xcFontList_xGetStringLength | decompiled */
undefined4 __thiscall xcFontList_xGetStringLength(int param_1,LPCSTR param_2,int param_3)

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
    sVar1 = xcFontList_xGetIndex(param_3);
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

/* 004dea50 | xcFontList_xGetStringHeight | decompiled */
undefined4 __thiscall xcFontList_xGetStringHeight(int param_1,LPCSTR param_2,int param_3)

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
    sVar1 = xcFontList_xGetIndex(param_3);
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

/* 004dead0 | compiler_startup_l_eventList | decompiled */
void compiler_startup_l_eventList(void)

{
  compiler_initialize_l_eventList();
  compiler_register_cleanup_l_eventList();
  return;
}

/* 004deae0 | compiler_initialize_l_eventList | decompiled */
void compiler_initialize_l_eventList(void)

{
  _eh_vector_constructor_iterator_
            (&DAT_00584010,0x20,0x14,xcEvent_ctor,(_func_void_void_ptr *)0x4deb40);
  return;
}

/* 004deb00 | compiler_register_cleanup_l_eventList | decompiled */
void compiler_register_cleanup_l_eventList(void)

{
  _atexit(compiler_cleanup_l_eventList);
  return;
}

/* 004deb10 | compiler_cleanup_l_eventList | decompiled */
void compiler_cleanup_l_eventList(void)

{
  _eh_vector_destructor_iterator_(&DAT_00584010,0x20,0x14,(_func_void_void_ptr *)0x4deb40);
  return;
}

/* 004deb30 | xcEvent_ctor | decompiled */
undefined2 * __fastcall xcEvent_ctor(undefined2 *param_1)

{
  *param_1 = 0;
  *(undefined4 *)(param_1 + 0xe) = 0;
  return param_1;
}

/* 004deb50 | xcEvent_xCreate | decompiled */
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

/* 004deb90 | xcEvent_xAdd | decompiled */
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
          compiler_xcEvent_xAdd_destroy_local_xcEvent_1();
          goto LAB_004ded34;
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
    puVar8 = (undefined4 *)(&DAT_00584010 + (short)DAT_004f95d8 * 0x20);
    for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar8 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar8 = puVar8 + 1;
    }
    local_8 = 0xffffffff;
    compiler_xcEvent_xAdd_destroy_local_xcEvent_2();
    DAT_004f95d8 = (ushort)(((short)DAT_004f95d8 + 1) % 0x14);
  }
LAB_004ded34:
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004ded79 | compiler_xcEvent_xAdd_destroy_local_xcEvent_1 | decompiled */
void compiler_xcEvent_xAdd_destroy_local_xcEvent_1(void)

{
  return;
}

/* 004ded81 | compiler_xcEvent_xAdd_destroy_local_xcEvent_2 | decompiled */
void compiler_xcEvent_xAdd_destroy_local_xcEvent_2(void)

{
  return;
}

/* 004deda0 | xGetNextEvent | decompiled */
undefined * xGetNextEvent(void)

{
  int iVar1;
  
  if (DAT_004f95d4 == DAT_004f95d8) {
    return (undefined *)0x0;
  }
  iVar1 = xcDisplay_xGetCurrentView();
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

/* 004dee20 | xFlushEvents | decompiled */
void xFlushEvents(void)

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

/* 004deea0 | xEventPump | decompiled */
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
  puStack_c = &LAB_004def97;
  *unaff_FS_OFFSET = &local_10;
  xcEvent_ctor();
  local_8 = 0;
  puVar2 = (undefined4 *)xGetNextEvent();
  if (puVar2 == (undefined4 *)0x0) {
LAB_004deed5:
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
    local_12 = xcDisplay_xEventFn(local_34);
    local_8 = 0xffffffff;
    compiler_xEventPump_destroy_local_xcEvent();
  }
  *unaff_FS_OFFSET = local_10;
  return local_12;
}

/* 004defa1 | compiler_xEventPump_destroy_local_xcEvent | decompiled */
void compiler_xEventPump_destroy_local_xcEvent(void)

{
  return;
}

/* 004defb0 | compiler_startup_gRelCom | decompiled */
void compiler_startup_gRelCom(void)

{
  compiler_initialize_gRelCom();
  compiler_register_cleanup_gRelCom();
  return;
}

/* 004defc0 | compiler_initialize_gRelCom | decompiled */
void compiler_initialize_gRelCom(void)

{
  xcReliableCommunications_ctor();
  return;
}

/* 004defd0 | compiler_register_cleanup_gRelCom | decompiled */
void compiler_register_cleanup_gRelCom(void)

{
  _atexit(compiler_cleanup_gRelCom);
  return;
}

/* 004defe0 | compiler_cleanup_gRelCom | decompiled */
void compiler_cleanup_gRelCom(void)

{
  return;
}

/* 004deff0 | xcReliableCommunications_ctor | decompiled */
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

/* 004df0c0 | xcReliableCommunications_xSend | decompiled */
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

/* 004df210 | xcReliableCommunications_xHousekeep | decompiled */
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
LAB_004df336:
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
            goto LAB_004df336;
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

/* 004df4b0 | xcReliableCommunications_xReceive | decompiled */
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

/* 004df5c0 | xcReliableCommunications_xHandleSystemMessage | decompiled */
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
        xcReliableCommunications_xGetCRC(local_160,0xc);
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

/* 004df840 | xcReliableCommunications_xDropout | decompiled */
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

/* 004df9c0 | xcReliableCommunications_xAddMsgToSendBuffer | decompiled */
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

/* 004dfac0 | xcReliableCommunications_xAddMsgToReceiveBuffer | decompiled */
undefined4 __thiscall
xcReliableCommunications_xAddMsgToReceiveBuffer(int param_1,undefined4 *param_2,short param_3)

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

/* 004dfba0 | xcReliableCommunications_xHandleACK | decompiled */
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
    if ((*(char *)(iVar1 + param_1) != '\0') && (*(int *)(iVar1 + 0x24 + param_1) <= param_2)) {
      iVar6 = (int)param_3;
      *(undefined1 *)(iVar1 + param_1 + 1 + iVar6) = 1;
      if (*(int *)(iVar1 + 0x24 + param_1) == param_2) {
        DVar4 = xcTimer_xGetTimer();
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

/* 004dfc80 | xcReliableCommunications_xHandleNAK | decompiled */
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

/* 004dfd10 | xcReliableCommunications_xSendACK | decompiled */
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
  uVar1 = (&DAT_005807e8)[param_2];
  do {
    iVar2 = (**(code **)(*DAT_004f91b0 + 0x68))(DAT_004f91b0,DAT_004f91b4,uVar1,0,local_160,0xc);
    if (iVar2 == 0) {
      return;
    }
  } while (iVar2 == -0x7788fef2);
  return;
}

/* 004dfd90 | xcReliableCommunications_xSendNAK | decompiled */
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
  uVar2 = (&DAT_005807e8)[param_3];
  do {
    iVar3 = (**(code **)(*DAT_004f91b0 + 0x68))(DAT_004f91b0,DAT_004f91b4,uVar2,0,local_160,0xc);
    if (iVar3 == 0) {
      return;
    }
  } while (iVar3 == -0x7788fef2);
  return;
}

/* 004dfe10 | xcReliableCommunications_xGetCRC | decompiled */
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

/* 004dfeb0 | xcReliableCommunications_xCheckCRC | decompiled */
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

/* 004dff40 | xcReliableCommunications_xGetPingTime | decompiled */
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

/* 004dff80 | xcReliableCommunications_xGetDroppedPackets | decompiled */
undefined4 __thiscall xcReliableCommunications_xGetDroppedPackets(int param_1,short param_2)

{
  return *(undefined4 *)(param_1 + 0x198e4 + param_2 * 4);
}

/* 004dff90 | xcReliableCommunications_xGetTotalPackets | decompiled */
undefined4 __thiscall xcReliableCommunications_xGetTotalPackets(int param_1,short param_2)

{
  return *(undefined4 *)(param_1 + 0x19380 + param_2 * 4);
}

/* 004dffa0 | compiler_startup_gDigiSystem | decompiled */
void compiler_startup_gDigiSystem(void)

{
  compiler_initialize_gDigiSystem();
  compiler_register_cleanup_gDigiSystem();
  return;
}

/* 004dffb0 | compiler_initialize_gDigiSystem | decompiled */
void compiler_initialize_gDigiSystem(void)

{
  xcDigiSystem_ctor();
  return;
}

/* 004dffc0 | compiler_register_cleanup_gDigiSystem | decompiled */
void compiler_register_cleanup_gDigiSystem(void)

{
  _atexit(compiler_cleanup_gDigiSystem);
  return;
}

/* 004dffd0 | compiler_cleanup_gDigiSystem | decompiled */
void compiler_cleanup_gDigiSystem(void)

{
  return;
}

/* 004dffe0 | xcDigi_ctor | decompiled */
undefined4 * __fastcall xcDigi_ctor(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004e005b;
  *unaff_FS_OFFSET = &local_10;
  xcMultimedia_ctor();
  local_8 = 0;
  xcFile_ctor_void();
  *param_1 = &PTR_xcDigi_xPlay_void_004ee4b8;
  param_1[0x51] = 0;
  *(undefined2 *)(param_1 + 0x97) = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}

