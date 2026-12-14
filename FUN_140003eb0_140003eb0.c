// FUN_140003eb0 @ 140003eb0

int FUN_140003eb0(QObject *param_1,int param_2,undefined8 param_3,undefined8 *param_4)

{
  int iVar1;
  longlong lVar2;
  
  iVar1 = QWidget::qt_metacall();
  if (iVar1 < 0) {
    return iVar1;
  }
  if (param_2 == 0) {
    if (iVar1 < 4) {
      if (iVar1 == 2) {
        FUN_140025010(param_1,*(int *)param_4[1]);
      }
      else {
        if (iVar1 == 3) {
          if ((*(longlong *)(param_1 + 0x28) == 0) ||
             (lVar2 = __dynamic_cast(*(longlong *)(param_1 + 0x28),&PTR_PTR_vtable_1400578c0,
                                     &PTR_PTR_operator_delete___1400578a8,0), lVar2 == 0))
          goto LAB_140003ed8;
          *(undefined4 *)(lVar2 + 0x44) = *(undefined4 *)param_4[1];
        }
        else if (iVar1 == 1) {
          FUN_140025780(param_1,*(int *)param_4[1]);
          goto LAB_140003ed8;
        }
        QMetaObject::activate(param_1,(QMetaObject *)&DAT_140057ae0,0,(void **)0x0);
      }
    }
  }
  else {
    if (param_2 != 7) {
      return iVar1;
    }
    if (iVar1 < 4) {
      *(undefined8 *)*param_4 = 0;
    }
  }
LAB_140003ed8:
  return iVar1 + -4;
}

