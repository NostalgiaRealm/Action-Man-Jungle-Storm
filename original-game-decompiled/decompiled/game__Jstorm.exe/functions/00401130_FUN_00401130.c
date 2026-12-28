
/* ==== FUN_00401130 @ 00401130 ==== 
 * signature: undefined __fastcall FUN_00401130(int param_1)
 * body: 00401130-00401246
 */

void __fastcall FUN_00401130(int param_1)

{
  int iVar1;
  void *pvVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  ushort uVar6;
  char cVar7;
  char cVar8;
  int local_8;
  
  if (*(char *)(param_1 + 0x10) == '\0') {
    iVar5 = 0;
    pvVar2 = *(void **)(*(int *)(DAT_00451d10 + 0x1c4) + 0x38);
    iVar1 = *(int *)((int)pvVar2 + 0x238);
    iVar4 = local_8;
    if ((iVar1 != 0) && (iVar5 = *(int *)(iVar1 + 0xdc), iVar5 != 0)) {
      iVar4 = *(int *)(iVar5 + 0x34);
    }
    pvVar2 = (void *)FUN_00417d60(pvVar2,0xa3,9,0);
    if (pvVar2 != (void *)0x0) {
      local_8 = *(int *)((int)pvVar2 + 0x34);
    }
    if (((iVar5 != 0) && (pvVar2 != (void *)0x0)) && (iVar1 != 0)) {
      iVar1 = *(int *)((int)pvVar2 + 0x18);
      if ((iVar1 != 0) && (*(short *)(iVar1 + 4) == 0x1a4)) {
        *(undefined1 *)(param_1 + 0x10) = 1;
        return;
      }
      if (*(char *)((int)pvVar2 + 0x16) == '\0') {
        if (((*(char *)((int)pvVar2 + 0x41) < '\0') && (*(short *)(iVar1 + 4) != 0xa2)) &&
           (local_8 < iVar4)) {
          uVar6 = 0xa2;
        }
        else if (((*(char *)((int)pvVar2 + 0x41) < '\x01') || (*(short *)(iVar1 + 4) == 0xa0)) ||
                (local_8 <= iVar4)) {
          if (*(char *)((int)pvVar2 + 0x42) < '\x01') {
            return;
          }
          if (*(short *)(iVar1 + 4) == 0xfb) {
            return;
          }
          uVar6 = 0xfb;
        }
        else {
          uVar6 = 0xa0;
        }
        cVar8 = '\0';
        cVar7 = '\0';
        piVar3 = (int *)FUN_00408120(DAT_00452258,uVar6);
        FUN_0042d1c0(pvVar2,piVar3,cVar7,cVar8);
      }
    }
  }
  return;
}


