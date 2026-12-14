// FUN_1400041c0 @ 1400041c0

ulonglong FUN_1400041c0(longlong *param_1,int param_2,undefined8 param_3,undefined8 *param_4)

{
  int iVar1;
  ulonglong uVar2;
  
  uVar2 = QDialog::qt_metacall();
  iVar1 = (int)uVar2;
  if (-1 < iVar1) {
    if (param_2 == 0) {
      if (iVar1 < 3) {
        if (iVar1 == 1) {
          FUN_1400273b0((longlong)param_1);
          uVar2 = uVar2 & 0xffffffff;
        }
        else if (iVar1 == 2) {
          FUN_140027460(param_1);
          uVar2 = uVar2 & 0xffffffff;
        }
        else {
          FUN_140027300((longlong)param_1);
          uVar2 = uVar2 & 0xffffffff;
        }
      }
    }
    else {
      if (param_2 != 7) {
        return uVar2;
      }
      if (iVar1 < 3) {
        *(undefined8 *)*param_4 = 0;
      }
    }
    uVar2 = (ulonglong)((int)uVar2 - 3);
  }
  return uVar2;
}

