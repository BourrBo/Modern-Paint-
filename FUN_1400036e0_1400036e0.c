// FUN_1400036e0 @ 1400036e0

undefined8 FUN_1400036e0(undefined8 param_1,char *param_2,size_t param_3)

{
  size_t local_28;
  char *local_20;
  
  if (((param_2 == (char *)0x0) || ((longlong)param_3 < 0)) && (param_3 = 0, param_2 != (char *)0x0)
     ) {
    param_3 = strlen(param_2);
  }
  local_28 = param_3;
  local_20 = param_2;
  QString::fromLatin1(param_1,&local_28);
  return param_1;
}

