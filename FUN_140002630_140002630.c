// FUN_140002630 @ 140002630

void FUN_140002630(undefined8 *param_1)

{
  param_1[-2] = &PTR_FUN_140058478;
  *param_1 = &PTR_FUN_140058628;
  QImage::~QImage((QImage *)(param_1 + 0xe));
  QPixmap::~QPixmap((QPixmap *)(param_1 + 10));
  QWidget::~QWidget((QWidget *)(param_1 + -2));
  operator_delete((QWidget *)(param_1 + -2),0xa0);
  return;
}

