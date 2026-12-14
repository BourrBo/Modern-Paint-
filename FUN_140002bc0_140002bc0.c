// FUN_140002bc0 @ 140002bc0

void FUN_140002bc0(QObject *param_1,int param_2,undefined4 param_3,undefined8 *param_4)

{
  if (param_2 == 0) {
    FUN_140002ae0(param_1,param_3,(longlong)param_4);
    return;
  }
  if (((param_2 == 5) && (*(code **)param_4[1] == FUN_140001a80)) &&
     (((longlong *)param_4[1])[1] == 0)) {
    *(undefined4 *)*param_4 = 0;
    return;
  }
  return;
}

