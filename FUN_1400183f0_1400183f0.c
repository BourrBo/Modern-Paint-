// FUN_1400183f0 @ 1400183f0

undefined8 * FUN_1400183f0(undefined8 *param_1,QObject *param_2)

{
  char *pcVar1;
  QHostAddress *pQVar2;
  undefined8 *puVar3;
  longlong lVar4;
  char cVar5;
  undefined2 uVar6;
  QString *pQVar7;
  QTcpServer *pQVar8;
  longlong lVar9;
  longlong local_88;
  char *local_80;
  QObject *local_78;
  undefined8 local_70;
  code *local_68;
  undefined8 local_60;
  int *local_58;
  undefined8 local_50;
  code *local_48;
  undefined8 local_40;
  
  if (*(longlong *)(param_2 + 0x98) == 0) {
    local_78 = (QObject *)0x0;
    local_70 = 0;
    local_68 = (code *)0x0;
    local_58 = (int *)0x0;
    local_50 = 0;
    local_48 = (code *)0x0;
    pQVar7 = operator_new(0x70);
    FUN_14003b560(pQVar7,(QString *)&local_78,(QString)0x0,(undefined8 *)&local_58);
    *(QString **)(param_2 + 0x90) = pQVar7;
    if (local_58 != (int *)0x0) {
      LOCK();
      *local_58 = *local_58 + -1;
      UNLOCK();
      if (*local_58 == 0) {
        free(local_58);
      }
    }
    if (local_78 != (QObject *)0x0) {
      LOCK();
      *(int *)local_78 = *(int *)local_78 + -1;
      UNLOCK();
      if (*(int *)local_78 == 0) {
        free(local_78);
      }
    }
    pQVar8 = operator_new(0x40);
    FUN_14002cbc0(pQVar8,*(undefined8 *)(param_2 + 0x90),param_2);
    *(QTcpServer **)(param_2 + 0x98) = pQVar8;
    local_78 = param_2;
    FUN_140012610((undefined8 *)&local_78,(undefined8 *)&local_58);
    local_68 = (code *)0x0;
    local_60 = local_40;
    FUN_140012610((undefined8 *)&local_58,(undefined8 *)(pQVar8 + 0x20));
    local_48 = *(code **)(pQVar8 + 0x30);
    *(undefined **)(pQVar8 + 0x30) = PTR_FUN_140062b40;
    local_40 = *(undefined8 *)(pQVar8 + 0x38);
    *(undefined **)(pQVar8 + 0x38) = PTR_FUN_140062b50;
    if ((local_48 != (code *)0x0) && ((*local_48)(), local_68 != (code *)0x0)) {
      (*local_68)((QHostAddress *)&local_78,(QHostAddress *)&local_78,3);
    }
    pQVar2 = *(QHostAddress **)(param_2 + 0x98);
    QHostAddress::QHostAddress((QHostAddress *)&local_78,2);
    cVar5 = QTcpServer::listen(pQVar2,(ushort)(QHostAddress *)&local_78);
    if (cVar5 == '\0') {
      pQVar2 = *(QHostAddress **)(param_2 + 0x98);
      QHostAddress::QHostAddress((QHostAddress *)&local_58,2);
      cVar5 = QTcpServer::listen(pQVar2,(ushort)(QHostAddress *)&local_58);
      if (cVar5 == '\0') {
        QHostAddress::~QHostAddress((QHostAddress *)&local_58);
        QHostAddress::~QHostAddress((QHostAddress *)&local_78);
        lVar9 = 0;
        do {
          local_88 = lVar9 + 1;
          lVar4 = lVar9 + 1;
          lVar9 = local_88;
        } while ("Could not start the shop server."[lVar4] != '\0');
        local_80 = "Could not start the shop server.";
        QString::fromUtf8((QHostAddress *)&local_78,&local_88);
        lVar9 = 0;
        do {
          local_88 = lVar9 + 1;
          pcVar1 = &DAT_140058dca + lVar9;
          lVar9 = local_88;
        } while (*pcVar1 != '\0');
        local_80 = "Shop";
        QString::fromUtf8((QHostAddress *)&local_58,&local_88);
        QMessageBox::warning(param_2,(QHostAddress *)&local_58,(QHostAddress *)&local_78,0x400,0);
        if (local_58 != (int *)0x0) {
          LOCK();
          *local_58 = *local_58 + -1;
          UNLOCK();
          if (*local_58 == 0) {
            free(local_58);
          }
        }
        if (local_78 != (QObject *)0x0) {
          LOCK();
          *(int *)local_78 = *(int *)local_78 + -1;
          UNLOCK();
          if (*(int *)local_78 == 0) {
            free(local_78);
          }
        }
        if (*(longlong **)(param_2 + 0x98) != (longlong *)0x0) {
          (**(code **)(**(longlong **)(param_2 + 0x98) + 0x20))();
        }
        puVar3 = *(undefined8 **)(param_2 + 0x90);
        *(undefined8 *)(param_2 + 0x98) = 0;
        if (puVar3 != (undefined8 *)0x0) {
          FUN_1400039e0(puVar3);
          operator_delete(puVar3,0x70);
        }
        *(undefined8 *)(param_2 + 0x90) = 0;
        *param_1 = 0;
        param_1[1] = 0;
        param_1[2] = 0;
        return param_1;
      }
      QHostAddress::~QHostAddress((QHostAddress *)&local_58);
      QHostAddress::~QHostAddress((QHostAddress *)&local_78);
    }
    else {
      QHostAddress::~QHostAddress((QHostAddress *)&local_78);
    }
  }
  lVar9 = 0;
  do {
    local_88 = lVar9 + 1;
    lVar4 = lVar9 + 1;
    lVar9 = local_88;
  } while ("http://127.0.0.1:%1/"[lVar4] != '\0');
  local_80 = "http://127.0.0.1:%1/";
  QString::fromUtf8((QHostAddress *)&local_58,&local_88);
  uVar6 = QTcpServer::serverPort();
  QString::arg(param_1,(QHostAddress *)&local_58,uVar6,0,10,0x20);
  if (local_58 != (int *)0x0) {
    LOCK();
    *local_58 = *local_58 + -1;
    UNLOCK();
    if (*local_58 == 0) {
      free(local_58);
    }
  }
  return param_1;
}

