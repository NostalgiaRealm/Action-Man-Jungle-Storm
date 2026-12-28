
/* ==== FUN_00432fa0 @ 00432fa0 ==== 
 * signature: undefined __thiscall FUN_00432fa0(void * this, char * param_1)
 * body: 00432fa0-004331e7
 */

void __thiscall FUN_00432fa0(void *this,char *param_1)

{
  uint *puVar1;
  char cVar2;
  bool bVar3;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 *puVar9;
  size_t _Count;
  uint local_8bc;
  undefined4 local_8b8 [5];
  char local_8a4;
  undefined4 local_8a3;
  char local_7dc;
  undefined4 local_7db;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0044a4bb;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_0043f5a0(local_8b8);
  local_8a4 = DAT_00452260;
  local_7dc = DAT_00452260;
  puVar9 = &local_8a3;
  for (iVar5 = 0x31; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar9 = 0;
    puVar9 = puVar9 + 1;
  }
  *(undefined2 *)puVar9 = 0;
  *(undefined1 *)((int)puVar9 + 2) = 0;
  _Count = 200;
  puVar9 = &local_7db;
  for (iVar5 = 499; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar9 = 0;
    puVar9 = puVar9 + 1;
  }
  *(undefined2 *)puVar9 = 0;
  *(undefined1 *)((int)puVar9 + 2) = 0;
  uVar8 = 0;
  local_4 = 0;
  local_8bc = 0;
  pcVar4 = FUN_00432830(this,1,param_1);
  _strncpy(&local_8a4,pcVar4,_Count);
  bVar3 = FUN_0043f5c0(local_8b8,&local_8a4,&DAT_00450d40,0);
  if (bVar3) {
    puVar1 = (uint *)((int)this + 8);
    FUN_0043f640(local_8b8,(char *)puVar1,4);
    if (*puVar1 != 0) {
      do {
        _strncpy(&local_7dc,(char *)**(undefined4 **)(*(int *)((int)this + 4) + uVar8 * 4),2000);
        iVar5 = -1;
        uVar7 = 0;
        pcVar4 = &local_7dc;
        do {
          if (iVar5 == 0) break;
          iVar5 = iVar5 + -1;
          cVar2 = *pcVar4;
          pcVar4 = pcVar4 + 1;
        } while (cVar2 != '\0');
        if (iVar5 != -2) {
          do {
            (&local_7dc)[uVar7] = -(&local_7dc)[uVar7];
            uVar6 = 0xffffffff;
            uVar7 = uVar7 + 1;
            pcVar4 = &local_7dc;
            do {
              if (uVar6 == 0) break;
              uVar6 = uVar6 - 1;
              cVar2 = *pcVar4;
              pcVar4 = pcVar4 + 1;
            } while (cVar2 != '\0');
          } while (uVar7 < ~uVar6 - 1);
        }
        local_8bc = 0xffffffff;
        pcVar4 = (char *)**(undefined4 **)(*(int *)((int)this + 4) + uVar8 * 4);
        do {
          if (local_8bc == 0) break;
          local_8bc = local_8bc - 1;
          cVar2 = *pcVar4;
          pcVar4 = pcVar4 + 1;
        } while (cVar2 != '\0');
        local_8bc = ~local_8bc;
        FUN_0043f640(local_8b8,(char *)&local_8bc,2);
        FUN_0043f640(local_8b8,&local_7dc,local_8bc & 0xffff);
        _strncpy(&local_7dc,*(char **)(*(int *)(*(int *)((int)this + 4) + uVar8 * 4) + 4),2000);
        iVar5 = -1;
        uVar7 = 0;
        pcVar4 = &local_7dc;
        do {
          if (iVar5 == 0) break;
          iVar5 = iVar5 + -1;
          cVar2 = *pcVar4;
          pcVar4 = pcVar4 + 1;
        } while (cVar2 != '\0');
        if (iVar5 != -2) {
          do {
            (&local_7dc)[uVar7] = -(&local_7dc)[uVar7];
            uVar6 = 0xffffffff;
            uVar7 = uVar7 + 1;
            pcVar4 = &local_7dc;
            do {
              if (uVar6 == 0) break;
              uVar6 = uVar6 - 1;
              cVar2 = *pcVar4;
              pcVar4 = pcVar4 + 1;
            } while (cVar2 != '\0');
          } while (uVar7 < ~uVar6 - 1);
        }
        local_8bc = 0xffffffff;
        pcVar4 = *(char **)(*(int *)(*(int *)((int)this + 4) + uVar8 * 4) + 4);
        do {
          if (local_8bc == 0) break;
          local_8bc = local_8bc - 1;
          cVar2 = *pcVar4;
          pcVar4 = pcVar4 + 1;
        } while (cVar2 != '\0');
        local_8bc = ~local_8bc;
        FUN_0043f640(local_8b8,(char *)&local_8bc,2);
        FUN_0043f640(local_8b8,&local_7dc,local_8bc & 0xffff);
        uVar8 = uVar8 + 1;
      } while (uVar8 < *puVar1);
    }
    FUN_0043f5f0(local_8b8);
  }
  local_4 = 0xffffffff;
  FUN_0043f5f0(local_8b8);
  ExceptionList = local_c;
  return;
}


