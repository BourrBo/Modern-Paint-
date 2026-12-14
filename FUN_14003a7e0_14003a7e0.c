// FUN_14003a7e0 @ 14003a7e0

undefined8 *
FUN_14003a7e0(undefined8 *param_1,QString *param_2,undefined8 param_3,QString *param_4,int param_5,
             QString *param_6,QString *param_7)

{
  char *pcVar1;
  int *piVar2;
  longlong lVar3;
  char cVar4;
  longlong lVar5;
  ulonglong uVar6;
  undefined8 *puVar7;
  undefined8 local_128;
  undefined8 local_120;
  longlong local_118;
  char *local_110;
  QJsonObject local_100 [8];
  QString local_f8 [16];
  int *local_e8 [2];
  longlong local_d8;
  QJsonValue local_c8 [32];
  QString local_a8 [32];
  QJsonValue local_88 [32];
  int *local_68;
  undefined8 *local_60;
  longlong local_58;
  
  QString::trimmed_helper((QString *)local_e8);
  if (local_d8 - 2U < 0x4f) {
    FUN_14003a630((undefined8 *)&local_68);
    local_128 = *(undefined8 *)(param_4 + 0x10);
    local_120 = *(undefined8 *)(param_4 + 8);
    cVar4 = QtPrivate::QStringList_contains((QJsonValue *)&local_68,&local_128,1);
    if (local_68 != (int *)0x0) {
      LOCK();
      *local_68 = *local_68 + -1;
      UNLOCK();
      if (*local_68 == 0) {
        for (puVar7 = local_60; puVar7 != local_60 + local_58 * 3; puVar7 = puVar7 + 3) {
          piVar2 = (int *)*puVar7;
          if (piVar2 != (int *)0x0) {
            LOCK();
            *piVar2 = *piVar2 + -1;
            UNLOCK();
            if (*piVar2 == 0) {
              free((void *)*puVar7);
            }
          }
        }
        free(local_68);
      }
    }
    if (cVar4 == '\0') {
      local_110 = "Invalid category";
      lVar5 = 0;
      do {
        local_118 = lVar5 + 1;
        lVar3 = lVar5 + 1;
        lVar5 = local_118;
      } while ("Invalid category"[lVar3] != '\0');
    }
    else {
      lVar5 = 0;
      if (param_5 - 1U < 100000) {
        do {
          local_118 = lVar5 + 1;
          lVar3 = lVar5 + 1;
          lVar5 = local_118;
        } while ("data:image/"[lVar3] != '\0');
        local_110 = "data:image/";
        QString::fromUtf8((QJsonValue *)&local_68,&local_118);
        cVar4 = QString::startsWith(param_7,(QJsonValue *)&local_68,1);
        if (local_68 != (int *)0x0) {
          LOCK();
          *local_68 = *local_68 + -1;
          UNLOCK();
          if (*local_68 == 0) {
            free(local_68);
          }
        }
        if (cVar4 == '\0') {
          FUN_140003740(param_1,"Image required (PNG/JPEG)");
        }
        else if (*(longlong *)(param_7 + 0x10) < 0x400001) {
          QJsonObject::QJsonObject(local_100);
          FUN_140003740(local_88,"I");
          FUN_14003a4e0((undefined8 *)local_a8,(undefined8 *)local_88);
          QJsonValue::QJsonValue(local_c8,local_a8);
          FUN_140003740((QJsonValue *)&local_68,"id");
          QJsonObject::operator[](local_f8);
          QJsonValueRef::operator=((QJsonValueRef *)local_f8,local_c8);
          FUN_140003490((undefined8 *)&local_68);
          QJsonValue::~QJsonValue(local_c8);
          FUN_140003490((undefined8 *)local_a8);
          FUN_140003490((undefined8 *)local_88);
          QJsonValue::QJsonValue(local_88,(QString *)local_e8);
          lVar5 = 0;
          do {
            local_118 = lVar5 + 1;
            lVar3 = lVar5 + 1;
            lVar5 = local_118;
          } while ("title"[lVar3] != '\0');
          local_110 = "title";
          QString::fromUtf8((QJsonValue *)&local_68,&local_118);
          QJsonObject::operator[](local_a8);
          QJsonValueRef::operator=((QJsonValueRef *)local_a8,local_88);
          FUN_140003490((undefined8 *)&local_68);
          QJsonValue::~QJsonValue(local_88);
          QJsonValue::QJsonValue(local_88,param_4);
          lVar5 = 0;
          do {
            local_118 = lVar5 + 1;
            lVar3 = lVar5 + 1;
            lVar5 = local_118;
          } while ("category"[lVar3] != '\0');
          local_110 = "category";
          QString::fromUtf8((QJsonValue *)&local_68,&local_118);
          QJsonObject::operator[](local_a8);
          QJsonValueRef::operator=((QJsonValueRef *)local_a8,local_88);
          FUN_140003490((undefined8 *)&local_68);
          QJsonValue::~QJsonValue(local_88);
          QJsonValue::QJsonValue(local_88,param_5);
          FUN_140003740((QJsonValue *)&local_68,"price");
          QJsonObject::operator[](local_a8);
          QJsonValueRef::operator=((QJsonValueRef *)local_a8,local_88);
          FUN_140003490((undefined8 *)&local_68);
          QJsonValue::~QJsonValue(local_88);
          QJsonValue::QJsonValue(local_88,param_6);
          FUN_140003740((QJsonValue *)&local_68,"seller");
          QJsonObject::operator[](local_a8);
          QJsonValueRef::operator=((QJsonValueRef *)local_a8,local_88);
          FUN_140003490((undefined8 *)&local_68);
          QJsonValue::~QJsonValue(local_88);
          QJsonValue::QJsonValue(local_88,param_7);
          FUN_140003740((QJsonValue *)&local_68,"image");
          QJsonObject::operator[](local_a8);
          QJsonValueRef::operator=((QJsonValueRef *)local_a8,local_88);
          FUN_140003490((undefined8 *)&local_68);
          QJsonValue::~QJsonValue(local_88);
          QDateTime::currentDateTime();
          QDateTime::toString(local_88,local_f8,1);
          QJsonValue::QJsonValue((QJsonValue *)local_a8,(QString *)local_88);
          lVar5 = 0;
          do {
            local_118 = lVar5 + 1;
            pcVar1 = &DAT_14005ade1 + lVar5;
            lVar5 = local_118;
          } while (*pcVar1 != '\0');
          local_110 = "ts";
          QString::fromUtf8((QJsonValue *)&local_68,&local_118);
          QJsonObject::operator[]((QString *)local_c8);
          QJsonValueRef::operator=((QJsonValueRef *)local_c8,(QJsonValue *)local_a8);
          FUN_140003490((undefined8 *)&local_68);
          QJsonValue::~QJsonValue((QJsonValue *)local_a8);
          FUN_140003490((undefined8 *)local_88);
          QDateTime::~QDateTime((QDateTime *)local_f8);
          uVar6 = QJsonArray::size();
          if ((uVar6 & 1) == 0) {
            QJsonValue::QJsonValue((QJsonValue *)&local_68,local_100);
            QJsonArray::append((QJsonValue *)(param_2 + 0x60));
          }
          else {
            QJsonValue::QJsonValue((QJsonValue *)&local_68,local_100);
            QJsonArray::append((QJsonValue *)(param_2 + 0x60));
          }
          QJsonValue::~QJsonValue((QJsonValue *)&local_68);
          FUN_14004a290(param_2);
          *param_1 = 0;
          param_1[1] = 0;
          param_1[2] = 0;
          QJsonObject::~QJsonObject(local_100);
        }
        else {
          FUN_140003740(param_1,"Image too large (max ~3 MB)");
        }
        goto LAB_14003a852;
      }
      local_110 = "Price must be 1-100000 credits";
      do {
        local_118 = lVar5 + 1;
        lVar3 = lVar5 + 1;
        lVar5 = local_118;
      } while ("Price must be 1-100000 credits"[lVar3] != '\0');
    }
  }
  else {
    local_110 = "Title must be 2-80 characters";
    lVar5 = 0;
    do {
      local_118 = lVar5 + 1;
      lVar3 = lVar5 + 1;
      lVar5 = local_118;
    } while ("Title must be 2-80 characters"[lVar3] != '\0');
  }
  QString::fromUtf8(param_1,&local_118);
LAB_14003a852:
  if (local_e8[0] != (int *)0x0) {
    LOCK();
    *local_e8[0] = *local_e8[0] + -1;
    UNLOCK();
    if (*local_e8[0] == 0) {
      free(local_e8[0]);
    }
  }
  return param_1;
}

