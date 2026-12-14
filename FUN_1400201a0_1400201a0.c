// FUN_1400201a0 @ 1400201a0

void FUN_1400201a0(longlong param_1,int *param_2)

{
  if ((*(char *)(param_1 + 0x28) != '\0') && (*(longlong *)(param_1 + 0x20) != 0)) {
    FUN_14001ff60(param_1,param_2);
    *(undefined8 *)(param_1 + 0x2c) = *(undefined8 *)param_2;
  }
  return;
}

