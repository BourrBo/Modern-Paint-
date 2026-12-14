// FUN_140052b50 @ 140052b50

longlong FUN_140052b50(LPSTR param_1,WCHAR param_2)

{
  int iVar1;
  UINT UVar2;
  CHAR local_1d [5];
  
  if (param_1 == (LPSTR)0x0) {
    param_1 = local_1d;
  }
  iVar1 = ___mb_cur_max_func();
  UVar2 = ___lc_codepage_func();
  iVar1 = FUN_140052ad0(param_1,param_2,UVar2,iVar1);
  return (longlong)iVar1;
}

