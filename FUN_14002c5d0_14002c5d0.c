// FUN_14002c5d0 @ 14002c5d0

void FUN_14002c5d0(QUndoCommand *param_1)

{
  *(undefined **)param_1 = PTR_DAT_140062bf0 + 0x10;
  QImage::~QImage((QImage *)(param_1 + 0x30));
  QImage::~QImage((QImage *)(param_1 + 0x18));
                    /* WARNING: Could not recover jumptable at 0x00014002c606. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  QUndoCommand::~QUndoCommand(param_1);
  return;
}

