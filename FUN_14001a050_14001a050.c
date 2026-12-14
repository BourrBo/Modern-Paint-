// FUN_14001a050 @ 14001a050

void FUN_14001a050(int param_1,void *param_2)

{
  if (param_1 == 0) {
    if (param_2 != (void *)0x0) {
      operator_delete(param_2,0x18);
      return;
    }
  }
  else if (param_1 == 1) {
    *(undefined1 *)(*(longlong *)(*(longlong *)((longlong)param_2 + 0x10) + 0x28) + 0x98) = 1;
                    /* WARNING: Could not recover jumptable at 0x00014001a06d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    QWidget::update();
    return;
  }
  return;
}

