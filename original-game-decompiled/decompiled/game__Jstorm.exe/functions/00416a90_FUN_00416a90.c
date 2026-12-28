
/* ==== FUN_00416a90 @ 00416a90 ==== 
 * signature: undefined4 __thiscall FUN_00416a90(void * this, LPCSTR param_1)
 * body: 00416a90-00416b02
 */

undefined4 __thiscall FUN_00416a90(void *this,LPCSTR param_1)

{
  undefined4 uVar1;
  HENHMETAFILE pHVar2;
  LPENHMETAHEADER lpEnhMetaHeader;
  UINT UVar3;
  
  pHVar2 = GetEnhMetaFileA(param_1);
  *(HENHMETAFILE *)((int)this + 0x10) = pHVar2;
  if (pHVar2 == (HENHMETAFILE)0x0) {
    *(undefined4 *)((int)this + 0x10) = 0;
    return 0;
  }
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  lpEnhMetaHeader = operator_new(100);
  *(LPENHMETAHEADER *)((int)this + 0x14) = lpEnhMetaHeader;
  UVar3 = GetEnhMetaFileHeader(*(HENHMETAFILE *)((int)this + 0x10),100,lpEnhMetaHeader);
  if (UVar3 != 0) {
    *(undefined4 *)((int)this + 0x24) = *(undefined4 *)(*(int *)((int)this + 0x14) + 0x10);
    uVar1 = *(undefined4 *)(*(int *)((int)this + 0x14) + 0x14);
    *(undefined4 *)((int)this + 0x28) = uVar1;
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
  *(undefined4 *)((int)this + 0x24) = 0x280;
  *(undefined4 *)((int)this + 0x1c) = *(undefined4 *)((int)this + 0x20);
  *(undefined4 *)((int)this + 0x28) = 0x1e0;
  return 1;
}


