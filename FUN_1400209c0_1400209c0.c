// FUN_1400209c0 @ 1400209c0

void FUN_1400209c0(longlong param_1)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x28) + 0x20);
  FUN_140049ce0(*(longlong *)(param_1 + 0x28),DAT_140059c68,
                ((*(int *)(lVar1 + 0x1c) - *(int *)(lVar1 + 0x14)) + 1) / 2,
                ((*(int *)(lVar1 + 0x20) - *(int *)(lVar1 + 0x18)) + 1) / 2);
  FUN_1400207e0(param_1);
  return;
}

