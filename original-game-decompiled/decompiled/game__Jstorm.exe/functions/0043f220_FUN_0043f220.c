
/* ==== FUN_0043f220 @ 0043f220 ==== 
 * signature: byte * __thiscall FUN_0043f220(void * this, char * param_1)
 * body: 0043f220-0043f283
 */

byte * __thiscall FUN_0043f220(void *this,char *param_1)

{
  byte local_808 [4];
  byte local_804 [256];
  byte local_704 [256];
  byte local_604 [256];
  undefined1 local_504 [1284];
  
  _strncpy(this,param_1,0x504);
  FUN_00441e2e(this,local_808,local_604,local_804,local_704);
  FUN_004415f2(local_504,&DAT_00450dc8);
  return this;
}


