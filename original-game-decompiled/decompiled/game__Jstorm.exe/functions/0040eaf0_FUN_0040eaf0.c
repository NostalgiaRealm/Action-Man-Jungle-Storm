
/* ==== FUN_0040eaf0 @ 0040eaf0 ==== 
 * signature: undefined __stdcall FUN_0040eaf0(int * param_1, uint param_2)
 * body: 0040eaf0-0040eb3a
 */

void FUN_0040eaf0(int *param_1,uint param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 local_64 [20];
  uint local_14;
  
  if (param_1 != (int *)0x0) {
    puVar1 = local_64;
    for (iVar2 = 0x19; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar1 = 0;
      puVar1 = puVar1 + 1;
    }
    local_14 = param_2 & 0xffff;
    local_64[0] = 100;
    (**(code **)(*param_1 + 0x14))(param_1,0,0,0,0x1000400,local_64);
  }
  return;
}


