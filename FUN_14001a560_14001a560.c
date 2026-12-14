// FUN_14001a560 @ 14001a560

void FUN_14001a560(longlong param_1,undefined8 param_2,int param_3)

{
  undefined8 uVar1;
  longlong lVar2;
  longlong lVar3;
  QUndoCommand *this;
  longlong local_88;
  char *local_80;
  QRect local_78 [32];
  int *local_58;
  undefined8 local_50;
  
  if ((((param_3 == 1) && (*(char *)(param_1 + 0x28) != '\0')) &&
      (*(undefined1 *)(param_1 + 0x28) = 0, *(longlong *)(param_1 + 0x38) != 0)) &&
     (*(longlong *)(param_1 + 0x20) != 0)) {
    local_58 = (int *)0x0;
    local_50 = 0xffffffffffffffff;
    QImage::copy(local_78);
    lVar3 = 0;
    do {
      local_88 = lVar3 + 1;
      lVar2 = lVar3 + 1;
      lVar3 = local_88;
    } while ("Brush"[lVar2] != '\0');
    local_80 = "Brush";
    QString::fromUtf8((QString *)&local_58,&local_88);
    this = operator_new(0x48);
    uVar1 = *(undefined8 *)(param_1 + 0x20);
    QUndoCommand::QUndoCommand(this,(QString *)&local_58,(QUndoCommand *)0x0);
    *(undefined8 *)(this + 0x10) = uVar1;
    *(undefined ***)this = &PTR_FUN_140059bb8;
    QImage::QImage((QImage *)(this + 0x18),(QImage *)(param_1 + 0x48));
    QImage::QImage((QImage *)(this + 0x30),(QImage *)local_78);
    if (local_58 != (int *)0x0) {
      LOCK();
      *local_58 = *local_58 + -1;
      UNLOCK();
      if (*local_58 == 0) {
        free(local_58);
      }
    }
    QUndoStack::push(*(QUndoCommand **)(param_1 + 0x38));
    QImage::~QImage((QImage *)local_78);
  }
  return;
}

