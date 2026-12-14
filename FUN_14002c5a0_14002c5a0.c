// FUN_14002c5a0 @ 14002c5a0

void FUN_14002c5a0(longlong param_1)

{
  if (*(longlong *)(param_1 + 0x10) != 0) {
                    /* WARNING: Could not recover jumptable at 0x00014002c5b1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    QImage::operator=((QImage *)(*(longlong *)(param_1 + 0x10) + 0x18),(QImage *)(param_1 + 0x30));
    return;
  }
  return;
}

