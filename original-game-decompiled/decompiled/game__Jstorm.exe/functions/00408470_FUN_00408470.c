
/* ==== FUN_00408470 @ 00408470 ==== 
 * signature: undefined __thiscall FUN_00408470(void * this, ushort param_1)
 * body: 00408470-0040849f
 */

void __thiscall FUN_00408470(void *this,ushort param_1)

{
  int iVar1;
  
  if (*(int *)this != 0) {
    iVar1 = FUN_00408250(this,param_1);
    if ((-1 < iVar1) && (*(ushort *)(*(int *)this + 8 + iVar1 * 0x14) == param_1)) {
      FUN_00406960(*(int *)this + iVar1 * 0x14);
    }
  }
  return;
}


