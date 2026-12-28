
/* ==== FUN_0042c5c0 @ 0042c5c0 ==== 
 * signature: undefined4 __fastcall FUN_0042c5c0(void * param_1)
 * body: 0042c5c0-0042c5ff
 */

undefined4 __fastcall FUN_0042c5c0(void *param_1)

{
  ushort uVar1;
  undefined4 uVar2;
  int *piVar3;
  char cVar4;
  char cVar5;
  
  uVar1 = *(ushort *)(*(int *)((int)param_1 + 0x18) + 0x74);
  uVar2 = CONCAT22((short)((uint)*(int *)((int)param_1 + 0x18) >> 0x10),uVar1);
  if (uVar1 != 0) {
    cVar5 = '\0';
    cVar4 = '\0';
    piVar3 = (int *)FUN_00408120(DAT_00452258,uVar1);
    FUN_0042d1c0(param_1,piVar3,cVar4,cVar5);
    uVar2 = *(undefined4 *)(*(int *)(DAT_00451d10 + 0x1c4) + 0x94);
    *(undefined4 *)((int)param_1 + 0x30) = uVar2;
  }
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}


