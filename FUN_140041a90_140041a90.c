// FUN_140041a90 @ 140041a90

undefined8 *
FUN_140041a90(undefined8 *param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  char *pcVar1;
  longlong lVar2;
  char cVar3;
  uint uVar4;
  longlong lVar5;
  code *pcVar6;
  ushort *puVar7;
  ushort *puVar8;
  longlong local_118;
  ushort *local_110;
  longlong local_108;
  undefined8 local_100;
  longlong local_f8;
  char *local_f0;
  QJsonObject local_e8 [8];
  QDateTime local_e0 [8];
  QString local_d8 [16];
  int *local_c8;
  undefined8 local_c0;
  longlong local_b8;
  int *local_a8;
  ushort *local_a0;
  longlong local_98;
  int *local_88 [4];
  int *local_68 [5];
  
  QString::trimmed_helper((QString *)local_68);
  FUN_14003ea50(local_e8,(char *)(param_2 + 0x38));
  if (local_68[0] != (int *)0x0) {
    LOCK();
    *local_68[0] = *local_68[0] + -1;
    UNLOCK();
    if (*local_68[0] == 0) {
      free(local_68[0]);
    }
  }
  cVar3 = QJsonObject::isEmpty();
  lVar5 = 0;
  if (cVar3 != '\0') {
    do {
      local_f8 = lVar5 + 1;
      lVar2 = lVar5 + 1;
      lVar5 = local_f8;
    } while ("Unknown username"[lVar2] != '\0');
    local_f0 = "Unknown username";
    QString::fromLatin1(param_1,&local_f8);
    goto LAB_140041b42;
  }
  do {
    local_f8 = lVar5 + 1;
    pcVar1 = &DAT_14005afcf + lVar5;
    lVar5 = local_f8;
  } while (*pcVar1 != '\0');
  local_f0 = "salt";
  QString::fromUtf8((QString *)local_68,&local_f8);
  QJsonObject::value((QString *)local_88);
  QJsonValue::toString();
  pcVar6 = FUN_1400386e0;
  if (local_a0 != local_a0 + local_98) {
    uVar4 = 0;
    puVar7 = local_a0;
    do {
      puVar8 = puVar7 + 1;
      uVar4 = (uint)*puVar7 + uVar4 * 0x1f;
      puVar7 = puVar8;
    } while (local_a0 + local_98 != puVar8);
    pcVar6 = (code *)(&PTR_FUN_14005b1a0)[uVar4 & 1];
  }
  (*pcVar6)(&local_c8,(QJsonValue *)&local_a8,param_4);
  if (local_a8 != (int *)0x0) {
    LOCK();
    *local_a8 = *local_a8 + -1;
    UNLOCK();
    if (*local_a8 == 0) {
      free(local_a8);
    }
  }
  QJsonValue::~QJsonValue((QJsonValue *)local_88);
  if (local_68[0] != (int *)0x0) {
    LOCK();
    *local_68[0] = *local_68[0] + -1;
    UNLOCK();
    if (*local_68[0] == 0) {
      free(local_68[0]);
    }
  }
  lVar5 = 0;
  do {
    local_f8 = lVar5 + 1;
    pcVar1 = &DAT_14005afd4 + lVar5;
    lVar5 = local_f8;
  } while (*pcVar1 != '\0');
  local_f0 = "hash";
  QString::fromUtf8((QString *)local_68,&local_f8);
  QJsonObject::value((QString *)local_88);
  QJsonValue::toString();
  if (local_b8 == local_98) {
    local_108 = local_b8;
    local_118 = local_b8;
    local_100 = local_c0;
    local_110 = local_a0;
    cVar3 = QtPrivate::equalStrings(&local_108,&local_118);
  }
  else {
    cVar3 = '\0';
  }
  if (local_a8 != (int *)0x0) {
    LOCK();
    *local_a8 = *local_a8 + -1;
    UNLOCK();
    if (*local_a8 == 0) {
      free(local_a8);
    }
  }
  QJsonValue::~QJsonValue((QJsonValue *)local_88);
  if (local_68[0] == (int *)0x0) {
LAB_140041d07:
    if (cVar3 != '\0') goto LAB_140041d10;
LAB_140041e40:
    lVar5 = 0;
    do {
      local_f8 = lVar5 + 1;
      lVar2 = lVar5 + 1;
      lVar5 = local_f8;
    } while ("Wrong password"[lVar2] != '\0');
    local_f0 = "Wrong password";
    QString::fromLatin1(param_1,&local_f8);
  }
  else {
    LOCK();
    *local_68[0] = *local_68[0] + -1;
    UNLOCK();
    if (*local_68[0] != 0) goto LAB_140041d07;
    free(local_68[0]);
    if (cVar3 == '\0') goto LAB_140041e40;
LAB_140041d10:
    QDateTime::currentDateTime();
    QDateTime::toString((QString *)local_88,local_e0,1);
    QJsonValue::QJsonValue((QJsonValue *)&local_a8,(QString *)local_88);
    lVar5 = 0;
    do {
      local_f8 = lVar5 + 1;
      lVar2 = lVar5 + 1;
      lVar5 = local_f8;
    } while ("lastSignin"[lVar2] != '\0');
    local_f0 = "lastSignin";
    QString::fromUtf8((QString *)local_68,&local_f8);
    QJsonObject::operator[](local_d8);
    QJsonValueRef::operator=((QJsonValueRef *)local_d8,(QJsonValue *)&local_a8);
    if (local_68[0] != (int *)0x0) {
      LOCK();
      *local_68[0] = *local_68[0] + -1;
      UNLOCK();
      if (*local_68[0] == 0) {
        free(local_68[0]);
      }
    }
    QJsonValue::~QJsonValue((QJsonValue *)&local_a8);
    if (local_88[0] != (int *)0x0) {
      LOCK();
      *local_88[0] = *local_88[0] + -1;
      UNLOCK();
      if (*local_88[0] == 0) {
        free(local_88[0]);
      }
    }
    QDateTime::~QDateTime(local_e0);
    QString::trimmed_helper((QString *)local_68);
    FUN_14003fa60((undefined8 *)local_88,(char *)(param_2 + 0x38),(QString *)local_68,local_e8);
    if (local_88[0] != (int *)0x0) {
      LOCK();
      *local_88[0] = *local_88[0] + -1;
      UNLOCK();
      if (*local_88[0] == 0) {
        free(local_88[0]);
      }
    }
    if (local_68[0] != (int *)0x0) {
      LOCK();
      *local_68[0] = *local_68[0] + -1;
      UNLOCK();
      if (*local_68[0] == 0) {
        free(local_68[0]);
      }
    }
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  if (local_c8 != (int *)0x0) {
    LOCK();
    *local_c8 = *local_c8 + -1;
    UNLOCK();
    if (*local_c8 == 0) {
      free(local_c8);
    }
  }
LAB_140041b42:
  QJsonObject::~QJsonObject(local_e8);
  return param_1;
}

