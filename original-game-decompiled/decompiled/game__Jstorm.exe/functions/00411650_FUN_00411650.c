
/* ==== FUN_00411650 @ 00411650 ==== 
 * signature: undefined __fastcall FUN_00411650(LARGE_INTEGER * param_1)
 * body: 00411650-00411777
 */

void __fastcall FUN_00411650(LARGE_INTEGER *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  FUN_00410910(param_1);
  FUN_00416ef0(param_1[7].s.LowPart);
  FUN_00411d20(*(void **)(DAT_00451d10 + 0x1c0),*(int **)(*(int *)(DAT_00451d10 + 0x120) + 0x1c));
  if (*(char *)((int)param_1 + 0x119) == '\0') {
    FUN_00439870(*(int *)(DAT_00451d10 + 0x120));
    FUN_0040e390(*(int **)(*(int *)(DAT_00451d10 + 0x120) + 0x1c),1);
    iVar1 = *(int *)((int)param_1 + 0x11c);
    *(undefined1 *)((int)param_1 + 0x119) = 1;
    iVar2 = *(int *)(iVar1 + 0x5a0);
    if (*(int *)(iVar1 + 0x518) == 0) {
      FUN_004128f0(iVar1);
    }
    iVar3 = *(int *)(iVar1 + 0x5a4);
    iVar1 = *(int *)(*(int *)(iVar1 + 0x518) + 0x18);
    FUN_00439800(*(int *)(DAT_00451d10 + 0x120));
    FUN_004137f0(*(void **)((int)param_1 + 0x11c),*(int **)(*(int *)(DAT_00451d10 + 0x120) + 0x1c),0
                 ,0,iVar2,iVar3 / iVar1,param_1[0x25].s.LowPart,*(int *)((int)param_1 + 300),
                 param_1[0x26].s.LowPart,*(int *)((int)param_1 + 0x134),'\0','\0','\0');
  }
  FUN_0043a390(*(void **)(DAT_00451d10 + 0x120),'\x01');
  return;
}


