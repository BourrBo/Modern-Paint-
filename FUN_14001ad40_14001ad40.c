// FUN_14001ad40 @ 14001ad40

void FUN_14001ad40(longlong param_1)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x50) + 0x28) + 0x18);
  if (lVar1 != 0) {
    QImage::invertPixels(lVar1 + 0x18,0);
    *(undefined1 *)(*(longlong *)(param_1 + 0x28) + 0x98) = 1;
                    /* WARNING: Could not recover jumptable at 0x00014001ad75. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    QWidget::update();
    return;
  }
  return;
}

