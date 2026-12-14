// FUN_14004a090 @ 14004a090

void FUN_14004a090(undefined8 *param_1,char param_2)

{
  longlong *plVar1;
  int local_c;
  
  local_c = *(int *)*param_1 + 1;
  *(int *)*param_1 = local_c;
  if (param_2 == '\0') {
    plVar1 = (longlong *)param_1[2];
    FUN_140012630(plVar1,plVar1[2],&local_c);
    if (((int *)*plVar1 == (int *)0x0) || (1 < *(int *)*plVar1)) {
      FUN_140047760(plVar1,0,0);
      return;
    }
  }
  else {
    *(int *)param_1[1] = *(int *)param_1[1] + 1;
  }
  return;
}

