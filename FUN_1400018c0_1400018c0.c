// FUN_1400018c0 @ 1400018c0

void FUN_1400018c0(undefined8 param_1,QWidget *param_2)

{
  if (*(code **)(*(longlong *)param_2 + 0x18) == FUN_140001870) {
    *(undefined ***)param_2 = &PTR_FUN_140058478;
    *(undefined ***)(param_2 + 0x10) = &PTR_FUN_140058628;
    QImage::~QImage((QImage *)(param_2 + 0x80));
    QPixmap::~QPixmap((QPixmap *)(param_2 + 0x60));
                    /* WARNING: Could not recover jumptable at 0x000140001914. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    QWidget::~QWidget(param_2);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000140001929. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(longlong *)param_2 + 0x18))(param_2);
  return;
}

