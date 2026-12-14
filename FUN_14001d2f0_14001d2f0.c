// FUN_14001d2f0 @ 14001d2f0

void FUN_14001d2f0(longlong param_1)

{
  longlong lVar1;
  char cVar2;
  double dVar3;
  QPainter local_a0 [8];
  int local_98;
  int local_94;
  int local_90;
  int local_8c;
  undefined8 local_88;
  undefined8 local_80;
  double local_78;
  double local_70;
  undefined8 local_68;
  undefined8 local_60;
  double local_58;
  double local_50;
  double local_48;
  double local_40;
  
  if (*(longlong *)(param_1 + 0x20) != 0) {
    cVar2 = QImage::isNull();
    if (cVar2 == '\0') {
      cVar2 = QImage::isNull();
      if (cVar2 == '\0') {
        lVar1 = *(longlong *)(param_1 + 0x20);
        QImage::rect();
        QRect::operator&((QRect *)&local_98,(QRect *)(param_1 + 0x70));
        if ((local_98 <= local_90) && (local_94 <= local_8c)) {
          QPainter::QPainter(local_a0,(QPaintDevice *)(lVar1 + 0x18));
          QPainter::setClipRect(local_a0,(QRect *)&local_98,1);
          QPainter::setCompositionMode(local_a0,3);
          local_70 = (double)local_94;
          local_78 = (double)local_98;
          local_48 = (double)((local_90 - local_98) + 1);
          local_40 = (double)((local_8c - local_94) + 1);
          local_68 = DAT_140059cb0;
          local_60 = DAT_140059cb0;
          local_58 = local_78;
          local_50 = local_70;
          QPainter::drawImage(local_a0,&local_78,param_1 + 0x40,&local_58,0);
          dVar3 = (double)QPainter::setCompositionMode(local_a0,0);
          QPainter::setOpacity(dVar3);
          local_88 = 0;
          local_80 = 0;
          QPainter::drawImage((QPointF *)local_a0,(QImage *)&local_88);
          QPainter::end();
          QPainter::~QPainter(local_a0);
        }
      }
    }
  }
  return;
}

