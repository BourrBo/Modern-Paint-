// FUN_140031130 @ 140031130

void FUN_140031130(int param_1,void *param_2)

{
  if (param_1 == 0) {
    if (param_2 != (void *)0x0) {
      operator_delete(param_2,0x20);
      return;
    }
  }
  else if (param_1 == 1) {
    FUN_14002d670(*(longlong *)((longlong)param_2 + 0x10),*(QByteArray **)((longlong)param_2 + 0x18)
                 );
    return;
  }
  return;
}

