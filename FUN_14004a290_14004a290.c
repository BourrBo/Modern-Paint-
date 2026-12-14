// FUN_14004a290 @ 14004a290

void FUN_14004a290(QString *param_1)

{
  char *pcVar1;
  longlong lVar2;
  char cVar3;
  longlong lVar4;
  longlong local_c8;
  char *local_c0;
  QJsonObject local_b0 [8];
  QSaveFile local_a8 [16];
  QString local_98 [16];
  int *local_88 [4];
  int *local_68 [5];
  
  QSaveFile::QSaveFile(local_a8,param_1);
  cVar3 = QSaveFile::open(local_a8,2);
  if (cVar3 != '\0') {
    QJsonObject::QJsonObject(local_b0);
    QJsonValue::QJsonValue((QJsonValue *)local_68,(QJsonArray *)(param_1 + 0x60));
    lVar4 = 0;
    do {
      local_c8 = lVar4 + 1;
      pcVar1 = &DAT_14005c66f + lVar4;
      lVar4 = local_c8;
    } while (*pcVar1 != '\0');
    local_c0 = "items";
    QString::fromUtf8((QJsonDocument *)local_88,&local_c8);
    QJsonObject::operator[](local_98);
    QJsonValueRef::operator=((QJsonValueRef *)local_98,(QJsonValue *)local_68);
    if (local_88[0] != (int *)0x0) {
      LOCK();
      *local_88[0] = *local_88[0] + -1;
      UNLOCK();
      if (*local_88[0] == 0) {
        free(local_88[0]);
      }
    }
    QJsonValue::~QJsonValue((QJsonValue *)local_68);
    QJsonValue::QJsonValue((QJsonValue *)local_68,2);
    lVar4 = 0;
    do {
      local_c8 = lVar4 + 1;
      lVar2 = lVar4 + 1;
      lVar4 = local_c8;
    } while ("version"[lVar2] != '\0');
    local_c0 = "version";
    QString::fromUtf8((QJsonDocument *)local_88,&local_c8);
    QJsonObject::operator[](local_98);
    QJsonValueRef::operator=((QJsonValueRef *)local_98,(QJsonValue *)local_68);
    if (local_88[0] != (int *)0x0) {
      LOCK();
      *local_88[0] = *local_88[0] + -1;
      UNLOCK();
      if (*local_88[0] == 0) {
        free(local_88[0]);
      }
    }
    QJsonValue::~QJsonValue((QJsonValue *)local_68);
    QJsonDocument::QJsonDocument((QJsonDocument *)local_88,local_b0);
    QJsonDocument::toJson((QJsonValue *)local_68,(QJsonDocument *)local_88,0);
    QIODevice::write((QByteArray *)local_a8);
    if (local_68[0] != (int *)0x0) {
      LOCK();
      *local_68[0] = *local_68[0] + -1;
      UNLOCK();
      if (*local_68[0] == 0) {
        free(local_68[0]);
      }
    }
    QJsonDocument::~QJsonDocument((QJsonDocument *)local_88);
    QSaveFile::commit();
    QJsonObject::~QJsonObject(local_b0);
  }
  QSaveFile::~QSaveFile(local_a8);
  return;
}

