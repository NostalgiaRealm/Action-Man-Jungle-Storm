
/* ==== FUN_0042da80 @ 0042da80 ==== 
 * signature: undefined4 __fastcall FUN_0042da80(void * param_1)
 * body: 0042da80-0042dae0
 */

undefined4 __fastcall FUN_0042da80(void *param_1)

{
  int iVar1;
  
  iVar1 = *(int *)((int)param_1 + 0x18);
  if (*(char *)(iVar1 + 0x2c) == -2) {
    FUN_0042daf0(param_1,*(short *)(iVar1 + 0x2e),*(short *)(iVar1 + 0x30),*(ushort *)(iVar1 + 0x32)
                 ,(*(byte *)(iVar1 + 0xf) & 2) == 2);
  }
  iVar1 = *(int *)((int)param_1 + 0x18);
  if (*(char *)(iVar1 + 0x34) == -2) {
    iVar1 = FUN_0042daf0(param_1,*(short *)(iVar1 + 0x36),*(short *)(iVar1 + 0x38),
                         *(ushort *)(iVar1 + 0x3a),(*(byte *)(iVar1 + 0xf) & 4) == 4);
  }
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}


