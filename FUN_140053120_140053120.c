// FUN_140053120 @ 140053120

void FUN_140053120(QMainWindow *param_1)

{
  undefined8 *puVar1;
  void *pvVar2;
  QUndoStack *this;
  longlong lVar3;
  int *piVar4;
  _Rb_tree_node_base *p_Var5;
  
  puVar1 = *(undefined8 **)(param_1 + 0x90);
  *(undefined ***)param_1 = &PTR_FUN_1400590a8;
  *(undefined ***)(param_1 + 0x10) = &PTR_LAB_140059260;
  if (puVar1 != (undefined8 *)0x0) {
    FUN_1400039e0(puVar1);
    operator_delete(puVar1,0x70);
  }
  pvVar2 = *(void **)(param_1 + 0x50);
  if (pvVar2 != (void *)0x0) {
    FUN_14002b270((longlong)pvVar2);
    operator_delete(pvVar2,0x30);
  }
  this = *(QUndoStack **)(param_1 + 0x58);
  if (this != (QUndoStack *)0x0) {
    QUndoStack::~QUndoStack(this);
    operator_delete(this,0x10);
  }
  FUN_140021c90((longlong *)(param_1 + 0x60));
  p_Var5 = *(_Rb_tree_node_base **)(*(longlong *)(param_1 + 0x60) + 0x20);
  FUN_140021c90((longlong *)(param_1 + 0x60));
  lVar3 = *(longlong *)(param_1 + 0x60);
  for (; (_Rb_tree_node_base *)(lVar3 + 0x10) != p_Var5;
      p_Var5 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var5)) {
    if (*(longlong **)(p_Var5 + 0x38) != (longlong *)0x0) {
      (**(code **)(**(longlong **)(p_Var5 + 0x38) + 8))();
    }
  }
  QImage::~QImage((QImage *)(param_1 + 0xb8));
  piVar4 = *(int **)(param_1 + 0xa0);
  if (piVar4 != (int *)0x0) {
    LOCK();
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (*piVar4 == 0) {
      free(*(void **)(param_1 + 0xa0));
    }
  }
  piVar4 = *(int **)(param_1 + 0x60);
  if (piVar4 != (int *)0x0) {
    LOCK();
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if ((*piVar4 == 0) && (pvVar2 = *(void **)(param_1 + 0x60), pvVar2 != (void *)0x0)) {
      FUN_140049dd0(*(void **)((longlong)pvVar2 + 0x18));
      operator_delete(pvVar2,0x38);
    }
  }
                    /* WARNING: Could not recover jumptable at 0x00014005322c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  QMainWindow::~QMainWindow(param_1);
  return;
}

