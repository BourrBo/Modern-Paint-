// FUN_1400017f0 @ 1400017f0

void FUN_1400017f0(QWidget *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_140057cc0;
  *(undefined ***)(param_1 + 0x10) = &PTR_FUN_140057e70;
                    /* WARNING: Could not recover jumptable at 0x000140001804. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  QWidget::~QWidget(param_1);
  return;
}

