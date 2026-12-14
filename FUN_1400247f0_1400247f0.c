// FUN_1400247f0 @ 1400247f0

void FUN_1400247f0(int param_1,void *param_2)

{
  int *piVar1;
  void *local_18;
  longlong local_10;
  
  if (param_1 == 0) {
    if (param_2 != (void *)0x0) {
      piVar1 = *(int **)((longlong)param_2 + 0x18);
      if (piVar1 != (int *)0x0) {
        LOCK();
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (*piVar1 == 0) {
          free(*(void **)((longlong)param_2 + 0x18));
        }
      }
      operator_delete(param_2,0x30);
      return;
    }
  }
  else if (param_1 == 1) {
    local_10 = (longlong)param_2 + 0x18;
    local_18 = (void *)0x0;
    QMetaObject::activate
              (*(QObject **)((longlong)param_2 + 0x10),(QMetaObject *)PTR_DAT_140062af0,0,&local_18)
    ;
  }
  return;
}

