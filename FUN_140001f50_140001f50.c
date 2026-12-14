// FUN_140001f50 @ 140001f50

void FUN_140001f50(QObject *param_1,int param_2,int param_3,undefined8 *param_4)

{
  longlong lVar1;
  
  if (param_2 == 0) {
    if (param_3 == 2) {
      FUN_140025010(param_1,*(int *)param_4[1]);
      return;
    }
    if (param_3 < 3) {
      if (param_3 == 0) {
LAB_140001fd3:
                    /* WARNING: Could not recover jumptable at 0x000140001fea. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        QMetaObject::activate(param_1,(QMetaObject *)&DAT_140057ae0,0,(void **)0x0);
        return;
      }
      if (param_3 == 1) {
        FUN_140025780(param_1,*(int *)param_4[1]);
        return;
      }
    }
    else if ((param_3 == 3) && (*(longlong *)(param_1 + 0x28) != 0)) {
      lVar1 = __dynamic_cast(*(longlong *)(param_1 + 0x28),&PTR_PTR_vtable_1400578c0,
                             &PTR_PTR_operator_delete___1400578a8,0);
      if (lVar1 != 0) {
        *(undefined4 *)(lVar1 + 0x44) = *(undefined4 *)param_4[1];
        goto LAB_140001fd3;
      }
    }
  }
  else if (((param_2 == 5) && (*(code **)param_4[1] == FUN_140001aa0)) &&
          (((longlong *)param_4[1])[1] == 0)) {
    *(undefined4 *)*param_4 = 0;
  }
  return;
}

