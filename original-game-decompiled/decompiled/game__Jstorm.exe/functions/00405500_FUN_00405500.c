
/* ==== FUN_00405500 @ 00405500 ==== 
 * signature: undefined __thiscall FUN_00405500(void * this, char * param_1)
 * body: 00405500-0040558c
 */

void __thiscall FUN_00405500(void *this,char *param_1)

{
  char *pcVar1;
  char cVar2;
  uint uVar3;
  void *extraout_ECX;
  void *this_00;
  void *extraout_ECX_00;
  void *extraout_ECX_01;
  void *extraout_ECX_02;
  
  cVar2 = *param_1;
  while (cVar2 == '-') {
    pcVar1 = param_1 + 1;
    param_1 = param_1 + 2;
    uVar3 = FUN_00440b27(this,(int)*pcVar1);
    this_00 = extraout_ECX;
    if (uVar3 - 0x46 < 0xf) {
      this_00 = (void *)(uint)*(byte *)(uVar3 + 0x40555e);
      switch(uVar3) {
      case 0x46:
        DAT_004522e3 = 0;
        break;
      case 0x4d:
        DAT_00452254 = 1;
        break;
      case 0x53:
        DAT_00452241 = 1;
        break;
      case 0x54:
        DAT_0045221d = 1;
        DAT_00452220 = GetTickCount();
        this_00 = extraout_ECX_00;
      }
    }
    uVar3 = FUN_00440aff(this_00,(int)*param_1);
    this = extraout_ECX_01;
    while (uVar3 != 0) {
      pcVar1 = param_1 + 1;
      param_1 = param_1 + 1;
      uVar3 = FUN_00440aff(this,(int)*pcVar1);
      this = extraout_ECX_02;
    }
    cVar2 = *param_1;
  }
  return;
}


