// FUN_140052e00 @ 140052e00

longlong FUN_140052e00(LPWSTR param_1,byte *param_2,ulonglong param_3,byte *param_4)

{
  uint uVar1;
  UINT UVar2;
  undefined8 uVar3;
  byte *pbVar4;
  WCHAR local_2a;
  
  local_2a = L'\0';
  if (param_1 == (LPWSTR)0x0) {
    param_1 = &local_2a;
  }
  uVar1 = ___mb_cur_max_func();
  UVar2 = ___lc_codepage_func();
  pbVar4 = &DAT_14006dbb8;
  if (param_4 != (byte *)0x0) {
    pbVar4 = param_4;
  }
  uVar3 = FUN_140052c90(param_1,param_2,param_3,pbVar4,UVar2,uVar1);
  return (longlong)(int)uVar3;
}

