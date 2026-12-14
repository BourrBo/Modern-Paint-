// FUN_1400528b0 @ 1400528b0

void FUN_1400528b0(short *param_1,longlong param_2)

{
  short sVar1;
  longlong lVar2;
  
  lVar2 = 0;
  if (param_2 != 0) {
    sVar1 = *param_1;
    while ((sVar1 != 0 && (lVar2 = lVar2 + 1, param_2 != lVar2))) {
      sVar1 = param_1[lVar2];
    }
  }
  return;
}

