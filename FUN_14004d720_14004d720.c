// FUN_14004d720 @ 14004d720

undefined8 FUN_14004d720(undefined8 param_1,int param_2)

{
  void *pvVar1;
  void *_Memory;
  
  if (param_2 == 1) {
    if (DAT_14006d168 == 0) {
      InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_14006d180);
    }
    DAT_14006d168 = 1;
    return 1;
  }
  if (param_2 == 0) {
    if (DAT_14006d168 != 0) {
      FUN_14004d590();
    }
    if (DAT_14006d168 == 1) {
      DAT_14006d168 = 1;
      _Memory = DAT_14006d160;
      while (_Memory != (void *)0x0) {
        pvVar1 = *(void **)((longlong)_Memory + 0x10);
        free(_Memory);
        _Memory = pvVar1;
      }
      DAT_14006d160 = (void *)0x0;
      DAT_14006d168 = 0;
      DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_14006d180);
    }
  }
  else {
    if (param_2 == 2) {
      FUN_14004cd60();
      return 1;
    }
    if ((param_2 == 3) && (DAT_14006d168 != 0)) {
      FUN_14004d590();
    }
  }
  return 1;
}

