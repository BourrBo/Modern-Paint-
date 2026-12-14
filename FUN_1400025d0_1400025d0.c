// FUN_1400025d0 @ 1400025d0

void FUN_1400025d0(QWidget *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_140058478;
  *(undefined ***)(param_1 + 0x10) = &PTR_FUN_140058628;
  QImage::~QImage((QImage *)(param_1 + 0x80));
  QPixmap::~QPixmap((QPixmap *)(param_1 + 0x60));
  QWidget::~QWidget(param_1);
  operator_delete(param_1,0xa0);
  return;
}

