// FUN_1400207a0 @ 1400207a0

void FUN_1400207a0(longlong param_1,double param_2)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(param_1 + 0x20);
  FUN_140049ce0(param_1,param_2,((*(int *)(lVar1 + 0x1c) - *(int *)(lVar1 + 0x14)) + 1) / 2,
                ((*(int *)(lVar1 + 0x20) - *(int *)(lVar1 + 0x18)) + 1) / 2);
  return;
}

