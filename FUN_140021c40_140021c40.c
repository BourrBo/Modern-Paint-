// FUN_140021c40 @ 140021c40

void FUN_140021c40(undefined8 *param_1)

{
  int *piVar1;
  void *pvVar2;
  
  piVar1 = (int *)*param_1;
  if (piVar1 != (int *)0x0) {
    LOCK();
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if ((*piVar1 == 0) && (pvVar2 = (void *)*param_1, pvVar2 != (void *)0x0)) {
      FUN_140049dd0(*(void **)((longlong)pvVar2 + 0x18));
      operator_delete(pvVar2,0x38);
      return;
    }
  }
  return;
}

