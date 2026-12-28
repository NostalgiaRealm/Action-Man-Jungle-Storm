
/* ==== FUN_004069f0 @ 004069f0 ==== 
 * signature: char __thiscall FUN_004069f0(int param_1, int param_2)
 * body: 004069f0-0040758e
 */

char __thiscall FUN_004069f0(int param_1,int param_2)

{
  char cVar1;
  void *pvVar2;
  undefined4 uVar3;
  HANDLE pvVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  char *pcVar10;
  char *pcVar11;
  char *pcVar12;
  char in_stack_fffff5e7;
  char cVar13;
  CHAR local_a14;
  undefined4 local_a13;
  CHAR local_510;
  undefined4 local_50f;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_00449ed1;
  local_c = ExceptionList;
  if (*(int *)(param_1 + 4) != 0) {
    return in_stack_fffff5e7;
  }
  iVar6 = param_2;
  if ((param_2 == 0) && (iVar6 = DAT_00452258, 31999 < *(ushort *)(param_1 + 8))) {
    iVar6 = DAT_0045225c;
  }
  local_510 = DAT_00452260;
  puVar5 = &local_50f;
  for (iVar7 = 0x140; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  *(undefined2 *)puVar5 = 0;
  *(undefined1 *)((int)puVar5 + 2) = 0;
  local_a14 = DAT_00452260;
  puVar5 = &local_a13;
  for (iVar7 = 0x140; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  *(undefined2 *)puVar5 = 0;
  *(undefined1 *)((int)puVar5 + 2) = 0;
  cVar13 = '\x01';
  ExceptionList = &local_c;
  wsprintfA(&local_510,s__s_s__s_004503b8,iVar6 + 0xe,iVar6 + 0x512,*(undefined4 *)(param_1 + 0xc));
  switch(*(undefined4 *)(param_1 + 0x10)) {
  case 0:
    wsprintfA(&local_a14,s__s_bmp_004503a8,&local_510);
    if (DAT_0045009d == '\0') {
      pvVar4 = CreateFileA(&local_a14,0x80000000,1,(LPSECURITY_ATTRIBUTES)0x0,3,0x80,(HANDLE)0x0);
      if (pvVar4 == (HANDLE)0xffffffff) goto switchD_00406aaa_caseD_a;
      CloseHandle(pvVar4);
    }
    _strncpy(&local_a14,&local_510,0x504);
    uVar8 = 0xffffffff;
    pcVar10 = &DAT_004503a0;
    do {
      pcVar12 = pcVar10;
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      pcVar12 = pcVar10 + 1;
      cVar1 = *pcVar10;
      pcVar10 = pcVar12;
    } while (cVar1 != '\0');
    uVar8 = ~uVar8;
    iVar6 = -1;
    pcVar10 = &local_a14;
    do {
      pcVar11 = pcVar10;
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      pcVar11 = pcVar10 + 1;
      cVar1 = *pcVar10;
      pcVar10 = pcVar11;
    } while (cVar1 != '\0');
    pcVar10 = pcVar12 + -uVar8;
    pcVar12 = pcVar11 + -1;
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
    if (DAT_0045009d == '\0') {
      pvVar4 = CreateFileA(&local_a14,0x80000000,1,(LPSECURITY_ATTRIBUTES)0x0,3,0x80,(HANDLE)0x0);
      if (pvVar4 == (HANDLE)0xffffffff) goto switchD_00406aaa_caseD_a;
      CloseHandle(pvVar4);
    }
    pvVar2 = operator_new(0x5b8);
    local_4 = 1;
    if (pvVar2 == (void *)0x0) {
      iVar6 = 0;
    }
    else {
      iVar6 = FUN_00412350(pvVar2,*(undefined4 *)(param_2 + 0xb18));
    }
    *(int *)(param_1 + 4) = iVar6;
    *(undefined2 *)(iVar6 + 4) = *(undefined2 *)(param_1 + 8);
    *(int *)(*(int *)(param_1 + 4) + 8) = param_2;
    local_4 = 0xffffffff;
    uVar3 = FUN_00412690(*(void **)(param_1 + 4),&local_510,8,DAT_00450448,0,0,0,0);
    if ((char)uVar3 == '\0') {
      if (*(undefined4 **)(param_1 + 4) != (undefined4 *)0x0) {
        (**(code **)**(undefined4 **)(param_1 + 4))(1);
      }
      *(undefined4 *)(param_1 + 4) = 0;
    }
    goto switchD_00406aaa_caseD_a;
  case 1:
    wsprintfA(&local_a14,s__s_tga_004503b0,&local_510);
    if (DAT_0045009d == '\0') {
      pvVar4 = CreateFileA(&local_a14,0x80000000,1,(LPSECURITY_ATTRIBUTES)0x0,3,0x80,(HANDLE)0x0);
      if (pvVar4 == (HANDLE)0xffffffff) goto switchD_00406aaa_caseD_a;
      CloseHandle(pvVar4);
    }
    pvVar2 = operator_new(0x5b8);
    local_4 = 0;
    if (pvVar2 == (void *)0x0) {
      iVar6 = 0;
    }
    else {
      iVar6 = FUN_00412350(pvVar2,0);
    }
    *(int *)(param_1 + 4) = iVar6;
    *(undefined2 *)(iVar6 + 4) = *(undefined2 *)(param_1 + 8);
    local_4 = 0xffffffff;
    *(int *)(*(int *)(param_1 + 4) + 8) = param_2;
    FUN_004124b0(*(void **)(param_1 + 4),&local_510,DAT_00450448);
    goto switchD_00406aaa_caseD_a;
  case 2:
    wsprintfA(&local_a14,s__s_mis_00450398,&local_510);
    if (DAT_0045009d == '\0') {
      pvVar4 = CreateFileA(&local_a14,0x80000000,1,(LPSECURITY_ATTRIBUTES)0x0,3,0x80,(HANDLE)0x0);
      if (pvVar4 == (HANDLE)0xffffffff) goto switchD_00406aaa_caseD_a;
      CloseHandle(pvVar4);
    }
    puVar5 = operator_new(600);
    if (puVar5 == (undefined4 *)0x0) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      *(undefined2 *)(puVar5 + 1) = 0;
      puVar5[2] = 0;
      local_4 = 3;
      *puVar5 = &PTR_FUN_0044b750;
      FUN_00416b10(puVar5,10000,10000);
    }
    *(undefined4 **)(param_1 + 4) = puVar5;
    *(undefined2 *)(puVar5 + 1) = *(undefined2 *)(param_1 + 8);
    local_4 = 0xffffffff;
    *(int *)(*(int *)(param_1 + 4) + 8) = param_2;
    cVar13 = FUN_00418050(*(void **)(param_1 + 4),&local_510);
    break;
  case 3:
    wsprintfA(&local_a14,s__s_anm_00450040,&local_510);
    if (DAT_0045009d == '\0') {
      pvVar4 = CreateFileA(&local_a14,0x80000000,1,(LPSECURITY_ATTRIBUTES)0x0,3,0x80,(HANDLE)0x0);
      if (pvVar4 == (HANDLE)0xffffffff) goto switchD_00406aaa_caseD_a;
      CloseHandle(pvVar4);
    }
    puVar5 = operator_new(0x1c);
    if (puVar5 == (undefined4 *)0x0) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      *(undefined2 *)(puVar5 + 1) = 0;
      puVar5[2] = 0;
      *puVar5 = &PTR_FUN_0044b51c;
      puVar5[3] = 0;
      *(undefined1 *)((int)puVar5 + 0x1a) = 0;
      *(undefined1 *)((int)puVar5 + 0x16) = 0;
      *(undefined1 *)((int)puVar5 + 0x15) = 0;
      *(undefined1 *)(puVar5 + 5) = 0;
      *(undefined1 *)((int)puVar5 + 0x13) = 0;
      *(undefined2 *)(puVar5 + 4) = 0;
      *(undefined1 *)((int)puVar5 + 0x12) = 0;
      *(undefined2 *)(puVar5 + 6) = 0;
      *(undefined1 *)((int)puVar5 + 0x17) = 1;
      *(undefined1 *)((int)puVar5 + 0x1b) = 0;
    }
    *(undefined4 **)(param_1 + 4) = puVar5;
    *(undefined2 *)(puVar5 + 1) = *(undefined2 *)(param_1 + 8);
    *(int *)(*(int *)(param_1 + 4) + 8) = param_2;
    cVar13 = FUN_00402240(*(void **)(param_1 + 4),&local_510);
    break;
  case 4:
    wsprintfA(&local_a14,s__s_trg_00450390,&local_510);
    if (DAT_0045009d == '\0') {
      pvVar4 = CreateFileA(&local_a14,0x80000000,1,(LPSECURITY_ATTRIBUTES)0x0,3,0x80,(HANDLE)0x0);
      if (pvVar4 == (HANDLE)0xffffffff) goto switchD_00406aaa_caseD_a;
      CloseHandle(pvVar4);
    }
    puVar5 = operator_new(0x18);
    local_4 = 4;
    if (puVar5 == (undefined4 *)0x0) {
      iVar6 = 0;
    }
    else {
      iVar6 = FUN_004364e0(puVar5);
    }
    *(int *)(param_1 + 4) = iVar6;
    *(undefined2 *)(iVar6 + 4) = *(undefined2 *)(param_1 + 8);
    local_4 = 0xffffffff;
    *(int *)(*(int *)(param_1 + 4) + 8) = param_2;
    cVar13 = FUN_00436680(*(void **)(param_1 + 4),&local_510);
    break;
  case 5:
    wsprintfA(&local_a14,s__s_spg_00450380,&local_510);
    if (DAT_0045009d == '\0') {
      pvVar4 = CreateFileA(&local_a14,0x80000000,1,(LPSECURITY_ATTRIBUTES)0x0,3,0x80,(HANDLE)0x0);
      if (pvVar4 == (HANDLE)0xffffffff) goto switchD_00406aaa_caseD_a;
      CloseHandle(pvVar4);
    }
    puVar5 = operator_new(0xa8);
    local_4 = 6;
    if (puVar5 == (undefined4 *)0x0) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      puVar5 = FUN_0042a180(puVar5);
    }
    *(undefined4 **)(param_1 + 4) = puVar5;
    *(undefined2 *)(puVar5 + 1) = *(undefined2 *)(param_1 + 8);
    *(int *)(*(int *)(param_1 + 4) + 8) = param_2;
    local_4 = 0xffffffff;
    cVar13 = FUN_0042a2f0(*(void **)(param_1 + 4),&local_510);
    break;
  case 6:
    wsprintfA(&local_a14,s__s_sup_00450378,&local_510);
    if (DAT_0045009d == '\0') {
      pvVar4 = CreateFileA(&local_a14,0x80000000,1,(LPSECURITY_ATTRIBUTES)0x0,3,0x80,(HANDLE)0x0);
      if (pvVar4 == (HANDLE)0xffffffff) goto switchD_00406aaa_caseD_a;
      CloseHandle(pvVar4);
    }
    puVar5 = operator_new(0x14);
    local_4 = 7;
    if (puVar5 == (undefined4 *)0x0) {
      iVar6 = 0;
    }
    else {
      iVar6 = FUN_004323d0(puVar5);
    }
    *(int *)(param_1 + 4) = iVar6;
    *(undefined2 *)(iVar6 + 4) = *(undefined2 *)(param_1 + 8);
    *(int *)(*(int *)(param_1 + 4) + 8) = param_2;
    local_4 = 0xffffffff;
    cVar13 = FUN_00432400(*(void **)(param_1 + 4),&local_510);
    break;
  case 7:
    wsprintfA(&local_a14,s__s_snd_00450388,&local_510);
    if (DAT_0045009d == '\0') {
      pvVar4 = CreateFileA(&local_a14,0x80000000,1,(LPSECURITY_ATTRIBUTES)0x0,3,0x80,(HANDLE)0x0);
      if (pvVar4 == (HANDLE)0xffffffff) goto switchD_00406aaa_caseD_a;
      CloseHandle(pvVar4);
    }
    puVar5 = operator_new(0x38);
    local_4 = 5;
    if (puVar5 == (undefined4 *)0x0) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      puVar5 = FUN_0042ac20(puVar5);
    }
    *(undefined4 **)(param_1 + 4) = puVar5;
    *(undefined2 *)(puVar5 + 1) = *(undefined2 *)(param_1 + 8);
    *(int *)(*(int *)(param_1 + 4) + 8) = param_2;
    local_4 = 0xffffffff;
    cVar13 = FUN_0042acc0(*(void **)(param_1 + 4),&local_510);
    break;
  case 8:
    wsprintfA(&local_a14,s__s_wav_00450370,&local_510);
    if (DAT_0045009d == '\0') {
      pvVar4 = CreateFileA(&local_a14,0x80000000,1,(LPSECURITY_ATTRIBUTES)0x0,3,0x80,(HANDLE)0x0);
      if (pvVar4 == (HANDLE)0xffffffff) goto switchD_00406aaa_caseD_a;
      CloseHandle(pvVar4);
    }
    puVar5 = operator_new(0x44);
    local_4 = 8;
    if (puVar5 == (undefined4 *)0x0) {
      iVar6 = 0;
    }
    else {
      iVar6 = FUN_00438700(puVar5);
    }
    *(int *)(param_1 + 4) = iVar6;
    *(undefined2 *)(iVar6 + 4) = *(undefined2 *)(param_1 + 8);
    local_4 = 0xffffffff;
    *(int *)(*(int *)(param_1 + 4) + 8) = param_2;
    uVar3 = FUN_00438cf0(*(void **)(param_1 + 4),&local_510);
    cVar13 = (char)uVar3;
    break;
  case 9:
    wsprintfA(&local_a14,s__s_emf_00450350,&local_510);
    if (DAT_0045009d == '\0') {
      pvVar4 = CreateFileA(&local_a14,0x80000000,1,(LPSECURITY_ATTRIBUTES)0x0,3,0x80,(HANDLE)0x0);
      if (pvVar4 == (HANDLE)0xffffffff) goto switchD_00406aaa_caseD_a;
      CloseHandle(pvVar4);
    }
    puVar5 = operator_new(0x30);
    local_4 = 0xc;
    if (puVar5 == (undefined4 *)0x0) {
      iVar6 = 0;
    }
    else {
      iVar6 = FUN_004169e0(puVar5);
    }
    *(int *)(param_1 + 4) = iVar6;
    *(undefined2 *)(iVar6 + 4) = *(undefined2 *)(param_1 + 8);
    local_4 = 0xffffffff;
    *(int *)(*(int *)(param_1 + 4) + 8) = param_2;
    uVar3 = FUN_00416a90(*(void **)(param_1 + 4),&local_a14);
    cVar13 = (char)uVar3;
    break;
  default:
    goto switchD_00406aaa_caseD_a;
  case 0xb:
    wsprintfA(&local_a14,s__s_usi_00450368,&local_510);
    if (DAT_0045009d == '\0') {
      pvVar4 = CreateFileA(&local_a14,0x80000000,1,(LPSECURITY_ATTRIBUTES)0x0,3,0x80,(HANDLE)0x0);
      if (pvVar4 == (HANDLE)0xffffffff) goto switchD_00406aaa_caseD_a;
      CloseHandle(pvVar4);
    }
    puVar5 = operator_new(0x104);
    local_4 = 9;
    if (puVar5 == (undefined4 *)0x0) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      puVar5 = FUN_004368f0(puVar5);
    }
    *(undefined4 **)(param_1 + 4) = puVar5;
    *(undefined2 *)(puVar5 + 1) = *(undefined2 *)(param_1 + 8);
    *(int *)(*(int *)(param_1 + 4) + 8) = param_2;
    local_4 = 0xffffffff;
    cVar13 = FUN_00437e00(*(void **)(param_1 + 4),&local_510);
    break;
  case 0xc:
    wsprintfA(&local_a14,s__s_crs_00450360,&local_510);
    if (DAT_0045009d == '\0') {
      pvVar4 = CreateFileA(&local_a14,0x80000000,1,(LPSECURITY_ATTRIBUTES)0x0,3,0x80,(HANDLE)0x0);
      if (pvVar4 == (HANDLE)0xffffffff) goto switchD_00406aaa_caseD_a;
      CloseHandle(pvVar4);
    }
    puVar5 = operator_new(0x18);
    local_4 = 10;
    if (puVar5 == (undefined4 *)0x0) {
      iVar6 = 0;
    }
    else {
      iVar6 = FUN_0040d640(puVar5);
    }
    *(int *)(param_1 + 4) = iVar6;
    *(undefined2 *)(iVar6 + 4) = *(undefined2 *)(param_1 + 8);
    local_4 = 0xffffffff;
    *(int *)(*(int *)(param_1 + 4) + 8) = param_2;
    cVar13 = FUN_0040d7d0(*(void **)(param_1 + 4),&local_510);
    break;
  case 0xd:
    wsprintfA(&local_a14,s__s_btn_00450358,&local_510);
    if (DAT_0045009d == '\0') {
      pvVar4 = CreateFileA(&local_a14,0x80000000,1,(LPSECURITY_ATTRIBUTES)0x0,3,0x80,(HANDLE)0x0);
      if (pvVar4 == (HANDLE)0xffffffff) goto switchD_00406aaa_caseD_a;
      CloseHandle(pvVar4);
    }
    puVar5 = operator_new(0x78);
    local_4 = 0xb;
    if (puVar5 == (undefined4 *)0x0) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      puVar5 = FUN_00409a40(puVar5);
    }
    *(undefined4 **)(param_1 + 4) = puVar5;
    *(undefined2 *)(puVar5 + 1) = *(undefined2 *)(param_1 + 8);
    *(int *)(*(int *)(param_1 + 4) + 8) = param_2;
    local_4 = 0xffffffff;
    cVar13 = FUN_00409e60(*(void **)(param_1 + 4),&local_510);
    break;
  case 0xe:
    wsprintfA(&local_a14,s__s_smb_00450348,&local_510);
    if (DAT_0045009d == '\0') {
      pvVar4 = CreateFileA(&local_a14,0x80000000,1,(LPSECURITY_ATTRIBUTES)0x0,3,0x80,(HANDLE)0x0);
      if (pvVar4 == (HANDLE)0xffffffff) goto switchD_00406aaa_caseD_a;
      CloseHandle(pvVar4);
    }
    puVar5 = operator_new(0x18);
    local_4 = 0xd;
    if (puVar5 == (undefined4 *)0x0) {
      iVar6 = 0;
    }
    else {
      iVar6 = FUN_00429330(puVar5);
    }
    *(int *)(param_1 + 4) = iVar6;
    *(undefined2 *)(iVar6 + 4) = *(undefined2 *)(param_1 + 8);
    *(int *)(*(int *)(param_1 + 4) + 8) = param_2;
    local_4 = 0xffffffff;
    cVar13 = FUN_00429370(*(void **)(param_1 + 4),&local_510);
  }
  if (cVar13 == '\0') {
    FUN_00406960(param_1);
  }
switchD_00406aaa_caseD_a:
  if (*(int *)(param_1 + 4) == 0) {
    cVar13 = '\0';
  }
  else {
    *(undefined2 *)(*(int *)(param_1 + 4) + 4) = *(undefined2 *)(param_1 + 8);
  }
  iVar6 = (**(code **)(*DAT_00451d10 + 0x50))();
  if ((iVar6 == 7) && ((void *)DAT_00451d10[0x73] != (void *)0x0)) {
    FUN_0041a070((void *)DAT_00451d10[0x73]);
  }
  ExceptionList = local_c;
  return cVar13;
}


