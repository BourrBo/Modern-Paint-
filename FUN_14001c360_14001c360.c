// FUN_14001c360 @ 14001c360

void FUN_14001c360(longlong param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  undefined8 local_78;
  undefined8 uStack_70;
  QPainter local_60 [8];
  undefined8 local_58;
  undefined8 local_50;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  
  if (*(longlong *)(param_1 + 0x20) != 0) {
    cVar1 = QImage::isNull();
    if (cVar1 == '\0') {
      QPainter::QPainter(local_60,(QPaintDevice *)(param_1 + 0x58));
      QPainter::setRenderHint(local_60,1,0);
      local_58 = *(undefined8 *)(param_1 + 0xc);
      local_50 = *(undefined8 *)(param_1 + 0x14);
      QColor::setAlpha((int)&local_58);
      iVar2 = 1;
      if (5 < *(int *)(param_1 + 8)) {
        iVar2 = *(int *)(param_1 + 8) / 3;
      }
      QPainter::setPen(local_60,0);
      QBrush::QBrush((QBrush *)&local_48,&local_58,1);
      QPainter::setBrush((QBrush *)local_60);
      QBrush::~QBrush((QBrush *)&local_48);
      local_48 = -(iVar2 / 2);
      local_44 = param_2[1] + local_48;
      local_48 = *param_2 + local_48;
      local_3c = iVar2 + -1 + local_44;
      local_40 = iVar2 + -1 + local_48;
      QPainter::fillRect((QRect *)local_60,(QColor *)&local_48);
      QPainter::end();
      iVar2 = iVar2 / 2 + 1;
      local_48 = *param_2 - iVar2;
      local_44 = param_2[1] - iVar2;
      local_40 = iVar2 * 2 + local_48;
      local_3c = iVar2 * 2 + local_44;
      QRect::operator|((QRect *)&local_78,(QRect *)(param_1 + 0x70));
      *(undefined8 *)(param_1 + 0x70) = local_78;
      *(undefined8 *)(param_1 + 0x78) = uStack_70;
      QPainter::~QPainter(local_60);
      return;
    }
  }
  return;
}

