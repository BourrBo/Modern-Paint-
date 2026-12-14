// FUN_140001c90 @ 140001c90

void FUN_140001c90(undefined8 param_1,undefined8 *param_2,undefined8 *param_3)

{
  int *piVar1;
  undefined8 uVar2;
  
  piVar1 = (int *)*param_3;
  param_2[1] = param_3[1];
  uVar2 = param_3[2];
  *param_2 = piVar1;
  param_2[2] = uVar2;
  if (piVar1 != (int *)0x0) {
    LOCK();
    *piVar1 = *piVar1 + 1;
    UNLOCK();
  }
  return;
}

