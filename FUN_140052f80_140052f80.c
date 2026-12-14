// FUN_140052f80 @ 140052f80

longlong FUN_140052f80(byte *param_1,ulonglong param_2,byte *param_3)

{
  uint uVar1;
  UINT UVar2;
  undefined8 uVar3;
  WCHAR local_2a [5];
  
  local_2a[0] = L'\0';
  uVar1 = ___mb_cur_max_func();
  UVar2 = ___lc_codepage_func();
  if (param_3 == (byte *)0x0) {
    param_3 = &DAT_14006dbb0;
  }
  uVar3 = FUN_140052c90(local_2a,param_1,param_2,param_3,UVar2,uVar1);
  return (longlong)(int)uVar3;
}

