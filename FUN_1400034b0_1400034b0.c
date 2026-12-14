// FUN_1400034b0 @ 1400034b0

undefined8 * FUN_1400034b0(undefined8 *param_1,undefined8 *param_2,char *param_3)

{
  char cVar1;
  int *piVar2;
  undefined8 uVar3;
  char *local_28;
  longlong local_20;
  
  piVar2 = (int *)*param_2;
  *param_1 = piVar2;
  uVar3 = param_2[2];
  param_1[1] = param_2[1];
  param_1[2] = uVar3;
  if (piVar2 != (int *)0x0) {
    LOCK();
    *piVar2 = *piVar2 + 1;
    UNLOCK();
  }
  local_20 = 0;
  if (param_3 != (char *)0x0) {
    cVar1 = *param_3;
    while (cVar1 != '\0') {
      local_20 = local_20 + 1;
      cVar1 = param_3[local_20];
    }
  }
  local_28 = param_3;
  QString::append(param_1,&local_28);
  return param_1;
}

