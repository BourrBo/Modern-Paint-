// FUN_140052090 @ 140052090

void FUN_140052090(undefined4 param_1)

{
  longlong lVar1;
  
  lVar1 = FUN_140051e60(1);
  if (lVar1 != 0) {
    *(undefined4 *)(lVar1 + 0x18) = param_1;
    *(undefined4 *)(lVar1 + 0x14) = 1;
  }
  return;
}

