// FUN_14002a1f0 @ 14002a1f0

void FUN_14002a1f0(QObject *param_1)

{
  int iVar1;
  
  if (*(longlong *)(param_1 + 0x28) != 0) {
    iVar1 = QListWidget::currentRow();
    if (-1 < iVar1) {
      FUN_140029fa0(param_1);
      return;
    }
  }
  return;
}

