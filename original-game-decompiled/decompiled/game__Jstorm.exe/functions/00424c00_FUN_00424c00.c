
/* ==== FUN_00424c00 @ 00424c00 ==== 
 * signature: undefined __thiscall FUN_00424c00(void * this, int param_1)
 * body: 00424c00-00424c3c
 */

void __thiscall FUN_00424c00(void *this,int param_1)

{
  int iVar1;
  LPVOID pvVar2;
  
  if ((-1 < param_1) && (iVar1 = *(int *)((int)this + param_1 * 4), iVar1 != 0)) {
    FUN_00440340(iVar1);
    pvVar2 = *(LPVOID *)((int)this + param_1 * 4);
    if (pvVar2 != (LPVOID)0x0) {
      FUN_0043fce0((int)pvVar2);
      FUN_004403de(pvVar2);
    }
    *(undefined4 *)((int)this + param_1 * 4) = 0;
  }
  return;
}


