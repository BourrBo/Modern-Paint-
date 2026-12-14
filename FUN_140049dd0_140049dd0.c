// FUN_140049dd0 @ 140049dd0

void FUN_140049dd0(void *param_1)

{
  int *piVar1;
  void *pvVar2;
  
  while (param_1 != (void *)0x0) {
    FUN_140049dd0(*(void **)((longlong)param_1 + 0x18));
    piVar1 = *(int **)((longlong)param_1 + 0x20);
    pvVar2 = *(void **)((longlong)param_1 + 0x10);
    if (piVar1 != (int *)0x0) {
      LOCK();
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (*piVar1 == 0) {
        free(*(void **)((longlong)param_1 + 0x20));
      }
    }
    operator_delete(param_1,0x40);
    param_1 = pvVar2;
  }
  return;
}

