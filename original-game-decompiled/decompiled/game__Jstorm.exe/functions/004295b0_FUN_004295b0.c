
/* ==== FUN_004295b0 @ 004295b0 ==== 
 * signature: undefined4 * __thiscall FUN_004295b0(void * this, undefined4 param_1, undefined4 param_2)
 * body: 004295b0-0042961d
 */

undefined4 * __thiscall FUN_004295b0(void *this,undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  FUN_00408740(this,param_1,param_2);
  *(undefined ***)this = &PTR_FUN_0044bc78;
  *(undefined1 *)((int)this + 0x3c) = 0;
  *(undefined1 *)((int)this + 0x3d) = 0;
  *(undefined1 *)((int)this + 0xd4) = 0;
  *(undefined4 *)((int)this + 0x54) = 0;
  *(undefined4 *)((int)this + 0xd8) = 0;
  *(undefined1 *)((int)this + 0xcc) = 0;
  *(undefined4 *)((int)this + 0xb0) = 0;
  *(undefined4 *)((int)this + 0xc4) = 0;
  *(undefined4 *)((int)this + 0x58) = 0;
  *(undefined4 *)((int)this + 0x5c) = 0;
  *(undefined4 *)((int)this + 0x60) = 0;
  *(undefined4 *)((int)this + 100) = 0;
  *(undefined4 *)((int)this + 0x6c) = 0;
  puVar1 = (undefined4 *)((int)this + 0x80);
  iVar2 = 4;
  do {
    puVar1[-4] = 0;
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return this;
}


