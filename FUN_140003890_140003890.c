// FUN_140003890 @ 140003890

QString * FUN_140003890(QString *param_1,char *param_2)

{
  char cVar1;
  longlong local_28;
  char *local_20;
  
  local_28 = 0;
  if (param_2 != (char *)0x0) {
    cVar1 = *param_2;
    while (cVar1 != '\0') {
      local_28 = local_28 + 1;
      cVar1 = param_2[local_28];
    }
  }
  local_20 = param_2;
  QString::fromUtf8(param_1,&local_28);
  QString::append(param_1);
  return param_1;
}

