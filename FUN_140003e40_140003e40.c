// FUN_140003e40 @ 140003e40

ulonglong FUN_140003e40(QObject *param_1,int param_2,undefined8 param_3,undefined8 *param_4)

{
  int iVar1;
  ulonglong uVar2;
  
  uVar2 = QWidget::qt_metacall();
  iVar1 = (int)uVar2;
  if (-1 < iVar1) {
    if (param_2 == 0) {
      if (iVar1 < 7) {
        FUN_140002ae0(param_1,iVar1,(longlong)param_4);
        uVar2 = uVar2 & 0xffffffff;
      }
    }
    else {
      if (param_2 != 7) {
        return uVar2;
      }
      if (iVar1 < 7) {
        *(undefined8 *)*param_4 = 0;
      }
    }
    uVar2 = (ulonglong)((int)uVar2 - 7);
  }
  return uVar2;
}

