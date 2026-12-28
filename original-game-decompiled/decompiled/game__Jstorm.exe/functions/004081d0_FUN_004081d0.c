
/* ==== FUN_004081d0 @ 004081d0 ==== 
 * signature: uint __thiscall FUN_004081d0(void * this, ushort param_1, int param_2)
 * body: 004081d0-00408244
 */

uint __thiscall FUN_004081d0(void *this,ushort param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int *this_00;
  
LAB_004081e4:
  do {
    this_00 = this;
    if (31999 < *(ushort *)(this_00 + 3)) {
      this = DAT_00452258;
      if (param_1 < 32000) goto LAB_004081e4;
      if (31999 < *(ushort *)(this_00 + 3)) {
LAB_0040820e:
        uVar2 = FUN_00408250(this_00,param_1);
        if ((-1 < (int)uVar2) &&
           (iVar1 = uVar2 * 0x14, uVar2 = *this_00 + uVar2 * 0x14,
           *(ushort *)(*this_00 + 8 + iVar1) == param_1)) {
          return CONCAT31((int3)((uint)*(int *)(uVar2 + 0x10) >> 8),
                          *(int *)(uVar2 + 0x10) == param_2);
        }
        return uVar2 & 0xffffff00;
      }
    }
    if ((param_1 < 32000) || (this = DAT_0045225c, DAT_0045225c == (int *)0x0)) goto LAB_0040820e;
  } while( true );
}


