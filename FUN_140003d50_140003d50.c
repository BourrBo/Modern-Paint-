// FUN_140003d50 @ 140003d50

ulonglong FUN_140003d50(QObject *param_1,int param_2,undefined8 param_3,undefined8 *param_4)

{
  int iVar1;
  ulonglong uVar2;
  void *local_28;
  undefined8 local_20;
  
  uVar2 = QWidget::qt_metacall();
  iVar1 = (int)uVar2;
  if (-1 < iVar1) {
    if (param_2 == 0) {
      if (iVar1 == 0) {
        local_20 = param_4[1];
        local_28 = (void *)0x0;
        QMetaObject::activate(param_1,(QMetaObject *)&DAT_140058680,0,&local_28);
        uVar2 = uVar2 & 0xffffffff;
      }
    }
    else {
      if (param_2 != 7) {
        return uVar2;
      }
      if (iVar1 == 0) {
        *(undefined8 *)*param_4 = 0;
      }
    }
    uVar2 = (ulonglong)((int)uVar2 - 1);
  }
  return uVar2;
}

