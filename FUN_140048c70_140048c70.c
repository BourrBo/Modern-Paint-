// FUN_140048c70 @ 140048c70

void FUN_140048c70(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 local_48 [2];
  code *local_38;
  undefined8 local_30;
  
  local_38 = (code *)0x0;
  FUN_140012610(param_2,local_48);
  uVar1 = param_2[2];
  param_2[2] = 0;
  uVar2 = param_2[3];
  param_2[3] = local_30;
  local_38 = (code *)uVar1;
  local_30 = uVar2;
  FUN_140012610(local_48,param_1);
  local_38 = (code *)param_1[2];
  param_1[2] = uVar1;
  local_30 = param_1[3];
  param_1[3] = uVar2;
  if (local_38 != (code *)0x0) {
    (*local_38)(local_48,local_48,3);
  }
  return;
}

