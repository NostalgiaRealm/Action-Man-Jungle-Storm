
/* ==== FUN_0043cdb0 @ 0043cdb0 ==== 
 * signature: undefined __thiscall FUN_0043cdb0(void * this, undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 0043cdb0-0043ce2f
 */

void __thiscall
FUN_0043cdb0(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 *puVar1;
  int iVar2;
  undefined2 *puVar3;
  
  *(undefined4 *)((int)this + 0x1ce8) = param_1;
  *(undefined4 *)((int)this + 0x1cf4) = param_2;
  *(undefined4 *)((int)this + 0x1cf8) = param_3;
  *(undefined4 *)((int)this + 0x1cf0) = param_4;
  *(undefined4 *)((int)this + 0x425c) = param_5;
  *(undefined4 *)((int)this + 0x1cec) = 0;
  puVar3 = (undefined2 *)((int)this + 0x3db2);
  puVar1 = (undefined4 *)((int)this + 0x21ac);
  iVar2 = 299;
  do {
    puVar1[-1] = 0;
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[0x380] = 0;
    puVar1[0x381] = 0;
    puVar1[0x382] = 0;
    puVar3[-1] = 0;
    *puVar3 = 0;
    *(undefined4 *)(puVar3 + -0x105b) = 0;
    puVar1 = puVar1 + 3;
    puVar3 = puVar3 + 2;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}


