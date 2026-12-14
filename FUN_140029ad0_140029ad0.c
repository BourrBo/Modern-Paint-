// FUN_140029ad0 @ 140029ad0

void FUN_140029ad0(QObject *param_1)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  
  if (*(longlong *)(param_1 + 0x28) != 0) {
    iVar3 = QListWidget::currentRow();
    if (-1 < iVar3) {
      lVar1 = (*(longlong **)(param_1 + 0x28))[1];
      lVar2 = **(longlong **)(param_1 + 0x28);
      iVar3 = QListWidget::currentRow();
      FUN_140049880(*(longlong **)(param_1 + 0x28),((int)(lVar1 - lVar2 >> 3) + -1) - iVar3);
      FUN_140028630((longlong)param_1);
                    /* WARNING: Could not recover jumptable at 0x000140029b48. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      QMetaObject::activate(param_1,(QMetaObject *)PTR_DAT_140062770,0,(void **)0x0);
      return;
    }
  }
  return;
}

