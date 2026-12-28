
/* ==== FUN_00411b90 @ 00411b90 ==== 
 * signature: undefined __thiscall FUN_00411b90(void * this, int * param_1)
 * body: 00411b90-00411c47
 */

void __thiscall FUN_00411b90(void *this,int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iStack_8c;
  int iStack_88;
  undefined4 *puStack_84;
  undefined4 local_64 [20];
  undefined4 local_14;
  
  if ((*(int *)((int)this + 100) != 0) && (param_1 != (int *)0x0)) {
    puVar2 = local_64;
    for (iVar1 = 0x19; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    }
    puStack_84 = local_64;
    local_14 = 0;
    iStack_88 = 0x1000400;
    iStack_8c = 0;
    local_64[0] = 100;
    (**(code **)(*param_1 + 0x14))(param_1,0,0);
    SetRect((LPRECT)&iStack_8c,0,0,0x280,0x1e0);
    FUN_004172d0(*(void **)((int)this + 100),param_1,iStack_8c,iStack_88);
  }
  return;
}


