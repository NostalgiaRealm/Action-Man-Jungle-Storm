
/* ==== FUN_004124b0 @ 004124b0 ==== 
 * signature: undefined4 __thiscall FUN_004124b0(void * this, undefined4 param_1, int param_2)
 * body: 004124b0-0041268f
 */

undefined4 __thiscall FUN_004124b0(void *this,undefined4 param_1,int param_2)

{
  ushort uVar1;
  undefined4 uVar2;
  ushort *puVar3;
  ushort *puVar4;
  uint uVar5;
  ushort *puVar6;
  uint local_514;
  uint local_510;
  uint local_50c;
  ushort *local_508;
  uint local_504 [321];
  
  local_514 = 0;
  local_510 = 0;
  wsprintfA((LPSTR)local_504,s__s_tga_004503b0,param_1);
  uVar2 = FUN_00412a00(this,local_504,(int *)&local_514,(int *)&local_510);
  if ((char)uVar2 != '\0') {
    FUN_00412c90(this,local_514,local_510,'\x10');
    puVar3 = *(ushort **)((int)this + 0x510);
    local_508 = puVar3;
    FUN_00412d40(this,local_504,(undefined4 *)puVar3,0,0,local_514,local_510);
    local_50c = 0;
    puVar4 = puVar3 + (local_510 - 1) * local_514;
    puVar6 = puVar3;
    if ((int)local_510 / 2 != 0) {
      do {
        uVar5 = 0;
        if (local_514 != 0) {
          do {
            if (param_2 == 0xfbce) {
              *puVar3 = ((ushort)(byte)(((byte)(*puVar3 >> 5) & 0x1f) << 1) | (*puVar3 >> 10) << 6)
                        << 5 | (ushort)((byte)*puVar3 & 0x1f);
              *puVar4 = ((ushort)(byte)(((byte)(*puVar4 >> 5) & 0x1f) << 1) | (*puVar4 >> 10) << 6)
                        << 5 | (ushort)((byte)*puVar4 & 0x1f);
            }
            uVar1 = *puVar3;
            *puVar3 = *puVar4;
            *puVar4 = uVar1;
            puVar3 = puVar3 + 1;
            puVar4 = puVar4 + 1;
            uVar5 = uVar5 + 1;
          } while (uVar5 < local_514);
        }
        local_50c = local_50c + 1;
        puVar4 = puVar4 + local_514 * -2;
        puVar6 = local_508;
      } while (local_50c < (uint)((int)local_510 / 2));
    }
    puVar4 = (ushort *)((int)local_510 / 2);
    if (((local_510 & 1) != 0) && (param_2 == 0xfbce)) {
      uVar5 = 0;
      puVar4 = puVar6 + ((int)local_510 / 2) * local_514;
      puVar3 = puVar4;
      if (local_514 != 0) {
        do {
          puVar4 = puVar3 + 1;
          uVar5 = uVar5 + 1;
          *puVar3 = ((ushort)(byte)(((byte)(*puVar3 >> 5) & 0x1f) << 1) | (*puVar3 >> 10) << 6) << 5
                    | (ushort)((byte)*puVar3 & 0x1f);
          puVar3 = puVar4;
        } while (uVar5 < local_514);
      }
    }
    return CONCAT31((int3)((uint)puVar4 >> 8),1);
  }
  return uVar2;
}


