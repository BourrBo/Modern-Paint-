// FUN_14001a250 @ 14001a250

void FUN_14001a250(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_140059ac0;
  QImage::~QImage((QImage *)(param_1 + 0xb));
  QImage::~QImage((QImage *)(param_1 + 8));
  operator_delete(param_1,0x80);
  return;
}

