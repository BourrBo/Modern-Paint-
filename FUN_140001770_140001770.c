// FUN_140001770 @ 140001770

void FUN_140001770(QWidget *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_140057558;
  *(undefined ***)(param_1 + 0x10) = &PTR_FUN_140057708;
                    /* WARNING: Could not recover jumptable at 0x000140001784. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  QWidget::~QWidget(param_1);
  return;
}

