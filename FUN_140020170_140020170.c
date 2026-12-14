// FUN_140020170 @ 140020170

void FUN_140020170(longlong param_1,int *param_2,int param_3)

{
  undefined8 uVar1;
  
  if ((param_3 == 1) && (*(longlong *)(param_1 + 0x20) != 0)) {
    uVar1 = *(undefined8 *)param_2;
    *(undefined1 *)(param_1 + 0x28) = 1;
    *(undefined8 *)(param_1 + 0x2c) = uVar1;
    FUN_14001ff60(param_1,param_2);
    return;
  }
  return;
}

