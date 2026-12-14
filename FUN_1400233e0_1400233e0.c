// FUN_1400233e0 @ 1400233e0

void FUN_1400233e0(longlong param_1)

{
  int *local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  local_38 = (int *)0x0;
  local_30 = 0;
  local_28 = 0;
  FUN_140022e90(*(longlong **)(*(longlong *)(param_1 + 0x50) + 0x28),&local_38,0);
  if (local_38 != (int *)0x0) {
    LOCK();
    *local_38 = *local_38 + -1;
    UNLOCK();
    if (*local_38 == 0) {
      free(local_38);
    }
  }
  FUN_140028630(*(longlong *)(param_1 + 0x40));
  if (*(longlong *)(param_1 + 0x68) != 0) {
    *(undefined8 *)(*(longlong *)(param_1 + 0x68) + 0x20) =
         *(undefined8 *)(*(longlong *)(*(longlong *)(param_1 + 0x50) + 0x28) + 0x18);
  }
  *(undefined1 *)(*(longlong *)(param_1 + 0x28) + 0x98) = 1;
                    /* WARNING: Could not recover jumptable at 0x000140023465. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  QWidget::update();
  return;
}

