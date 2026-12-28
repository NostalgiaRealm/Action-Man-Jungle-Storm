
/* ==== FUN_0042bf70 @ 0042bf70 ==== 
 * signature: undefined4 __fastcall FUN_0042bf70(void * param_1)
 * body: 0042bf70-0042bff8
 */

undefined4 __fastcall FUN_0042bf70(void *param_1)

{
  char cVar1;
  int iVar2;
  char cVar3;
  undefined4 in_EAX;
  uint uVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  ushort uVar8;
  
  iVar2 = *(int *)((int)param_1 + 0x18);
  cVar3 = *(char *)((int)param_1 + 0x53) + '\x01';
  *(char *)((int)param_1 + 0x53) = cVar3;
  cVar1 = *(char *)(iVar2 + 0x3c);
  iVar5 = CONCAT31((int3)((uint)in_EAX >> 8),cVar1);
  if (cVar1 != -1) {
    if ((cVar1 < '\x01') || (cVar3 < cVar1)) goto LAB_0042bff4;
    uVar8 = *(ushort *)(iVar2 + 0x3e);
    if (uVar8 == 0) {
LAB_0042bfc3:
      uVar8 = *(ushort *)(*(int *)((int)param_1 + 0x18) + 0x40);
      if (uVar8 == 0) goto LAB_0042bff0;
    }
    else {
      if (*(short *)(iVar2 + 0x40) != 0) {
        uVar4 = FUN_004403f3();
        uVar4 = uVar4 & 0x80000003;
        if ((int)uVar4 < 0) {
          uVar4 = (uVar4 - 1 | 0xfffffffc) + 1;
        }
        iVar5 = uVar4 + 1;
        if (2 < iVar5) {
          iVar5 = *(int *)((int)param_1 + 0x18);
          uVar8 = *(ushort *)(iVar5 + 0x40);
        }
      }
      if (uVar8 == 0) goto LAB_0042bfc3;
    }
    piVar6 = (int *)FUN_00408120(DAT_00452258,uVar8);
    iVar5 = 0;
    if (piVar6 != (int *)0x0) {
      uVar7 = FUN_0042d1c0(param_1,piVar6,'\0','\0');
      return CONCAT31((int3)((uint)uVar7 >> 8),1);
    }
  }
LAB_0042bff0:
  *(byte *)((int)param_1 + 0x3c) = *(byte *)((int)param_1 + 0x3c) | 1;
LAB_0042bff4:
  return CONCAT31((int3)((uint)iVar5 >> 8),1);
}


