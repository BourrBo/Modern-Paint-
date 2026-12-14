// FUN_140044070 @ 140044070

undefined8 * FUN_140044070(undefined8 *param_1,longlong param_2,undefined8 param_3,QString *param_4)

{
  char *pcVar1;
  longlong lVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  longlong lVar6;
  code *pcVar7;
  code *pcVar8;
  double dVar9;
  double dVar10;
  longlong local_168;
  char *local_160;
  QJsonObject local_158 [8];
  QJsonValue local_150 [8];
  QJsonObject local_148 [8];
  QJsonValue local_140 [8];
  QJsonObject local_138 [8];
  QJsonObject local_130 [8];
  QString local_128 [16];
  int *local_118 [4];
  int *local_f8;
  undefined8 local_f0;
  longlong local_e8;
  QJsonValue local_d8 [32];
  QString local_b8 [32];
  QString local_98 [32];
  int *local_78 [7];
  
  FUN_14003af10(local_130,param_2,(longlong)param_4);
  cVar3 = QJsonObject::isEmpty();
  lVar6 = 0;
  if (cVar3 != '\0') {
    do {
      local_168 = lVar6 + 1;
      lVar2 = lVar6 + 1;
      lVar6 = local_168;
    } while ("Item not found"[lVar2] != '\0');
    local_160 = "Item not found";
    QString::fromUtf8(param_1,&local_168);
    pcVar8 = ~QJsonObject_exref;
    goto LAB_14004410a;
  }
  do {
    local_168 = lVar6 + 1;
    lVar2 = lVar6 + 1;
    lVar6 = local_168;
  } while ("seller"[lVar2] != '\0');
  local_160 = "seller";
  QString::fromUtf8((QString *)local_78,&local_168);
  QJsonObject::value(local_98);
  QJsonValue::toString();
  QJsonValue::~QJsonValue((QJsonValue *)local_98);
  if (local_78[0] != (int *)0x0) {
    LOCK();
    *local_78[0] = *local_78[0] + -1;
    UNLOCK();
    if (*local_78[0] == 0) {
      free(local_78[0]);
    }
  }
  lVar6 = 0;
  do {
    local_168 = lVar6 + 1;
    lVar2 = lVar6 + 1;
    lVar6 = local_168;
  } while ("price"[lVar2] != '\0');
  local_160 = "price";
  QString::fromUtf8((QString *)local_78,&local_168);
  dVar9 = (double)QJsonObject::value(local_98);
  dVar9 = (double)QJsonValue::toDouble(dVar9);
  QJsonValue::~QJsonValue((QJsonValue *)local_98);
  if (local_78[0] != (int *)0x0) {
    LOCK();
    *local_78[0] = *local_78[0] + -1;
    UNLOCK();
    if (*local_78[0] == 0) {
      free(local_78[0]);
    }
  }
  pcVar1 = (char *)(param_2 + 0x38);
  QString::trimmed_helper((QString *)local_78);
  FUN_14003ea50(local_138,pcVar1);
  if (local_78[0] != (int *)0x0) {
    LOCK();
    *local_78[0] = *local_78[0] + -1;
    UNLOCK();
    if (*local_78[0] == 0) {
      free(local_78[0]);
    }
  }
  cVar3 = QJsonObject::isEmpty();
  if (cVar3 == '\0') {
    iVar4 = QString::compare((QString *)local_118,param_3,0);
    if (iVar4 == 0) {
      local_160 = "You cannot buy your own listing";
      lVar6 = 0;
      do {
        local_168 = lVar6 + 1;
        lVar2 = lVar6 + 1;
        lVar6 = local_168;
      } while ("You cannot buy your own listing"[lVar2] != '\0');
      goto LAB_1400442da;
    }
    uVar5 = FUN_14003f7b0(param_2,param_3,(longlong)param_4);
    lVar6 = 0;
    if ((char)uVar5 != '\0') {
      local_160 = "Already in your library";
      do {
        local_168 = lVar6 + 1;
        lVar2 = lVar6 + 1;
        lVar6 = local_168;
      } while ("Already in your library"[lVar2] != '\0');
      goto LAB_1400442da;
    }
    do {
      local_168 = lVar6 + 1;
      lVar2 = lVar6 + 1;
      lVar6 = local_168;
    } while ("wallet"[lVar2] != '\0');
    local_160 = "wallet";
    QString::fromUtf8((QString *)local_78,&local_168);
    dVar10 = (double)QJsonObject::value(local_98);
    dVar10 = (double)QJsonValue::toDouble(dVar10);
    QJsonValue::~QJsonValue((QJsonValue *)local_98);
    if (local_78[0] != (int *)0x0) {
      LOCK();
      *local_78[0] = *local_78[0] + -1;
      UNLOCK();
      if (*local_78[0] == 0) {
        free(local_78[0]);
      }
    }
    iVar4 = (int)dVar9;
    if ((int)dVar10 < iVar4) {
      FUN_140003740(param_1,"Not enough credits - top up your wallet");
      pcVar8 = ~QJsonObject_exref;
    }
    else {
      FUN_140003740(local_98,"wallet");
      dVar9 = (double)QJsonObject::value(local_b8);
      dVar9 = (double)QJsonValue::toDouble(dVar9);
      QJsonValue::QJsonValue(local_d8,(int)dVar9 - iVar4);
      FUN_140003740((QString *)local_78,"wallet");
      QJsonObject::operator[]((QString *)&local_f8);
      QJsonValueRef::operator=((QJsonValueRef *)&local_f8,local_d8);
      FUN_140003490((undefined8 *)local_78);
      QJsonValue::~QJsonValue(local_d8);
      QJsonValue::~QJsonValue((QJsonValue *)local_b8);
      FUN_140003490((undefined8 *)local_98);
      FUN_140003740((QString *)local_78,"owned");
      QJsonObject::value(local_98);
      QJsonValue::toArray();
      QJsonValue::~QJsonValue((QJsonValue *)local_98);
      FUN_140003490((undefined8 *)local_78);
      QJsonValue::QJsonValue((QJsonValue *)local_78,param_4);
      QJsonArray::append(local_140);
      QJsonValue::~QJsonValue((QJsonValue *)local_78);
      QJsonValue::QJsonValue((QJsonValue *)local_98,(QJsonArray *)local_140);
      FUN_140003740((QString *)local_78,"owned");
      QJsonObject::operator[](local_b8);
      QJsonValueRef::operator=((QJsonValueRef *)local_b8,(QJsonValue *)local_98);
      FUN_140003490((undefined8 *)local_78);
      QJsonValue::~QJsonValue((QJsonValue *)local_98);
      QJsonObject::QJsonObject(local_148);
      FUN_140003740(local_98,"O");
      FUN_14003a4e0((undefined8 *)local_b8,(undefined8 *)local_98);
      QJsonValue::QJsonValue(local_d8,local_b8);
      FUN_140003740((QString *)local_78,"id");
      QJsonObject::operator[]((QString *)&local_f8);
      QJsonValueRef::operator=((QJsonValueRef *)&local_f8,local_d8);
      FUN_140003490((undefined8 *)local_78);
      QJsonValue::~QJsonValue(local_d8);
      FUN_140003490((undefined8 *)local_b8);
      FUN_140003490((undefined8 *)local_98);
      FUN_140003740(local_98,"name");
      QJsonObject::value(local_b8);
      QJsonValue::toString();
      QJsonValue::QJsonValue((QJsonValue *)&local_f8,(QString *)local_d8);
      FUN_140003740((QString *)local_78,"buyer");
      QJsonObject::operator[](local_128);
      QJsonValueRef::operator=((QJsonValueRef *)local_128,(QJsonValue *)&local_f8);
      FUN_140003490((undefined8 *)local_78);
      QJsonValue::~QJsonValue((QJsonValue *)&local_f8);
      FUN_140003490((undefined8 *)local_d8);
      QJsonValue::~QJsonValue((QJsonValue *)local_b8);
      FUN_140003490((undefined8 *)local_98);
      QJsonValue::QJsonValue((QJsonValue *)local_98,(QString *)local_118);
      FUN_140003740((QString *)local_78,"seller");
      QJsonObject::operator[](local_b8);
      QJsonValueRef::operator=((QJsonValueRef *)local_b8,(QJsonValue *)local_98);
      FUN_140003490((undefined8 *)local_78);
      QJsonValue::~QJsonValue((QJsonValue *)local_98);
      QJsonValue::QJsonValue((QJsonValue *)local_98,param_4);
      FUN_140003740((QString *)local_78,"itemId");
      QJsonObject::operator[](local_b8);
      QJsonValueRef::operator=((QJsonValueRef *)local_b8,(QJsonValue *)local_98);
      FUN_140003490((undefined8 *)local_78);
      QJsonValue::~QJsonValue((QJsonValue *)local_98);
      FUN_140003740(local_98,"title");
      QJsonObject::value(local_b8);
      QJsonValue::toString();
      QJsonValue::QJsonValue((QJsonValue *)&local_f8,(QString *)local_d8);
      FUN_140003740((QString *)local_78,"title");
      QJsonObject::operator[](local_128);
      QJsonValueRef::operator=((QJsonValueRef *)local_128,(QJsonValue *)&local_f8);
      FUN_140003490((undefined8 *)local_78);
      QJsonValue::~QJsonValue((QJsonValue *)&local_f8);
      FUN_140003490((undefined8 *)local_d8);
      QJsonValue::~QJsonValue((QJsonValue *)local_b8);
      FUN_140003490((undefined8 *)local_98);
      QJsonValue::QJsonValue((QJsonValue *)local_98,iVar4);
      FUN_140003740((QString *)local_78,"price");
      QJsonObject::operator[](local_b8);
      QJsonValueRef::operator=((QJsonValueRef *)local_b8,(QJsonValue *)local_98);
      FUN_140003490((undefined8 *)local_78);
      QJsonValue::~QJsonValue((QJsonValue *)local_98);
      QDateTime::currentDateTime();
      QDateTime::toString(local_98,(QString *)&local_f8,1);
      QJsonValue::QJsonValue((QJsonValue *)local_b8,local_98);
      FUN_140003740((QString *)local_78,"ts");
      QJsonObject::operator[]((QString *)local_d8);
      QJsonValueRef::operator=((QJsonValueRef *)local_d8,(QJsonValue *)local_b8);
      FUN_140003490((undefined8 *)local_78);
      QJsonValue::~QJsonValue((QJsonValue *)local_b8);
      FUN_140003490((undefined8 *)local_98);
      QDateTime::~QDateTime((QDateTime *)&local_f8);
      FUN_140003740((QString *)local_78,"orders");
      QJsonObject::value(local_98);
      QJsonValue::toArray();
      QJsonValue::~QJsonValue((QJsonValue *)local_98);
      FUN_140003490((undefined8 *)local_78);
      QJsonValue::QJsonValue((QJsonValue *)local_78,local_148);
      QJsonArray::prepend(local_150);
      QJsonValue::~QJsonValue((QJsonValue *)local_78);
      QJsonValue::QJsonValue((QJsonValue *)local_98,(QJsonArray *)local_150);
      FUN_140003740((QString *)local_78,"orders");
      QJsonObject::operator[](local_b8);
      QJsonValueRef::operator=((QJsonValueRef *)local_b8,(QJsonValue *)local_98);
      FUN_140003490((undefined8 *)local_78);
      QJsonValue::~QJsonValue((QJsonValue *)local_98);
      QString::trimmed_helper((QString *)local_78);
      FUN_14003fa60((undefined8 *)&local_f8,pcVar1,(QString *)local_78,local_138);
      FUN_140003490((undefined8 *)local_78);
      if (local_e8 == 0) {
        FUN_14003ea50(local_158,pcVar1);
        cVar3 = QJsonObject::isEmpty();
        pcVar7 = ~QJsonArray_exref;
        if (cVar3 == '\0') {
          FUN_140003740(local_98,"wallet");
          dVar9 = (double)QJsonObject::value(local_b8);
          dVar9 = (double)QJsonValue::toDouble(dVar9);
          QJsonValue::QJsonValue(local_d8,(int)dVar9 + iVar4);
          FUN_140003740((QString *)local_78,"wallet");
          QJsonObject::operator[](local_128);
          QJsonValueRef::operator=((QJsonValueRef *)local_128,local_d8);
          FUN_140003490((undefined8 *)local_78);
          QJsonValue::~QJsonValue(local_d8);
          QJsonValue::~QJsonValue((QJsonValue *)local_b8);
          FUN_140003490((undefined8 *)local_98);
          FUN_140003740((QString *)local_78,"orders");
          QJsonObject::value(local_98);
          QJsonValue::toArray();
          QJsonValue::~QJsonValue((QJsonValue *)local_98);
          FUN_140003490((undefined8 *)local_78);
          QJsonValue::QJsonValue((QJsonValue *)local_78,local_148);
          QJsonArray::prepend(local_d8);
          QJsonValue::~QJsonValue((QJsonValue *)local_78);
          QJsonValue::QJsonValue((QJsonValue *)local_98,(QJsonArray *)local_d8);
          FUN_140003740((QString *)local_78,"orders");
          QJsonObject::operator[](local_b8);
          QJsonValueRef::operator=((QJsonValueRef *)local_b8,(QJsonValue *)local_98);
          FUN_140003490((undefined8 *)local_78);
          QJsonValue::~QJsonValue((QJsonValue *)local_98);
          FUN_14003fa60((undefined8 *)local_78,pcVar1,(QString *)local_118,local_158);
          FUN_140003490((undefined8 *)local_78);
          pcVar7 = ~QJsonArray_exref;
          QJsonArray::~QJsonArray((QJsonArray *)local_d8);
        }
        *param_1 = 0;
        pcVar8 = ~QJsonObject_exref;
        param_1[1] = 0;
        param_1[2] = 0;
        QJsonObject::~QJsonObject(local_158);
      }
      else {
        param_1[2] = local_e8;
        *param_1 = local_f8;
        param_1[1] = local_f0;
        pcVar7 = ~QJsonArray_exref;
        pcVar8 = ~QJsonObject_exref;
        if (local_f8 != (int *)0x0) {
          LOCK();
          *local_f8 = *local_f8 + 1;
          UNLOCK();
          pcVar7 = ~QJsonArray_exref;
          pcVar8 = ~QJsonObject_exref;
        }
      }
      FUN_140003490((undefined8 *)&local_f8);
      (*pcVar7)(local_150);
      (*pcVar8)(local_148);
      (*pcVar7)(local_140);
    }
  }
  else {
    local_160 = "Not logged in";
    lVar6 = 0;
    do {
      local_168 = lVar6 + 1;
      lVar2 = lVar6 + 1;
      lVar6 = local_168;
    } while ("Not logged in"[lVar2] != '\0');
LAB_1400442da:
    QString::fromUtf8(param_1,&local_168);
    pcVar8 = ~QJsonObject_exref;
  }
  (*pcVar8)(local_138);
  if (local_118[0] != (int *)0x0) {
    LOCK();
    *local_118[0] = *local_118[0] + -1;
    UNLOCK();
    if (*local_118[0] == 0) {
      free(local_118[0]);
    }
  }
LAB_14004410a:
  (*pcVar8)(local_130);
  return param_1;
}

