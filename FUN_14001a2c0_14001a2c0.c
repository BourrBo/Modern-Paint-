// FUN_14001a2c0 @ 14001a2c0

void FUN_14001a2c0(int param_1,void *param_2)

{
  if (param_1 == 0) {
    if (param_2 != (void *)0x0) {
      operator_delete(param_2,0x18);
      return;
    }
  }
  else if (param_1 == 1) {
    *(int *)(*(longlong *)((longlong)param_2 + 0x10) + 0x58) =
         (*(int *)(*(longlong *)((longlong)param_2 + 0x10) + 0x58) + 1) % 8;
  }
  return;
}

