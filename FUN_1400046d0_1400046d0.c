// FUN_1400046d0 @ 1400046d0

void FUN_1400046d0(QPoint *param_1,int *param_2,int *param_3,undefined4 param_4)

{
  ulonglong uVar1;
  ulonglong uVar2;
  double dVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  int iVar6;
  double dVar7;
  double dVar8;
  code *pcVar9;
  code *pcVar10;
  code *pcVar11;
  code *pcVar12;
  code *pcVar13;
  double *pdVar14;
  int *piVar15;
  int local_160;
  int local_15c;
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
  pcVar10 = primaryPointingDevice_exref;
  uVar4 = QPointingDevice::primaryPointingDevice((QString *)&local_c8);
  pcVar11 = mapToGlobal_exref;
  uVar5 = QWidget::mapToGlobal(param_1);
  local_148 = (double)(int)uVar5;
  local_140 = (double)(int)((ulonglong)uVar5 >> 0x20);
  local_138 = (int *)(double)*param_2;
  local_130 = (double)param_2[1];
  pcVar13 = QMouseEvent_exref;
  QMouseEvent::QMouseEvent
            ((QMouseEvent *)local_118,2,(QString *)&local_138,&local_148,1,1,param_4,uVar4);
  FUN_140003490(&local_c8);
  pcVar12 = sendEvent_exref;
  QCoreApplication::sendEvent((QObject *)param_1,local_118);
  dVar3 = DAT_140058700;
  uVar2 = DAT_1400586f0;
  uVar1 = DAT_1400586e0;
  iVar6 = 1;
  piVar15 = &local_160;
  pdVar14 = &local_158;
  pcVar9 = ~QMouseEvent_exref;
  do {
    local_138 = (int *)0x0;
    local_130 = 0.0;
    local_128 = 0;
    dVar7 = (double)((param_3[1] - param_2[1]) * iVar6) * dVar3;
    dVar8 = (double)((*param_3 - *param_2) * iVar6) * dVar3;
    local_160 = (int)(dVar8 + (double)((ulonglong)dVar8 & uVar1 | uVar2)) + *param_2;
    local_15c = (int)(dVar7 + (double)((ulonglong)dVar7 & uVar1 | uVar2)) + param_2[1];
    uVar4 = QPointingDevice::primaryPointingDevice((QString *)&local_138);
    uVar5 = QWidget::mapToGlobal(param_1);
    local_158 = (double)(int)uVar5;
    local_150 = (double)(int)((ulonglong)uVar5 >> 0x20);
    local_148 = (double)local_160;
    local_140 = (double)local_15c;
    QMouseEvent::QMouseEvent
              ((QMouseEvent *)&local_c8,5,&local_148,pdVar14,1,1,param_4,uVar4,pcVar9,pcVar10,
               pcVar11,pcVar12,pcVar13,pdVar14,piVar15);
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
    iVar6 = iVar6 + 1;
    QMouseEvent::~QMouseEvent((QMouseEvent *)&local_c8);
  } while (iVar6 != 9);
  local_138 = (int *)0x0;
  local_130 = 0.0;
  local_128 = 0;
  uVar4 = QPointingDevice::primaryPointingDevice((QString *)&local_138);
  uVar5 = QWidget::mapToGlobal(param_1);
  local_158 = (double)(int)uVar5;
  local_150 = (double)(int)((ulonglong)uVar5 >> 0x20);
  local_148 = (double)*param_3;
  local_140 = (double)param_3[1];
  QMouseEvent::QMouseEvent((QMouseEvent *)&local_c8,3,&local_148,pdVar14,1,0,param_4,uVar4);
  FUN_140003490((undefined8 *)&local_138);
  QCoreApplication::sendEvent((QObject *)param_1,(QEvent *)&local_c8);
  QCoreApplication::processEvents(0);
  QMouseEvent::~QMouseEvent((QMouseEvent *)&local_c8);
  QMouseEvent::~QMouseEvent((QMouseEvent *)local_118);
  return;
}

