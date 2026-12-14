// FUN_14003f7b0 @ 14003f7b0

undefined4 FUN_14003f7b0(longlong param_1,undefined8 param_2,longlong param_3)

{
  longlong lVar1;
  QJsonArray *pQVar2;
  undefined4 uVar3;
  longlong lVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  longlong local_c8;
  undefined8 local_c0;
  longlong local_b8;
  longlong local_b0;
  longlong local_a8;
  char *local_a0;
  QJsonObject local_98 [8];
  QJsonArray local_90 [8];
  QJsonArray *local_88;
  longlong local_80;
  longlong local_78;
  int *local_68 [5];
  
  QString::trimmed_helper((QString *)local_68);
  FUN_14003ea50(local_98,(char *)(param_1 + 0x38));
  if (local_68[0] != (int *)0x0) {
    LOCK();
    *local_68[0] = *local_68[0] + -1;
    UNLOCK();
    if (*local_68[0] == 0) {
      free(local_68[0]);
    }
  }
  lVar4 = 0;
  do {
    local_a8 = lVar4 + 1;
    lVar1 = lVar4 + 1;
    lVar4 = local_a8;
  } while ("owned"[lVar1] != '\0');
  local_a0 = "owned";
  QString::fromUtf8((QString *)local_68,&local_a8);
  QJsonObject::value((QString *)&local_88);
  QJsonValue::toArray();
  QJsonValue::~QJsonValue((QJsonValue *)&local_88);
  if (local_68[0] != (int *)0x0) {
    LOCK();
    *local_68[0] = *local_68[0] + -1;
    UNLOCK();
    if (*local_68[0] == 0) {
      free(local_68[0]);
    }
  }
  QJsonArray::detach((longlong)local_90);
  QJsonArray::detach((longlong)local_90);
  uVar5 = QJsonArray::size();
  if ((uVar5 & 0x7fffffffffffffff) != 0) {
    uVar7 = 0;
    do {
      local_80 = uVar7 * 2;
      local_88 = local_90;
      QJsonValueRef::toValue();
      QJsonValue::toString();
      pQVar2 = local_88;
      if (local_78 == *(longlong *)(param_3 + 0x10)) {
        local_c0 = *(undefined8 *)(param_3 + 8);
        local_b8 = local_78;
        local_c8 = local_78;
        local_b0 = local_80;
        uVar3 = QtPrivate::equalStrings(&local_b8,&local_c8);
        if (pQVar2 != (QJsonArray *)0x0) {
          LOCK();
          *(int *)pQVar2 = *(int *)pQVar2 + -1;
          UNLOCK();
          if (*(int *)pQVar2 == 0) goto LAB_14003f9ba;
        }
LAB_14003f998:
        if ((char)uVar3 != '\0') {
          QJsonValue::~QJsonValue((QJsonValue *)local_68);
          QJsonArray::~QJsonArray(local_90);
          goto LAB_14003f92d;
        }
      }
      else if (local_88 != (QJsonArray *)0x0) {
        LOCK();
        *(int *)local_88 = *(int *)local_88 + -1;
        UNLOCK();
        if (*(int *)pQVar2 == 0) {
          uVar3 = 0;
LAB_14003f9ba:
          free(local_88);
          goto LAB_14003f998;
        }
      }
      uVar6 = uVar7 + 1;
      QJsonValue::~QJsonValue((QJsonValue *)local_68);
      uVar7 = uVar6 & 0x7fffffffffffffff;
    } while (uVar6 * 2 != uVar5 * 2);
  }
  uVar3 = 0;
  QJsonArray::~QJsonArray(local_90);
LAB_14003f92d:
  QJsonObject::~QJsonObject(local_98);
  return uVar3;
}

