
/* ==== FUN_00446fa8 @ 00446fa8 ==== 
 * signature: undefined __cdecl FUN_00446fa8(uint param_1)
 * body: 00446fa8-0044700e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00446fa8(uint param_1)

{
  uint *puVar1;
  int iVar2;
  
  iVar2 = 0;
  DAT_004545a8 = param_1;
  puVar1 = &DAT_004515a8;
  do {
    if (param_1 == *puVar1) {
      _DAT_004545a4 = *(undefined4 *)(iVar2 * 8 + 0x4515ac);
      return;
    }
    puVar1 = puVar1 + 2;
    iVar2 = iVar2 + 1;
  } while ((int)puVar1 < 0x451710);
  if ((0x12 < param_1) && (param_1 < 0x25)) {
    _DAT_004545a4 = 0xd;
    return;
  }
  if ((param_1 < 0xbc) || (_DAT_004545a4 = 8, 0xca < param_1)) {
    _DAT_004545a4 = 0x16;
  }
  return;
}


