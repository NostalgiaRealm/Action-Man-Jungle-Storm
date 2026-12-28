
/* ==== FUN_00436350 @ 00436350 ==== 
 * signature: undefined4 __thiscall FUN_00436350(void * this, LONG param_1, LONG param_2)
 * body: 00436350-004364d4
 */

undefined4 __thiscall FUN_00436350(void *this,LONG param_1,LONG param_2)

{
  POINT pt;
  POINT pt_00;
  POINT pt_01;
  POINT pt_02;
  POINT pt_03;
  POINT pt_04;
  BOOL BVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  tagRECT local_10;
  
  if (*(char *)((int)this + 0x3e) != '\0') {
    return 0;
  }
  pt.y = param_2;
  pt.x = param_1;
  BVar1 = PtInRect((RECT *)((int)this + 0xa8),pt);
  if (BVar1 == 0) {
    if (*(char *)((int)this + 0xb8) != '\0') {
      cVar4 = '\0';
      goto LAB_00436391;
    }
  }
  else {
    cVar4 = '\x01';
LAB_00436391:
    FUN_00435140(this,cVar4);
  }
  pt_00.y = param_2;
  pt_00.x = param_1;
  BVar1 = PtInRect((RECT *)((int)this + 0x170),pt_00);
  if (BVar1 == 0) {
    if (*(char *)((int)this + 0x180) != '\0') {
      cVar4 = '\0';
      goto LAB_004363b7;
    }
  }
  else {
    cVar4 = '\x01';
LAB_004363b7:
    FUN_00435330(this,cVar4);
  }
  pt_01.y = param_2;
  pt_01.x = param_1;
  BVar1 = PtInRect((RECT *)((int)this + 0x128),pt_01);
  if (BVar1 == 0) {
    if (*(char *)((int)this + 0x138) == '\0') goto LAB_004363e4;
    cVar4 = '\0';
  }
  else {
    cVar4 = '\x01';
  }
  FUN_004356f0(this,cVar4);
LAB_004363e4:
  iVar2 = *(int *)((int)this + 0x100);
  local_10.left = *(LONG *)((int)this + 0x104);
  local_10.top = *(LONG *)((int)this + 0x108);
  local_10.right = *(LONG *)((int)this + 0x10c);
  local_10.bottom = *(LONG *)((int)this + 0x110);
  if (*(int *)(iVar2 + 0x518) == 0) {
    FUN_004128f0(iVar2);
  }
  iVar2 = (int)((ulonglong)
                ((longlong)(*(int *)(iVar2 + 0x5a4) / *(int *)(*(int *)(iVar2 + 0x518) + 0x18)) *
                -0x2aaaaaab) >> 0x20);
  iVar3 = (int)((ulonglong)((longlong)*(int *)(*(int *)((int)this + 0x100) + 0x5a0) * -0x2aaaaaab)
               >> 0x20);
  InflateRect(&local_10,iVar3 - (iVar3 >> 0x1f),iVar2 - (iVar2 >> 0x1f));
  pt_02.y = param_2;
  pt_02.x = param_1;
  BVar1 = PtInRect(&local_10,pt_02);
  FUN_004358e0(this,BVar1 != 0);
  pt_03.y = param_2;
  pt_03.x = param_1;
  BVar1 = PtInRect((RECT *)((int)this + 0x194),pt_03);
  FUN_00435520(this,BVar1 != 0);
  pt_04.y = param_2;
  pt_04.x = param_1;
  BVar1 = PtInRect((RECT *)((int)this + 0x14c),pt_04);
  if (BVar1 == 0) {
    FUN_00435ad0(this,'\0');
    return 0;
  }
  FUN_00435ad0(this,'\x01');
  return 0;
}


