// FUN_1400489a0 @ 1400489a0

void FUN_1400489a0(QByteArray *param_1,int param_2,QString *param_3)

{
  char *pcVar1;
  longlong lVar2;
  longlong lVar3;
  longlong local_b8;
  char *local_b0;
  QJsonObject local_a0 [8];
  QString local_98 [16];
  int *local_88 [4];
  int *local_68 [5];
  
  QJsonObject::QJsonObject(local_a0);
  QJsonValue::QJsonValue((QJsonValue *)local_68,false);
  lVar3 = 0;
  do {
    local_b8 = lVar3 + 1;
    pcVar1 = &DAT_14005c611 + lVar3;
    lVar3 = local_b8;
  } while (*pcVar1 != '\0');
  local_b0 = "ok";
  QString::fromUtf8((QJsonDocument *)local_88,&local_b8);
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
  QJsonValue::QJsonValue((QJsonValue *)local_68,param_3);
  lVar3 = 0;
  do {
    local_b8 = lVar3 + 1;
    lVar2 = lVar3 + 1;
    lVar3 = local_b8;
  } while ("error"[lVar2] != '\0');
  local_b0 = "error";
  QString::fromUtf8((QJsonDocument *)local_88,&local_b8);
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
  QJsonDocument::QJsonDocument((QJsonDocument *)local_88,local_a0);
  QJsonDocument::toJson((QJsonValue *)local_68,(QJsonDocument *)local_88,1);
  FUN_140048910(param_1,param_2,(longlong)local_68);
  if (local_68[0] != (int *)0x0) {
    LOCK();
    *local_68[0] = *local_68[0] + -1;
    UNLOCK();
    if (*local_68[0] == 0) {
      free(local_68[0]);
    }
  }
  QJsonDocument::~QJsonDocument((QJsonDocument *)local_88);
  QJsonObject::~QJsonObject(local_a0);
  return;
}

