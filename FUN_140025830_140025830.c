// FUN_140025830 @ 140025830

void FUN_140025830(QObject *param_1,undefined4 param_2)

{
  undefined *puVar1;
  longlong lVar2;
  
  if (*(longlong *)(param_1 + 0x28) != 0) {
    lVar2 = __dynamic_cast(*(longlong *)(param_1 + 0x28),PTR_PTR_140062b80,PTR_PTR_140062b90,0);
    puVar1 = PTR_DAT_140062990;
    if (lVar2 != 0) {
      *(undefined4 *)(lVar2 + 0x44) = param_2;
                    /* WARNING: Could not recover jumptable at 0x00014002587a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      QMetaObject::activate(param_1,(QMetaObject *)puVar1,0,(void **)0x0);
      return;
    }
  }
  return;
}

