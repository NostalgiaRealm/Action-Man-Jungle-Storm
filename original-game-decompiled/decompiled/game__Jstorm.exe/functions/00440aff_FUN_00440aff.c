
/* ==== FUN_00440aff @ 00440aff ==== 
 * signature: uint __thiscall FUN_00440aff(void * this, int param_1)
 * body: 00440aff-00440b26
 */

uint __thiscall FUN_00440aff(void *this,int param_1)

{
  uint uVar1;
  
  if (1 < DAT_004512c4) {
    uVar1 = FUN_004435c8(this,param_1,8);
    return uVar1;
  }
  return (byte)PTR_DAT_004510b8[param_1 * 2] & 8;
}


