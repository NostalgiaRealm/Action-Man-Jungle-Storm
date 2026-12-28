
/* ==== FUN_004391c0 @ 004391c0 ==== 
 * signature: undefined4 __stdcall FUN_004391c0(undefined4 * param_1, int param_2, undefined4 * param_3, undefined4 * param_4, undefined4 * param_5)
 * body: 004391c0-00439314
 */

undefined4
FUN_004391c0(undefined4 *param_1,int param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 *param_5)

{
  undefined4 *puVar1;
  uint in_EAX;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  int local_14;
  uint local_10;
  int local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  puVar5 = param_3;
  iVar4 = param_2;
  puVar1 = param_1;
  if ((param_1 != (undefined4 *)0x0) && (param_3 != (undefined4 *)0x0)) {
    local_14 = 0;
    local_10 = 0;
    local_c = 0;
    local_8 = 0;
    local_4 = 0;
    in_EAX = FUN_00439320((int *)&param_1,param_2,&local_14,0);
    if ((in_EAX == 0) && ((local_14 == 0x46464952 && (local_c == 0x45564157)))) {
      local_10 = 0;
      local_c = 0;
      local_8 = 0;
      local_4 = 0;
      local_14 = 0x20746d66;
      in_EAX = FUN_00439320((int *)&param_1,(int)puVar1 + (iVar4 - (int)param_1),&local_14,0x10);
      if ((in_EAX == 0) && (local_10 < 0x13)) {
        if ((param_1 != (undefined4 *)0x0) && (0 < (int)local_10)) {
          puVar3 = param_1;
          for (uVar2 = local_10 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
            *puVar5 = *puVar3;
            puVar3 = puVar3 + 1;
            puVar5 = puVar5 + 1;
          }
          for (uVar2 = local_10 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
            *(undefined1 *)puVar5 = *(undefined1 *)puVar3;
            puVar3 = (undefined4 *)((int)puVar3 + 1);
            puVar5 = (undefined4 *)((int)puVar5 + 1);
          }
          param_1 = (undefined4 *)((int)param_1 + local_10);
          iVar4 = param_2;
        }
        local_10 = 0;
        local_c = 0;
        local_8 = 0;
        local_4 = 0;
        local_14 = 0x61746164;
        in_EAX = FUN_00439320((int *)&param_1,(int)puVar1 + (iVar4 - (int)param_1),&local_14,0x10);
        if (in_EAX == 0) {
          *param_4 = param_1;
          *param_5 = local_10;
          return CONCAT31((int3)((uint)param_5 >> 8),1);
        }
      }
    }
  }
  return in_EAX & 0xffffff00;
}


