// FUN_140019d30 @ 140019d30

void FUN_140019d30(longlong param_1)

{
  char cVar1;
  
  cVar1 = QUndoStack::canRedo();
  if (cVar1 != '\0') {
    QUndoStack::redo();
  }
  *(undefined1 *)(*(longlong *)(param_1 + 0x28) + 0x98) = 1;
                    /* WARNING: Could not recover jumptable at 0x000140019d5d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  QWidget::update();
  return;
}

