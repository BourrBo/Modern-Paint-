// FUN_14003ea50 @ 14003ea50

QJsonObject * FUN_14003ea50(QJsonObject *param_1,char *param_2)

{
  int *piVar1;
  ulonglong uVar2;
  char cVar3;
  BOOL BVar4;
  undefined8 *puVar5;
  longlong lVar6;
  ulonglong uVar7;
  code *pcVar8;
  longlong lVar9;
  longlong lVar10;
  ulonglong uVar11;
  code *local_238;
  undefined8 local_1c8;
  ulonglong local_1c0;
  undefined *local_1b8;
  undefined8 local_1b0;
  longlong local_1a8;
  char *local_1a0;
  longlong local_198;
  undefined8 local_190;
  longlong local_188;
  undefined8 local_180;
  QJsonObject local_178 [8];
  QJsonObject local_170 [8];
  QSettings local_168 [16];
  DATA_BLOB local_158;
  int *local_148 [2];
  longlong local_138;
  int *local_128;
  undefined8 local_120;
  longlong local_118;
  DATA_BLOB local_108 [2];
  DATA_BLOB local_e8 [2];
  int *local_c8;
  undefined8 local_c0;
  ulonglong local_b8;
  int *local_a8;
  code *local_a0;
  longlong local_98;
  int *local_88;
  char *local_80;
  longlong local_78;
  int *local_68;
  undefined8 local_60;
  ulonglong local_58;
  
  FUN_14003a190(&local_128);
  if (*param_2 != '\0') {
    lVar6 = *(longlong *)(param_2 + 0x20);
    if (lVar6 != 0) {
      local_188 = local_118;
      local_180 = local_120;
      uVar7 = qHash(&local_188,*(undefined8 *)(lVar6 + 0x18));
      uVar2 = *(ulonglong *)(lVar6 + 0x10);
      lVar6 = *(longlong *)(lVar6 + 0x20);
      uVar7 = uVar2 - 1 & uVar7;
      uVar11 = (ulonglong)((uint)uVar7 & 0x7f);
      lVar10 = lVar6 + (uVar7 >> 7) * 0x90;
      do {
        do {
          if ((ulonglong)*(byte *)(lVar10 + uVar11) == 0xff) goto LAB_14003f2f0;
          lVar9 = (ulonglong)*(byte *)(lVar10 + uVar11) * 0x20 + *(longlong *)(lVar10 + 0x80);
          if (local_118 == *(longlong *)(lVar9 + 0x10)) {
            local_180 = *(undefined8 *)(lVar9 + 8);
            local_188 = local_118;
            local_198 = local_118;
            local_190 = local_120;
            cVar3 = QtPrivate::equalStrings(&local_188,&local_198);
            if (cVar3 != '\0') {
              QJsonObject::QJsonObject(param_1,(QJsonObject *)(lVar9 + 0x18));
              goto LAB_14003ed8c;
            }
          }
          uVar11 = uVar11 + 1;
        } while (uVar11 != 0x80);
        lVar10 = lVar10 + 0x90;
        uVar11 = 0;
        if ((lVar10 - lVar6 >> 4) * -0x71c71c71c71c71c7 - (uVar2 >> 7) == 0) {
          lVar10 = lVar6;
        }
      } while( true );
    }
LAB_14003f2f0:
    QJsonObject::QJsonObject(param_1);
    goto LAB_14003ed8c;
  }
  lVar6 = *(longlong *)(param_2 + 0x18);
  if (lVar6 == 0) {
    local_1a8 = 0;
    if ((PTR_s_RuntimeCache_140054428 != (undefined *)0x0) &&
       (*PTR_s_RuntimeCache_140054428 != '\0')) {
      local_1a8 = 0;
      do {
        local_1a8 = local_1a8 + 1;
      } while (PTR_s_RuntimeCache_140054428[local_1a8] != '\0');
    }
    local_1a0 = PTR_s_RuntimeCache_140054428;
    local_238 = fromLatin1_exref;
    QString::fromLatin1(&local_88,&local_1a8);
  }
  else {
    local_88 = *(int **)(param_2 + 8);
    local_80 = *(char **)(param_2 + 0x10);
    if (local_88 != (int *)0x0) {
      LOCK();
      *local_88 = *local_88 + 1;
      UNLOCK();
    }
    local_238 = fromLatin1_exref;
    local_78 = lVar6;
  }
  local_1a8 = 0;
  if (PTR_s_ModernPaint_140054420 != (undefined *)0x0) {
    cVar3 = *PTR_s_ModernPaint_140054420;
    while (cVar3 != '\0') {
      local_1a8 = local_1a8 + 1;
      cVar3 = PTR_s_ModernPaint_140054420[local_1a8];
    }
  }
  local_1a0 = PTR_s_ModernPaint_140054420;
  (*local_238)((QVariant *)&local_68,&local_1a8);
  QSettings::QSettings(local_168,0,0,(QVariant *)&local_68,(QByteArray *)&local_88,0);
  if (local_68 != (int *)0x0) {
    LOCK();
    *local_68 = *local_68 + -1;
    UNLOCK();
    if (*local_68 == 0) {
      free(local_68);
    }
  }
  if (local_88 != (int *)0x0) {
    LOCK();
    *local_88 = *local_88 + -1;
    UNLOCK();
    if (*local_88 == 0) {
      free(local_88);
    }
  }
  lVar6 = 0;
  do {
    local_1a8 = lVar6 + 1;
    lVar10 = lVar6 + 1;
    lVar6 = local_1a8;
  } while ("accounts"[lVar10] != '\0');
  local_1a0 = "accounts";
  (*local_238)((QByteArray *)&local_88,&local_1a8);
  local_1b0 = 1;
  local_1b8 = &DAT_14005aedd;
  puVar5 = (undefined8 *)QString::append((QByteArray *)&local_88,&local_1b8);
  local_a8 = (int *)*puVar5;
  *puVar5 = 0;
  local_a0 = (code *)puVar5[1];
  puVar5[1] = 0;
  local_98 = puVar5[2];
  puVar5[2] = 0;
  puVar5 = (undefined8 *)QString::append((QString *)&local_a8);
  piVar1 = (int *)*puVar5;
  *puVar5 = 0;
  local_1c8 = puVar5[1];
  local_b8 = puVar5[2];
  puVar5[1] = 0;
  puVar5[2] = 0;
  local_1c0 = local_b8 | 0x8000000000000000;
  local_c8 = piVar1;
  local_c0 = local_1c8;
  QSettings::value((QVariant *)&local_68,local_168,&local_1c8);
  QVariant::toByteArray();
  QVariant::~QVariant((QVariant *)&local_68);
  if (piVar1 != (int *)0x0) {
    LOCK();
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (*piVar1 == 0) {
      free(local_c8);
    }
  }
  if (local_a8 != (int *)0x0) {
    LOCK();
    *local_a8 = *local_a8 + -1;
    UNLOCK();
    if (*local_a8 == 0) {
      free(local_a8);
    }
  }
  if (local_88 != (int *)0x0) {
    LOCK();
    *local_88 = *local_88 + -1;
    UNLOCK();
    if (*local_88 == 0) {
      free(local_88);
    }
  }
  if (local_138 == 0) {
    QJsonObject::QJsonObject(param_1);
  }
  else {
    QByteArray::fromBase64((QString *)&local_a8,local_148,0);
    if (local_98 == 0) {
LAB_14003ee3c:
      local_c8 = (int *)0x0;
      local_c0 = 0;
      local_b8 = 0;
    }
    else {
      local_158.cbData = (DWORD)local_98;
      local_80 = "ModernPaint::DPAPI::v1";
      local_108[0].pbData = "ModernPaint::DPAPI::v1";
      local_88 = (int *)0x0;
      local_78 = 0x16;
      local_158.pbData = (BYTE *)local_a0;
      if (local_a0 == (code *)0x0) {
        local_158.pbData = (BYTE *)_empty_exref;
      }
      local_108[0].cbData = 0x16;
      local_e8[0].pbData = (BYTE *)0x0;
      local_e8[0].cbData = 0;
      BVar4 = CryptUnprotectData(&local_158,(LPWSTR *)0x0,local_108,(PVOID)0x0,
                                 (CRYPTPROTECT_PROMPTSTRUCT *)0x0,1,local_e8);
      if (BVar4 == 0) goto LAB_14003ee3c;
      QByteArray::QByteArray
                ((QByteArray *)&local_68,(char *)local_e8[0].pbData,
                 (longlong)(int)local_e8[0].cbData);
      LocalFree(local_e8[0].pbData);
      local_c8 = local_68;
      local_c0 = local_60;
      local_b8 = local_58;
    }
    if (local_a8 != (int *)0x0) {
      LOCK();
      *local_a8 = *local_a8 + -1;
      UNLOCK();
      if (*local_a8 == 0) {
        free(local_a8);
      }
    }
    QJsonDocument::fromJson((QByteArray *)&local_68,(QJsonParseError *)&local_c8);
    QJsonDocument::object();
    QJsonDocument::~QJsonDocument((QJsonDocument *)&local_68);
    if (local_c8 != (int *)0x0) {
      LOCK();
      *local_c8 = *local_c8 + -1;
      UNLOCK();
      if (*local_c8 == 0) {
        free(local_c8);
      }
    }
    cVar3 = QJsonObject::isEmpty();
    if (cVar3 == '\0') {
      QJsonObject::QJsonObject(param_1,local_170);
      pcVar8 = ~QJsonObject_exref;
    }
    else {
      FUN_14003b440((undefined8 *)&local_68,local_148);
      QJsonDocument::fromJson((QByteArray *)&local_88,(QJsonParseError *)&local_68);
      QJsonDocument::object();
      QJsonDocument::~QJsonDocument((QJsonDocument *)&local_88);
      if (local_68 != (int *)0x0) {
        LOCK();
        *local_68 = *local_68 + -1;
        UNLOCK();
        if (*local_68 == 0) {
          free(local_68);
        }
      }
      cVar3 = QJsonObject::isEmpty();
      if (cVar3 == '\0') {
        QJsonDocument::QJsonDocument((QJsonDocument *)&local_158,local_178);
        QJsonDocument::toJson(local_e8,&local_158,1);
        FUN_14003b260((undefined8 *)local_108,(longlong)local_e8);
        QVariant::QVariant((QVariant *)&local_68,(QByteArray *)local_108);
        lVar6 = 0;
        do {
          local_1a8 = lVar6 + 1;
          lVar10 = lVar6 + 1;
          lVar6 = local_1a8;
        } while ("accounts"[lVar10] != '\0');
        local_1a0 = "accounts";
        (*local_238)((QByteArray *)&local_88,&local_1a8);
        local_1b0 = 1;
        local_1b8 = &DAT_14005aedd;
        puVar5 = (undefined8 *)QString::append((QByteArray *)&local_88,&local_1b8);
        local_a8 = (int *)*puVar5;
        *puVar5 = 0;
        local_a0 = (code *)puVar5[1];
        puVar5[1] = 0;
        local_98 = puVar5[2];
        puVar5[2] = 0;
        puVar5 = (undefined8 *)QString::append((QString *)&local_a8);
        piVar1 = (int *)*puVar5;
        *puVar5 = 0;
        local_1c8 = puVar5[1];
        local_b8 = puVar5[2];
        puVar5[1] = 0;
        puVar5[2] = 0;
        local_1c0 = local_b8 | 0x8000000000000000;
        local_c8 = piVar1;
        local_c0 = local_1c8;
        QSettings::setValue(local_168,&local_1c8,(QVariant *)&local_68);
        if (piVar1 != (int *)0x0) {
          LOCK();
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (*piVar1 == 0) {
            free(local_c8);
          }
        }
        if (local_a8 != (int *)0x0) {
          LOCK();
          *local_a8 = *local_a8 + -1;
          UNLOCK();
          if (*local_a8 == 0) {
            free(local_a8);
          }
        }
        if (local_88 != (int *)0x0) {
          LOCK();
          *local_88 = *local_88 + -1;
          UNLOCK();
          if (*local_88 == 0) {
            free(local_88);
          }
        }
        QVariant::~QVariant((QVariant *)&local_68);
        piVar1 = (int *)CONCAT44(local_108[0]._4_4_,local_108[0].cbData);
        if (piVar1 != (int *)0x0) {
          LOCK();
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (*piVar1 == 0) {
            free((void *)CONCAT44(local_108[0]._4_4_,local_108[0].cbData));
          }
        }
        piVar1 = (int *)CONCAT44(local_e8[0]._4_4_,local_e8[0].cbData);
        if (piVar1 != (int *)0x0) {
          LOCK();
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (*piVar1 == 0) {
            free((void *)CONCAT44(local_e8[0]._4_4_,local_e8[0].cbData));
          }
        }
        QJsonDocument::~QJsonDocument((QJsonDocument *)&local_158);
        QSettings::sync();
        QJsonObject::QJsonObject(param_1,local_178);
      }
      else {
        QJsonObject::QJsonObject(param_1);
      }
      pcVar8 = ~QJsonObject_exref;
      QJsonObject::~QJsonObject(local_178);
    }
    (*pcVar8)(local_170);
  }
  if (local_148[0] != (int *)0x0) {
    LOCK();
    *local_148[0] = *local_148[0] + -1;
    UNLOCK();
    if (*local_148[0] == 0) {
      free(local_148[0]);
    }
  }
  QSettings::~QSettings(local_168);
LAB_14003ed8c:
  if (local_128 != (int *)0x0) {
    LOCK();
    *local_128 = *local_128 + -1;
    UNLOCK();
    if (*local_128 == 0) {
      free(local_128);
    }
  }
  return param_1;
}

