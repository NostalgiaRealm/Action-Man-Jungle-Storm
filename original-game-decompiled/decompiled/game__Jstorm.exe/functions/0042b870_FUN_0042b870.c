
/* ==== FUN_0042b870 @ 0042b870 ==== 
 * signature: undefined4 __thiscall FUN_0042b870(void * this, int param_1)
 * body: 0042b870-0042b929
 */

uint __thiscall FUN_0042b870(void *this,int param_1)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  undefined3 uVar6;
  undefined4 uVar5;
  
  if (DAT_00452241 != '\0') {
    uVar3 = *(uint *)(*(int *)(DAT_00451d10 + 0x1c4) + 0x94) & 0x80000001;
    if ((int)uVar3 < 0) {
      uVar3 = (uVar3 - 1 | 0xfffffffe) + 1;
    }
    if (uVar3 != 0) {
      return uVar3 & 0xffffff00;
    }
  }
  uVar6 = (undefined3)((uint)param_1 >> 8);
  if (param_1 < 0) {
    uVar3 = CONCAT31(uVar6,*(undefined1 *)(*(int *)((int)this + 0x18) + 0xc)) & 0xffffff02;
    if (((char)uVar3 == '\x02') ||
       (uVar3 = CONCAT31((int3)(uVar3 >> 8),*(undefined1 *)((int)this + 0x3c)) & 0xffffff08,
       (char)uVar3 == '\b')) goto LAB_0042b918;
    iVar4 = *(int *)((int)this + 0x5c);
    if (iVar4 != 0) {
      iVar4 = iVar4 + -1;
      *(int *)((int)this + 0x5c) = iVar4;
    }
    uVar6 = (undefined3)((uint)iVar4 >> 8);
    bVar1 = *(char *)((int)this + 0x52) + 1;
    uVar3 = CONCAT31(uVar6,bVar1);
    *(byte *)((int)this + 0x52) = bVar1;
    if (bVar1 < *(byte *)((int)this + 0x50)) goto LAB_0042b918;
    *(undefined1 *)((int)this + 0x52) = 0;
    if ((*(byte *)(*(int *)((int)this + 0x18) + 0xc) & 1) == 1) {
      cVar2 = *(char *)((int)this + 0x49) + -1;
      uVar3 = CONCAT31(uVar6,cVar2);
      *(char *)((int)this + 0x49) = cVar2;
      if (cVar2 < '\0') {
        *(char *)((int)this + 0x49) = *(char *)((int)this + 0x4c) + -1;
        uVar5 = FUN_0042bf70(this);
        return CONCAT31((int3)((uint)uVar5 >> 8),1);
      }
      goto LAB_0042b918;
    }
    uVar3 = *(uint *)((int)this + 0x4c);
    cVar2 = *(char *)((int)this + 0x49) + '\x01';
    *(char *)((int)this + 0x49) = cVar2;
    if ((int)cVar2 < (int)uVar3) goto LAB_0042b918;
  }
  else if (param_1 < *(int *)((int)this + 0x4c)) {
    *(char *)((int)this + 0x49) = (char)param_1;
    return CONCAT31(uVar6,1);
  }
  *(undefined1 *)((int)this + 0x49) = 0;
  uVar3 = FUN_0042bf70(this);
LAB_0042b918:
  return CONCAT31((int3)(uVar3 >> 8),1);
}


