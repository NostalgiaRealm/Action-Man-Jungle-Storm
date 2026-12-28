
/* ==== FUN_0040ea80 @ 0040ea80 ==== 
 * signature: undefined4 * __thiscall FUN_0040ea80(void * this, undefined4 param_1, undefined4 param_2)
 * body: 0040ea80-0040eaee
 */

undefined4 * __thiscall FUN_0040ea80(void *this,undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_80;
  undefined4 local_7c [26];
  undefined4 local_14;
  
  puVar2 = local_7c;
  for (iVar1 = 0x1f; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  local_7c[3] = param_1;
  local_7c[2] = param_2;
  puVar2 = local_7c;
  local_80 = 0;
  local_7c[0] = 0x7c;
  local_7c[1] = 7;
  local_14 = 0x840;
  (**(code **)(**(int **)((int)this + 4) + 0x18))(*(int **)((int)this + 4),puVar2,&local_80,0);
  return puVar2;
}


