// FUN_140041010 @ 140041010

undefined8 * FUN_140041010(undefined8 *param_1,longlong param_2,undefined8 param_3,longlong param_4)

{
  char *pcVar1;
  ushort uVar2;
  longlong lVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  void *pvVar7;
  code *pcVar8;
  longlong lVar9;
  ushort *puVar10;
  ushort *puVar11;
  longlong local_138;
  char *local_130;
  QJsonObject local_128 [8];
  QDateTime local_120 [8];
  QJsonArray local_118 [16];
  int *local_108;
  ushort *local_100;
  longlong local_f8;
  int *local_e8;
  ushort *local_e0;
  longlong local_d8;
  int *local_c8 [4];
  int *local_a8 [4];
  int *local_88 [4];
  int *local_68 [5];
  
  QString::trimmed_helper((QString *)&local_e8);
  if (local_d8 - 3U < 0x16) {
    puVar10 = local_e0;
LAB_1400410f1:
    uVar2 = *puVar10;
    if (((uVar2 - 0x41 < 0x3a) && (5 < uVar2 - 0x5b)) || (uVar2 - 0x30 < 10))
    goto joined_r0x0001400410ef;
    if (uVar2 < 0x80) {
      if ((uVar2 != 0x5f) && (uVar2 != 0x2d)) goto LAB_14004111a;
      goto joined_r0x0001400410ef;
    }
    cVar4 = QChar::isLetterOrNumber_helper((uint)uVar2);
    if (cVar4 != '\0') goto joined_r0x0001400410ef;
LAB_14004111a:
    local_130 = "Username may only contain letters, digits, \'-\' and \'_\'";
    lVar9 = 0;
    do {
      local_138 = lVar9 + 1;
      lVar3 = lVar9 + 1;
      lVar9 = local_138;
    } while ("Username may only contain letters, digits, \'-\' and \'_\'"[lVar3] != '\0');
    goto LAB_14004106a;
  }
  local_130 = "Username must be 3-24 characters";
  lVar9 = 0;
  do {
    local_138 = lVar9 + 1;
    lVar3 = lVar9 + 1;
    lVar9 = local_138;
  } while ("Username must be 3-24 characters"[lVar3] != '\0');
LAB_14004106a:
  QString::fromUtf8(param_1,&local_138);
LAB_14004108b:
  if (local_e8 != (int *)0x0) {
    LOCK();
    *local_e8 = *local_e8 + -1;
    UNLOCK();
    if (*local_e8 == 0) {
      free(local_e8);
    }
  }
  return param_1;
joined_r0x0001400410ef:
  puVar10 = puVar10 + 1;
  if (local_e0 + local_d8 == puVar10) goto LAB_14004114d;
  goto LAB_1400410f1;
LAB_14004114d:
  if (*(longlong *)(param_4 + 0x10) < 4) {
    local_130 = "Password must be at least 4 characters";
    lVar9 = 0;
    do {
      local_138 = lVar9 + 1;
      lVar3 = lVar9 + 1;
      lVar9 = local_138;
    } while ("Password must be at least 4 characters"[lVar3] != '\0');
  }
  else {
    QString::trimmed_helper((QString *)local_68);
    FUN_14003ea50((QJsonObject *)local_88,(char *)(param_2 + 0x38));
    cVar4 = QJsonObject::isEmpty();
    QJsonObject::~QJsonObject((QJsonObject *)local_88);
    if (local_68[0] != (int *)0x0) {
      LOCK();
      *local_68[0] = *local_68[0] + -1;
      UNLOCK();
      if (*local_68[0] == 0) {
        free(local_68[0]);
      }
    }
    local_130 = "Username is already taken";
    lVar9 = 0;
    if (cVar4 != '\0') {
      pvVar7 = (void *)QRandomGenerator64::global();
      iVar5 = QRandomGenerator::_fillRange(pvVar7,0);
      QString::number((ulonglong)&local_108,iVar5);
      pcVar8 = FUN_1400386e0;
      if (local_100 != local_100 + local_f8) {
        uVar6 = 0;
        puVar10 = local_100;
        do {
          puVar11 = puVar10 + 1;
          uVar6 = (uint)*puVar10 + uVar6 * 0x1f;
          puVar10 = puVar11;
        } while (local_100 + local_f8 != puVar11);
        pcVar8 = (code *)(&PTR_FUN_14005b1a0)[uVar6 & 1];
      }
      (*pcVar8)((QString *)local_c8,(QString *)&local_108,param_4);
      QJsonObject::QJsonObject(local_128);
      QJsonValue::QJsonValue((QJsonValue *)local_68,(QString *)&local_e8);
      lVar9 = 0;
      do {
        local_138 = lVar9 + 1;
        pcVar1 = &DAT_14005afca + lVar9;
        lVar9 = local_138;
      } while (*pcVar1 != '\0');
      local_130 = "name";
      QString::fromUtf8((QJsonObject *)local_88,&local_138);
      QJsonObject::operator[]((QString *)local_a8);
      QJsonValueRef::operator=((QJsonValueRef *)local_a8,(QJsonValue *)local_68);
      if (local_88[0] != (int *)0x0) {
        LOCK();
        *local_88[0] = *local_88[0] + -1;
        UNLOCK();
        if (*local_88[0] == 0) {
          free(local_88[0]);
        }
      }
      QJsonValue::~QJsonValue((QJsonValue *)local_68);
      QJsonValue::QJsonValue((QJsonValue *)local_68,(QString *)&local_108);
      lVar9 = 0;
      do {
        local_138 = lVar9 + 1;
        pcVar1 = &DAT_14005afcf + lVar9;
        lVar9 = local_138;
      } while (*pcVar1 != '\0');
      local_130 = "salt";
      QString::fromUtf8((QJsonObject *)local_88,&local_138);
      QJsonObject::operator[]((QString *)local_a8);
      QJsonValueRef::operator=((QJsonValueRef *)local_a8,(QJsonValue *)local_68);
      if (local_88[0] != (int *)0x0) {
        LOCK();
        *local_88[0] = *local_88[0] + -1;
        UNLOCK();
        if (*local_88[0] == 0) {
          free(local_88[0]);
        }
      }
      QJsonValue::~QJsonValue((QJsonValue *)local_68);
      QJsonValue::QJsonValue((QJsonValue *)local_68,(QString *)local_c8);
      lVar9 = 0;
      do {
        local_138 = lVar9 + 1;
        pcVar1 = &DAT_14005afd4 + lVar9;
        lVar9 = local_138;
      } while (*pcVar1 != '\0');
      local_130 = "hash";
      QString::fromUtf8((QJsonObject *)local_88,&local_138);
      QJsonObject::operator[]((QString *)local_a8);
      QJsonValueRef::operator=((QJsonValueRef *)local_a8,(QJsonValue *)local_68);
      if (local_88[0] != (int *)0x0) {
        LOCK();
        *local_88[0] = *local_88[0] + -1;
        UNLOCK();
        if (*local_88[0] == 0) {
          free(local_88[0]);
        }
      }
      QJsonValue::~QJsonValue((QJsonValue *)local_68);
      lVar9 = 0;
      do {
        local_138 = lVar9 + 1;
        pcVar1 = &DAT_14005afd9 + lVar9;
        lVar9 = local_138;
      } while (*pcVar1 != '\0');
      local_130 = "user";
      QString::fromUtf8((QString *)local_68,&local_138);
      QJsonValue::QJsonValue((QJsonValue *)local_88,(QString *)local_68);
      if (local_68[0] != (int *)0x0) {
        LOCK();
        *local_68[0] = *local_68[0] + -1;
        UNLOCK();
        if (*local_68[0] == 0) {
          free(local_68[0]);
        }
      }
      lVar9 = 0;
      do {
        local_138 = lVar9 + 1;
        pcVar1 = &DAT_14005afde + lVar9;
        lVar9 = local_138;
      } while (*pcVar1 != '\0');
      local_130 = "role";
      QString::fromUtf8((QString *)local_68,&local_138);
      QJsonObject::operator[]((QString *)local_a8);
      QJsonValueRef::operator=((QJsonValueRef *)local_a8,(QJsonValue *)local_88);
      if (local_68[0] != (int *)0x0) {
        LOCK();
        *local_68[0] = *local_68[0] + -1;
        UNLOCK();
        if (*local_68[0] == 0) {
          free(local_68[0]);
        }
      }
      QJsonValue::~QJsonValue((QJsonValue *)local_88);
      QJsonValue::QJsonValue((QJsonValue *)local_68,0);
      lVar9 = 0;
      do {
        local_138 = lVar9 + 1;
        lVar3 = lVar9 + 1;
        lVar9 = local_138;
      } while ("wallet"[lVar3] != '\0');
      local_130 = "wallet";
      QString::fromUtf8((QJsonObject *)local_88,&local_138);
      QJsonObject::operator[]((QString *)local_a8);
      QJsonValueRef::operator=((QJsonValueRef *)local_a8,(QJsonValue *)local_68);
      if (local_88[0] != (int *)0x0) {
        LOCK();
        *local_88[0] = *local_88[0] + -1;
        UNLOCK();
        if (*local_88[0] == 0) {
          free(local_88[0]);
        }
      }
      QJsonValue::~QJsonValue((QJsonValue *)local_68);
      QJsonArray::QJsonArray(local_118);
      QJsonValue::QJsonValue((QJsonValue *)local_68,local_118);
      lVar9 = 0;
      do {
        local_138 = lVar9 + 1;
        lVar3 = lVar9 + 1;
        lVar9 = local_138;
      } while ("owned"[lVar3] != '\0');
      local_130 = "owned";
      QString::fromUtf8((QJsonObject *)local_88,&local_138);
      QJsonObject::operator[]((QString *)local_a8);
      QJsonValueRef::operator=((QJsonValueRef *)local_a8,(QJsonValue *)local_68);
      if (local_88[0] != (int *)0x0) {
        LOCK();
        *local_88[0] = *local_88[0] + -1;
        UNLOCK();
        if (*local_88[0] == 0) {
          free(local_88[0]);
        }
      }
      QJsonValue::~QJsonValue((QJsonValue *)local_68);
      QJsonArray::~QJsonArray(local_118);
      QJsonArray::QJsonArray(local_118);
      QJsonValue::QJsonValue((QJsonValue *)local_68,local_118);
      lVar9 = 0;
      do {
        local_138 = lVar9 + 1;
        lVar3 = lVar9 + 1;
        lVar9 = local_138;
      } while ("orders"[lVar3] != '\0');
      local_130 = "orders";
      QString::fromUtf8((QJsonObject *)local_88,&local_138);
      QJsonObject::operator[]((QString *)local_a8);
      QJsonValueRef::operator=((QJsonValueRef *)local_a8,(QJsonValue *)local_68);
      if (local_88[0] != (int *)0x0) {
        LOCK();
        *local_88[0] = *local_88[0] + -1;
        UNLOCK();
        if (*local_88[0] == 0) {
          free(local_88[0]);
        }
      }
      QJsonValue::~QJsonValue((QJsonValue *)local_68);
      QJsonArray::~QJsonArray(local_118);
      QJsonArray::QJsonArray(local_118);
      QJsonValue::QJsonValue((QJsonValue *)local_68,local_118);
      lVar9 = 0;
      do {
        local_138 = lVar9 + 1;
        pcVar1 = &DAT_14005afea + lVar9;
        lVar9 = local_138;
      } while (*pcVar1 != '\0');
      local_130 = "topups";
      QString::fromUtf8((QJsonObject *)local_88,&local_138);
      QJsonObject::operator[]((QString *)local_a8);
      QJsonValueRef::operator=((QJsonValueRef *)local_a8,(QJsonValue *)local_68);
      if (local_88[0] != (int *)0x0) {
        LOCK();
        *local_88[0] = *local_88[0] + -1;
        UNLOCK();
        if (*local_88[0] == 0) {
          free(local_88[0]);
        }
      }
      QJsonValue::~QJsonValue((QJsonValue *)local_68);
      QJsonArray::~QJsonArray(local_118);
      QDateTime::currentDateTime();
      QDateTime::toString((QJsonObject *)local_88,local_120,1);
      QJsonValue::QJsonValue((QJsonValue *)local_68,(QString *)local_88);
      lVar9 = 0;
      do {
        local_138 = lVar9 + 1;
        lVar3 = lVar9 + 1;
        lVar9 = local_138;
      } while ("created"[lVar3] != '\0');
      local_130 = "created";
      QString::fromUtf8((QString *)local_a8,&local_138);
      QJsonObject::operator[]((QString *)local_118);
      QJsonValueRef::operator=((QJsonValueRef *)local_118,(QJsonValue *)local_68);
      if (local_a8[0] != (int *)0x0) {
        LOCK();
        *local_a8[0] = *local_a8[0] + -1;
        UNLOCK();
        if (*local_a8[0] == 0) {
          free(local_a8[0]);
        }
      }
      QJsonValue::~QJsonValue((QJsonValue *)local_68);
      if (local_88[0] != (int *)0x0) {
        LOCK();
        *local_88[0] = *local_88[0] + -1;
        UNLOCK();
        if (*local_88[0] == 0) {
          free(local_88[0]);
        }
      }
      QDateTime::~QDateTime(local_120);
      FUN_14003fa60(param_1,(char *)(param_2 + 0x38),(QString *)&local_e8,local_128);
      QJsonObject::~QJsonObject(local_128);
      if (local_c8[0] != (int *)0x0) {
        LOCK();
        *local_c8[0] = *local_c8[0] + -1;
        UNLOCK();
        if (*local_c8[0] == 0) {
          free(local_c8[0]);
        }
      }
      if (local_108 != (int *)0x0) {
        LOCK();
        *local_108 = *local_108 + -1;
        UNLOCK();
        if (*local_108 == 0) {
          free(local_108);
        }
      }
      goto LAB_14004108b;
    }
    do {
      local_138 = lVar9 + 1;
      if ("Username is already taken"[lVar9 + 1] == '\0') break;
      local_138 = lVar9 + 2;
      lVar3 = lVar9 + 2;
      lVar9 = local_138;
    } while ("Username is already taken"[lVar3] != '\0');
  }
  goto LAB_14004106a;
}

