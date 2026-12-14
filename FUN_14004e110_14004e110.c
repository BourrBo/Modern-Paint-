// FUN_14004e110 @ 14004e110

void FUN_14004e110(WCHAR *param_1,int param_2,undefined8 *param_3)

{
  int iVar1;
  longlong lVar2;
  LPSTR pCVar3;
  int iVar5;
  CHAR local_48 [16];
  LPSTR pCVar4;
  
  FUN_140052b50(local_48,L'\0');
  iVar5 = *(int *)(param_3 + 2);
  if ((param_2 <= iVar5) || (iVar5 < 0)) {
    iVar5 = param_2;
  }
  if (iVar5 < *(int *)((longlong)param_3 + 0xc)) {
    iVar1 = *(int *)((longlong)param_3 + 0xc) - iVar5;
    *(int *)((longlong)param_3 + 0xc) = iVar1;
    if ((*(byte *)((longlong)param_3 + 9) & 4) == 0) {
      *(int *)((longlong)param_3 + 0xc) = iVar1 + -1;
      do {
        FUN_14004e0b0(0x20,param_3);
        iVar1 = *(int *)((longlong)param_3 + 0xc);
        *(int *)((longlong)param_3 + 0xc) = iVar1 + -1;
      } while (iVar1 != 0);
    }
  }
  else {
    *(undefined4 *)((longlong)param_3 + 0xc) = 0xffffffff;
  }
  for (; 0 < iVar5; iVar5 = iVar5 + -1) {
    lVar2 = FUN_140052b50(local_48,*param_1);
    if ((int)lVar2 < 1) break;
    pCVar4 = local_48;
    do {
      pCVar3 = pCVar4 + 1;
      FUN_14004e0b0((int)*pCVar4,param_3);
      pCVar4 = pCVar3;
    } while (pCVar3 != local_48 + (ulonglong)((int)lVar2 - 1) + 1);
    param_1 = param_1 + 1;
  }
  while (iVar5 = *(int *)((longlong)param_3 + 0xc), *(int *)((longlong)param_3 + 0xc) = iVar5 + -1,
        0 < iVar5) {
    FUN_14004e0b0(0x20,param_3);
  }
  return;
}

