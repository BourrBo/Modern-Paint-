// FUN_14003af10 @ 14003af10

QJsonObject * FUN_14003af10(QJsonObject *param_1,longlong param_2,longlong param_3)

{
  char *pcVar1;
  char cVar2;
  ulonglong uVar3;
  longlong lVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  longlong local_118;
  longlong local_110;
  longlong local_108;
  undefined8 local_100;
  longlong local_f8;
  undefined8 local_f0;
  longlong local_e8;
  undefined *local_e0;
  QJsonObject local_d0 [8];
  int *local_c8;
  undefined8 local_c0;
  longlong local_b8;
  QString local_a8 [32];
  int *local_88 [4];
  QJsonValue local_68 [40];
  
  uVar3 = QJsonArray::size();
  if ((uVar3 & 0x7fffffffffffffff) != 0) {
    uVar6 = 0;
    do {
      local_110 = uVar6 * 2;
      local_118 = param_2 + 0x60;
      QJsonValueConstRef::concrete(local_68,&local_118);
      QJsonValue::toObject();
      lVar4 = 0;
      do {
        local_e8 = lVar4 + 1;
        pcVar1 = &DAT_14005adbc + lVar4;
        lVar4 = local_e8;
      } while (*pcVar1 != '\0');
      local_e0 = &DAT_14005adbb;
      QString::fromUtf8(local_88,&local_e8);
      QJsonObject::value(local_a8);
      QJsonValue::toString();
      cVar2 = '\0';
      if (local_b8 == *(longlong *)(param_3 + 0x10)) {
        local_100 = *(undefined8 *)(param_3 + 8);
        local_f8 = local_b8;
        local_108 = local_b8;
        local_f0 = local_c0;
        cVar2 = QtPrivate::equalStrings(&local_f8,&local_108);
      }
      if (local_c8 != (int *)0x0) {
        LOCK();
        *local_c8 = *local_c8 + -1;
        UNLOCK();
        if (*local_c8 == 0) {
          free(local_c8);
        }
      }
      QJsonValue::~QJsonValue((QJsonValue *)local_a8);
      if (local_88[0] != (int *)0x0) {
        LOCK();
        *local_88[0] = *local_88[0] + -1;
        UNLOCK();
        if (*local_88[0] == 0) {
          free(local_88[0]);
        }
      }
      if (cVar2 != '\0') {
        QJsonObject::QJsonObject(param_1,local_d0);
        QJsonObject::~QJsonObject(local_d0);
        QJsonValue::~QJsonValue(local_68);
        return param_1;
      }
      uVar5 = uVar6 + 1;
      QJsonObject::~QJsonObject(local_d0);
      uVar6 = uVar5 & 0x7fffffffffffffff;
      QJsonValue::~QJsonValue(local_68);
    } while (uVar5 * 2 != uVar3 * 2);
  }
  QJsonObject::QJsonObject(param_1);
  return param_1;
}

