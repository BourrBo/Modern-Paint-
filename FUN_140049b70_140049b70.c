// FUN_140049b70 @ 140049b70

void FUN_140049b70(longlong *param_1,longlong param_2)

{
  longlong lVar1;
  longlong lVar2;
  longlong local_68;
  char *local_60;
  int *local_58 [4];
  
  param_1[4] = param_2;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  lVar2 = 0;
  do {
    local_68 = lVar2 + 1;
    lVar1 = lVar2 + 1;
    lVar2 = local_68;
  } while ("Background"[lVar1] != '\0');
  local_60 = "Background";
  QString::fromUtf8(local_58,&local_68);
  FUN_140022e90(param_1,local_58,0);
  if (local_58[0] != (int *)0x0) {
    LOCK();
    *local_58[0] = *local_58[0] + -1;
    UNLOCK();
    if (*local_58[0] == 0) {
      free(local_58[0]);
      return;
    }
  }
  return;
}

