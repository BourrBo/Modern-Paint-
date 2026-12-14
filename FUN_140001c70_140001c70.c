// FUN_140001c70 @ 140001c70

void FUN_140001c70(undefined8 *param_1,undefined8 *param_2)

{
  int *piVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  piVar1 = (int *)*param_2;
  uVar2 = param_2[1];
  uVar3 = param_2[2];
  *param_1 = piVar1;
  param_1[1] = uVar2;
  param_1[2] = uVar3;
  if (piVar1 != (int *)0x0) {
    LOCK();
    *piVar1 = *piVar1 + 1;
    UNLOCK();
  }
  return;
}

