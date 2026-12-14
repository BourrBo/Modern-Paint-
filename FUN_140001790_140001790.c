// FUN_140001790 @ 140001790

void FUN_140001790(undefined8 *param_1)

{
  param_1[-2] = &PTR_FUN_140057558;
  *param_1 = &PTR_FUN_140057708;
                    /* WARNING: Could not recover jumptable at 0x0001400017a9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  QWidget::~QWidget((QWidget *)(param_1 + -2));
  return;
}

