// FUN_14001d050 @ 14001d050

void FUN_14001d050(longlong param_1,int *param_2,int param_3)

{
  undefined8 uVar1;
  code *pcVar2;
  undefined8 local_98;
  undefined8 local_90;
  QRect local_88 [16];
  undefined8 local_78;
  code *local_68 [2];
  undefined8 local_58;
  
  if ((param_3 == 1) && (*(longlong *)(param_1 + 0x20) != 0)) {
    uVar1 = *(undefined8 *)param_2;
    *(undefined1 *)(param_1 + 0x28) = 1;
    local_98 = 0;
    local_90 = 0xffffffffffffffff;
    *(undefined8 *)(param_1 + 0x2c) = uVar1;
    QImage::copy(local_88);
    QPaintDevice::QPaintDevice((QPaintDevice *)local_68);
    uVar1 = local_78;
    local_78 = 0;
    local_58 = *(undefined8 *)(param_1 + 0x58);
    pcVar2 = vtable_exref + 0x10;
    *(undefined8 *)(param_1 + 0x58) = uVar1;
    local_68[0] = pcVar2;
    QImage::~QImage((QImage *)local_68);
    QImage::~QImage((QImage *)local_88);
    local_98 = QImage::size();
    QImage::QImage((QImage *)local_88,&local_98,5);
    QPaintDevice::QPaintDevice((QPaintDevice *)local_68);
    uVar1 = local_78;
    local_58 = *(undefined8 *)(param_1 + 0x70);
    local_78 = 0;
    *(undefined8 *)(param_1 + 0x70) = uVar1;
    local_68[0] = pcVar2;
    QImage::~QImage((QImage *)local_68);
    QImage::~QImage((QImage *)local_88);
    QImage::fill(param_1 + 0x60,0x13);
    *(undefined8 *)(param_1 + 0x78) = 0;
    *(undefined8 *)(param_1 + 0x80) = 0xffffffffffffffff;
    FUN_14001c780(param_1,param_2);
    FUN_14001ce70(param_1);
    return;
  }
  return;
}

