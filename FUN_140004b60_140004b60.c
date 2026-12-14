// FUN_140004b60 @ 140004b60

undefined8
FUN_140004b60(undefined8 param_1,QNetworkRequest *param_2,longlong param_3,undefined8 param_4,
             QJsonObject *param_5,longlong param_6)

{
  longlong lVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 *puVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined4 *puVar7;
  code *pcVar8;
  undefined8 in_stack_ffffffffffffff08;
  undefined4 uVar9;
  longlong local_c8;
  char *local_c0;
  QNetworkRequest local_b8 [8];
  Connection local_b0 [8];
  QEventLoop local_a8 [16];
  code *local_98;
  undefined8 local_90;
  undefined8 local_88;
  int *local_78 [4];
  code *local_58;
  undefined8 uStack_50;
  
  uVar9 = (undefined4)((ulonglong)in_stack_ffffffffffffff08 >> 0x20);
  QUrl::QUrl((QUrl *)&local_58,param_4,0);
  QNetworkRequest::QNetworkRequest(local_b8,(QUrl *)&local_58);
  QUrl::~QUrl((QUrl *)&local_58);
  if (*(longlong *)(param_6 + 0x10) != 0) {
    QString::toUtf8_helper((QString *)local_78);
    QByteArray::QByteArray((QByteArray *)&local_58,"Bearer ",-1);
    puVar4 = (undefined8 *)QByteArray::append((QByteArray *)&local_58);
    local_98 = (code *)*puVar4;
    local_90 = puVar4[1];
    local_88 = puVar4[2];
    if (local_98 != (code *)0x0) {
      LOCK();
      *(int *)local_98 = *(int *)local_98 + 1;
      UNLOCK();
    }
    if (local_58 != (code *)0x0) {
      LOCK();
      *(int *)local_58 = *(int *)local_58 + -1;
      UNLOCK();
      if (*(int *)local_58 == 0) {
        free(local_58);
      }
    }
    QByteArray::QByteArray((QByteArray *)&local_58,"Authorization",-1);
    QNetworkRequest::setRawHeader((QByteArray *)local_b8,(QByteArray *)&local_58);
    if (local_58 != (code *)0x0) {
      LOCK();
      *(int *)local_58 = *(int *)local_58 + -1;
      UNLOCK();
      if (*(int *)local_58 == 0) {
        free(local_58);
      }
    }
    if (local_98 != (code *)0x0) {
      LOCK();
      *(int *)local_98 = *(int *)local_98 + -1;
      UNLOCK();
      if (*(int *)local_98 == 0) {
        free(local_98);
      }
    }
    if (local_78[0] != (int *)0x0) {
      LOCK();
      *local_78[0] = *local_78[0] + -1;
      UNLOCK();
      if (*local_78[0] == 0) {
        free(local_78[0]);
      }
    }
  }
  pcVar8 = *(code **)(param_3 + 8);
  if (*(code **)(param_3 + 8) == (code *)0x0) {
    pcVar8 = _empty_exref;
  }
  iVar3 = QString::compare_helper
                    (pcVar8,*(undefined8 *)(param_3 + 0x10),&DAT_1400550de,0xffffffffffffffff,
                     CONCAT44(uVar9,1));
  if (iVar3 == 0) {
    lVar5 = 0;
    do {
      local_c8 = lVar5 + 1;
      lVar1 = lVar5 + 1;
      lVar5 = local_c8;
    } while ("application/json"[lVar1] != '\0');
    local_c0 = "application/json";
    QString::fromUtf8((QJsonDocument *)local_78,&local_c8);
    QVariant::QVariant((QVariant *)&local_58,(QString *)local_78);
    if (local_78[0] != (int *)0x0) {
      LOCK();
      *local_78[0] = *local_78[0] + -1;
      UNLOCK();
      if (*local_78[0] == 0) {
        free(local_78[0]);
      }
    }
    QNetworkRequest::setHeader(local_b8,0,(QUrl *)&local_58);
    QVariant::~QVariant((QVariant *)&local_58);
    QJsonDocument::QJsonDocument((QJsonDocument *)local_78,param_5);
    QJsonDocument::toJson((QUrl *)&local_58,(QJsonDocument *)local_78,1);
    uVar6 = QNetworkAccessManager::post(param_2,(QByteArray *)local_b8);
    if (local_58 != (code *)0x0) {
      LOCK();
      *(int *)local_58 = *(int *)local_58 + -1;
      UNLOCK();
      if (*(int *)local_58 == 0) {
        free(local_58);
      }
    }
    QJsonDocument::~QJsonDocument((QJsonDocument *)local_78);
  }
  else {
    uVar6 = QNetworkAccessManager::get(param_2);
  }
  QEventLoop::QEventLoop(local_a8,(QObject *)0x0);
  uStack_50 = 0;
  local_90 = 0;
  local_58 = quit_exref;
  local_98 = finished_exref;
  puVar7 = operator_new(0x20);
  puVar2 = PTR_FUN_140062a20;
  *puVar7 = 1;
  *(code **)(puVar7 + 4) = local_58;
  *(undefined8 *)(puVar7 + 6) = uStack_50;
  *(undefined **)(puVar7 + 2) = puVar2;
  QObject::connectImpl
            (local_b0,uVar6,&local_98,local_a8,(QUrl *)&local_58,puVar7,0,0,staticMetaObject_exref);
  QMetaObject::Connection::~Connection(local_b0);
  QEventLoop::exec(local_a8,0);
  QIODevice::readAll();
  QObject::deleteLater();
  QJsonDocument::fromJson((QByteArray *)local_78,(QJsonParseError *)&local_58);
  QJsonDocument::object();
  QJsonDocument::~QJsonDocument((QJsonDocument *)local_78);
  if (local_58 != (code *)0x0) {
    LOCK();
    *(int *)local_58 = *(int *)local_58 + -1;
    UNLOCK();
    if (*(int *)local_58 == 0) {
      free(local_58);
    }
  }
  QEventLoop::~QEventLoop(local_a8);
  QNetworkRequest::~QNetworkRequest(local_b8);
  return param_1;
}

