// FUN_140003740 @ 140003740

void FUN_140003740(undefined8 param_1,char *param_2)

{
  char cVar1;
  longlong local_18;
  char *local_10;
  
  local_18 = 0;
  if (param_2 != (char *)0x0) {
    cVar1 = *param_2;
    while (cVar1 != '\0') {
      local_18 = local_18 + 1;
      cVar1 = param_2[local_18];
    }
  }
  local_10 = param_2;
  QString::fromUtf8(param_1,&local_18);
  return;
}

