
/* ==== FUN_00417610 @ 00417610 ==== 
 * signature: undefined __stdcall FUN_00417610(int * param_1, uint param_2, uint param_3, LONG param_4, int param_5, LONG param_6, int param_7, int param_8, int param_9, int param_10)
 * body: 00417610-00417817
 */

void FUN_00417610(int *param_1,uint param_2,uint param_3,LONG param_4,int param_5,LONG param_6,
                 int param_7,int param_8,int param_9,int param_10)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  tagRECT local_74;
  undefined4 local_64 [20];
  uint local_14;
  
  uVar6 = param_2 >> 8 & 0xff;
  uVar1 = param_2 >> 0x10 & 0xff;
  iVar2 = param_9 / param_10;
  iVar3 = (int)((param_3 & 0xff) * 100000 + (param_2 & 0xff) * -100000) / iVar2;
  iVar4 = (int)((param_3 >> 8 & 0xff) * 100000 + uVar6 * -100000) / iVar2;
  iVar2 = (int)((param_3 >> 0x10 & 0xff) * 100000 + uVar1 * -100000) / iVar2;
  iVar5 = param_8 / param_10;
  iVar9 = (param_2 & 0xff) * 100000 + iVar5 * iVar3;
  iVar8 = uVar1 * 100000 + iVar5 * iVar2;
  iVar5 = uVar6 * 100000 + iVar5 * iVar4;
  local_74.bottom = param_5 + param_10;
  puVar10 = local_64;
  for (iVar7 = 0x19; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar10 = 0;
    puVar10 = puVar10 + 1;
  }
  local_64[0] = 100;
  local_74.left = param_4;
  local_74.right = param_6;
  local_74.top = param_5;
  while (local_74.bottom < param_7) {
    local_14 = FUN_00413490(DAT_00450448,iVar9 / 100000,DAT_00450448,(byte)(iVar9 / 100000),
                            (byte)(iVar5 / 100000),(byte)(iVar8 / 100000));
    local_14 = local_14 & 0xffff;
    (**(code **)(*param_1 + 0x14))(param_1,&local_74,0,0,0x1000400,local_64);
    OffsetRect(&local_74,0,param_10);
    iVar9 = iVar9 + iVar3;
    iVar5 = iVar5 + iVar4;
    iVar8 = iVar8 + iVar2;
  }
  return;
}


