
/* ==== FUN_00408120 @ 00408120 ==== 
 * signature: undefined4 __thiscall FUN_00408120(void * this, ushort param_1)
 * body: 00408120-004081c4
 */

undefined4 __thiscall FUN_00408120(void *this,ushort param_1)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  
  do {
    while (*(ushort *)((int)this + 0xc) < 32000) {
LAB_00408166:
      if ((param_1 < 32000) || (DAT_0045225c == (int *)0x0)) goto LAB_00408185;
      bVar3 = this == *(int **)(DAT_00451d10 + 0x128);
      this = DAT_0045225c;
      if (bVar3) {
        this = *(void **)(DAT_00451d10 + 300);
      }
    }
    if (31999 < param_1) {
      if (*(ushort *)((int)this + 0xc) < 32000) goto LAB_00408166;
LAB_00408185:
      if ((*(int *)this != 0) &&
         ((iVar2 = FUN_00408250(this,param_1), -1 < iVar2 &&
          (iVar1 = *(int *)this + iVar2 * 0x14,
          *(ushort *)(*(int *)this + 8 + iVar2 * 0x14) == param_1)))) {
        if (*(int *)(iVar1 + 4) == 0) {
          FUN_004069f0(iVar1,(int)this);
        }
        return *(undefined4 *)(iVar1 + 4);
      }
      return 0;
    }
    bVar3 = this == *(int **)(DAT_00451d10 + 300);
    this = DAT_00452258;
    if (bVar3) {
      this = *(void **)(DAT_00451d10 + 0x128);
    }
  } while( true );
}


