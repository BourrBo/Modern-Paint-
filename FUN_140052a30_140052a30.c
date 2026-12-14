// FUN_140052a30 @ 140052a30

void FUN_140052a30(FILE *param_1)

{
  FILE *pFVar1;
  
  pFVar1 = FUN_140052ab0(0);
  if (pFVar1 <= param_1) {
    pFVar1 = FUN_140052ab0(0x13);
    if (param_1 <= pFVar1) {
      param_1->_flag = param_1->_flag & 0xffff7fff;
      pFVar1 = FUN_140052ab0(0);
      _unlock((int)((longlong)param_1 - (longlong)pFVar1 >> 4) * -0x55555555 + 0x10);
      return;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x000140052a5c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 1));
  return;
}

