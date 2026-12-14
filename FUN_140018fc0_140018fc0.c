// FUN_140018fc0 @ 140018fc0

void FUN_140018fc0(longlong param_1,undefined8 *param_2,int param_3)

{
  undefined8 uVar1;
  
  if (param_3 != 1) {
    return;
  }
  uVar1 = *param_2;
  *(undefined1 *)(param_1 + 0x28) = 1;
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined8 *)(param_1 + 0x48) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x50) = uVar1;
  return;
}

