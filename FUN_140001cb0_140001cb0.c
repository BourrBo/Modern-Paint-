// FUN_140001cb0 @ 140001cb0

void FUN_140001cb0(undefined8 param_1,undefined8 *param_2)

{
  int *piVar1;
  
  piVar1 = (int *)*param_2;
  if (piVar1 != (int *)0x0) {
    LOCK();
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (*piVar1 == 0) {
      free((void *)*param_2);
      return;
    }
  }
  return;
}

