
/* ==== FUN_00428d62 @ 00428d62 ==== 
 * signature: undefined4 __fastcall FUN_00428d62(uint param_1, undefined2 * param_2)
 * body: 00428d62-00428d63
 */

undefined4 __fastcall FUN_00428d62(uint param_1,undefined2 *param_2)

{
  int iVar1;
  int in_EAX;
  BOOL BVar2;
  void *pvVar3;
  char *unaff_EBX;
  uint uVar4;
  undefined2 in_ES;
  uint in_stack_00000010;
  
  uVar4 = *(uint *)(param_2 + in_EAX + 0x21460980);
  *unaff_EBX = *unaff_EBX + (char)unaff_EBX;
  *param_2 = in_ES;
  pvVar3 = (void *)((param_1 | uVar4) & *(uint *)(param_2 + in_EAX + 0x21461580));
  *(char *)(in_EAX + -0x6f6f6f70) = *(char *)(in_EAX + -0x6f6f6f70) + (char)param_2;
  if (*(char *)((int)pvVar3 + 0x3f) != '\0') {
    return 0;
  }
  if (*(char *)((int)pvVar3 + 0x3d) != '\0') {
    return 0;
  }
  uVar4 = in_stack_00000010 >> 0x10;
  BVar2 = PtInRect((RECT *)((int)pvVar3 + 0x74),
                   (POINT)(CONCAT44(uVar4,in_stack_00000010) & 0xffffffff0000ffff));
  if (BVar2 != 0) {
    iVar1 = *(int *)(DAT_00451d10 + 0x120);
    *(undefined4 *)(iVar1 + 0x13c) = 1;
    *(undefined4 *)(iVar1 + 0x138) = 1;
    *(undefined4 *)(iVar1 + 0x150) = 1;
    *(undefined1 *)(iVar1 + 0x15a) = 1;
    *(undefined1 *)(iVar1 + 0x154) = 0;
    *(undefined1 *)(iVar1 + 0x155) = 0;
    *(undefined4 *)(iVar1 + 0x144) = 6;
    *(undefined4 *)(iVar1 + 0x140) = 6;
    *(undefined4 *)(iVar1 + 0x148) = 5;
    *(undefined1 *)(iVar1 + 0x156) = 0;
    *(undefined1 *)(iVar1 + 0x157) = 0;
    *(undefined1 *)(iVar1 + 0x158) = 0;
    *(undefined1 *)(iVar1 + 0x159) = 0;
    *(undefined4 *)(iVar1 + 0x14c) = 0;
    FUN_00428430(pvVar3);
    return 0;
  }
  BVar2 = PtInRect((RECT *)((int)pvVar3 + 0xb0),
                   (POINT)(CONCAT44(uVar4,in_stack_00000010) & 0xffffffff0000ffff));
  if (BVar2 != 0) {
    iVar1 = *(int *)(DAT_00451d10 + 0x120);
    *(undefined4 *)(iVar1 + 0x13c) = 1;
    *(undefined4 *)(iVar1 + 0x138) = 1;
    *(undefined4 *)(iVar1 + 0x150) = 1;
    *(undefined1 *)(iVar1 + 0x15a) = 1;
    *(undefined1 *)(iVar1 + 0x154) = 0;
    *(undefined1 *)(iVar1 + 0x155) = 0;
    *(undefined4 *)(iVar1 + 0x144) = 6;
    *(undefined4 *)(iVar1 + 0x140) = 6;
    *(undefined4 *)(iVar1 + 0x148) = 5;
    *(undefined1 *)(iVar1 + 0x156) = 0;
    *(undefined1 *)(iVar1 + 0x157) = 0;
    *(undefined1 *)(iVar1 + 0x158) = 0;
    *(undefined1 *)(iVar1 + 0x159) = 0;
    *(undefined4 *)(iVar1 + 0x14c) = 0;
    FUN_004288c0(pvVar3);
    return 0;
  }
  BVar2 = PtInRect((RECT *)((int)pvVar3 + 0x98),
                   (POINT)(CONCAT44(uVar4,in_stack_00000010) & 0xffffffff0000ffff));
  if (BVar2 != 0) {
    iVar1 = *(int *)(DAT_00451d10 + 0x120);
    *(undefined4 *)(iVar1 + 0x13c) = 1;
    *(undefined4 *)(iVar1 + 0x138) = 1;
    *(undefined4 *)(iVar1 + 0x150) = 1;
    *(undefined1 *)(iVar1 + 0x15a) = 1;
    *(undefined1 *)(iVar1 + 0x154) = 0;
    *(undefined1 *)(iVar1 + 0x155) = 0;
    *(undefined4 *)(iVar1 + 0x144) = 6;
    *(undefined4 *)(iVar1 + 0x140) = 6;
    *(undefined4 *)(iVar1 + 0x148) = 5;
    *(undefined1 *)(iVar1 + 0x156) = 0;
    *(undefined1 *)(iVar1 + 0x157) = 0;
    *(undefined1 *)(iVar1 + 0x158) = 0;
    *(undefined1 *)(iVar1 + 0x159) = 0;
    *(undefined4 *)(iVar1 + 0x14c) = 0;
    FUN_00427dd0((int)pvVar3);
    return 0;
  }
  if (*(char *)((int)pvVar3 + 0xc2) != '\0') {
    BVar2 = PtInRect((RECT *)((int)pvVar3 + 200),
                     (POINT)(CONCAT44(uVar4,in_stack_00000010) & 0xffffffff0000ffff));
    if (BVar2 != 0) {
      iVar1 = *(int *)(DAT_00451d10 + 0x120);
      *(undefined4 *)(iVar1 + 0x13c) = 1;
      *(undefined4 *)(iVar1 + 0x138) = 1;
      *(undefined4 *)(iVar1 + 0x150) = 1;
      *(undefined1 *)(iVar1 + 0x15a) = 1;
      *(undefined1 *)(iVar1 + 0x154) = 0;
      *(undefined1 *)(iVar1 + 0x155) = 0;
      *(undefined4 *)(iVar1 + 0x144) = 6;
      *(undefined4 *)(iVar1 + 0x140) = 6;
      *(undefined4 *)(iVar1 + 0x148) = 5;
      *(undefined1 *)(iVar1 + 0x156) = 0;
      *(undefined1 *)(iVar1 + 0x157) = 0;
      *(undefined1 *)(iVar1 + 0x158) = 0;
      *(undefined1 *)(iVar1 + 0x159) = 0;
      *(undefined4 *)(iVar1 + 0x14c) = 0;
      FUN_00428a20((int)pvVar3);
    }
  }
  return 0;
}


