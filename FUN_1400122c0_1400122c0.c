// FUN_1400122c0 @ 1400122c0

void FUN_1400122c0(undefined8 *param_1)

{
  undefined8 *puVar1;
  int *piVar2;
  undefined8 *puVar3;
  
  piVar2 = (int *)*param_1;
  if (piVar2 != (int *)0x0) {
    LOCK();
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (*piVar2 == 0) {
      puVar3 = (undefined8 *)param_1[1];
      puVar1 = puVar3 + param_1[2] * 3;
      for (; puVar3 != puVar1; puVar3 = puVar3 + 3) {
        piVar2 = (int *)*puVar3;
        if (piVar2 != (int *)0x0) {
          LOCK();
          *piVar2 = *piVar2 + -1;
          UNLOCK();
          if (*piVar2 == 0) {
            free((void *)*puVar3);
          }
        }
      }
      free((void *)*param_1);
      return;
    }
  }
  return;
}

