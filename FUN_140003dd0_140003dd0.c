// FUN_140003dd0 @ 140003dd0

ulonglong FUN_140003dd0(QObject *param_1,int param_2,undefined8 param_3,undefined8 *param_4)

{
  int iVar1;
  ulonglong uVar2;
  
  uVar2 = QWidget::qt_metacall();
  iVar1 = (int)uVar2;
  if (-1 < iVar1) {
    if (param_2 == 0) {
      if (iVar1 < 4) {
        FUN_140001d30(param_1,0,iVar1,param_4);
        uVar2 = uVar2 & 0xffffffff;
      }
    }
    else {
      if (param_2 != 7) {
        return uVar2;
      }
      if (iVar1 < 4) {
        *(undefined8 *)*param_4 = 0;
      }
    }
    uVar2 = (ulonglong)((int)uVar2 - 4);
  }
  return uVar2;
}

