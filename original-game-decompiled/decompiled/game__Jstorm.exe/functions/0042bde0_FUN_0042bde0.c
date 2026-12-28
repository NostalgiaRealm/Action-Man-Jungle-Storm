
/* ==== FUN_0042bde0 @ 0042bde0 ==== 
 * signature: undefined __thiscall FUN_0042bde0(void * this, char param_1)
 * body: 0042bde0-0042bf6b
 */

void __thiscall FUN_0042bde0(void *this,char param_1)

{
  short sVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  
  if (param_1 == '\0') {
    if (DAT_00452241 != '\0') {
      uVar4 = *(uint *)(*(int *)(DAT_00451d10 + 0x1c4) + 0x94) & 0x80000001;
      bVar5 = uVar4 == 0;
      if ((int)uVar4 < 0) {
        bVar5 = (uVar4 - 1 | 0xfffffffe) == 0xffffffff;
      }
      if (!bVar5) {
        return;
      }
    }
    if (*(int *)((int)this + 0x80) == *(int *)(*(int *)(DAT_00451d10 + 0x1c4) + 0x94)) {
      return;
    }
  }
  *(undefined4 *)((int)this + 0x80) = *(undefined4 *)(*(int *)(DAT_00451d10 + 0x1c4) + 0x94);
  if (*(char *)((int)this + 0x52) == '\0') {
    iVar3 = *(int *)((int)this + 0x18);
    if ((*(char *)(iVar3 + 0x2c) == *(char *)((int)this + 0x49)) ||
       ((*(char *)(iVar3 + 0x2c) == -4 && (*(char *)((int)this + 0x8c) == '\0')))) {
      *(undefined1 *)((int)this + 0x8c) = 1;
      FUN_0042daf0(this,*(short *)(iVar3 + 0x2e),*(short *)(iVar3 + 0x30),*(ushort *)(iVar3 + 0x32),
                   (*(byte *)(iVar3 + 0xf) & 2) == 2);
    }
    iVar3 = *(int *)((int)this + 0x18);
    if ((*(char *)(iVar3 + 0x34) == *(char *)((int)this + 0x49)) ||
       ((*(char *)(iVar3 + 0x34) == -4 && (*(char *)((int)this + 0x8d) == '\0')))) {
      *(undefined1 *)((int)this + 0x8d) = 1;
      FUN_0042daf0(this,*(short *)(iVar3 + 0x36),*(short *)(iVar3 + 0x38),*(ushort *)(iVar3 + 0x3a),
                   (*(byte *)(iVar3 + 0xf) & 4) == 4);
    }
    iVar3 = *(int *)((int)this + 0x18);
    sVar1 = *(short *)(iVar3 + 0x84);
    if ((sVar1 != 0) && (*(short *)(iVar3 + 0x86) == (short)*(char *)((int)this + 0x49))) {
      sVar2 = *(short *)(iVar3 + 0x82);
      iVar3 = *(int *)(DAT_00451d10 + 0x120);
      *(int *)(iVar3 + 0x144) = (int)sVar2;
      *(int *)(iVar3 + 0x140) = (int)sVar2;
      *(undefined1 *)(iVar3 + 0x154) = 1;
      *(undefined1 *)(iVar3 + 0x155) = 0;
      *(undefined4 *)(iVar3 + 0x13c) = 1;
      *(undefined4 *)(iVar3 + 0x138) = 1;
      *(int *)(iVar3 + 0x148) = (int)sVar1;
      *(undefined1 *)(iVar3 + 0x156) = 0;
      *(undefined1 *)(iVar3 + 0x157) = 0;
      *(undefined1 *)(iVar3 + 0x158) = 0;
      *(undefined1 *)(iVar3 + 0x159) = 0;
      *(undefined4 *)(iVar3 + 0x14c) = 0;
      *(undefined4 *)(iVar3 + 0x150) = 1;
      *(undefined1 *)(iVar3 + 0x15a) = 0;
    }
  }
  return;
}


