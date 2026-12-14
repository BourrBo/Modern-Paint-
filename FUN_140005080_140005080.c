// FUN_140005080 @ 140005080

undefined8 FUN_140005080(undefined8 param_1,QNetworkRequest *param_2,undefined8 param_3)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined4 *puVar3;
  Connection local_70 [8];
  QEventLoop local_68 [16];
  code *local_58;
  undefined8 uStack_50;
  code *local_48;
  undefined8 local_40;
  
  QUrl::QUrl((QUrl *)&local_48,param_3,0);
  QNetworkRequest::QNetworkRequest((QNetworkRequest *)&local_58,(QUrl *)&local_48);
  uVar2 = QNetworkAccessManager::get(param_2);
  QNetworkRequest::~QNetworkRequest((QNetworkRequest *)&local_58);
  QUrl::~QUrl((QUrl *)&local_48);
  QEventLoop::QEventLoop(local_68,(QObject *)0x0);
  uStack_50 = 0;
  local_40 = 0;
  local_58 = quit_exref;
  local_48 = finished_exref;
  puVar3 = operator_new(0x20);
  puVar1 = PTR_FUN_140062a20;
  *puVar3 = 1;
  *(code **)(puVar3 + 4) = local_58;
  *(undefined8 *)(puVar3 + 6) = uStack_50;
  *(undefined **)(puVar3 + 2) = puVar1;
  QObject::connectImpl
            (local_70,uVar2,(QUrl *)&local_48,local_68,(QNetworkRequest *)&local_58,puVar3,0,0,
             staticMetaObject_exref);
  QMetaObject::Connection::~Connection(local_70);
  QEventLoop::exec(local_68,0);
  QIODevice::readAll();
  QObject::deleteLater();
  QEventLoop::~QEventLoop(local_68);
  return param_1;
}

