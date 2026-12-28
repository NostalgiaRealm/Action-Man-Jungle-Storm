
/* ==== FUN_00407dd0 @ 00407dd0 ==== 
 * signature: undefined4 * __thiscall FUN_00407dd0(void * this, byte param_1)
 * body: 00407dd0-00407e4a
 */

undefined4 * __thiscall FUN_00407dd0(void *this,byte param_1)

{
  if ((param_1 & 2) != 0) {
    FUN_00440dfa(this,0x14,*(int *)((int)this + -4),FUN_00406920);
    if ((param_1 & 1) != 0) {
      FUN_004403de((undefined4 *)((int)this + -4));
    }
    return (undefined4 *)((int)this + -4);
  }
  *(undefined ***)this = &PTR_FUN_0044b74c;
  *(undefined2 *)((int)this + 8) = 0;
  if (*(LPVOID *)((int)this + 0xc) != (LPVOID)0x0) {
    FUN_004403de(*(LPVOID *)((int)this + 0xc));
    *(undefined4 *)((int)this + 0xc) = 0;
  }
  *(undefined4 *)((int)this + 0x10) = 0xf;
  FUN_00406960((int)this);
  if ((param_1 & 1) != 0) {
    FUN_004403de(this);
  }
  return this;
}


