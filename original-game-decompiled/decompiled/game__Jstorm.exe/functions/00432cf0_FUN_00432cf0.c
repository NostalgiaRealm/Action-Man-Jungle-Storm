
/* ==== FUN_00432cf0 @ 00432cf0 ==== 
 * signature: undefined1 __thiscall FUN_00432cf0(void * this, char * param_1)
 * body: 00432cf0-00432f9b
 */

undefined1 __thiscall FUN_00432cf0(void *this,char *param_1)

{
  char cVar1;
  bool bVar2;
  char *pcVar3;
  DWORD DVar4;
  int *piVar5;
  void *pvVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined1 uVar10;
  ushort *puVar11;
  CHAR *pCVar12;
  char *pcVar13;
  uint local_f0;
  int local_e8 [5];
  char local_d4;
  CHAR local_d3 [2];
  CHAR aCStack_d1 [197];
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0044a49b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_0043f5a0(local_e8);
  local_d4 = DAT_00452260;
  pCVar12 = local_d3;
  for (iVar7 = 0x31; iVar7 != 0; iVar7 = iVar7 + -1) {
    pCVar12[0] = '\0';
    pCVar12[1] = '\0';
    pCVar12[2] = '\0';
    pCVar12[3] = '\0';
    pCVar12 = pCVar12 + 4;
  }
  pCVar12[0] = '\0';
  pCVar12[1] = '\0';
  pCVar12[2] = '\0';
  local_4 = 0;
  uVar10 = 1;
  if (*(int *)((int)this + 4) == 0) {
    *(undefined4 *)((int)this + 0xc) = 0;
    pcVar3 = FUN_00432830(this,1,param_1);
    uVar8 = 0xffffffff;
    do {
      pcVar13 = pcVar3;
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      pcVar13 = pcVar3 + 1;
      cVar1 = *pcVar3;
      pcVar3 = pcVar13;
    } while (cVar1 != '\0');
    uVar8 = ~uVar8;
    pcVar3 = pcVar13 + -uVar8;
    pcVar13 = &local_d4;
    for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
      *(undefined4 *)pcVar13 = *(undefined4 *)pcVar3;
      pcVar3 = pcVar3 + 4;
      pcVar13 = pcVar13 + 4;
    }
    for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
      *pcVar13 = *pcVar3;
      pcVar3 = pcVar3 + 1;
      pcVar13 = pcVar13 + 1;
    }
    bVar2 = FUN_0043f5c0(local_e8,&local_d4,&DAT_00450d3c,0);
    if (bVar2) {
      DVar4 = FUN_0043f680(local_e8);
      if (DVar4 == 0) {
        FUN_0043f5f0(local_e8);
        local_4 = 0xffffffff;
        FUN_0043f5f0(local_e8);
        ExceptionList = local_c;
        return 0;
      }
      piVar5 = operator_new(DVar4 + 1);
      FUN_0043f610(local_e8,(char *)piVar5,DVar4);
      FUN_0043f5f0(local_e8);
      iVar7 = *piVar5;
      puVar11 = (ushort *)(piVar5 + 1);
      *(int *)((int)this + 8) = iVar7;
      pvVar6 = _malloc(iVar7 << 2);
      *(void **)((int)this + 4) = pvVar6;
      uVar8 = 0;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + *(int *)((int)this + 8) * 4;
      if (*(int *)((int)this + 8) != 0) {
        do {
          pvVar6 = operator_new(8);
          *(void **)(*(int *)((int)this + 4) + uVar8 * 4) = pvVar6;
          *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 8;
          uVar9 = (uint)*puVar11;
          pvVar6 = _malloc(uVar9);
          **(undefined4 **)(*(int *)((int)this + 4) + uVar8 * 4) = pvVar6;
          _strncpy((char *)**(undefined4 **)(*(int *)((int)this + 4) + uVar8 * 4),
                   (char *)(puVar11 + 1),uVar9);
          puVar11 = (ushort *)((int)(puVar11 + 1) + uVar9);
          *(uint *)((int)this + 0xc) = *(int *)((int)this + 0xc) + uVar9;
          local_f0 = 0;
          pcVar3 = (char *)**(undefined4 **)(*(int *)((int)this + 4) + uVar8 * 4);
          iVar7 = -1;
          pcVar13 = pcVar3;
          do {
            if (iVar7 == 0) break;
            iVar7 = iVar7 + -1;
            cVar1 = *pcVar13;
            pcVar13 = pcVar13 + 1;
          } while (cVar1 != '\0');
          if (iVar7 != -2) {
            do {
              uVar9 = 0xffffffff;
              pcVar3[local_f0] = -pcVar3[local_f0];
              local_f0 = local_f0 + 1;
              pcVar13 = pcVar3;
              do {
                if (uVar9 == 0) break;
                uVar9 = uVar9 - 1;
                cVar1 = *pcVar13;
                pcVar13 = pcVar13 + 1;
              } while (cVar1 != '\0');
            } while (local_f0 < ~uVar9 - 1);
          }
          uVar9 = (uint)*puVar11;
          puVar11 = puVar11 + 1;
          pvVar6 = _malloc(uVar9);
          *(void **)(*(int *)(*(int *)((int)this + 4) + uVar8 * 4) + 4) = pvVar6;
          _strncpy(*(char **)(*(int *)(*(int *)((int)this + 4) + uVar8 * 4) + 4),(char *)puVar11,
                   uVar9);
          puVar11 = (ushort *)((int)puVar11 + uVar9);
          *(uint *)((int)this + 0xc) = *(int *)((int)this + 0xc) + uVar9;
          local_f0 = 0;
          pcVar3 = *(char **)(*(int *)(*(int *)((int)this + 4) + uVar8 * 4) + 4);
          iVar7 = -1;
          pcVar13 = pcVar3;
          do {
            if (iVar7 == 0) break;
            iVar7 = iVar7 + -1;
            cVar1 = *pcVar13;
            pcVar13 = pcVar13 + 1;
          } while (cVar1 != '\0');
          if (iVar7 != -2) {
            do {
              uVar9 = 0xffffffff;
              pcVar3[local_f0] = -pcVar3[local_f0];
              local_f0 = local_f0 + 1;
              pcVar13 = pcVar3;
              do {
                if (uVar9 == 0) break;
                uVar9 = uVar9 - 1;
                cVar1 = *pcVar13;
                pcVar13 = pcVar13 + 1;
              } while (cVar1 != '\0');
            } while (local_f0 < ~uVar9 - 1);
          }
          uVar8 = uVar8 + 1;
        } while (uVar8 < *(uint *)((int)this + 8));
      }
      FUN_004403de(piVar5);
      local_4 = 0xffffffff;
      FUN_0043f5f0(local_e8);
      ExceptionList = local_c;
      return 1;
    }
    uVar10 = 0;
  }
  local_4 = 0xffffffff;
  FUN_0043f5f0(local_e8);
  ExceptionList = local_c;
  return uVar10;
}


