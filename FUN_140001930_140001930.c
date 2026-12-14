// FUN_140001930 @ 140001930

void FUN_140001930(undefined8 *param_1)

{
  param_1[-2] = &PTR_FUN_140058478;
  *param_1 = &PTR_FUN_140058628;
  QImage::~QImage((QImage *)(param_1 + 0xe));
  QPixmap::~QPixmap((QPixmap *)(param_1 + 10));
                    /* WARNING: Could not recover jumptable at 0x000140001970. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  QWidget::~QWidget((QWidget *)(param_1 + -2));
  return;
}

