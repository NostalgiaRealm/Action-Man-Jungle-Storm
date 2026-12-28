
/* ==== FUN_00408660 @ 00408660 ==== 
 * signature: undefined4 __thiscall FUN_00408660(void * this, ushort param_1)
 * body: 00408660-004086be
 */

undefined4 __thiscall FUN_00408660(void *this,ushort param_1)

{
  int iVar1;
  int *this_00;
  
LAB_00408674:
  do {
    this_00 = this;
    if (31999 < *(ushort *)(this_00 + 3)) {
      this = DAT_00452258;
      if (param_1 < 32000) goto LAB_00408674;
      if (31999 < *(ushort *)(this_00 + 3)) {
LAB_0040869e:
        iVar1 = FUN_00408250(this_00,param_1);
        if (iVar1 < 0) {
          return 0;
        }
        return *(undefined4 *)(*this_00 + 0xc + iVar1 * 0x14);
      }
    }
    if ((param_1 < 32000) || (this = DAT_0045225c, DAT_0045225c == (int *)0x0)) goto LAB_0040869e;
  } while( true );
}


