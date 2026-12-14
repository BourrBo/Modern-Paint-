// FUN_140019ce0 @ 140019ce0

void FUN_140019ce0(longlong param_1)

{
  char cVar1;
  
  cVar1 = QUndoStack::canUndo();
  if (cVar1 != '\0') {
    QUndoStack::undo();
  }
  *(undefined1 *)(*(longlong *)(param_1 + 0x28) + 0x98) = 1;
                    /* WARNING: Could not recover jumptable at 0x000140019d0d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  QWidget::update();
  return;
}

