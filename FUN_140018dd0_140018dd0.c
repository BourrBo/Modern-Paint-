// FUN_140018dd0 @ 140018dd0

void FUN_140018dd0(longlong param_1,undefined8 *param_2)

{
  longlong *plVar1;
  
  plVar1 = *(longlong **)(param_1 + 0x68);
  if (plVar1 != (longlong *)0x0) {
    if (*(code **)(*plVar1 + 0x28) != FUN_140011280) {
                    /* WARNING: Could not recover jumptable at 0x000140018e08. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar1 + 0x28))();
      return;
    }
    *(undefined8 *)((longlong)plVar1 + 0xc) = *param_2;
    *(undefined4 *)((longlong)plVar1 + 0x14) = *(undefined4 *)(param_2 + 1);
    *(undefined2 *)(plVar1 + 3) = *(undefined2 *)((longlong)param_2 + 0xc);
  }
  return;
}

