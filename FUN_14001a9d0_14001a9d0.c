// FUN_14001a9d0 @ 14001a9d0

void FUN_14001a9d0(longlong param_1)

{
  QImage *this;
  longlong lVar1;
  QImage local_38 [32];
  
  lVar1 = *(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x50) + 0x28) + 0x18);
  if (lVar1 != 0) {
    this = (QImage *)(lVar1 + 0x18);
    QImage::mirrored_helper(SUB81(local_38,0),SUB81(this,0));
    QImage::operator=(this,local_38);
    *(undefined1 *)(*(longlong *)(param_1 + 0x28) + 0x98) = 1;
    QWidget::update();
    QImage::~QImage(local_38);
  }
  return;
}

