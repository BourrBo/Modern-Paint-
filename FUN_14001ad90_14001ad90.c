// FUN_14001ad90 @ 14001ad90

void FUN_14001ad90(longlong param_1)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined1 local_68 [16];
  uint local_58;
  short local_54;
  short local_52;
  short local_50;
  short local_4e;
  undefined2 local_4c;
  
  lVar1 = *(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x50) + 0x28) + 0x18);
  if (lVar1 != 0) {
    iVar2 = (int)lVar1 + 0x18;
    uVar7 = 0;
    iVar3 = QImage::height();
    if (0 < iVar3) {
      do {
        iVar3 = 0;
        while( true ) {
          iVar4 = QImage::width();
          if (iVar4 <= iVar3) break;
          QImage::pixelColor((int)local_68,iVar2);
          uVar5 = QColor::rgb();
          uVar6 = QColor::alpha();
          if (uVar6 < 0x100) {
            local_52 = (short)((int)((uVar5 >> 0x10 & 0xff) * 0xb + (uVar5 >> 8 & 0xff) * 0x10 +
                                    (uVar5 & 0xff) * 5) >> 5) * 0x101;
            local_54 = (short)uVar6 * 0x101;
          }
          else {
            local_52 = 0;
            local_54 = 0;
          }
          local_58 = (uint)(uVar6 < 0x100);
          local_4c = 0;
          local_50 = local_52;
          local_4e = local_52;
          QImage::setPixelColor(iVar2,iVar3,(QColor *)(ulonglong)uVar7);
          iVar3 = iVar3 + 1;
        }
        uVar7 = uVar7 + 1;
        iVar3 = QImage::height();
      } while ((int)uVar7 < iVar3);
    }
    *(undefined1 *)(*(longlong *)(param_1 + 0x28) + 0x98) = 1;
                    /* WARNING: Could not recover jumptable at 0x00014001aedc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    QWidget::update();
    return;
  }
  return;
}

