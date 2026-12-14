// FUN_140019cd0 @ 140019cd0

void FUN_140019cd0(longlong param_1)

{
  byte *pbVar1;
  
  pbVar1 = (byte *)(*(longlong *)(param_1 + 0x28) + 0x52);
  *pbVar1 = *pbVar1 ^ 1;
                    /* WARNING: Could not recover jumptable at 0x000140019cd8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  QWidget::update();
  return;
}

