// FUN_14001c620 @ 14001c620

void FUN_14001c620(longlong param_1,int *param_2,int param_3)

{
  undefined8 uVar1;
  
  if ((param_3 == 1) && (*(longlong *)(param_1 + 0x20) != 0)) {
    uVar1 = *(undefined8 *)param_2;
    *(undefined1 *)(param_1 + 0x28) = 1;
    *(undefined8 *)(param_1 + 0x2c) = uVar1;
    FUN_14001c520(param_1,param_2);
    return;
  }
  return;
}

