
/* ==== FUN_004328e0 @ 004328e0 ==== 
 * signature: undefined4 __stdcall FUN_004328e0(void)
 * body: 004328e0-00432cef
 */

undefined4 FUN_004328e0(void)

{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  char *pcVar4;
  uint uVar5;
  void *pvVar6;
  void *this;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  char *pcVar10;
  char cStack00000014;
  char cStack000000dc;
  void *in_stack_00002c9c;
  char *in_stack_00002cac;
  size_t sVar11;
  undefined4 uStack_c;
  code *local_8;
  char *local_4;
  
  local_4 = (char *)0xffffffff;
  local_8 = FUN_0044a47b;
  uStack_c = ExceptionList;
  ExceptionList = &uStack_c;
  uVar3 = FUN_00440ad0();
  if (*(int *)((int)this + 4) == 0) {
    cStack000000dc = DAT_00452260;
    puVar9 = (undefined4 *)&stack0x000016bd;
    for (iVar7 = 0x577; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar9 = 0;
      puVar9 = puVar9 + 1;
    }
    *(undefined2 *)puVar9 = 0;
    *(undefined1 *)((int)puVar9 + 2) = 0;
    cStack00000014 = DAT_00452260;
    puVar9 = (undefined4 *)&stack0x000000dd;
    for (iVar7 = 0x577; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar9 = 0;
      puVar9 = puVar9 + 1;
    }
    *(undefined2 *)puVar9 = 0;
    *(undefined1 *)((int)puVar9 + 2) = 0;
    uVar8 = 0;
    puVar9 = (undefined4 *)&stack0x00000015;
    for (iVar7 = 0x31; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar9 = 0;
      puVar9 = puVar9 + 1;
    }
    *(undefined2 *)puVar9 = 0;
    *(undefined1 *)((int)puVar9 + 2) = 0;
    FUN_0043f5a0((undefined4 *)&stack0x00000000);
    sVar11 = 200;
    *(undefined4 *)((int)this + 0xc) = 0;
    pcVar4 = FUN_00432830(this,0,in_stack_00002cac);
    _strncpy(&stack0x00000014,pcVar4,sVar11);
    bVar1 = FUN_0043f5c0(&stack0x00000000,&stack0x00000014,&DAT_00450d38,0);
    if (!bVar1) {
      uVar8 = FUN_0043f5f0((undefined4 *)&stack0x00000000);
      ExceptionList = in_stack_00002c9c;
      return uVar8 & 0xffffff00;
    }
    uVar5 = FUN_0043f670((int *)&stack0x00000000);
    cVar2 = (char)uVar5;
    while (cVar2 == '\0') {
      FUN_0043f6a0(&stack0x00000000,&stack0x000000dc,0x15e0);
      iVar7 = -1;
      pcVar4 = &stack0x000000dc;
      do {
        if (iVar7 == 0) break;
        iVar7 = iVar7 + -1;
        cVar2 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar2 != '\0');
      if ((iVar7 != -2) && (cStack000000dc != '/')) {
        uVar8 = uVar8 + 1;
      }
      uVar5 = FUN_0043f670((int *)&stack0x00000000);
      cVar2 = (char)uVar5;
    }
    FUN_0043f5f0((undefined4 *)&stack0x00000000);
    sVar11 = (uVar8 & 0xffff) * 4;
    pvVar6 = _malloc(sVar11);
    *(void **)((int)this + 4) = pvVar6;
    *(size_t *)((int)this + 0xc) = *(int *)((int)this + 0xc) + sVar11;
    bVar1 = FUN_0043f5c0(&stack0x00000000,&stack0x00000014,&DAT_00450d38,0);
    if (!bVar1) {
      uVar8 = FUN_0043f5f0((undefined4 *)&stack0x00000000);
      ExceptionList = in_stack_00002c9c;
      return uVar8 & 0xffffff00;
    }
    *(uint *)((int)this + 8) = uVar8 & 0xffff;
    local_8 = (code *)0x0;
    uVar8 = FUN_0043f670((int *)&stack0x00000000);
    cVar2 = (char)uVar8;
    while (cVar2 == '\0') {
      FUN_0043f6a0(&stack0x00000000,&stack0x000000dc,0x15e0);
      iVar7 = -1;
      pcVar4 = &stack0x000000dc;
      do {
        if (iVar7 == 0) break;
        iVar7 = iVar7 + -1;
        cVar2 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar2 != '\0');
      if ((iVar7 != -2) && (cStack000000dc != '/')) {
        local_4 = &stack0x000000dc;
        iVar7 = -1;
        uVar8 = 0;
        pcVar4 = &stack0x000000dc;
        do {
          if (iVar7 == 0) break;
          iVar7 = iVar7 + -1;
          cVar2 = *pcVar4;
          pcVar4 = pcVar4 + 1;
        } while (cVar2 != '\0');
        bVar1 = true;
        if (iVar7 != -2) {
          do {
            cVar2 = (&stack0x000000dc)[uVar8];
            if ((cVar2 == '{') || (cVar2 == '}')) {
              if (bVar1) {
                if (cVar2 == '{') {
                  bVar1 = false;
                }
              }
              else if (cVar2 == '}') {
                bVar1 = true;
              }
            }
            uVar5 = 0xffffffff;
            uVar8 = uVar8 + 1;
            pcVar4 = &stack0x000000dc;
            do {
              if (uVar5 == 0) break;
              uVar5 = uVar5 - 1;
              cVar2 = *pcVar4;
              pcVar4 = pcVar4 + 1;
            } while (cVar2 != '\0');
          } while (uVar8 < ~uVar5 - 1);
        }
        pvVar6 = operator_new(8);
        iVar7 = ((uint)local_8 & 0xffff) * 4;
        *(void **)(iVar7 + *(int *)((int)this + 4)) = pvVar6;
        *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 8;
        FUN_004331f0();
        uVar8 = 0xffffffff;
        pcVar4 = &stack0x000016bc;
        do {
          if (uVar8 == 0) break;
          uVar8 = uVar8 - 1;
          cVar2 = *pcVar4;
          pcVar4 = pcVar4 + 1;
        } while (cVar2 != '\0');
        pvVar6 = _malloc(~uVar8);
        uStack_c._0_3_ = (uint3)uStack_c & 0xffff;
        uVar8 = 0xffffffff;
        uStack_c = (void *)(uint)(uint3)uStack_c;
        **(undefined4 **)(iVar7 + *(int *)((int)this + 4)) = pvVar6;
        pcVar4 = &stack0x000016bc;
        do {
          pcVar10 = pcVar4;
          if (uVar8 == 0) break;
          uVar8 = uVar8 - 1;
          pcVar10 = pcVar4 + 1;
          cVar2 = *pcVar4;
          pcVar4 = pcVar10;
        } while (cVar2 != '\0');
        uVar8 = ~uVar8;
        pcVar4 = pcVar10 + -uVar8;
        pcVar10 = (char *)**(undefined4 **)(iVar7 + *(int *)((int)this + 4));
        for (uVar5 = uVar8 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
          *(undefined4 *)pcVar10 = *(undefined4 *)pcVar4;
          pcVar4 = pcVar4 + 4;
          pcVar10 = pcVar10 + 4;
        }
        for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
          *pcVar10 = *pcVar4;
          pcVar4 = pcVar4 + 1;
          pcVar10 = pcVar10 + 1;
        }
        uVar8 = 0xffffffff;
        pcVar4 = &stack0x000016bc;
        do {
          if (uVar8 == 0) break;
          uVar8 = uVar8 - 1;
          cVar2 = *pcVar4;
          pcVar4 = pcVar4 + 1;
        } while (cVar2 != '\0');
        uVar5 = 0xffffffff;
        *(uint *)((int)this + 0xc) = *(int *)((int)this + 0xc) + ~uVar8;
        pcVar4 = &DAT_00452260;
        do {
          pcVar10 = pcVar4;
          if (uVar5 == 0) break;
          uVar5 = uVar5 - 1;
          pcVar10 = pcVar4 + 1;
          cVar2 = *pcVar4;
          pcVar4 = pcVar10;
        } while (cVar2 != '\0');
        uVar5 = ~uVar5;
        pcVar4 = pcVar10 + -uVar5;
        pcVar10 = &stack0x000016bc;
        for (uVar8 = uVar5 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
          *(undefined4 *)pcVar10 = *(undefined4 *)pcVar4;
          pcVar4 = pcVar4 + 4;
          pcVar10 = pcVar10 + 4;
        }
        for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
          *pcVar10 = *pcVar4;
          pcVar4 = pcVar4 + 1;
          pcVar10 = pcVar10 + 1;
        }
        do {
          pcVar4 = local_4;
          if (*local_4 == '{') {
            uStack_c = (void *)CONCAT13(1,(uint3)uStack_c);
          }
          else if (*local_4 == '}') {
            uStack_c._0_3_ = CONCAT12(1,(undefined2)uStack_c);
          }
          else if (uStack_c._3_1_ != '\0') {
            _strncat(&stack0x000016bc,local_4,1);
          }
          local_4 = pcVar4 + 1;
        } while (uStack_c._2_1_ == '\0');
        uVar8 = 0xffffffff;
        pcVar4 = &stack0x000016bc;
        do {
          if (uVar8 == 0) break;
          uVar8 = uVar8 - 1;
          cVar2 = *pcVar4;
          pcVar4 = pcVar4 + 1;
        } while (cVar2 != '\0');
        pvVar6 = _malloc(~uVar8);
        *(void **)(*(int *)(iVar7 + *(int *)((int)this + 4)) + 4) = pvVar6;
        uVar8 = 0xffffffff;
        pcVar4 = &stack0x000016bc;
        do {
          pcVar10 = pcVar4;
          if (uVar8 == 0) break;
          uVar8 = uVar8 - 1;
          pcVar10 = pcVar4 + 1;
          cVar2 = *pcVar4;
          pcVar4 = pcVar10;
        } while (cVar2 != '\0');
        uVar8 = ~uVar8;
        pcVar4 = pcVar10 + -uVar8;
        pcVar10 = *(char **)(*(int *)(iVar7 + *(int *)((int)this + 4)) + 4);
        for (uVar5 = uVar8 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
          *(undefined4 *)pcVar10 = *(undefined4 *)pcVar4;
          pcVar4 = pcVar4 + 4;
          pcVar10 = pcVar10 + 4;
        }
        for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
          *pcVar10 = *pcVar4;
          pcVar4 = pcVar4 + 1;
          pcVar10 = pcVar10 + 1;
        }
        uVar8 = 0xffffffff;
        pcVar4 = &stack0x000016bc;
        do {
          if (uVar8 == 0) break;
          uVar8 = uVar8 - 1;
          cVar2 = *pcVar4;
          pcVar4 = pcVar4 + 1;
        } while (cVar2 != '\0');
        local_8 = (code *)((int)local_8 + 1);
        *(uint *)((int)this + 0xc) = *(int *)((int)this + 0xc) + ~uVar8;
      }
      uVar8 = FUN_0043f670((int *)&stack0x00000000);
      cVar2 = (char)uVar8;
    }
    FUN_0043f5f0((undefined4 *)&stack0x00000000);
    uVar3 = FUN_0043f5f0((undefined4 *)&stack0x00000000);
  }
  ExceptionList = in_stack_00002c9c;
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}


