// FUN_140005210 @ 140005210

QByteArray * FUN_140005210(QByteArray *param_1,undefined2 param_2,undefined8 param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  longlong lVar3;
  QTcpSocket local_78 [16];
  int *local_68 [5];
  
  QTcpSocket::QTcpSocket(local_78,(QObject *)0x0);
  QHostAddress::QHostAddress((QHostAddress *)local_68,2);
  QAbstractSocket::connectToHost(local_78,(QHostAddress *)local_68,param_2,3);
  bVar1 = false;
  QHostAddress::~QHostAddress((QHostAddress *)local_68);
  *(undefined8 *)param_1 = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  QElapsedTimer::start();
  do {
    do {
      lVar3 = QElapsedTimer::elapsed();
      if (param_4 <= lVar3) goto LAB_14000530e;
      QCoreApplication::processEvents(0,0x19);
      if (bVar1) {
LAB_140005378:
        bVar1 = true;
      }
      else {
        iVar2 = QAbstractSocket::state();
        if (iVar2 == 3) {
          QIODevice::write((QByteArray *)local_78);
          goto LAB_140005378;
        }
      }
      lVar3 = QAbstractSocket::bytesAvailable();
      if (0 < lVar3) {
        QIODevice::readAll();
        QByteArray::append(param_1);
        if (local_68[0] != (int *)0x0) {
          LOCK();
          *local_68[0] = *local_68[0] + -1;
          UNLOCK();
          if (*local_68[0] == 0) {
            free(local_68[0]);
          }
        }
      }
    } while (!bVar1);
    iVar2 = QAbstractSocket::state();
  } while (iVar2 == 3);
LAB_14000530e:
  QIODevice::readAll();
  QByteArray::append(param_1);
  if (local_68[0] != (int *)0x0) {
    LOCK();
    *local_68[0] = *local_68[0] + -1;
    UNLOCK();
    if (*local_68[0] == 0) {
      free(local_68[0]);
    }
  }
  QAbstractSocket::abort();
  QTcpSocket::~QTcpSocket(local_78);
  return param_1;
}

