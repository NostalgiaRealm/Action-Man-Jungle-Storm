
/* ==== FUN_00447c3e @ 00447c3e ==== 
 * signature: uint __thiscall FUN_00447c3e(void * this, uint param_1, uint param_2)
 * body: 00447c3e-00447c72
 */

uint __thiscall FUN_00447c3e(void *this,uint param_1,uint param_2)

{
  uint uVar1;
  undefined2 in_FPUControlWord;
  undefined4 local_8;
  
  local_8 = CONCAT22((short)((uint)this >> 0x10),in_FPUControlWord);
  uVar1 = FUN_00447c89(local_8);
  uVar1 = uVar1 & ~param_2 | param_1 & param_2;
  FUN_00447d1b(uVar1);
  return uVar1;
}


