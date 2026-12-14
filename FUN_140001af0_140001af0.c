// FUN_140001af0 @ 140001af0

void FUN_140001af0(QObject *param_1,int param_2,int param_3,undefined8 *param_4)

{
  void *local_18;
  undefined8 local_10;
  
  if (param_2 == 0) {
    if (param_3 == 0) {
      local_10 = param_4[1];
      local_18 = (void *)0x0;
      QMetaObject::activate(param_1,(QMetaObject *)&DAT_1400577c0,0,&local_18);
      return;
    }
  }
  else if (((param_2 == 5) && (*(code **)param_4[1] == FUN_140001ac0)) &&
          (((longlong *)param_4[1])[1] == 0)) {
    *(undefined4 *)*param_4 = 0;
  }
  return;
}

