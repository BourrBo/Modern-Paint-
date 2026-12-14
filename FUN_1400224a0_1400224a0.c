// FUN_1400224a0 @ 1400224a0

/* WARNING: Removing unreachable block (ram,0x0001400225ea) */
/* WARNING: Removing unreachable block (ram,0x000140022600) */

void FUN_1400224a0(QString *param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined *puVar2;
  
  QWidget::QWidget((QWidget *)param_1,param_2,0);
  puVar2 = PTR_DAT_140062c40;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined8 *)(param_1 + 0x48) = 0;
  param_1[0x52] = (QString)0x0;
  *(undefined **)(param_1 + 0x10) = puVar2 + 0x1c0;
  uVar1 = DAT_140059c68;
  *(undefined **)param_1 = puVar2 + 0x10;
  *(undefined8 *)(param_1 + 0x54) = 0;
  param_1[0x5c] = (QString)0x0;
  *(undefined8 *)(param_1 + 0x38) = uVar1;
  *(undefined2 *)(param_1 + 0x50) = 0;
  QPixmap::QPixmap((QPixmap *)(param_1 + 0x60));
  *(undefined8 *)(param_1 + 0x78) = 0xffffffffffffffff;
  QImage::QImage((QImage *)(param_1 + 0x80));
  param_1[0x98] = (QString)0x1;
  QWidget::setAttribute(param_1,2,1);
  QWidget::setFocusPolicy(param_1,0xb);
  QWidget::setAttribute(param_1,4,1);
  QWidget::setAttribute(param_1,9,1);
  QWidget::setToolTip(param_1);
  return;
}

