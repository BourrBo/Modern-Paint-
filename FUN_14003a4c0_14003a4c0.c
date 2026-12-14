// FUN_14003a4c0 @ 14003a4c0

void FUN_14003a4c0(undefined8 *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)*param_1;
  if (piVar1 != (int *)0x0) {
    LOCK();
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (*piVar1 == 0) {
      free((void *)*param_1);
      return;
    }
  }
  return;
}

