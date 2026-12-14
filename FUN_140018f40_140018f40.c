// FUN_140018f40 @ 140018f40

void FUN_140018f40(longlong param_1,undefined8 *param_2,int param_3)

{
  undefined8 uVar1;
  
  if ((param_3 == 1) && (*(longlong *)(param_1 + 0x20) != 0)) {
    uVar1 = *param_2;
    *(undefined1 *)(param_1 + 0x28) = 1;
    *(undefined8 *)(param_1 + 0x48) = uVar1;
    *(undefined8 *)(param_1 + 0x50) = *param_2;
    return;
  }
  return;
}

