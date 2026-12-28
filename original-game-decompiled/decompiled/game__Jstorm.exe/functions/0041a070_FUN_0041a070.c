
/* ==== FUN_0041a070 @ 0041a070 ==== 
 * signature: int __fastcall FUN_0041a070(void * param_1)
 * body: 0041a070-0041a2e1
 */

int __fastcall FUN_0041a070(void *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  tagRECT tStack_20;
  tagRECT tStack_10;
  
  iVar3 = 0;
  if (*(int *)((int)param_1 + 0x388) != 0) {
    iVar3 = (**(code **)(*DAT_00451d10 + 0x50))();
    if (iVar3 == 7) {
      iVar4 = *(int *)((int)param_1 + 0x38c) + 1;
      *(int *)((int)param_1 + 0x38c) = iVar4;
      if (iVar4 <= *(int *)((int)param_1 + 0x388)) {
        if (*(char *)((int)param_1 + 0x386) == '\0') {
          iVar3 = *(int *)((int)param_1 + 0x20);
          if (*(int *)(iVar3 + 0x518) == 0) {
            FUN_004128f0(iVar3);
          }
          iVar4 = *(int *)((int)param_1 + 0x388) / *(int *)(*(int *)(iVar3 + 0x518) + 0x18);
          iVar3 = *(int *)((int)param_1 + 0x38c) / iVar4;
          if (*(int *)((int)param_1 + 0x38c) % iVar4 == 0) {
            iVar3 = FUN_0041a2f0((int)param_1);
          }
        }
        else {
          iVar2 = *(int *)((int)param_1 + 0x388) / 0x16;
          iVar3 = iVar4 / iVar2;
          if (iVar4 % iVar2 == 0) {
            iVar3 = *(int *)((int)param_1 + 0x390) + 1;
            *(int *)((int)param_1 + 0x390) = iVar3;
            if (iVar3 < 0x17) {
              piVar1 = (int *)((int)param_1 + 0x398);
              FUN_00413700(*(void **)((int)param_1 + 0x24),*(int **)(DAT_00451d10[0x48] + 0x1c),
                           *piVar1,*(int *)((int)param_1 + 0x39c),*(int *)((int)param_1 + 0x3a0),
                           *(int *)((int)param_1 + 0x3a4),*piVar1,*(int *)((int)param_1 + 0x39c),
                           *(int *)((int)param_1 + 0x3a0),*(int *)((int)param_1 + 0x3a4),0);
              iVar3 = 1;
              if (0 < *(int *)((int)param_1 + 0x390) / 2) {
                do {
                  FUN_0041a4a0(param_1,iVar3);
                  iVar3 = iVar3 + 1;
                } while (iVar3 <= *(int *)((int)param_1 + 0x390) / 2);
              }
              iVar3 = *(int *)((int)param_1 + 0x28);
              iVar4 = *(int *)((int)param_1 + 0x390) * 0xe;
              if (*(int *)(iVar3 + 0x518) == 0) {
                FUN_004128f0(iVar3);
              }
              SetRect(&tStack_10,0,0,*(int *)(*(int *)((int)param_1 + 0x28) + 0x5a0),
                      *(int *)(iVar3 + 0x5a4) / *(int *)(*(int *)(iVar3 + 0x518) + 0x18));
              tStack_20.top = tStack_10.top;
              tStack_20.right = tStack_10.right;
              tStack_20.left = tStack_10.left;
              tStack_20.bottom = tStack_10.bottom;
              OffsetRect(&tStack_20,iVar4 + 0x78,iVar4 + 0x18);
              FUN_004137f0(*(void **)((int)param_1 + 0x28),*(int **)(DAT_00451d10[0x48] + 0x1c),
                           tStack_10.left,tStack_10.top,tStack_10.right,tStack_10.bottom,
                           tStack_20.left,tStack_20.top,tStack_20.right,tStack_20.bottom,'\0','\0',
                           '\0');
              *piVar1 = tStack_20.left;
              *(LONG *)((int)param_1 + 0x39c) = tStack_20.top;
              *(LONG *)((int)param_1 + 0x3a0) = tStack_20.right;
              *(LONG *)((int)param_1 + 0x3a4) = tStack_20.bottom;
              iVar3 = FUN_0043a390((void *)DAT_00451d10[0x48],'\0');
              return iVar3;
            }
          }
        }
      }
    }
  }
  return iVar3;
}


