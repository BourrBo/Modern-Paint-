// FUN_140052870 @ 140052870

ulonglong FUN_140052870(char *param_1,ulonglong param_2)

{
  ulonglong uVar1;
  char *pcVar2;
  
  if ((param_2 != 0) && (pcVar2 = param_1, *param_1 != '\0')) {
    do {
      pcVar2 = pcVar2 + 1;
      uVar1 = (longlong)pcVar2 - (longlong)param_1;
      if (param_2 <= uVar1) {
        return uVar1;
      }
    } while (*pcVar2 != '\0');
    return uVar1;
  }
  return 0;
}

