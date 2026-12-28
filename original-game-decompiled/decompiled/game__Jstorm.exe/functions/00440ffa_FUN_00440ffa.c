
/* ==== FUN_00440ffa @ 00440ffa ==== 
 * signature: undefined __stdcall FUN_00440ffa(void)
 * body: 00440ffa-00441257
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00440ffa(void)

{
  char cVar1;
  char cVar2;
  uint *_Str1;
  DWORD DVar3;
  int iVar4;
  size_t sVar5;
  void *this;
  uint *_Source;
  int local_4;
  
  DAT_004544e0 = 0;
  DAT_00451080 = 0xffffffff;
  DAT_00451070 = 0xffffffff;
  _Str1 = (uint *)FUN_004446c4("TZ");
  if (_Str1 == (uint *)0x0) {
    DVar3 = GetTimeZoneInformation((LPTIME_ZONE_INFORMATION)&DAT_004544e8);
    if (DVar3 == 0xffffffff) {
      return;
    }
    DAT_004512e0 = (void *)(DAT_004544e8 * 0x3c);
    DAT_004544e0 = 1;
    if (DAT_0045452e != 0) {
      DAT_004512e0 = (void *)((int)DAT_004512e0 + DAT_0045453c * 0x3c);
    }
    if ((DAT_00454582 == 0) || (DAT_00454590 == 0)) {
      DAT_004512e4 = 0;
      _DAT_004512e8 = 0;
    }
    else {
      DAT_004512e4 = 1;
      _DAT_004512e8 = (DAT_00454590 - DAT_0045453c) * 0x3c;
    }
    iVar4 = WideCharToMultiByte(DAT_00454628,0x220,(LPCWSTR)&DAT_004544ec,-1,PTR_DAT_0045136c,0x3f,
                                (LPCSTR)0x0,&local_4);
    if ((iVar4 == 0) || (local_4 != 0)) {
      *PTR_DAT_0045136c = 0;
    }
    else {
      PTR_DAT_0045136c[0x3f] = 0;
    }
    iVar4 = WideCharToMultiByte(DAT_00454628,0x220,(LPCWSTR)&DAT_00454540,-1,PTR_DAT_00451370,0x3f,
                                (LPCSTR)0x0,&local_4);
    if ((iVar4 != 0) && (local_4 == 0)) {
      PTR_DAT_00451370[0x3f] = 0;
      return;
    }
  }
  else {
    if ((char)*_Str1 == '\0') {
      return;
    }
    if ((DAT_00454594 != (uint *)0x0) &&
       (iVar4 = _strcmp((char *)_Str1,(char *)DAT_00454594), iVar4 == 0)) {
      return;
    }
    FUN_00440bf3(DAT_00454594);
    sVar5 = _strlen((char *)_Str1);
    DAT_00454594 = _malloc(sVar5 + 1);
    if (DAT_00454594 == (uint *)0x0) {
      return;
    }
    FUN_004444d0(DAT_00454594,_Str1);
    _strncpy(PTR_DAT_0045136c,(char *)_Str1,3);
    _Source = (uint *)((int)_Str1 + 3);
    PTR_DAT_0045136c[3] = 0;
    cVar1 = *(char *)_Source;
    if (cVar1 == '-') {
      _Source = _Str1 + 1;
    }
    iVar4 = FUN_004417e3(this,(byte *)_Source);
    DAT_004512e0 = (void *)(iVar4 * 0xe10);
    for (; (cVar2 = (char)*_Source, cVar2 == '+' || (('/' < cVar2 && (cVar2 < ':'))));
        _Source = (uint *)((int)_Source + 1)) {
    }
    if ((char)*_Source == ':') {
      _Source = (uint *)((int)_Source + 1);
      iVar4 = FUN_004417e3(DAT_004512e0,(byte *)_Source);
      DAT_004512e0 = (void *)((int)DAT_004512e0 + iVar4 * 0x3c);
      for (; ('/' < (char)*_Source && ((char)*_Source < ':')); _Source = (uint *)((int)_Source + 1))
      {
      }
      if ((char)*_Source == ':') {
        _Source = (uint *)((int)_Source + 1);
        iVar4 = FUN_004417e3(DAT_004512e0,(byte *)_Source);
        DAT_004512e0 = (void *)((int)DAT_004512e0 + iVar4);
        for (; ('/' < (char)*_Source && ((char)*_Source < ':'));
            _Source = (uint *)((int)_Source + 1)) {
        }
      }
    }
    if (cVar1 == '-') {
      DAT_004512e0 = (void *)-(int)DAT_004512e0;
    }
    DAT_004512e4 = (int)(char)*_Source;
    if (DAT_004512e4 != 0) {
      _strncpy(PTR_DAT_00451370,(char *)_Source,3);
      PTR_DAT_00451370[3] = 0;
      return;
    }
  }
  *PTR_DAT_00451370 = 0;
  return;
}


