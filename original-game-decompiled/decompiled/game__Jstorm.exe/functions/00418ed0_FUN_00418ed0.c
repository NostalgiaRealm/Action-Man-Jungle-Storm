
/* ==== FUN_00418ed0 @ 00418ed0 ==== 
 * signature: byte __thiscall FUN_00418ed0(void * this, undefined4 param_1)
 * body: 00418ed0-00418f9a
 */

byte __thiscall FUN_00418ed0(void *this,undefined4 param_1)

{
  byte bVar1;
  
  bVar1 = 0;
  switch(param_1) {
  case 1:
    return *(byte *)((int)this + 0x375) | *(byte *)((int)this + 0x374) |
           *(byte *)((int)this + 0x373) | *(byte *)((int)this + 0x372) |
           *(byte *)((int)this + 0x371) | *(byte *)((int)this + 0x370);
  case 2:
    return *(byte *)((int)this + 0x37a) | *(byte *)((int)this + 0x379) |
           *(byte *)((int)this + 0x378) | *(byte *)((int)this + 0x377) |
           *(byte *)((int)this + 0x376);
  case 3:
    return *(byte *)((int)this + 0x37f) | *(byte *)((int)this + 0x37e) |
           *(byte *)((int)this + 0x37d) | *(byte *)((int)this + 0x37c) |
           *(byte *)((int)this + 0x37b);
  case 4:
    bVar1 = *(byte *)((int)this + 0x385) | *(byte *)((int)this + 900) | *(byte *)((int)this + 899) |
            *(byte *)((int)this + 0x382) | *(byte *)((int)this + 0x381) |
            *(byte *)((int)this + 0x380);
  }
  return bVar1;
}


