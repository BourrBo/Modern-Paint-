// FUN_140011280 @ 140011280

void FUN_140011280(longlong param_1,undefined8 *param_2)

{
  *(undefined8 *)(param_1 + 0xc) = *param_2;
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_2 + 1);
  *(undefined2 *)(param_1 + 0x18) = *(undefined2 *)((longlong)param_2 + 0xc);
  return;
}

