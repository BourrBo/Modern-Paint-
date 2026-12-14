// FUN_140004250 @ 140004250

void FUN_140004250(QPoint *param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  double dVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  int iVar8;
  double dVar9;
  double dVar10;
  code *pcVar11;
  code *pcVar12;
  code *pcVar13;
  double local_158;
  double local_150;
  double local_148;
  double local_140;
  int *local_138;
  double local_130;
  undefined8 local_128;
  QEvent local_118 [80];
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  
  local_c8 = 0;
  local_c0 = 0;
  local_b8 = 0;
  uVar6 = QPointingDevice::primaryPointingDevice((QString *)&local_c8);
  pcVar12 = mapToGlobal_exref;
  uVar7 = QWidget::mapToGlobal(param_1);
  local_148 = (double)(int)uVar7;
  local_140 = (double)(int)((ulonglong)uVar7 >> 0x20);
  local_138 = (int *)(double)*param_2;
  local_130 = (double)param_2[1];
  QMouseEvent::QMouseEvent((QMouseEvent *)local_118,2,(QString *)&local_138,&local_148,1,1,0,uVar6);
  FUN_140003490(&local_c8);
  pcVar13 = sendEvent_exref;
  QCoreApplication::sendEvent((QObject *)param_1,local_118);
  uVar5 = DAT_1400586f0;
  uVar4 = DAT_1400586e0;
  dVar3 = DAT_1400586d0;
  iVar8 = 1;
  pcVar11 = ~QMouseEvent_exref;
  do {
    local_138 = (int *)0x0;
    local_130 = 0.0;
    local_128 = 0;
    dVar9 = (double)((param_3[1] - param_2[1]) * iVar8) / dVar3;
    dVar10 = (double)((*param_3 - *param_2) * iVar8) / dVar3;
    iVar1 = *param_2;
    iVar2 = param_2[1];
    uVar6 = QPointingDevice::primaryPointingDevice((QString *)&local_138);
    uVar7 = QWidget::mapToGlobal(param_1);
    local_158 = (double)(int)uVar7;
    local_150 = (double)(int)((ulonglong)uVar7 >> 0x20);
    local_148 = (double)((int)(dVar10 + (double)((ulonglong)dVar10 & uVar4 | uVar5)) + iVar1);
    local_140 = (double)((int)(dVar9 + (double)((ulonglong)dVar9 & uVar4 | uVar5)) + iVar2);
    QMouseEvent::QMouseEvent
              ((QMouseEvent *)&local_c8,5,&local_148,&local_158,1,1,0,uVar6,pcVar11,pcVar12,pcVar13)
    ;
    if (local_138 != (int *)0x0) {
      LOCK();
      *local_138 = *local_138 + -1;
      UNLOCK();
      if (*local_138 == 0) {
        free(local_138);
      }
    }
    QCoreApplication::sendEvent((QObject *)param_1,(QEvent *)&local_c8);
    QCoreApplication::processEvents(0);
    iVar8 = iVar8 + 1;
    QMouseEvent::~QMouseEvent((QMouseEvent *)&local_c8);
  } while (iVar8 != 0x15);
  local_138 = (int *)0x0;
  local_130 = 0.0;
  local_128 = 0;
  uVar6 = QPointingDevice::primaryPointingDevice((QString *)&local_138);
  uVar7 = QWidget::mapToGlobal(param_1);
  local_158 = (double)(int)uVar7;
  local_150 = (double)(int)((ulonglong)uVar7 >> 0x20);
  local_148 = (double)*param_3;
  local_140 = (double)param_3[1];
  QMouseEvent::QMouseEvent((QMouseEvent *)&local_c8,3,&local_148,&local_158,1,0,0,uVar6);
  FUN_140003490((undefined8 *)&local_138);
  QCoreApplication::sendEvent((QObject *)param_1,(QEvent *)&local_c8);
  QCoreApplication::processEvents(0);
  QMouseEvent::~QMouseEvent((QMouseEvent *)&local_c8);
  QMouseEvent::~QMouseEvent((QMouseEvent *)local_118);
  return;
}

