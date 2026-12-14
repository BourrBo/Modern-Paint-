// FUN_140001d30 @ 140001d30

void FUN_140001d30(QObject *param_1,int param_2,int param_3,undefined8 *param_4)

{
  longlong *plVar1;
  void *local_18;
  undefined8 local_10;
  
  if (param_2 == 0) {
    if (param_3 == 2) {
      FUN_140024ae0(param_1);
      return;
    }
    if (param_3 < 3) {
      if (param_3 == 0) {
        local_10 = param_4[1];
        local_18 = (void *)0x0;
        QMetaObject::activate(param_1,(QMetaObject *)&DAT_140057fa0,0,&local_18);
        return;
      }
      if (param_3 == 1) {
        local_10 = param_4[1];
        local_18 = (void *)0x0;
        QMetaObject::activate(param_1,(QMetaObject *)&DAT_140057fa0,1,&local_18);
      }
    }
    else if (param_3 == 3) {
      FUN_140024bf0(param_1);
      return;
    }
  }
  else if (param_2 == 5) {
    plVar1 = (longlong *)param_4[1];
    if ((code *)*plVar1 == FUN_140001a20) {
      if (plVar1[1] == 0) {
        *(undefined4 *)*param_4 = 0;
      }
    }
    else if (((code *)*plVar1 == FUN_140001a50) && (plVar1[1] == 0)) {
      *(undefined4 *)*param_4 = 1;
    }
  }
  return;
}

