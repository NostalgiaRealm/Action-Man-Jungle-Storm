
/* ==== FUN_0043ffa0 @ 0043ffa0 ==== 
 * signature: char * __thiscall FUN_0043ffa0(void * this, char * param_1, undefined4 * param_2)
 * body: 0043ffa0-0044021f
 */

char * __thiscall FUN_0043ffa0(void *this,char *param_1,undefined4 *param_2)

{
  FILE *pFVar1;
  int iVar2;
  undefined4 uVar3;
  HANDLE pvVar4;
  char *lpMem;
  SIZE_T SVar5;
  char *pcVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  char *pcVar10;
  int *piVar11;
  DWORD DVar12;
  CHAR local_208 [520];
  
  if ((undefined4 *)((int)this + 0xc) == (undefined4 *)0x0) {
    return (char *)0x0;
  }
  iVar9 = *(int *)((int)this + 0x4bc);
  if (iVar9 == 0) {
    return (char *)0x0;
  }
  while (iVar2 = __strcmpi(*(char **)(iVar9 + 0x10),param_1), iVar2 != 0) {
    iVar9 = *(int *)(iVar9 + 0x1c);
    if (iVar9 == 0) {
      return (char *)0x0;
    }
  }
  if (iVar9 == 0) {
    return (char *)0x0;
  }
  if (*(int *)(iVar9 + 0x14) == 0) {
    pFVar1 = *(FILE **)((int)this + 0xc);
    if (pFVar1 != (FILE *)0x0) {
      FUN_00442027(pFVar1);
    }
    FUN_004415f2(local_208,(byte *)s__s__s_004503c0);
    uVar3 = FUN_0044209d(local_208,&DAT_00450d3c);
    *(undefined4 *)((int)this + *(int *)(iVar9 + 0x14) * 4 + 0xc) = uVar3;
  }
  else if ((*(int *)((int)this + *(int *)(iVar9 + 0x14) * 4 + 0xc) == 0) && (*(char *)this == '\0'))
  {
    return (char *)0x0;
  }
  uVar8 = *(uint *)(iVar9 + 0xc);
  if ((uVar8 < *(uint *)((int)this + 0x4c4)) && (*(int *)(iVar9 + 8) != 0)) {
    lpMem = *(char **)((int)this + 0x4c0);
  }
  else {
    DVar12 = 0;
    pvVar4 = GetProcessHeap();
    lpMem = HeapAlloc(pvVar4,DVar12,uVar8);
  }
  if (lpMem == (char *)0x0) {
    return (char *)0x0;
  }
  iVar2 = *(int *)(iVar9 + 0x14);
  if ((iVar2 != 0) && (*(char *)this != '\0')) {
    uVar8 = *(uint *)(iVar9 + 0xc);
    pcVar6 = (char *)(*(int *)((int)this + iVar2 * 4 + 0x32c) + *(int *)(iVar9 + 0x18));
    pcVar10 = lpMem;
    for (uVar7 = uVar8 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar10 = *(undefined4 *)pcVar6;
      pcVar6 = pcVar6 + 4;
      pcVar10 = pcVar10 + 4;
    }
    for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
      *pcVar10 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      pcVar10 = pcVar10 + 1;
    }
    goto LAB_00440137;
  }
  uVar7 = FUN_00442978(*(char **)((int)this + iVar2 * 4 + 0xc));
  uVar8 = *(uint *)(iVar9 + 0x18);
  if (uVar8 < uVar7) {
    piVar11 = *(int **)((int)this + *(int *)(iVar9 + 0x14) * 4 + 0xc);
LAB_00440118:
    FUN_004422a2(piVar11,uVar8 - uVar7,1);
  }
  else if (uVar7 < uVar8) {
    piVar11 = *(int **)((int)this + *(int *)(iVar9 + 0x14) * 4 + 0xc);
    goto LAB_00440118;
  }
  FUN_004420b0(lpMem,1,*(uint *)(iVar9 + 0xc),
               *(int **)((int)this + *(int *)(iVar9 + 0x14) * 4 + 0xc));
LAB_00440137:
  if (*(int *)(iVar9 + 8) == 0) {
    *param_2 = *(undefined4 *)(iVar9 + 0xc);
    if (lpMem == *(char **)((int)this + 0x4c0)) {
      SVar5 = *(SIZE_T *)(iVar9 + 0xc);
      DVar12 = 0;
      pvVar4 = GetProcessHeap();
      lpMem = HeapAlloc(pvVar4,DVar12,SVar5);
      uVar8 = *(uint *)(iVar9 + 0xc);
      pcVar6 = *(char **)((int)this + 0x4c0);
      pcVar10 = lpMem;
      for (uVar7 = uVar8 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar10 = *(undefined4 *)pcVar6;
        pcVar6 = pcVar6 + 4;
        pcVar10 = pcVar10 + 4;
      }
      for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
        *pcVar10 = *pcVar6;
        pcVar6 = pcVar6 + 1;
        pcVar10 = pcVar10 + 1;
      }
    }
    return lpMem;
  }
  SVar5 = (**(code **)(&DAT_00450ff4 + *(int *)(iVar9 + 8) * 4))(lpMem,*(undefined4 *)(iVar9 + 0xc))
  ;
  DVar12 = 0;
  pvVar4 = GetProcessHeap();
  pcVar6 = HeapAlloc(pvVar4,DVar12,SVar5);
  if (pcVar6 == (char *)0x0) {
    if (lpMem != *(char **)((int)this + 0x4c0)) {
      pvVar4 = GetProcessHeap();
      HeapFree(pvVar4,(DWORD)pcVar6,lpMem);
    }
    return (char *)0x0;
  }
  (**(code **)(&DAT_00450fec + *(int *)(iVar9 + 8) * 4))(lpMem,pcVar6,param_2);
  if (lpMem != *(char **)((int)this + 0x4c0)) {
    DVar12 = 0;
    pvVar4 = GetProcessHeap();
    HeapFree(pvVar4,DVar12,lpMem);
  }
  return pcVar6;
}


