
/* ==== FUN_00412690 @ 00412690 ==== 
 * signature: undefined4 __thiscall FUN_00412690(void * this, undefined4 param_1, int param_2, int param_3, int param_4, int param_5, uint param_6, uint param_7)
 * body: 00412690-004128ee
 */

uint __thiscall
FUN_00412690(void *this,undefined4 param_1,int param_2,int param_3,int param_4,int param_5,
            uint param_6,uint param_7)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  void *pvVar4;
  uint uVar5;
  ushort uVar6;
  byte bVar7;
  undefined4 *puVar8;
  int iVar9;
  uint local_92c;
  uint local_928;
  int local_924;
  DWORD local_920;
  undefined4 local_914;
  uint local_910 [321];
  undefined4 local_40c [256];
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0044a0fb;
  local_c = ExceptionList;
  iVar9 = 0;
  local_92c = 0;
  local_928 = 0;
  ExceptionList = &local_c;
  wsprintfA((LPSTR)local_910,s__s_bmp_004503a8,param_1);
  _strncpy((char *)((int)this + 0xc),(char *)local_910,0x504);
  FUN_0043ef60(&local_924);
  local_4 = 0;
  iVar3 = *(int *)((int)this + 8);
  if (*(int *)((int)this + 8) == 0) {
    iVar3 = DAT_00452258;
  }
  bVar1 = FUN_0043ef70(&local_924,local_910,*(int *)(iVar3 + 0xb24),1,0,0);
  if (bVar1) {
    uVar2 = FUN_00412b00(this,local_910,&local_92c,&local_928,local_924,local_920);
    if ((char)uVar2 != '\0') {
      if ((param_6 != 0) && (param_7 != 0)) {
        local_92c = param_6;
        local_928 = param_7;
      }
      if (param_2 == 8) {
        FUN_00412c90(this,local_92c,local_928,'\b');
        iVar3 = FUN_00412ee0(this,local_910,*(undefined4 **)((int)this + 0x510),param_4,param_5,
                             local_92c,local_928,0,local_924,local_920);
        if (iVar3 != 0) {
          FUN_00413250(this,local_910,(int)local_40c,local_924,local_920);
          pvVar4 = _malloc(8);
          *(void **)((int)this + 0x514) = pvVar4;
          pvVar4 = _malloc(0x200);
          puVar8 = local_40c;
          *(void **)(*(int *)((int)this + 0x514) + 4) = pvVar4;
          **(undefined4 **)((int)this + 0x514) = 1;
          do {
            uVar2 = *puVar8;
            local_914._2_1_ = (byte)((uint)uVar2 >> 0x10);
            bVar7 = (byte)((uint)uVar2 >> 8);
            if (param_3 == 0xcaca) {
              bVar7 = bVar7 >> 3;
              uVar6 = (ushort)(local_914._2_1_ >> 3) << 5;
            }
            else {
              bVar7 = bVar7 >> 2;
              uVar6 = (ushort)(local_914._2_1_ >> 3) << 6;
            }
            iVar9 = iVar9 + 2;
            puVar8 = puVar8 + 1;
            *(ushort *)(*(int *)(*(int *)((int)this + 0x514) + 4) + -2 + iVar9) =
                 (uVar6 | bVar7) << 5 | (ushort)(byte)((byte)uVar2 >> 3);
          } while (iVar9 < 0x200);
          local_914 = uVar2;
          FUN_0043f150(&local_924);
          local_4 = 0xffffffff;
          uVar2 = FUN_0043f150(&local_924);
          ExceptionList = local_c;
          return CONCAT31((int3)((uint)uVar2 >> 8),1);
        }
      }
    }
    FUN_0043f150(&local_924);
  }
  local_4 = 0xffffffff;
  uVar5 = FUN_0043f150(&local_924);
  ExceptionList = local_c;
  return uVar5 & 0xffffff00;
}


