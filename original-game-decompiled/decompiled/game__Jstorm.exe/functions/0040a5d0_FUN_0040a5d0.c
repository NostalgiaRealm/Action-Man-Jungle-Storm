
/* ==== FUN_0040a5d0 @ 0040a5d0 ==== 
 * signature: undefined __fastcall FUN_0040a5d0(int param_1)
 * body: 0040a5d0-0040a67b
 */

void __fastcall FUN_0040a5d0(int param_1)

{
  longlong lVar1;
  int iVar2;
  
  *(undefined4 *)(param_1 + 8) = 1;
  iVar2 = FUN_00408120(DAT_00452258,*(ushort *)(param_1 + 4));
  *(int *)(param_1 + 0x10) = iVar2;
  if (iVar2 != 0) {
    *(byte *)(iVar2 + 0x16) = *(byte *)(iVar2 + 0x16) | 4;
  }
  if (*(int *)(param_1 + 0xc) == 0) {
    iVar2 = FUN_00408120(DAT_00452258,*(ushort *)(param_1 + 4));
    *(int *)(param_1 + 0xc) = iVar2;
    if (iVar2 == 0) {
      return;
    }
  }
  iVar2 = *(int *)(*(int *)(param_1 + 0x10) + 0xc);
  if (*(int *)(iVar2 + 0x518) == 0) {
    FUN_004128f0(iVar2);
  }
  if (1 < *(int *)(*(int *)(iVar2 + 0x518) + 0x18)) {
    *(undefined1 *)(param_1 + 0x17) = 1;
  }
  iVar2 = *(int *)(*(int *)(param_1 + 0x10) + 0xc);
  if (*(int *)(iVar2 + 0x518) == 0) {
    FUN_004128f0(iVar2);
  }
  lVar1 = 1000 / (longlong)*(int *)(*(int *)(iVar2 + 0x518) + 0x1c);
  iVar2 = (int)lVar1;
  *(char *)(param_1 + 0x15) =
       ((char)(iVar2 / 0x1e) + ((char)((ulonglong)lVar1 >> 0x18) >> 7)) -
       (char)((longlong)iVar2 * 0x88888889 >> 0x3f);
  return;
}


