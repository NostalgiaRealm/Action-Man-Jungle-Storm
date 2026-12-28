
/* ==== FUN_00417b10 @ 00417b10 ==== 
 * signature: undefined4 * __thiscall FUN_00417b10(void * this, byte param_1)
 * body: 00417b10-00417bb0
 */

undefined4 * __thiscall FUN_00417b10(void *this,byte param_1)

{
  undefined4 *puVar1;
  
  *(undefined ***)this = &PTR_FUN_0044ba80;
  if (*(undefined4 **)((int)this + 0x14) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)((int)this + 0x14))(3);
    *(undefined4 *)((int)this + 0x14) = 0;
  }
  if (*(undefined4 **)((int)this + 0x18) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)((int)this + 0x18))(3);
    *(undefined4 *)((int)this + 0x18) = 0;
  }
  puVar1 = *(undefined4 **)((int)this + 0x1c);
  while (puVar1 != (undefined4 *)0x0) {
    *(undefined4 *)((int)this + 0x1c) = puVar1[1];
    if (puVar1[2] != 0) {
      *(undefined4 *)(puVar1[2] + 4) = puVar1[1];
    }
    if (puVar1[1] != 0) {
      *(undefined4 *)(puVar1[1] + 8) = puVar1[2];
    }
    if (puVar1[4] != 0) {
      *(undefined4 *)(puVar1[4] + 0xc) = puVar1[3];
    }
    if (puVar1[3] != 0) {
      *(undefined4 *)(puVar1[3] + 0x10) = puVar1[4];
    }
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)(1);
    }
    puVar1 = *(undefined4 **)((int)this + 0x1c);
  }
  if ((param_1 & 1) != 0) {
    FUN_004403de(this);
  }
  return this;
}


