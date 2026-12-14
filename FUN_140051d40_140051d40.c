// FUN_140051d40 @ 140051d40

/* WARNING: Removing unreachable block (ram,0x000140051df4) */
/* WARNING: Removing unreachable block (ram,0x000140051de0) */
/* WARNING: Removing unreachable block (ram,0x000140051de5) */
/* WARNING: Removing unreachable block (ram,0x000140051e00) */

void FUN_140051d40(int param_1)

{
  if (DAT_14006db30 != 2) {
    if (DAT_14006db30 != 0) {
      if (DAT_14006db30 == 1) {
        do {
          Sleep(1);
        } while (DAT_14006db30 == 1);
        if (DAT_14006db30 == 2) goto LAB_140051dc0;
      }
      return;
    }
    LOCK();
    DAT_14006db30 = 1;
    UNLOCK();
    InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_14006db40);
    InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_14006db68);
    FUN_1400014f0(FUN_140051e10);
    DAT_14006db30 = 2;
  }
LAB_140051dc0:
                    /* WARNING: Could not recover jumptable at 0x000140051dd5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  EnterCriticalSection((LPCRITICAL_SECTION)(&DAT_14006db40 + (longlong)param_1 * 0x28));
  return;
}

