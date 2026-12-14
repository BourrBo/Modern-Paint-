// FUN_14001c520 @ 14001c520

void FUN_14001c520(longlong param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  QPainter local_40 [8];
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  
  if (*(longlong *)(param_1 + 0x20) != 0) {
    QPainter::QPainter(local_40,(QPaintDevice *)(*(longlong *)(param_1 + 0x20) + 0x18));
    QPainter::setCompositionMode(local_40,2);
    QPainter::setPen(local_40,0);
    QBrush::QBrush((QBrush *)&local_38,2,1);
    QPainter::setBrush((QBrush *)local_40);
    QBrush::~QBrush((QBrush *)&local_38);
    iVar1 = *(int *)(param_1 + 8);
    uVar2 = iVar1 - (iVar1 >> 0x1f) & 0xfffffffe;
    local_38 = *param_2 - iVar1 / 2;
    local_34 = param_2[1] - iVar1 / 2;
    local_30 = (uVar2 - 1) + local_38;
    local_2c = (uVar2 - 1) + local_34;
    QPainter::drawEllipse((QRect *)local_40);
    QPainter::end();
    QPainter::~QPainter(local_40);
  }
  return;
}

