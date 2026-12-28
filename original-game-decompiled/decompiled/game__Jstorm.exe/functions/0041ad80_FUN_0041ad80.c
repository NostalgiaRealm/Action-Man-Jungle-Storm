
/* ==== FUN_0041ad80 @ 0041ad80 ==== 
 * signature: undefined __fastcall FUN_0041ad80(int param_1)
 * body: 0041ad80-0041ae9f
 */

void __fastcall FUN_0041ad80(int param_1)

{
  byte bVar1;
  undefined4 *puVar2;
  
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined1 *)(param_1 + 0x14) = 1;
  *(undefined1 *)(param_1 + 0x16c) = 0;
  *(undefined2 *)(param_1 + 0x18c) = 0;
  *(undefined2 *)(param_1 + 0x1b4) = 0;
  *(undefined1 *)(param_1 + 0x3d) = 0;
  *(undefined4 *)(*(int *)(DAT_00451d10 + 0x120) + 0x15c) = 0;
  FUN_0041aea0(param_1);
  FUN_0041b670(param_1);
  bVar1 = FUN_00418ed0(*(void **)(DAT_00451d10 + 0x1cc),1);
  *(byte *)(param_1 + 0x68) = bVar1;
  bVar1 = FUN_00418ed0(*(void **)(DAT_00451d10 + 0x1cc),2);
  *(byte *)(param_1 + 0x69) = bVar1;
  bVar1 = FUN_00418ed0(*(void **)(DAT_00451d10 + 0x1cc),3);
  *(byte *)(param_1 + 0x6a) = bVar1;
  bVar1 = FUN_00418ed0(*(void **)(DAT_00451d10 + 0x1cc),4);
  *(byte *)(param_1 + 0x6b) = bVar1;
  FUN_00408ec0(*(int *)(param_1 + 0x170));
  FUN_00439750(*(void **)(DAT_00451d10 + 0x120),'\x01');
  *(undefined1 *)(param_1 + 0x3c) = 0;
  SetRect((LPRECT)(param_1 + 0x48),0x12,0x15f,0x57,400);
  SetRect((LPRECT)(param_1 + 0x58),0x12,0x15d,0x57,399);
  FUN_00410020(*(int *)(DAT_00451d10 + 0x1bc));
  FUN_0041a6e0(param_1);
  puVar2 = FUN_0040ea80(&DAT_00452268,0x280,0x1e0);
  *(undefined4 **)(param_1 + 0x44) = puVar2;
  return;
}


