// FUN_14001e430 @ 14001e430

void FUN_14001e430(longlong param_1,QPen *param_2)

{
  int iVar1;
  int iVar2;
  QPen local_70 [8];
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 local_50;
  
  if (*(char *)(param_1 + 0x28) != '\0') {
    local_68 = *(undefined8 *)(param_1 + 0x48);
    uStack_60 = *(undefined8 *)(param_1 + 0x50);
    QRect::normalized();
    QBrush::QBrush((QBrush *)&local_58,2,1);
    QPen::QPen(local_70,(QBrush *)&local_58,DAT_140059cc0,1,0x10,0x40);
    QPainter::setPen(param_2);
    QPen::~QPen(local_70);
    QBrush::~QBrush((QBrush *)&local_58);
    QPainter::setBrush(param_2,0);
    iVar1 = *(int *)(param_1 + 0x40);
    iVar2 = (int)(QBrush *)&local_58;
    if (iVar1 == 1) {
      QPainter::drawEllipse((QRect *)param_2);
    }
    else if (iVar1 == 2) {
      local_58 = *(undefined8 *)(param_1 + 0x48);
      local_50 = *(undefined8 *)(param_1 + 0x50);
      QPainter::drawLines((QLine *)param_2,iVar2);
    }
    else if (iVar1 == 0) {
      QPainter::drawRects((QRect *)param_2,(int)&local_68);
    }
    QBrush::QBrush((QBrush *)&local_58,3,1);
    QPen::QPen(local_70,(QBrush *)&local_58,DAT_140059c68,2,0x10,0x40);
    QPainter::setPen(param_2);
    QPen::~QPen(local_70);
    QBrush::~QBrush((QBrush *)&local_58);
    iVar1 = *(int *)(param_1 + 0x40);
    if (iVar1 == 1) {
      QPainter::drawEllipse((QRect *)param_2);
    }
    else if (iVar1 == 2) {
      local_58 = *(undefined8 *)(param_1 + 0x48);
      local_50 = *(undefined8 *)(param_1 + 0x50);
      QPainter::drawLines((QLine *)param_2,iVar2);
    }
    else if (iVar1 == 0) {
      QPainter::drawRects((QRect *)param_2,(int)&local_68);
    }
  }
  return;
}

