// FUN_140019ff0 @ 140019ff0

void FUN_140019ff0(int param_1,void *param_2)

{
  longlong lVar1;
  
  if (param_1 == 0) {
    if (param_2 != (void *)0x0) {
      operator_delete(param_2,0x18);
      return;
    }
  }
  else if (param_1 == 1) {
    lVar1 = *(longlong *)((longlong)param_2 + 0x10);
    if ((*(longlong *)(lVar1 + 0x68) != 0) && (*(longlong *)(lVar1 + 0x50) != 0)) {
      *(undefined8 *)(*(longlong *)(lVar1 + 0x68) + 0x20) =
           *(undefined8 *)(*(longlong *)(*(longlong *)(lVar1 + 0x50) + 0x28) + 0x18);
    }
    *(undefined1 *)(*(longlong *)(lVar1 + 0x28) + 0x98) = 1;
                    /* WARNING: Could not recover jumptable at 0x00014001a02b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    QWidget::update();
    return;
  }
  return;
}

