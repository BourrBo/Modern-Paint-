// FUN_140001830 @ 140001830

void FUN_140001830(QWidget *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_140057130;
  *(undefined ***)(param_1 + 0x10) = &PTR_FUN_1400572e0;
                    /* WARNING: Could not recover jumptable at 0x000140001844. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  QWidget::~QWidget(param_1);
  return;
}

