// FUN_140004080 @ 140004080

ulonglong FUN_140004080(QObject *param_1,int param_2,undefined8 param_3,longlong *param_4)

{
  int iVar1;
  ulonglong uVar2;
  
  uVar2 = QMainWindow::qt_metacall();
  iVar1 = (int)uVar2;
  if (-1 < iVar1) {
    if (param_2 == 0) {
      if (iVar1 < 0x28) {
        FUN_140002c10(param_1,iVar1,param_4);
        uVar2 = uVar2 & 0xffffffff;
      }
    }
    else {
      if (param_2 != 7) {
        return uVar2;
      }
      if (iVar1 < 0x28) {
        *(undefined8 *)*param_4 = 0;
      }
    }
    uVar2 = (ulonglong)((int)uVar2 - 0x28);
  }
  return uVar2;
}

