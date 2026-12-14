// FUN_140051e10 @ 140051e10

void FUN_140051e10(void)

{
  int iVar1;
  
  iVar1 = DAT_14006db30;
  LOCK();
  DAT_14006db30 = 3;
  UNLOCK();
  if (iVar1 != 2) {
    return;
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_14006db40);
                    /* WARNING: Could not recover jumptable at 0x000140051e4f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_14006db68);
  return;
}

