// FUN_140052b90 @ 140052b90

ulonglong FUN_140052b90(LPSTR param_1,undefined8 *param_2,ulonglong param_3)

{
  UINT UVar1;
  int iVar2;
  int iVar3;
  WCHAR *pWVar4;
  ulonglong uVar5;
  CHAR local_3d [5];
  
  uVar5 = 0;
  UVar1 = ___lc_codepage_func();
  iVar2 = ___mb_cur_max_func();
  pWVar4 = (WCHAR *)*param_2;
  if (pWVar4 != (WCHAR *)0x0) {
    if (param_1 == (LPSTR)0x0) {
      while (iVar3 = FUN_140052ad0(local_3d,*pWVar4,UVar1,iVar2), 0 < iVar3) {
        uVar5 = uVar5 + (longlong)iVar3;
        if (local_3d[iVar3 + -1] == '\0') {
          return uVar5 - 1;
        }
        pWVar4 = pWVar4 + 1;
      }
LAB_140052c01:
      uVar5 = 0xffffffffffffffff;
    }
    else {
      if (param_3 != 0) {
        do {
          iVar3 = FUN_140052ad0(param_1,*pWVar4,UVar1,iVar2);
          if (iVar3 < 1) goto LAB_140052c01;
          param_1 = param_1 + iVar3;
          uVar5 = uVar5 + (longlong)iVar3;
          if (param_1[-1] == '\0') {
            *param_2 = 0;
            return uVar5 - 1;
          }
          pWVar4 = pWVar4 + 1;
        } while (uVar5 < param_3);
      }
      *param_2 = pWVar4;
    }
  }
  return uVar5;
}

