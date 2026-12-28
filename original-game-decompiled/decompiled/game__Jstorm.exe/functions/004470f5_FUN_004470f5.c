
/* ==== FUN_004470f5 @ 004470f5 ==== 
 * signature: uint __cdecl FUN_004470f5(uint param_1)
 * body: 004470f5-0044716f
 */

uint __cdecl FUN_004470f5(uint param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined1 uVar5;
  undefined2 local_8;
  
  uVar4 = param_1;
  if (param_1 < 0x100) {
    if ((*(byte *)((int)&DAT_00455a20 + param_1 + 1) & 0x10) == 0x10) {
      uVar4 = (uint)(byte)(&DAT_00455920)[param_1];
    }
  }
  else {
    uVar5 = (undefined1)param_1;
    uVar2 = param_1 >> 8;
    uVar1 = param_1 >> 8;
    param_1 = CONCAT13(uVar5,CONCAT12((char)uVar1,(undefined2)param_1));
    if (((*(byte *)((int)&DAT_00455a20 + (uVar2 & 0xff) + 1) & 4) != 0) &&
       (iVar3 = FUN_0044363d(DAT_00455b24,0x100,(char *)((int)&param_1 + 2),2,&local_8,2,
                             DAT_00455904,1), iVar3 != 0)) {
      uVar4 = (uint)CONCAT11((undefined1)local_8,local_8._1_1_);
    }
  }
  return uVar4;
}


