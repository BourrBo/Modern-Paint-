// FUN_1400529c0 @ 1400529c0

void FUN_1400529c0(FILE *param_1)

{
  FILE *pFVar1;
  
  pFVar1 = FUN_140052ab0(0);
  if (pFVar1 <= param_1) {
    pFVar1 = FUN_140052ab0(0x13);
    if (param_1 <= pFVar1) {
      pFVar1 = FUN_140052ab0(0);
      _lock((int)((longlong)param_1 - (longlong)pFVar1 >> 4) * -0x55555555 + 0x10);
      param_1->_flag = param_1->_flag | 0x8000;
      return;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x0001400529ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 1));
  return;
}

