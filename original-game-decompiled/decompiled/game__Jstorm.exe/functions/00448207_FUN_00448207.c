
/* ==== FUN_00448207 @ 00448207 ==== 
 * signature: undefined * __stdcall FUN_00448207(void)
 * body: 00448207-0044826a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00448207(void)

{
  undefined4 in_stack_ffffffd8;
  undefined2 uVar1;
  uint local_10;
  uint uStack_c;
  undefined2 uStack_8;
  
  uVar1 = (undefined2)((uint)in_stack_ffffffd8 >> 0x10);
  FUN_0044826b(&local_10,(uint *)&stack0x00000004);
  _DAT_004547b0 = FUN_004494d1(local_10,uStack_c,CONCAT22(uVar1,uStack_8),0x11,0,&DAT_00454788);
  _DAT_004547a8 = (int)DAT_0045478a;
  _DAT_004547ac = (int)DAT_00454788;
  _DAT_004547b4 = &DAT_0045478c;
  return &DAT_004547a8;
}


