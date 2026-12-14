// FUN_14002cbc0 @ 14002cbc0

void FUN_14002cbc0(QTcpServer *param_1,undefined8 param_2,QObject *param_3)

{
  undefined *puVar1;
  
  QTcpServer::QTcpServer(param_1,param_3);
  puVar1 = PTR_DAT_140062be0;
  *(undefined8 *)(param_1 + 0x10) = param_2;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined **)param_1 = puVar1 + 0x10;
  QTcpServer::setMaxPendingConnections((int)param_1);
  return;
}

