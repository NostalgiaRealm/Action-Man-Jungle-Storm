
/* ==== FUN_0042c000 @ 0042c000 ==== 
 * signature: uint __fastcall FUN_0042c000(void * param_1)
 * body: 0042c000-0042c11e
 */

uint __fastcall FUN_0042c000(void *param_1)

{
  ushort uVar1;
  undefined4 in_EAX;
  uint uVar2;
  int iVar3;
  int *piVar4;
  char cVar5;
  char cVar6;
  
  *(undefined1 *)((int)param_1 + 0x16) = 0;
  uVar2 = CONCAT31((int3)((uint)in_EAX >> 8),*(undefined1 *)((int)param_1 + 0x3c)) & 0xffffff01;
  if ((char)uVar2 == '\x01') {
    return uVar2;
  }
  iVar3 = *(int *)(*(int *)(*(int *)(DAT_00451d10 + 0x1c4) + 0x38) + 0x238);
  *(int *)((int)param_1 + 0x2c) = iVar3;
  if ((iVar3 != 0) && (*(void **)(iVar3 + 0xdc) == param_1)) {
    *(undefined1 *)(*(int *)(DAT_00451d10 + 0x1c8) + 0x30) = *(undefined1 *)((int)param_1 + 100);
    *(undefined1 *)(*(int *)(DAT_00451d10 + 0x1c8) + 0x90) = *(undefined1 *)((int)param_1 + 0x65);
  }
  iVar3 = *(int *)(*(int *)(DAT_00451d10 + 0x1c4) + 0x94);
  if (*(int *)((int)param_1 + 0x78) == iVar3) {
    return CONCAT31((int3)((uint)iVar3 >> 8),1);
  }
  *(int *)((int)param_1 + 0x78) = iVar3;
  if ((0 < *(int *)((int)param_1 + 0x90)) && (uVar1 = *(ushort *)((int)param_1 + 0x94), uVar1 != 0))
  {
    iVar3 = *(int *)((int)param_1 + 0x90) + -1;
    *(int *)((int)param_1 + 0x90) = iVar3;
    if (iVar3 == 0) {
      cVar5 = *(char *)((int)param_1 + 0x49);
      cVar6 = '\0';
      *(undefined2 *)((int)param_1 + 0x94) = 0;
      piVar4 = (int *)FUN_00408120(DAT_00452258,uVar1);
      FUN_0042d1c0(param_1,piVar4,cVar5,cVar6);
    }
  }
  if ((*(byte *)((int)param_1 + 0x3c) & 4) != 4) {
    FUN_0042cce0((int)param_1);
    FUN_0042d090((int)param_1);
  }
  FUN_0042d020(param_1);
  if ((*(byte *)((int)param_1 + 0x3c) & 4) != 4) {
    FUN_0042c120(param_1);
  }
  *(undefined1 *)((int)param_1 + 0x47) = 0;
  *(undefined1 *)((int)param_1 + 0x48) = 0;
  return (uint)((*(byte *)((int)param_1 + 0x3c) & 1) == 1);
}


