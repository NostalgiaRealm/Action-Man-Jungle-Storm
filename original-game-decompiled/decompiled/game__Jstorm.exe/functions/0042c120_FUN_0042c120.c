
/* ==== FUN_0042c120 @ 0042c120 ==== 
 * signature: uint __fastcall FUN_0042c120(void * param_1)
 * body: 0042c120-0042c1e1
 */

uint __fastcall FUN_0042c120(void *param_1)

{
  uint in_EAX;
  uint uVar1;
  
  if ((*(byte *)((int)param_1 + 0x3c) & 4) == 4) {
    return in_EAX & 0xffffff00;
  }
  uVar1 = FUN_0042c600(param_1);
  return uVar1;
}


