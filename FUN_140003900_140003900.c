// FUN_140003900 @ 140003900

void FUN_140003900(QJsonValue *param_1,char *param_2)

{
  char cVar1;
  longlong local_48;
  char *local_40;
  int *local_38 [5];
  
  local_48 = 0;
  if (param_2 != (char *)0x0) {
    cVar1 = *param_2;
    while (cVar1 != '\0') {
      local_48 = local_48 + 1;
      cVar1 = param_2[local_48];
    }
  }
  local_40 = param_2;
  QString::fromUtf8((QString *)local_38,&local_48);
  QJsonValue::QJsonValue(param_1,(QString *)local_38);
  if (local_38[0] != (int *)0x0) {
    LOCK();
    *local_38[0] = *local_38[0] + -1;
    UNLOCK();
    if (*local_38[0] == 0) {
      free(local_38[0]);
      return;
    }
  }
  return;
}

