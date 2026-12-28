
/* ==== FUN_0043fc10 @ 0043fc10 ==== 
 * signature: undefined __cdecl FUN_0043fc10(int * param_1, int param_2, int * param_3)
 * body: 0043fc10-0043fc78
 */

void __cdecl FUN_0043fc10(int *param_1,int param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined1 *puVar5;
  int iVar6;
  uint *puVar7;
  int local_c;
  
  local_c = *param_1;
  iVar1 = param_1[1];
  iVar4 = 0x20;
  uVar3 = param_1[0x202];
  puVar7 = (uint *)(param_1 + 0x203);
  puVar5 = (undefined1 *)(param_2 + -1);
  do {
    puVar5 = puVar5 + 1;
    iVar6 = iVar1;
    while (0xff < iVar6) {
      uVar2 = uVar3 & 1;
      uVar3 = (int)uVar3 >> 1;
      iVar6 = (iVar6 * 2 + (uint)(uVar2 != 0)) * 2;
      iVar4 = iVar4 + -1;
      iVar6 = CONCAT22((short)((uint)iVar6 >> 0x10),*(undefined2 *)((int)param_1 + iVar6 + 8));
      if (iVar4 == 0) {
        iVar4 = 0x20;
        uVar3 = *puVar7;
        puVar7 = puVar7 + 1;
      }
    }
    local_c = local_c + -1;
    *puVar5 = (char)iVar6;
  } while (local_c != 0);
  *param_3 = *param_1;
  return;
}


