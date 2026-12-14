// FUN_14001e7f0 @ 14001e7f0

void FUN_14001e7f0(undefined8 *param_1)

{
  int *piVar1;
  
  *param_1 = &PTR_FUN_1400599f0;
  if (param_1[0xc] != 0) {
    QTimer::stop();
    if ((longlong *)param_1[0xc] != (longlong *)0x0) {
      (**(code **)(*(longlong *)param_1[0xc] + 0x20))();
    }
  }
  piVar1 = (int *)param_1[8];
  if (piVar1 != (int *)0x0) {
    LOCK();
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (*piVar1 == 0) {
      free((void *)param_1[8]);
      return;
    }
  }
  return;
}

