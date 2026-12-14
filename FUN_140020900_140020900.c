// FUN_140020900 @ 140020900

void FUN_140020900(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = *(longlong *)(param_1 + 0x28);
  lVar2 = *(longlong *)(lVar1 + 0x20);
  FUN_140049ce0(lVar1,DAT_140059c88 * *(double *)(lVar1 + 0x38),
                ((*(int *)(lVar2 + 0x1c) - *(int *)(lVar2 + 0x14)) + 1) / 2,
                ((*(int *)(lVar2 + 0x20) - *(int *)(lVar2 + 0x18)) + 1) / 2);
  FUN_1400207e0(param_1);
  return;
}

