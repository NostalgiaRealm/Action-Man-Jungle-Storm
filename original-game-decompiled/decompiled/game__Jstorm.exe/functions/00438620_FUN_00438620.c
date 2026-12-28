
/* ==== FUN_00438620 @ 00438620 ==== 
 * signature: undefined4 __stdcall FUN_00438620(LPCSTR param_1)
 * body: 00438620-004386f0
 */

undefined4 FUN_00438620(LPCSTR param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uStack_22c;
  undefined *puStack_228;
  int *local_20c;
  WCHAR local_208 [240];
  undefined4 *puStack_28;
  char cStack_14;
  undefined4 uStack_4;
  
  CoCreateInstance((IID *)&DAT_0044d328,(LPUNKNOWN)0x0,1,(IID *)&DAT_0044d338,&local_20c);
  if (local_20c == (int *)0x0) {
    return 0;
  }
  puStack_228 = (undefined *)0x438670;
  MultiByteToWideChar(0,0,param_1,-1,local_208,0x104);
  piVar1 = local_20c;
  (**(code **)(*local_20c + 0x30))();
  puStack_228 = &DAT_0044c108;
  uStack_22c = uStack_4;
  (**(code **)(*piVar1 + 0x3c))();
  if (DAT_004500a4 != '\0') {
    (**(code **)(*piVar1 + 0x3c))(piVar1,0,&DAT_0044c118,1,0);
  }
  if (cStack_14 == '\0') {
    uVar2 = 4;
  }
  else {
    uVar2 = 0;
  }
  (**(code **)(*piVar1 + 0x40))(piVar1,&uStack_22c,uVar2);
  *puStack_28 = piVar1;
  return CONCAT31((int3)((uint)puStack_28 >> 8),1);
}


