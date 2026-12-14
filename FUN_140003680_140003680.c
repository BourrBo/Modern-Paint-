// FUN_140003680 @ 140003680

void FUN_140003680(longlong param_1,char *param_2,size_t param_3)

{
  size_t local_28;
  char *local_20;
  
  if ((param_3 == 0xffffffffffffffff) && (param_3 = 0, param_2 != (char *)0x0)) {
    param_3 = strlen(param_2);
  }
  local_28 = param_3;
  local_20 = param_2;
  QByteArray::insert(param_1,*(undefined8 *)(param_1 + 0x10),&local_28);
  return;
}

