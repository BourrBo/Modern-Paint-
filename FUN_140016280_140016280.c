// FUN_140016280 @ 140016280

void FUN_140016280(longlong param_1)

{
  void *pvVar1;
  longlong lVar2;
  bool bVar3;
  longlong *plVar4;
  undefined1 *local_50;
  int *local_48 [5];
  
  local_50 = &DAT_25800000320;
  QMetaObject::tr((char *)local_48,PTR_DAT_1400628a0,0x40058ba0);
  bVar3 = FUN_140015da0(param_1,local_48,(undefined4 *)&local_50);
  if (local_48[0] != (int *)0x0) {
    LOCK();
    *local_48[0] = *local_48[0] + -1;
    UNLOCK();
    if (*local_48[0] == 0) {
      free(local_48[0]);
    }
  }
  if (bVar3) {
    pvVar1 = *(void **)(param_1 + 0x50);
    if (pvVar1 != (void *)0x0) {
      FUN_14002b270((longlong)pvVar1);
      operator_delete(pvVar1,0x30);
    }
    plVar4 = operator_new(0x30);
    FUN_14002b1f0(plVar4,(longlong *)&local_50);
    lVar2 = *(longlong *)(param_1 + 0x28);
    *(longlong **)(param_1 + 0x50) = plVar4;
    *(longlong **)(lVar2 + 0x28) = plVar4;
    *(undefined1 *)(lVar2 + 0x98) = 1;
    FUN_1400226d0(lVar2);
    QWidget::update();
    lVar2 = *(longlong *)(param_1 + 0x40);
    *(undefined8 *)(lVar2 + 0x28) = *(undefined8 *)(*(longlong *)(param_1 + 0x50) + 0x28);
    FUN_140028630(lVar2);
    if (*(longlong *)(*(longlong *)(param_1 + 0x28) + 0x28) != 0) {
      FUN_140022a40(*(longlong *)(param_1 + 0x28));
    }
  }
  return;
}

