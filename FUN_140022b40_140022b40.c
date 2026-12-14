// FUN_140022b40 @ 140022b40

void FUN_140022b40(longlong param_1)

{
  undefined8 *puVar1;
  longlong lVar2;
  bool bVar3;
  undefined8 local_50;
  int *local_48 [5];
  
  if (*(undefined8 **)(param_1 + 0x50) != (undefined8 *)0x0) {
    local_50 = **(undefined8 **)(param_1 + 0x50);
    QMetaObject::tr((char *)local_48,PTR_DAT_1400628a0,0x400597b6);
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
      puVar1 = *(undefined8 **)(param_1 + 0x50);
      *puVar1 = local_50;
      *(undefined8 *)(puVar1[5] + 0x20) = local_50;
      lVar2 = *(longlong *)(param_1 + 0x28);
      *(undefined1 *)(puVar1 + 4) = 1;
      *(undefined1 *)(lVar2 + 0x98) = 1;
      QWidget::update();
      if (*(longlong *)(*(longlong *)(param_1 + 0x28) + 0x28) != 0) {
        FUN_140022a40(*(longlong *)(param_1 + 0x28));
        return;
      }
    }
  }
  return;
}

