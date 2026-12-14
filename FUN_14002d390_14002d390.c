// FUN_14002d390 @ 14002d390

void FUN_14002d390(QObject *param_1,undefined8 param_2)

{
  undefined *puVar1;
  code *pcVar2;
  code *pcVar3;
  QTcpSocket *this;
  undefined4 *puVar4;
  QTimer *this_00;
  Connection local_70 [8];
  code *local_68;
  undefined8 uStack_60;
  code *local_58;
  undefined8 local_50;
  
  this = operator_new(0x10);
  QTcpSocket::QTcpSocket(this,param_1);
  QAbstractSocket::setSocketDescriptor(this,param_2,3,3);
  pcVar3 = readyRead_exref;
  local_50 = 0;
  local_58 = readyRead_exref;
  puVar4 = operator_new(0x20);
  puVar1 = PTR_FUN_140062ab0;
  *(QObject **)(puVar4 + 4) = param_1;
  pcVar2 = staticMetaObject_exref;
  *puVar4 = 1;
  *(QTcpSocket **)(puVar4 + 6) = this;
  *(undefined **)(puVar4 + 2) = puVar1;
  QObject::connectImpl((Connection *)&local_68,this,&local_58,param_1,0,puVar4,0,0,pcVar2);
  QMetaObject::Connection::~Connection((Connection *)&local_68);
  uStack_60 = 0;
  local_50 = 0;
  local_68 = deleteLater_exref;
  local_58 = disconnected_exref;
  puVar4 = operator_new(0x20);
  puVar1 = PTR_FUN_140062a50;
  *puVar4 = 1;
  *(code **)(puVar4 + 4) = local_68;
  *(undefined8 *)(puVar4 + 6) = uStack_60;
  *(undefined **)(puVar4 + 2) = puVar1;
  QObject::connectImpl
            (local_70,this,&local_58,this,(Connection *)&local_68,puVar4,0,0,staticMetaObject_exref)
  ;
  QMetaObject::Connection::~Connection(local_70);
  this_00 = operator_new(0x10);
  QTimer::QTimer(this_00,(QObject *)this);
  QTimer::setSingleShot(SUB81(this_00,0));
  QTimer::setInterval((int)this_00);
  local_50 = 0;
  local_58 = timeout_exref;
  puVar4 = operator_new(0x18);
  puVar1 = PTR_FUN_140062aa0;
  *(QTcpSocket **)(puVar4 + 4) = this;
  *puVar4 = 1;
  *(undefined **)(puVar4 + 2) = puVar1;
  QObject::connectImpl
            ((Connection *)&local_68,this_00,&local_58,this,0,puVar4,0,0,staticMetaObject_exref);
  QMetaObject::Connection::~Connection((Connection *)&local_68);
  uStack_60 = 0;
  local_58 = pcVar3;
  local_50 = 0;
  local_68 = start_exref;
  puVar4 = operator_new(0x20);
  pcVar2 = staticMetaObject_exref;
  puVar1 = PTR_FUN_140062a30;
  *puVar4 = 1;
  *(undefined **)(puVar4 + 2) = puVar1;
  *(code **)(puVar4 + 4) = local_68;
  *(undefined8 *)(puVar4 + 6) = uStack_60;
  QObject::connectImpl(local_70,this,&local_58,this_00,(Connection *)&local_68,puVar4,0,0,pcVar2);
  QMetaObject::Connection::~Connection(local_70);
                    /* WARNING: Could not recover jumptable at 0x00014002d635. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  QTimer::start();
  return;
}

