// FUN_1400015e0 @ 1400015e0

void FUN_1400015e0(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = 0xffff00000000;
  *(undefined4 *)(param_2 + 1) = 0;
  *(undefined2 *)((longlong)param_2 + 0xc) = 0;
  return;
}

