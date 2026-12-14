// FUN_1400128f0 @ 1400128f0

undefined8 * FUN_1400128f0(undefined8 *param_1,undefined8 param_2,char *param_3)

{
  char cVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  char *local_18;
  longlong local_10;
  
  local_10 = 0;
  cVar1 = *param_3;
  while (cVar1 != '\0') {
    local_10 = local_10 + 1;
    cVar1 = param_3[local_10];
  }
  local_18 = param_3;
  puVar3 = (undefined8 *)QString::append(param_2,&local_18);
  uVar2 = *puVar3;
  *puVar3 = 0;
  *param_1 = uVar2;
  uVar2 = puVar3[1];
  puVar3[1] = 0;
  param_1[1] = uVar2;
  uVar2 = puVar3[2];
  puVar3[2] = 0;
  param_1[2] = uVar2;
  return param_1;
}

