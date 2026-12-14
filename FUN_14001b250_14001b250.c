// FUN_14001b250 @ 14001b250

void FUN_14001b250(longlong param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  QPainter local_40 [8];
  double local_38;
  double local_30;
  
  if (((param_3 == 1) && (*(char *)(param_1 + 0x60) != '\0')) &&
     (*(longlong *)(param_1 + 0x20) != 0)) {
    iVar2 = QImage::height();
    iVar3 = QImage::width();
    iVar1 = *param_2;
    *(int *)(param_1 + 0x5c) = param_2[1] - iVar2 / 2;
    *(int *)(param_1 + 0x58) = iVar1 - iVar3 / 2;
    QPainter::QPainter(local_40,(QPaintDevice *)(*(longlong *)(param_1 + 0x20) + 0x18));
    local_38 = (double)*(int *)(param_1 + 0x58);
    local_30 = (double)*(int *)(param_1 + 0x5c);
    QPainter::drawImage((QPointF *)local_40,(QImage *)&local_38);
    QPainter::end();
    *(undefined1 *)(param_1 + 0x60) = 0;
    QPainter::~QPainter(local_40);
  }
  return;
}

