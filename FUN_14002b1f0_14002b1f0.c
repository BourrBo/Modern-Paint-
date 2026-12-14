// FUN_14002b1f0 @ 14002b1f0

void FUN_14002b1f0(longlong *param_1,longlong *param_2)

{
  longlong *plVar1;
  
  *param_1 = *param_2;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  plVar1 = operator_new(0x28);
  FUN_140049b70(plVar1,*param_2);
  param_1[5] = (longlong)plVar1;
  return;
}

