
/* ==== FUN_0042d020 @ 0042d020 ==== 
 * signature: undefined __fastcall FUN_0042d020(void * param_1)
 * body: 0042d020-0042d08d
 */

void __fastcall FUN_0042d020(void *param_1)

{
  int iVar1;
  int *piVar2;
  ushort uVar3;
  char cVar4;
  char cVar5;
  
  iVar1 = *(int *)((int)param_1 + 0x18);
  uVar3 = *(ushort *)(iVar1 + 0x1a);
  if (((((uVar3 != 0) && (*(char *)((int)param_1 + 0x41) <= *(char *)(iVar1 + 0x17))) ||
       ((uVar3 = *(ushort *)(iVar1 + 0x1c), uVar3 != 0 &&
        (*(char *)(iVar1 + 0x15) <= *(char *)((int)param_1 + 0x41))))) ||
      ((uVar3 = *(ushort *)(iVar1 + 0x1e), uVar3 != 0 &&
       (*(char *)((int)param_1 + 0x42) <= *(char *)(iVar1 + 0x16))))) ||
     ((uVar3 = *(ushort *)(iVar1 + 0x20), uVar3 != 0 &&
      (*(char *)(iVar1 + 0x16) <= *(char *)((int)param_1 + 0x42))))) {
    cVar5 = '\0';
    cVar4 = '\0';
    piVar2 = (int *)FUN_00408120(DAT_00452258,uVar3);
    FUN_0042d1c0(param_1,piVar2,cVar4,cVar5);
  }
  return;
}


