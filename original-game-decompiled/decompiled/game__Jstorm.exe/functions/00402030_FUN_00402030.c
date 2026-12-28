
/* ==== FUN_00402030 @ 00402030 ==== 
 * signature: undefined __fastcall FUN_00402030(int param_1)
 * body: 00402030-004020f5
 */

void __fastcall FUN_00402030(int param_1)

{
  byte bVar1;
  int iVar2;
  char cVar3;
  byte bVar4;
  uint uVar5;
  bool bVar6;
  
  if (DAT_00452241 != '\0') {
    uVar5 = *(uint *)(*(int *)(DAT_00451d10 + 0x1c4) + 0x94) & 0x80000001;
    bVar6 = uVar5 == 0;
    if ((int)uVar5 < 0) {
      bVar6 = (uVar5 - 1 | 0xfffffffe) == 0xffffffff;
    }
    if (!bVar6) {
      return;
    }
  }
  bVar1 = *(byte *)(param_1 + 0x16);
  if ((((bVar1 & 8) != 8) && ((bVar1 & 4) != 4)) &&
     (bVar4 = *(char *)(param_1 + 0x15) + 1, *(byte *)(param_1 + 0x15) = bVar4,
     *(byte *)(param_1 + 0x14) <= bVar4)) {
    *(undefined1 *)(param_1 + 0x15) = 0;
    if ((bVar1 & 1) == 1) {
      cVar3 = *(char *)(param_1 + 0x13) + -1;
      *(char *)(param_1 + 0x13) = cVar3;
      if (cVar3 < '\0') {
        iVar2 = *(int *)(param_1 + 0xc);
        if (*(int *)(iVar2 + 0x518) == 0) {
          FUN_004128f0(iVar2);
        }
        *(char *)(param_1 + 0x13) = (char)*(undefined4 *)(*(int *)(iVar2 + 0x518) + 0x18) + -1;
        return;
      }
    }
    else {
      iVar2 = *(int *)(param_1 + 0xc);
      *(char *)(param_1 + 0x13) = *(char *)(param_1 + 0x13) + '\x01';
      if (*(int *)(iVar2 + 0x518) == 0) {
        FUN_004128f0(iVar2);
      }
      if (*(int *)(*(int *)(iVar2 + 0x518) + 0x18) <= (int)*(char *)(param_1 + 0x13)) {
        *(undefined1 *)(param_1 + 0x13) = 0;
      }
    }
  }
  return;
}


