// FUN_140002ae0 @ 140002ae0

void FUN_140002ae0(QObject *param_1,undefined4 param_2,longlong param_3)

{
  int iVar1;
  
  switch(param_2) {
  case 0:
                    /* WARNING: Could not recover jumptable at 0x000140002b6e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    QMetaObject::activate(param_1,(QMetaObject *)&DAT_140057ec0,0,(void **)0x0);
    return;
  case 1:
    FUN_140029bd0(param_1,0);
    return;
  case 2:
    FUN_140029ad0(param_1);
    return;
  case 3:
    FUN_140029b50(param_1);
    return;
  case 4:
    if ((*(longlong *)(param_1 + 0x28) != 0) && (iVar1 = QListWidget::currentRow(), -1 < iVar1)) {
      FUN_140029fa0(param_1);
      return;
    }
    break;
  case 5:
    FUN_1400297c0(param_1,**(longlong **)(param_3 + 8));
    return;
  case 6:
    FUN_140024d20(param_1,**(int **)(param_3 + 8));
    return;
  }
  return;
}

