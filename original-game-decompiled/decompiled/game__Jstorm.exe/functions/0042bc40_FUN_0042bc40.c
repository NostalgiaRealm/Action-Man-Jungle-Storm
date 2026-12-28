
/* ==== FUN_0042bc40 @ 0042bc40 ==== 
 * signature: short __fastcall FUN_0042bc40(int param_1)
 * body: 0042bc40-0042bcc6
 */

short __fastcall FUN_0042bc40(int param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(param_1 + 0x18);
  sVar1 = *(short *)(iVar2 + 0x24);
  if ((sVar1 == 0) || ((uint)*(byte *)(iVar2 + 0x26) != (int)*(char *)(param_1 + 0x49))) {
    iVar3 = 0;
    if (*(ushort *)(iVar2 + 0x2a) != 0) {
      for (iVar2 = FUN_00408120(DAT_00452258,*(ushort *)(iVar2 + 0x2a)); iVar2 != 0;
          iVar2 = FUN_00408120(DAT_00452258,*(ushort *)(iVar2 + 0x2a))) {
        iVar3 = iVar3 + 1;
        if (0x32 < iVar3) {
          *(undefined2 *)(*(int *)(param_1 + 0x18) + 0x2a) = 0;
          return 0;
        }
        if ((*(short *)(iVar2 + 0x24) != 0) &&
           ((uint)*(byte *)(iVar2 + 0x26) == (int)*(char *)(param_1 + 0x49))) {
          return *(short *)(iVar2 + 0x24);
        }
        if (*(ushort *)(iVar2 + 0x2a) == 0) break;
      }
    }
    sVar1 = 0;
  }
  return sVar1;
}


