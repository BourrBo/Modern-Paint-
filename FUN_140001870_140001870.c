// FUN_140001870 @ 140001870

void FUN_140001870(QWidget *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_140058478;
  *(undefined ***)(param_1 + 0x10) = &PTR_FUN_140058628;
  QImage::~QImage((QImage *)(param_1 + 0x80));
  QPixmap::~QPixmap((QPixmap *)(param_1 + 0x60));
                    /* WARNING: Could not recover jumptable at 0x0001400018ae. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  QWidget::~QWidget(param_1);
  return;
}

