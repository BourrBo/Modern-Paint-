// FUN_1400125a0 @ 1400125a0

void FUN_1400125a0(longlong *param_1)

{
  longlong *plVar1;
  int *piVar2;
  
  LOCK();
  plVar1 = param_1 + 1;
  *(int *)plVar1 = (int)*plVar1 + -1;
  UNLOCK();
  if ((int)*plVar1 == 0) {
    if (*(code **)(*param_1 + 0x10) != FUN_1400111f0) {
      (**(code **)(*param_1 + 0x10))();
    }
    LOCK();
    piVar2 = (int *)((longlong)param_1 + 0xc);
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (*piVar2 == 0) {
      if (*(code **)(*param_1 + 0x18) == FUN_1400112a0) {
        operator_delete(param_1,0x18);
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x000140012604. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*param_1 + 0x18))();
      return;
    }
  }
  return;
}

