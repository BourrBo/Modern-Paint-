// FUN_140001590 @ 140001590

void FUN_140001590(undefined8 param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  
  *param_2 = *param_3;
  uVar1 = param_3[1];
  *param_3 = 0;
  param_3[1] = 0;
  param_2[1] = uVar1;
  uVar1 = param_3[2];
  param_3[2] = 0;
  param_2[2] = uVar1;
  return;
}

