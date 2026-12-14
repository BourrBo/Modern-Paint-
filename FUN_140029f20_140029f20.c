// FUN_140029f20 @ 140029f20

void FUN_140029f20(int param_1,void *param_2)

{
  if (param_1 == 0) {
    if (param_2 != (void *)0x0) {
      operator_delete(param_2,0x18);
      return;
    }
  }
  else if (param_1 == 1) {
    FUN_140029bd0(*(QObject **)((longlong)param_2 + 0x10),1);
    return;
  }
  return;
}

