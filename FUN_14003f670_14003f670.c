// FUN_14003f670 @ 14003f670

int FUN_14003f670(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  double dVar3;
  longlong local_a8;
  char *local_a0;
  QJsonObject local_90 [8];
  QString local_88 [32];
  int *local_68 [4];
  int *local_48 [4];
  
  QString::trimmed_helper((QString *)local_68);
  FUN_14003ea50(local_90,(char *)(param_1 + 0x38));
  lVar2 = 0;
  do {
    local_a8 = lVar2 + 1;
    lVar1 = lVar2 + 1;
    lVar2 = local_a8;
  } while ("wallet"[lVar1] != '\0');
  local_a0 = "wallet";
  QString::fromUtf8(local_48,&local_a8);
  dVar3 = (double)QJsonObject::value(local_88);
  dVar3 = (double)QJsonValue::toDouble(dVar3);
  QJsonValue::~QJsonValue((QJsonValue *)local_88);
  if (local_48[0] != (int *)0x0) {
    LOCK();
    *local_48[0] = *local_48[0] + -1;
    UNLOCK();
    if (*local_48[0] == 0) {
      free(local_48[0]);
    }
  }
  QJsonObject::~QJsonObject(local_90);
  if (local_68[0] != (int *)0x0) {
    LOCK();
    *local_68[0] = *local_68[0] + -1;
    UNLOCK();
    if (*local_68[0] == 0) {
      free(local_68[0]);
    }
  }
  return (int)dVar3;
}

