
/* ==== FUN_0042f8e0 @ 0042f8e0 ==== 
 * signature: uint __thiscall FUN_0042f8e0(void * this, char param_1)
 * body: 0042f8e0-0042f982
 */

uint __thiscall FUN_0042f8e0(void *this,char param_1)

{
  uint uVar1;
  
  switch(param_1) {
  case 'A':
    uVar1 = FUN_0042f9c0(this,1);
    return uVar1;
  case 'B':
    uVar1 = FUN_0042f9c0(this,8);
    return uVar1;
  case 'C':
    uVar1 = FUN_0042f9c0(this,2);
    return uVar1;
  default:
    return (int)param_1 - 0x41U & 0xffffff00;
  case 'I':
    uVar1 = FUN_0042f9c0(this,4);
    return uVar1;
  case 'M':
    uVar1 = FUN_0042f9c0(this,7);
    return uVar1;
  case 'N':
    uVar1 = FUN_0042f9c0(this,6);
    return uVar1;
  case 'O':
    uVar1 = FUN_0042f9c0(this,5);
    return uVar1;
  case 'P':
    uVar1 = FUN_0042f9c0(this,9);
    return uVar1;
  case 'T':
    uVar1 = FUN_0042f9c0(this,3);
    return uVar1;
  }
}


