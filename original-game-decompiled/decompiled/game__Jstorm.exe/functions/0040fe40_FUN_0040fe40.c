
/* ==== FUN_0040fe40 @ 0040fe40 ==== 
 * signature: int __thiscall FUN_0040fe40(void * this, short param_1)
 * body: 0040fe40-0040fe73
 */

int __thiscall FUN_0040fe40(void *this,short param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)this;
  while( true ) {
    iVar2 = iVar1;
    if (iVar1 == 0) {
      return 0;
    }
    do {
      if (*(short *)(iVar2 + 0x38) == param_1) {
        return iVar2;
      }
    } while ((*(int *)(iVar2 + 0x18) != 0) && (iVar2 = *(int *)(iVar2 + 0x18) + -0xc, iVar2 != 0));
    if (*(int *)(iVar1 + 0x10) == 0) break;
    iVar1 = *(int *)(iVar1 + 0x10) + -0xc;
  }
  return 0;
}


