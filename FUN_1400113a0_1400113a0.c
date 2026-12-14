// FUN_1400113a0 @ 1400113a0

undefined8 *
FUN_1400113a0(undefined8 *param_1,undefined8 param_2,undefined8 param_3,longlong param_4)

{
  char *pcVar1;
  char cVar2;
  longlong lVar3;
  longlong local_28;
  undefined *local_20;
  
  cVar2 = QImage::isNull();
  if ((cVar2 == '\0') && (*(longlong *)(param_4 + 0x10) != 0)) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    return param_1;
  }
  lVar3 = 0;
  do {
    local_28 = lVar3 + 1;
    pcVar1 = &DAT_140058761 + lVar3;
    lVar3 = local_28;
  } while (*pcVar1 != '\0');
  local_20 = &DAT_140058760;
  QString::fromUtf8(param_1,&local_28);
  return param_1;
}

