// FUN_14004d680 @ 14004d680

undefined8 FUN_14004d680(int param_1)

{
  int *piVar1;
  int *_Memory;
  
  if (DAT_14006d168 == 0) {
    return 0;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_14006d180);
  if (DAT_14006d160 == (int *)0x0) {
LAB_14004d6d3:
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_14006d180);
  }
  else {
    _Memory = DAT_14006d160;
    if (param_1 == *DAT_14006d160) {
      DAT_14006d160 = *(int **)(DAT_14006d160 + 4);
    }
    else {
      do {
        piVar1 = _Memory;
        _Memory = *(int **)(piVar1 + 4);
        if (_Memory == (int *)0x0) goto LAB_14004d6d3;
      } while (*_Memory != param_1);
      *(undefined8 *)(piVar1 + 4) = *(undefined8 *)(_Memory + 4);
    }
    free(_Memory);
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_14006d180);
  }
  return 0;
}

