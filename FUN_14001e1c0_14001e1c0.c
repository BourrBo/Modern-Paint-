// FUN_14001e1c0 @ 14001e1c0

void FUN_14001e1c0(longlong param_1,undefined8 *param_2,int param_3)

{
  int iVar1;
  QPainter local_70 [8];
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  
  if (((param_3 == 1) && (*(char *)(param_1 + 0x28) != '\0')) &&
     (*(longlong *)(param_1 + 0x20) != 0)) {
    *(undefined8 *)(param_1 + 0x50) = *param_2;
    QPainter::QPainter(local_70,(QPaintDevice *)(*(longlong *)(param_1 + 0x20) + 0x18));
    QPainter::setRenderHint(local_70,1,1);
    local_58 = *(undefined8 *)(param_1 + 0xc);
    local_50 = *(undefined8 *)(param_1 + 0x14);
    QColor::setAlpha((int)&local_58);
    if (*(char *)(param_1 + 0x44) == '\0') {
      iVar1 = *(int *)(param_1 + 8);
      QBrush::QBrush((QBrush *)&local_48,&local_58,1);
      QPen::QPen((QPen *)&local_68,(QBrush *)&local_48,(double)iVar1,1,0x10,0x40);
      QPainter::setPen((QPen *)local_70);
      QPen::~QPen((QPen *)&local_68);
      QBrush::~QBrush((QBrush *)&local_48);
      QPainter::setBrush(local_70,0);
    }
    else {
      QPainter::setPen(local_70,0);
      QBrush::QBrush((QBrush *)&local_48,&local_58,1);
      QPainter::setBrush((QBrush *)local_70);
      QBrush::~QBrush((QBrush *)&local_48);
    }
    local_68 = *(undefined8 *)(param_1 + 0x48);
    uStack_60 = *param_2;
    QRect::normalized();
    iVar1 = *(int *)(param_1 + 0x40);
    if (iVar1 == 1) {
      QPainter::drawEllipse((QRect *)local_70);
    }
    else if (iVar1 == 2) {
      local_48 = *(undefined8 *)(param_1 + 0x48);
      local_40 = *param_2;
      QPainter::drawLines((QLine *)local_70,(int)&local_48);
    }
    else if (iVar1 == 0) {
      QPainter::drawRects((QRect *)local_70,(int)&local_68);
    }
    QPainter::end();
    *(undefined1 *)(param_1 + 0x28) = 0;
    QPainter::~QPainter(local_70);
  }
  return;
}

