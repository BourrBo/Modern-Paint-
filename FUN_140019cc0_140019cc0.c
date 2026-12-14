// FUN_140019cc0 @ 140019cc0

void FUN_140019cc0(longlong param_1)

{
  byte *pbVar1;
  
  pbVar1 = (byte *)(*(longlong *)(param_1 + 0x28) + 0x51);
  *pbVar1 = *pbVar1 ^ 1;
                    /* WARNING: Could not recover jumptable at 0x000140019cc8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  QWidget::update();
  return;
}

