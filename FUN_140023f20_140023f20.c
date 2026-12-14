// FUN_140023f20 @ 140023f20

void FUN_140023f20(int param_1,void *param_2,longlong param_3,longlong *param_4,undefined1 *param_5)

{
  code *UNRECOVERED_JUMPTABLE;
  longlong *plVar1;
  
  if (param_1 == 1) {
    UNRECOVERED_JUMPTABLE = *(code **)((longlong)param_2 + 0x10);
    plVar1 = (longlong *)(param_3 + *(longlong *)((longlong)param_2 + 0x18));
    if (((ulonglong)UNRECOVERED_JUMPTABLE & 1) != 0) {
      UNRECOVERED_JUMPTABLE = *(code **)(UNRECOVERED_JUMPTABLE + *plVar1 + -1);
    }
                    /* WARNING: Could not recover jumptable at 0x000140023f85. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(plVar1,*(undefined4 *)param_4[1]);
    return;
  }
  if (param_1 != 2) {
    if ((param_1 == 0) && (param_2 != (void *)0x0)) {
      operator_delete(param_2,0x20);
      return;
    }
    return;
  }
  if (*param_4 == *(longlong *)((longlong)param_2 + 0x10)) {
    *param_5 = param_4[1] == *(longlong *)((longlong)param_2 + 0x18) || *param_4 == 0;
  }
  else {
    *param_5 = 0;
  }
  return;
}

