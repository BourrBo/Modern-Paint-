// FUN_14002c610 @ 14002c610

void FUN_14002c610(QUndoCommand *param_1)

{
  *(undefined **)param_1 = PTR_DAT_140062bf0 + 0x10;
  QImage::~QImage((QImage *)(param_1 + 0x30));
  QImage::~QImage((QImage *)(param_1 + 0x18));
  QUndoCommand::~QUndoCommand(param_1);
  operator_delete(param_1,0x48);
  return;
}

