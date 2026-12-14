// FUN_1400190a0 @ 1400190a0

void FUN_1400190a0(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_140059ac0;
  QImage::~QImage((QImage *)(param_1 + 0xb));
                    /* WARNING: Could not recover jumptable at 0x0001400190cd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  QImage::~QImage((QImage *)(param_1 + 8));
  return;
}

