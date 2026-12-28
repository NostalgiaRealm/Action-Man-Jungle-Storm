
/* ==== FUN_0040f2a0 @ 0040f2a0 ==== 
 * signature: undefined __thiscall FUN_0040f2a0(void * this, short param_1)
 * body: 0040f2a0-0040f3e0
 */

void __thiscall FUN_0040f2a0(void *this,short param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar2 = *(int *)this;
  if (iVar2 != 0) {
    while (*(short *)(iVar2 + 4) != param_1) {
      if (*(int *)(iVar2 + 0x10) == 0) {
        return;
      }
      iVar2 = *(int *)(iVar2 + 0x10) + -0xc;
      if (iVar2 == 0) {
        return;
      }
    }
    if (iVar2 != 0) {
      if ((*(byte *)(iVar2 + 0x41) & 4) == 4) {
        FUN_00438c30(iVar2);
        *(int *)((int)this + 0x84) = *(int *)((int)this + 0x84) + -1;
        if ((*(char *)((int)this + 0x88) != '\0') && (*(int *)(iVar2 + 0x3c) == 0)) {
          FUN_0040f210(this,*(short *)(iVar2 + 4),*(short *)(iVar2 + 0x38));
        }
      }
      if (*(int *)(iVar2 + 0x18) != 0) {
        puVar3 = (undefined4 *)(*(int *)(iVar2 + 0x18) + -0xc);
        while (puVar1 = puVar3, puVar1 != (undefined4 *)0x0) {
          if (puVar1[6] == 0) {
            puVar3 = (undefined4 *)0x0;
          }
          else {
            puVar3 = (undefined4 *)(puVar1[6] + -0xc);
          }
          if ((*(byte *)((int)puVar1 + 0x41) & 4) == 4) {
            FUN_00438c30((int)puVar1);
            *(int *)((int)this + 0x84) = *(int *)((int)this + 0x84) + -1;
            if ((*(char *)((int)this + 0x88) != '\0') && (puVar1[0xf] == 0)) {
              FUN_0040f210(this,*(short *)(puVar1 + 1),*(short *)(puVar1 + 0xe));
            }
          }
          FUN_00438850((int)puVar1);
          if (puVar1[5] != 0) {
            *(undefined4 *)(puVar1[5] + 4) = puVar1[4];
          }
          if (puVar1[4] != 0) {
            *(undefined4 *)(puVar1[4] + 8) = puVar1[5];
          }
          if (puVar1[7] != 0) {
            *(undefined4 *)(puVar1[7] + 0xc) = puVar1[6];
          }
          if (puVar1[6] != 0) {
            *(undefined4 *)(puVar1[6] + 0x10) = puVar1[7];
          }
          puVar1[4] = 0;
          puVar1[5] = 0;
          puVar1[6] = 0;
          puVar1[7] = 0;
          if (puVar1 != (undefined4 *)0x0) {
            (**(code **)*puVar1)(1);
          }
        }
      }
    }
  }
  return;
}


