// FUN_140042df0 @ 140042df0

undefined8 *
FUN_140042df0(undefined8 *param_1,QString *param_2,undefined8 param_3,undefined8 param_4,
             QString *param_5,int param_6,QString *param_7,undefined4 *param_8)

{
  char *pcVar1;
  QJsonValue *pQVar2;
  char cVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  ulonglong uVar7;
  longlong lVar8;
  QString *pQVar9;
  int iVar10;
  longlong lVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  code *pcVar14;
  longlong lVar15;
  double dVar16;
  QImage *local_348;
  code *local_340;
  undefined8 local_2a8;
  code *local_2a0;
  longlong local_298;
  char *local_290;
  QJsonObject local_280 [8];
  QDateTime local_278 [8];
  QJsonValue local_270 [8];
  QJsonObject local_268 [8];
  QJsonObject local_260 [8];
  QString local_258 [16];
  int *local_248;
  undefined8 local_240;
  longlong local_238;
  QImage local_228 [32];
  int *local_208 [4];
  QJsonValue local_1e8 [32];
  QString local_1c8 [32];
  int *local_1a8;
  code *local_1a0;
  undefined8 local_198;
  int *local_188;
  char *local_180;
  longlong local_178;
  QJsonValue *local_168;
  longlong local_160;
  undefined8 local_158;
  undefined8 local_148;
  undefined8 local_138;
  
  *param_8 = 0;
  QString::trimmed_helper((QString *)local_208);
  FUN_14003ea50(local_268,(char *)(param_2 + 0x38));
  cVar3 = QJsonObject::isEmpty();
  pcVar14 = ~QJsonObject_exref;
  if (cVar3 != '\0') {
    *param_1 = 0;
    param_1[1] = L"Login required";
    param_1[2] = 0xe;
    goto LAB_140042e8b;
  }
  uVar7 = QString::indexOf(param_7,0x2c,0,1);
  lVar11 = 0;
  do {
    local_298 = lVar11 + 1;
    lVar8 = lVar11 + 1;
    lVar11 = local_298;
  } while ("data:image/"[lVar8] != '\0');
  local_290 = "data:image/";
  QString::fromUtf8((QString *)&local_148,&local_298);
  bVar4 = QString::startsWith(param_7,(QString *)&local_148,1);
  if (local_148 == (int *)0x0) {
LAB_140042f70:
    if ((bVar4 ^ 1) != 0 || (uVar7 >> 0x1f & 1) != 0) goto LAB_140042f75;
LAB_140042fe0:
    QString::mid((longlong)&local_168,(longlong)param_7);
    QString::toLatin1_helper_inplace((QString *)&local_148);
    QByteArray::fromBase64(&local_188,(QString *)&local_148,0);
    if (local_148 != (int *)0x0) {
      LOCK();
      *local_148 = *local_148 + -1;
      UNLOCK();
      if (*local_148 == 0) {
        free(local_148);
      }
    }
    if (local_168 != (QJsonValue *)0x0) {
      LOCK();
      *(int *)local_168 = *(int *)local_168 + -1;
      UNLOCK();
      if (*(int *)local_168 == 0) {
        free(local_168);
      }
    }
    local_298 = local_178;
    local_290 = local_180;
    QImage::fromData(local_228,&local_298,0);
    if (local_188 != (int *)0x0) {
      LOCK();
      *local_188 = *local_188 + -1;
      UNLOCK();
      if (*local_188 == 0) {
        free(local_188);
      }
    }
  }
  else {
    LOCK();
    *local_148 = *local_148 + -1;
    UNLOCK();
    if (*local_148 != 0) goto LAB_140042f70;
    free(local_148);
    if ((bVar4 ^ 1) == 0 && (uVar7 >> 0x1f & 1) == 0) goto LAB_140042fe0;
LAB_140042f75:
    QImage::QImage(local_228);
  }
  local_348 = local_228;
  cVar3 = QImage::isNull();
  pcVar14 = ~QJsonObject_exref;
  if (cVar3 == '\0') {
    FUN_14003a7e0(&local_248,param_2,param_4,param_5,param_6,(QString *)local_208,param_7);
    if (local_238 == 0) {
      iVar5 = QImage::width();
      if (iVar5 < 0x40) {
        local_340 = ~QImage_exref;
      }
      else {
        iVar5 = QImage::height();
        local_340 = ~QImage_exref;
        if (0x3f < iVar5) {
          local_168 = (QJsonValue *)0x3000000030;
          QImage::scaled((QString *)&local_148,local_348,(QPaintDevice *)&local_168,0,0);
          cVar3 = QImage::convertToFormat_inplace((QString *)&local_148,5,0);
          if (cVar3 == '\0') {
            QImage::convertToFormat_helper((QPaintDevice *)&local_168,(QString *)&local_148,5,0);
          }
          else {
            QPaintDevice::QPaintDevice((QPaintDevice *)&local_168);
            local_158 = local_138;
            local_168 = (QJsonValue *)(vtable_exref + 0x10);
            local_138 = 0;
          }
          lVar11 = 0;
          local_340 = ~QImage_exref;
          QImage::~QImage((QImage *)&local_148);
          for (iVar5 = 0; iVar6 = QImage::height(), iVar5 < iVar6; iVar5 = iVar5 + 1) {
            lVar8 = QImage::constScanLine((int)(QPaintDevice *)&local_168);
            lVar15 = 0;
LAB_140043358:
            iVar6 = QImage::width();
            if ((int)lVar15 < iVar6) {
              iVar10 = (int)lVar11;
              iVar6 = *(int *)(lVar8 + lVar15 * 4);
              if (iVar10 != 0) {
                pQVar9 = (QString *)&local_148;
                do {
                  if (iVar6 == *(int *)pQVar9) {
                    lVar15 = lVar15 + 1;
                    goto LAB_140043358;
                  }
                  pQVar9 = pQVar9 + 4;
                } while (pQVar9 != (QString *)
                                   ((longlong)&local_148 + (ulonglong)(iVar10 - 1) * 4 + 4));
              }
              *(int *)((longlong)&local_148 + lVar11 * 4) = iVar6;
              if (7 < iVar10 + 1) {
                QImage::~QImage((QImage *)&local_168);
                lVar11 = 0;
                do {
                  local_298 = lVar11 + 1;
                  lVar8 = lVar11 + 1;
                  lVar11 = local_298;
                } while ("rewards"[lVar8] != '\0');
                local_290 = "rewards";
                QString::fromUtf8((QString *)&local_148,&local_298);
                QJsonObject::value((QString *)&local_168);
                QJsonValue::toArray();
                QJsonValue::~QJsonValue((QJsonValue *)&local_168);
                if (local_148 != (int *)0x0) {
                  LOCK();
                  *local_148 = *local_148 + -1;
                  UNLOCK();
                  if (*local_148 == 0) {
                    free(local_148);
                  }
                }
                QDateTime::currentDateTime();
                QDateTime::addDays((longlong)local_278);
                QDateTime::~QDateTime((QDateTime *)&local_148);
                QJsonArray::detach((longlong)local_270);
                QJsonArray::detach((longlong)local_270);
                uVar7 = QJsonArray::size();
                pcVar14 = ~QJsonObject_exref;
                if ((uVar7 & 0x7fffffffffffffff) == 0) {
LAB_140043536:
                  QJsonObject::QJsonObject(local_280);
                  FUN_140003740((QPaintDevice *)&local_168,"R");
                  FUN_14003a4e0((undefined8 *)&local_188,(undefined8 *)&local_168);
                  QJsonValue::QJsonValue((QJsonValue *)&local_1a8,(QString *)&local_188);
                  FUN_140003740((QString *)&local_148,"id");
                  QJsonObject::operator[](local_1c8);
                  QJsonValueRef::operator=((QJsonValueRef *)local_1c8,(QJsonValue *)&local_1a8);
                  FUN_140003490(&local_148);
                  QJsonValue::~QJsonValue((QJsonValue *)&local_1a8);
                  FUN_140003490((undefined8 *)&local_188);
                  FUN_140003490((undefined8 *)&local_168);
                  QJsonValue::QJsonValue((QJsonValue *)&local_168,0xf);
                  FUN_140003740((QString *)&local_148,"amount");
                  QJsonObject::operator[]((QString *)&local_188);
                  QJsonValueRef::operator=((QJsonValueRef *)&local_188,(QJsonValue *)&local_168);
                  FUN_140003490(&local_148);
                  QJsonValue::~QJsonValue((QJsonValue *)&local_168);
                  QJsonArray::last();
                  QJsonValue::toObject();
                  FUN_140003740((QPaintDevice *)&local_168,"id");
                  QJsonObject::value((QString *)&local_1a8);
                  QJsonValue::toString();
                  QJsonValue::QJsonValue(local_1e8,local_1c8);
                  FUN_140003740((QString *)&local_148,"itemId");
                  QJsonObject::operator[](local_258);
                  QJsonValueRef::operator=((QJsonValueRef *)local_258,local_1e8);
                  FUN_140003490(&local_148);
                  QJsonValue::~QJsonValue(local_1e8);
                  FUN_140003490((undefined8 *)local_1c8);
                  QJsonValue::~QJsonValue((QJsonValue *)&local_1a8);
                  FUN_140003490((undefined8 *)&local_168);
                  QJsonObject::~QJsonObject(local_260);
                  QJsonValue::~QJsonValue((QJsonValue *)&local_188);
                  QString::trimmed_helper((QString *)&local_168);
                  QJsonValue::QJsonValue((QJsonValue *)&local_188,(QString *)&local_168);
                  FUN_140003740((QString *)&local_148,"title");
                  QJsonObject::operator[]((QString *)&local_1a8);
                  QJsonValueRef::operator=((QJsonValueRef *)&local_1a8,(QJsonValue *)&local_188);
                  FUN_140003490(&local_148);
                  QJsonValue::~QJsonValue((QJsonValue *)&local_188);
                  FUN_140003490((undefined8 *)&local_168);
                  QDateTime::currentDateTime();
                  QDateTime::toString((QPaintDevice *)&local_168,local_1c8,1);
                  QJsonValue::QJsonValue((QJsonValue *)&local_188,(QString *)&local_168);
                  FUN_140003740((QString *)&local_148,"ts");
                  QJsonObject::operator[]((QString *)&local_1a8);
                  QJsonValueRef::operator=((QJsonValueRef *)&local_1a8,(QJsonValue *)&local_188);
                  FUN_140003490(&local_148);
                  QJsonValue::~QJsonValue((QJsonValue *)&local_188);
                  FUN_140003490((undefined8 *)&local_168);
                  QDateTime::~QDateTime((QDateTime *)local_1c8);
                  QJsonValue::QJsonValue((QJsonValue *)&local_148,local_280);
                  QJsonArray::prepend(local_270);
                  QJsonValue::~QJsonValue((QJsonValue *)&local_148);
                  QJsonObject::QJsonObject((QJsonObject *)local_1e8,local_268);
                  FUN_140003740((QPaintDevice *)&local_168,"wallet");
                  dVar16 = (double)QJsonObject::value((QString *)&local_188);
                  dVar16 = (double)QJsonValue::toDouble(dVar16);
                  QJsonValue::QJsonValue((QJsonValue *)&local_1a8,(int)dVar16 + 0xf);
                  FUN_140003740((QString *)&local_148,"wallet");
                  QJsonObject::operator[](local_1c8);
                  QJsonValueRef::operator=((QJsonValueRef *)local_1c8,(QJsonValue *)&local_1a8);
                  FUN_140003490(&local_148);
                  QJsonValue::~QJsonValue((QJsonValue *)&local_1a8);
                  QJsonValue::~QJsonValue((QJsonValue *)&local_188);
                  FUN_140003490((undefined8 *)&local_168);
                  QJsonValue::QJsonValue((QJsonValue *)&local_168,(QJsonArray *)local_270);
                  FUN_140003740((QString *)&local_148,"rewards");
                  QJsonObject::operator[]((QString *)&local_188);
                  QJsonValueRef::operator=((QJsonValueRef *)&local_188,(QJsonValue *)&local_168);
                  FUN_140003490(&local_148);
                  QJsonValue::~QJsonValue((QJsonValue *)&local_168);
                  FUN_14003fa60(&local_148,(char *)(param_2 + 0x38),(QString *)local_208,
                                (QJsonObject *)local_1e8);
                  FUN_140003490(&local_148);
                  *param_8 = 0xf;
                  *param_1 = 0;
                  param_1[1] = 0;
                  param_1[2] = 0;
                  QJsonObject::~QJsonObject((QJsonObject *)local_1e8);
                  QJsonObject::~QJsonObject(local_280);
                }
                else {
                  uVar13 = 0;
                  iVar5 = 0;
                  do {
                    local_160 = uVar13 * 2;
                    local_168 = local_270;
                    QJsonValueRef::toValue();
                    QJsonValue::toObject();
                    lVar11 = 0;
                    do {
                      local_298 = lVar11 + 1;
                      pcVar1 = &DAT_14005ade1 + lVar11;
                      lVar11 = local_298;
                    } while (*pcVar1 != '\0');
                    local_290 = "ts";
                    QString::fromUtf8((QPaintDevice *)&local_168,&local_298);
                    QJsonObject::value((QString *)&local_188);
                    QJsonValue::toString();
                    local_2a0 = local_1a0;
                    if (local_1a0 == (code *)0x0) {
                      local_2a0 = _empty_exref;
                    }
                    local_2a8 = local_198;
                    QDateTime::fromString((QDateTime *)local_1e8,&local_2a8,1);
                    if (local_1a8 != (int *)0x0) {
                      LOCK();
                      *local_1a8 = *local_1a8 + -1;
                      UNLOCK();
                      if (*local_1a8 == 0) {
                        free(local_1a8);
                      }
                    }
                    QJsonValue::~QJsonValue((QJsonValue *)&local_188);
                    pQVar2 = local_168;
                    if (local_168 != (QJsonValue *)0x0) {
                      LOCK();
                      *(int *)local_168 = *(int *)local_168 + -1;
                      UNLOCK();
                      if (*(int *)pQVar2 == 0) {
                        free(local_168);
                      }
                    }
                    QJsonObject::~QJsonObject((QJsonObject *)local_1c8);
                    cVar3 = QDateTime::isValid();
                    if (cVar3 != '\0') {
                      bVar4 = compareThreeWay((QDateTime *)local_1e8,local_278);
                      iVar5 = iVar5 + (uint)(bVar4 < 0x80);
                    }
                    uVar12 = uVar13 + 1;
                    uVar13 = uVar12 & 0x7fffffffffffffff;
                    QDateTime::~QDateTime((QDateTime *)local_1e8);
                    QJsonValue::~QJsonValue((QJsonValue *)&local_148);
                  } while (uVar12 * 2 != uVar7 * 2);
                  if (iVar5 < 5) goto LAB_140043536;
                  *param_1 = 0;
                  param_1[1] = 0;
                  param_1[2] = 0;
                }
                QDateTime::~QDateTime(local_278);
                QJsonArray::~QJsonArray((QJsonArray *)local_270);
                goto LAB_140043173;
              }
              lVar11 = (longlong)(iVar10 + 1);
              lVar15 = lVar15 + 1;
              goto LAB_140043358;
            }
          }
          QImage::~QImage((QImage *)&local_168);
        }
      }
      pcVar14 = ~QJsonObject_exref;
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
    }
    else {
      param_1[2] = local_238;
      *param_1 = local_248;
      param_1[1] = local_240;
      if (local_248 == (int *)0x0) {
        local_340 = ~QImage_exref;
        pcVar14 = ~QJsonObject_exref;
        goto LAB_140042fce;
      }
      LOCK();
      *local_248 = *local_248 + 1;
      UNLOCK();
      local_340 = ~QImage_exref;
      pcVar14 = ~QJsonObject_exref;
    }
LAB_140043173:
    if (local_248 != (int *)0x0) {
      LOCK();
      *local_248 = *local_248 + -1;
      UNLOCK();
      if (*local_248 == 0) {
        free(local_248);
      }
    }
  }
  else {
    *param_1 = 0;
    param_1[1] = L"Image required (PNG/JPEG)";
    local_340 = ~QImage_exref;
    param_1[2] = 0x19;
  }
LAB_140042fce:
  (*local_340)(local_348);
LAB_140042e8b:
  (*pcVar14)(local_268);
  if (local_208[0] != (int *)0x0) {
    LOCK();
    *local_208[0] = *local_208[0] + -1;
    UNLOCK();
    if (*local_208[0] == 0) {
      free(local_208[0]);
    }
  }
  return param_1;
}

