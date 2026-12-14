// FUN_1400503e0 @ 1400503e0

void FUN_1400503e0(longlong param_1)

{
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + -4);
  *(int *)(param_1 + 8) = 1 << ((byte)*(undefined4 *)(param_1 + -4) & 0x1f);
  FUN_140051f60((undefined8 *)(param_1 + -4));
  return;
}

