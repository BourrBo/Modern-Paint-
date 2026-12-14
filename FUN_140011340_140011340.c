// FUN_140011340 @ 140011340

undefined8 *
FUN_140011340(undefined8 *param_1,undefined8 *param_2,undefined8 param_3,longlong param_4)

{
  char cVar1;
  bool bVar2;
  
  cVar1 = QImage::isNull();
  bVar2 = false;
  if (cVar1 == '\0') {
    bVar2 = *(longlong *)(param_4 + 0x10) != 0;
  }
  *(bool *)*param_2 = bVar2;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return param_1;
}

