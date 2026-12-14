// FUN_14001ff60 @ 14001ff60

void FUN_14001ff60(longlong param_1,int *param_2)

{
  int iVar1;
  double dVar2;
  double dVar3;
  void *pvVar4;
  ulonglong uVar5;
  int iVar6;
  double dVar7;
  double local_a8;
  double local_a0;
  QPainter local_98 [8];
  int local_90;
  int local_8c;
  undefined8 local_88;
  undefined8 local_80;
  
  if (*(longlong *)(param_1 + 0x20) != 0) {
    QPainter::QPainter(local_98,(QPaintDevice *)(*(longlong *)(param_1 + 0x20) + 0x18));
    QPainter::setRenderHint(local_98,1,1);
    QPainter::setCompositionMode(local_98);
    dVar3 = DAT_140059ce8;
    dVar2 = DAT_140059ca0;
    local_88 = *(undefined8 *)(param_1 + 0xc);
    local_80 = *(undefined8 *)(param_1 + 0x14);
    iVar1 = *(int *)(param_1 + 0x40) * 2;
    if (0 < iVar1) {
      iVar6 = 0;
      do {
        pvVar4 = (void *)QRandomGenerator64::global();
        uVar5 = QRandomGenerator::_fillRange(pvVar4,0);
        dVar7 = (double)(uVar5 >> 0xb) * dVar2;
        uVar5 = QRandomGenerator::_fillRange(pvVar4,0);
        FUN_1400528e0((dVar7 + dVar7) * dVar3,&local_a0,&local_a8);
        dVar7 = (double)*(int *)(param_1 + 8) * DAT_140059c70 * (double)(uVar5 >> 0xb) * dVar2;
        local_8c = (int)(local_a0 * dVar7) + param_2[1];
        local_90 = (int)(dVar7 * local_a8) + *param_2;
        QRandomGenerator::_fillRange(pvVar4,0);
        QColor::setAlpha((int)&local_88);
        QPainter::setPen((QColor *)local_98);
        QPainter::drawPoints((QPoint *)local_98,(int)&local_90);
        iVar6 = iVar6 + 1;
      } while (iVar1 != iVar6);
    }
    QPainter::end();
    QPainter::~QPainter(local_98);
  }
  return;
}

