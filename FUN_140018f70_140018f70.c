// FUN_140018f70 @ 140018f70

void FUN_140018f70(longlong param_1,undefined8 *param_2)

{
  if (*(char *)(param_1 + 0x28) != '\0') {
    *(undefined8 *)(param_1 + 0x50) = *param_2;
  }
  return;
}

