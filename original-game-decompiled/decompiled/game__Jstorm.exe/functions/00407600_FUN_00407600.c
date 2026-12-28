
/* ==== FUN_00407600 @ 00407600 ==== 
 * signature: undefined4 * __thiscall FUN_00407600(void * this, char param_1, char * param_2, char * param_3, char * param_4, char param_5, char param_6, char param_7, undefined4 param_8, undefined4 param_9)
 * body: 00407600-00407797
 */

undefined4 * __thiscall
FUN_00407600(void *this,char param_1,char *param_2,char *param_3,char *param_4,char param_5,
            char param_6,char param_7,undefined4 param_8,undefined4 param_9)

{
  char *_Dest;
  int iVar1;
  void *this_00;
  undefined4 *puVar2;
  char local_504;
  undefined4 local_503;
  
  *(undefined4 *)((int)this + 0xb1c) = param_9;
  *(undefined4 *)((int)this + 0xb18) = param_8;
  *(undefined4 *)((int)this + 0xb20) = 0;
  *(undefined4 *)((int)this + 0xb24) = 0xffffffff;
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined2 *)((int)this + 0xc) = 2;
  if (param_6 != '\0') {
    *(undefined2 *)((int)this + 0xc) = 32000;
  }
  *(undefined4 *)((int)this + 8) = 0;
  _strncpy((char *)((int)this + 0xe),param_2,0x504);
  _strncpy((char *)((int)this + 0x512),param_3,0x504);
  _Dest = (char *)((int)this + 0xa16);
  _strncpy(_Dest,param_4,0x100);
  if ((param_5 == '\0') && (param_4 != (char *)0x0)) {
    FUN_00407900(this,param_4);
  }
  if (DAT_0045009d != '\0') {
    local_504 = DAT_00452260;
    puVar2 = &local_503;
    for (iVar1 = 0x140; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    }
    *(undefined2 *)puVar2 = 0;
    *(undefined1 *)((int)puVar2 + 2) = 0;
    if ((param_1 == '\0') || (DAT_0045009c == '\0')) {
      wsprintfA(&local_504,s__s__s_004503c0,(char *)((int)this + 0xe),_Dest);
      this_00 = (void *)DAT_00451d10[0x4c];
    }
    else {
      iVar1 = (**(code **)(*DAT_00451d10 + 8))();
      if (iVar1 == 0) {
        (**(code **)(*DAT_00451d10 + 0x54))(9);
        return this;
      }
      wsprintfA(&local_504,s__sGameData__s_004503c8,iVar1,_Dest);
      this_00 = (void *)DAT_00451d10[0x4c];
    }
    iVar1 = FUN_00424b20(this_00,&local_504,_Dest,param_7);
    *(int *)((int)this + 0xb24) = iVar1;
  }
  return this;
}


