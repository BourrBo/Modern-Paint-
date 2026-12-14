// FUN_14002fd80 @ 14002fd80

void FUN_14002fd80(int param_1,void *param_2)

{
  if (param_1 == 0) {
    if (param_2 != (void *)0x0) {
      operator_delete(param_2,0x18);
      return;
    }
  }
  else if (param_1 == 1) {
                    /* WARNING: Could not recover jumptable at 0x00014002fd95. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(longlong **)((longlong)param_2 + 0x10) + 0x100))();
    return;
  }
  return;
}

